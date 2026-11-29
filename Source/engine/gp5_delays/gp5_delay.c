/* Native reconstruction from GP-5 V1.0.3 delay modules. */
#include "gp5_delay.h"
#include <string.h>
#include <stddef.h>
#include "fastmath.h"

/* The original binary16 codec, kept as the reference for tests/codec_test.c. */
static uint16_t encode_ref(float value) {
    union {float f;uint32_t u;} x={.f=value};
    uint32_t a=x.u&0x7fffffff, sign=(x.u>>16)&0x8000;
    if(a>0x7f800000)return 0x7fff;
    if(a>=0x477ff000)return (uint16_t)(sign|0x7c00);
    if(a<=0x33000000)return (uint16_t)sign;
    uint32_t exp=a>>23,shift=exp>112?13:126-exp;
    uint32_t e=exp<112?0:exp-112,m=a&0x7fffff;
    if(exp<=112)m|=0x800000;
    uint32_t unit=1u<<shift,remain=m&(unit-1);
    m>>=shift;
    if(remain>(unit>>1)||(remain==(unit>>1)&&(m&1))){
        ++m;
        if(!(m&0x3ff)){m=0;++e;}
    }
    return (uint16_t)(sign|m|(e<<10));
}
static float decode_ref(uint16_t value) {
    uint32_t sign=(uint32_t)(value&0x8000)<<16;
    uint32_t e=(value>>10)&31,m=value&1023,u;
    if(e==31)u=m?0x7fffffff:(sign|0x7f800000);
    else if(e)u=sign|((e+112)<<23)|(m<<13);
    else if(!m)u=sign;
    else{
        int exp=-14;
        while(m<1024){m<<=1;--exp;}
        u=sign|((uint32_t)(exp+127)<<23)|((m&1023)<<13);
    }
    union {uint32_t u;float f;} x={.u=u};return x.f;
}

/* FM-1: the same codec with a straight-line path for the normal range (every value a delay line holds in practice); zero,
 * subnormals, overflow and NaN go to the reference code. tests/codec_test.c checks both against the reference: all 65,536
 * half values for decode, all 2^32 float bit patterns for encode. */
static uint16_t encode(float value) {
    union {float f;uint32_t u;} x={.f=value};
    uint32_t a=x.u&0x7fffffff;
    if (a>=0x38800000u && a<0x477ff000u) {                 /* normal half range, below the rounding-to-infinity point */
        uint32_t m=a-0x38000000u;                          /* exponent rebias 127 -> 15 */
        m+=0x0fffu+((m>>13)&1u);                           /* round half to even; a carry bumps the exponent, as it must */
        return (uint16_t)(((x.u>>16)&0x8000u)|(m>>13));
    }
    return encode_ref(value);
}
static float decode(uint16_t value) {
    uint32_t e=(value>>10)&31u;
    if (e-1u<30u) {                                        /* normal: exponent 1..30 */
        union {uint32_t u;float f;} x={.u=((uint32_t)(value&0x8000u)<<16)|(((uint32_t)(value&0x7fffu)<<13)+0x38000000u)};
        return x.f;
    }
    return decode_ref(value);
}

/* Fixed biquads in catalog order. */
static const float fixed[][5] = {
    {0.01730719581f, 0.03461439162f, 0.01730719581f, -1.647551656f, 0.7167804837f}, /* Analog feedback LP */
    {0.0347860381f, 0.0695720762f, 0.0347860381f, -1.407505393f, 0.5466495156f}, /* Analog output LP */
    {0.0168187283f, 0.0336374566f, 0.0168187283f, -1.601052284f, 0.6683272123f}, /* Slapback output LP */
    {-3.554753542f, -0.2020531595f, 3.352700472f, -0.3003005087f, -0.2955931425f}, /* Sweet prefilter */
    {-0.1837262213f, -0.05251121148f, 0.1312150061f, -0.07804452628f, -0.8169330359f}, /* Sweet postfilter */
    {0.01784054562f, 0.03568109125f, 0.01784054562f, -1.698323727f, 0.7696859241f}, /* Tube output filter1 */
    {0.03918171674f, 0.07836343348f, 0.03918171674f, -1.585362315f, 0.7420892119f}, /* Tube output filter2 */
};

static float clamp(float value, float low, float high) {
    return value >= low ? (value < high ? value : high) : low;
}
static float pct(float value) { return clamp(value, 0, 100) * .01f; }
static float approach(float value, float target, float rate) {
    return value + clamp(target - value, -rate, rate);
}
static float biquad(float history[4], const float c[5], float input) {
    float output = c[0]*input + c[1]*history[0] + c[2]*history[1]
                 - c[3]*history[2] - c[4]*history[3];
    /* FM-1, with -DGP5_FLUSH_DENORMALS (the firmware): flush denormal tails (below 1e-30, -600 dB) to zero: a decaying filter would otherwise spend long stretches in
     * denormal arithmetic, which is slow on many FPUs and can miss a deadline in the audio interrupt. */
#ifdef GP5_FLUSH_DENORMALS
    if (output > -1e-30f && output < 1e-30f) output = 0.f;
#endif
    history[1] = history[0]; history[0] = input;
    history[3] = history[2]; history[2] = output;
    return output;
}
static unsigned previous(unsigned pos, unsigned size) { return pos ? pos-1 : size-1; }
static unsigned advance(unsigned pos, unsigned size) { return pos+1 == size ? 0 : pos+1; }
static float read_value(uint16_t bits, int pcm) {
    return pcm ? (float)(int16_t)bits * (10.0f/32768) : decode(bits);
}
static void put(uint16_t *ring, unsigned length, unsigned *pos, float input, int pcm) {
    ring[*pos] = pcm ? (uint16_t)(int16_t)clamp(input * (.1f*32768), -32768, 32767) : encode(input);
    *pos = advance(*pos,length);
}
static float tap(const uint16_t *ring, unsigned length, unsigned write, float age, int pcm) {
    unsigned whole = (unsigned)age;
    float frac = age - (float)whole;
    unsigned pos = write >= whole ? write - whole : write + length - whole;
    pos = pos == length ? 0 : pos;
    return (1-frac)*read_value(ring[pos],pcm) + frac*read_value(ring[previous(pos,length)],pcm);
}
static const float fb_scale[] = {.01f,.009f,.009f,.008f,.009f,.009f,.01f,.009f,.01f,.008f};
static const unsigned sizes[] = {22050,22050,10945,22050,22050,22050,22050,22050,11025,11025};
static float target_age(GP5DelayModel m, float ms) {
    static const unsigned max_ms[] = {1000,1000,300,1000,1000,1000,780,1000,500,500};
    return clamp((float)(unsigned)clamp(ms,20,(float)max_ms[m])*22.05f,
                 m==GP5_RING ? 882.0f : 441.0f, (float)sizes[m]);
}
GP5DelayControls gp5_delay_defaults(GP5DelayModel m) {
    GP5DelayControls c = {m==GP5_SLAPBACK ? 150.0f : 500.0f, m==GP5_ANALOG ? 50.0f : 30.0f,   /* FM-1: float literals, so it builds as C++ */
                          20,50,50,50,50,50,1,0};
    return c;
}
/* FM-1 addition: init without clearing the delay memory. The caller guarantees `memory` is already all zero (the firmware
 * clears it in small steps from the main loop). Everything else is reset exactly as gp5_delay_init does. */
int gp5_delay_restart(GP5Delay *s, GP5DelayModel m, GP5DelayControls c) {
    if (!s || (unsigned)m >= GP5_DELAY_COUNT) return 0;
    memset(&s->write,0,sizeof(*s)-offsetof(GP5Delay,write));
    s->model=m;
    s->age=target_age(m,c.time_ms);
    s->gain=clamp(c.feedback,0,100)*fb_scale[m];
    s->mix=c.enabled ? pct(c.mix) : 0;
    s->send=c.enabled ? 1 : 0;
    s->last_tone=pct(c.ring_tone);
    s->sweep_direction=1;
    return 1;
}
int gp5_delay_init(GP5Delay *s, GP5DelayModel m, GP5DelayControls c) {
    if (!s || (unsigned)m >= GP5_DELAY_COUNT) return 0;
    memset(s,0,sizeof(*s));
    return gp5_delay_restart(s,m,c);
}
/* Bilinear low-pass (Ring) or band-pass (Sweep). */
static void update_filter(float c[5], float hz, int bandpass) {
    float g=fm_tanf(hz*(3.14159274f/44100.0f));
    float q=bandpass ? 5.0f : .707f;
    float norm=1/(1+g/q+g*g);
    c[0]=(bandpass ? g/q : g*g)*norm;
    c[1]=bandpass ? 0 : c[0]*2;
    c[2]=bandpass ? -c[0] : c[0];
    c[3]=2*(g*g-1)*norm;
    c[4]=(1-g/q+g*g)*norm;
}
static void start_cycle(GP5Delay *s, GP5DelayControls c) {
    s->increment=(target_age(s->model,c.time_ms)-s->age)*
        (s->model==GP5_SLAPBACK || s->model==GP5_REVERSE ? .00022676f : .0004535147f);
    if (s->model==GP5_RING) {
        float tone=pct(c.ring_tone);
        /* The GP5 initializes its filter at 500 Hz until Tone first moves. */
        if (tone!=s->last_tone || s->coeff[0]==0) {
            update_filter(s->coeff,tone==s->last_tone ? 500 : 500+4500*tone,0);
            s->last_tone=tone;
        }
    }
    if (s->model==GP5_SWEEP) {
        s->sweep_triangle+=s->sweep_direction*64*(.0000022676f+.0002244924f*pct(c.sweep_rate));
        if (s->sweep_triangle>1) { s->sweep_triangle=2-s->sweep_triangle; s->sweep_direction=-1; }
        if (s->sweep_triangle<0) { s->sweep_triangle=-s->sweep_triangle; s->sweep_direction=1; }
        update_filter(s->coeff,100+2900*pct(c.sweep_depth)*s->sweep_triangle,1);
    }
}
/* FM-1: the hex-float literals of the original are written in decimal (9 digits, exact for float) so the file also builds as C++ */
static const float tape_sine[65] = {
    0.0f, 0.0980171412f, 0.195090324f, 0.290284663f, 0.382683426f,
    0.471396744f, 0.555570245f, 0.634393275f, 0.707106769f, 0.773010433f,
    0.831469595f, 0.881921291f, 0.923879504f, 0.956940353f, 0.980785251f,
    0.99518472f, 1.0f, 0.99518472f, 0.980785251f, 0.956940353f,
    0.923879504f, 0.881921291f, 0.831469595f, 0.773010433f, 0.707106769f,
    0.634393275f, 0.555570245f, 0.471396744f, 0.382683426f, 0.290284663f,
    0.195090324f, 0.0980171412f, 0.0f, -0.0980171412f, -0.195090324f,
    -0.290284663f, -0.382683426f, -0.471396744f, -0.555570245f, -0.634393275f,
    -0.707106769f, -0.773010433f, -0.831469595f, -0.881921291f, -0.923879504f,
    -0.956940353f, -0.980785251f, -0.99518472f, -1.0f, -0.99518472f,
    -0.980785251f, -0.956940353f, -0.923879504f, -0.881921291f, -0.831469595f,
    -0.773010433f, -0.707106769f, -0.634393275f, -0.555570245f, -0.471396744f,
    -0.382683426f, -0.290284663f, -0.195090324f, -0.0980171412f, 0.0f,
};
static float tape_input(GP5Delay *s, float input) {
    uint16_t *short_ring=s->memory+22050;
    put(short_ring,309,&s->aux_write,input,0);
    float index=s->phase_mod*64;
    unsigned cell=(unsigned)index;
    float f=index-cell;
    float mod=(1+((1-f)*tape_sine[cell]+f*tape_sine[cell+1]))*66.5f;
    s->phase_mod+=.00001360543956f;
    if (s->phase_mod>=1) s->phase_mod-=1;
    return .5f*(input+tap(short_ring,309,s->aux_write,mod,0));
}
static void delay_tick(GP5Delay *s, float input) {
    GP5DelayModel m=s->model;
    unsigned size=sizes[m];
    int pcm=m==GP5_SLAPBACK;
    if (pcm) {
        uint16_t *predelay=s->memory+size;
        put(predelay,80,&s->aux_write,input,1);
        input=tap(predelay,80,s->aux_write,30,1);
    }
    if (m==GP5_TAPE) input=tape_input(s,input);
    put(s->memory,size,&s->write,input+s->gain*s->feedback_sample,pcm);
    float wet=tap(s->memory,size,s->write,s->age,pcm);
    if (m==GP5_PING_PONG) {
        uint16_t *second=s->memory+size;
        put(second,size,&s->aux_write,s->wet_right,0);
        s->wet_left=tap(second,size,s->aux_write,s->age,0);
        s->wet_right=wet;
        s->feedback_sample=s->wet_left;
        return;
    }
    if (m==GP5_ANALOG) wet=biquad(s->filter_state[0],fixed[0],wet);
    s->feedback_sample=wet;
    if (m==GP5_ANALOG) wet=biquad(s->filter_state[1],fixed[1],wet);
    if (pcm) wet=biquad(s->filter_state[0],fixed[2],wet);
    s->wet_left=wet;
}
static void reverse_frame(GP5Delay *s, int tick) {
    unsigned length=(unsigned)s->age;
    if (s->reverse_frame>=length) {
        s->reverse_frame=0;
        s->reverse_read=previous(s->write,22050);
    }
    if (tick) {
        unsigned next=previous(s->reverse_read,22050);
        float frac=s->age-length;
        float wet=(1-frac)*decode(s->memory[s->reverse_read])+frac*decode(s->memory[next]);
        unsigned edge=s->reverse_frame<length-s->reverse_frame ? s->reverse_frame : length-s->reverse_frame;
        s->wet_left=.5f*wet*clamp(edge*(1.0f/128),0,1);
        s->reverse_read=next;
    }
    ++s->reverse_frame;
}
static float mix_wet(float dry,float wet,float mix) {
    return mix<.5f ? dry+(mix+mix)*wet : (dry+dry)*(1-mix)+wet;
}
void gp5_delay_process(GP5Delay *s,float *io,unsigned frames,GP5DelayControls c) {
    if (!s || !io || (unsigned)s->model>=GP5_DELAY_COUNT) return;
    GP5DelayModel m=s->model;
    float feedback=clamp(c.feedback,0,100)*fb_scale[m];
    float mix=c.enabled || c.trail ? pct(c.mix) : 0;
    float freq=pct(c.ring_freq);
    float ring_rate=(100+2000*freq*freq*freq)*.00004535146945f;
    for (unsigned i=0;i<frames;i++,io+=2) {
        if (!s->cycle) start_cycle(s,c);
        s->cycle=(s->cycle+1)&63;
        float left=io[0], right=io[1];
        float dry=left;
        if (m==GP5_SWEET) dry=biquad(s->filter_state[0],fixed[3],dry);
        int tick=m==GP5_SLAPBACK || s->phase==(unsigned)((m==GP5_REVERSE || m==GP5_SWEET));
        s->phase^=1;
        /* FM-1: the three control ramps and the delay-time slide are skipped once they have arrived (same results, fewer operations) */
        if (s->send!=(c.enabled ? 1.0f : 0.0f)) s->send=approach(s->send,c.enabled ? 1 : 0,.0001f);
        if (s->mix!=mix) s->mix=approach(s->mix,mix,.0001f);
        if (s->gain!=feedback) s->gain=approach(s->gain,feedback,.0001f);
        if ((tick || m==GP5_REVERSE) && s->increment!=0.0f)
            s->age=clamp(s->age+s->increment,1,(float)sizes[m]);
        if (tick) delay_tick(s,dry*s->send);
        if (m==GP5_REVERSE) reverse_frame(s,tick);
        float wet=s->wet_left;
        if (m==GP5_TUBE)
            wet=.5f*biquad(s->filter_state[1],fixed[6],biquad(s->filter_state[0],fixed[5],wet));
        if (m==GP5_RING) {
            float carrier=fm_cosf(6.28318548f*s->phase_mod);
            s->phase_mod+=ring_rate;
            if (s->phase_mod>=1) s->phase_mod-=1;
            float blend=pct(c.ring_mix);
            wet=biquad(s->filter_state[0],s->coeff,(1-blend)*wet+blend*carrier*wet);
        }
        if (m==GP5_SWEEP) {
            wet=tap(s->memory,sizes[m],s->write,s->age,0);
            wet=2*biquad(s->filter_state[0],s->coeff,wet);
        }
        float out=mix_wet(dry,wet,s->mix);
        if (m==GP5_SWEET) {
            out=biquad(s->filter_state[1],fixed[4],out);
            wet=biquad(s->sweet_tail_state,fixed[4],wet);
        }
        float out_right=m==GP5_PING_PONG ? mix_wet(right,s->wet_right,s->mix) : out;
        if (s->send<1) {
            /* Fade back to true stereo dry. With trails on, let the stored
               repeats keep their existing wet level as new excitation stops. */
            float remaining=1-s->send;
            float tail_gain=c.trail ? clamp(2*s->mix,0,1) : 0;
            float tail_left=wet;
            out=s->send*out+remaining*(left+tail_gain*tail_left);
            out_right=s->send*out_right+remaining*(right+tail_gain*(m==GP5_PING_PONG ? s->wet_right : tail_left));
        }
        io[0]=out;
        io[1]=out_right;
    }
}
