// Global stereo effects: Rings chorus, then the GP5 reverb, fused into one per-sample pass.
//
// TEST19 rewrite for speed. The output is bit-identical to TEST18, which ran
// rings::Chorus::Process over the block and then gp5_reverb_tick per frame.
// Every arithmetic operation keeps its operands, order and single-precision
// rounding (-ffp-contract=off). The following are intentional and exact:
//  * The chorus and the reverb run in one loop. Their states are independent,
//    and the reverb input for frame i is still the chorus output for frame i.
//  * The chorus no longer steps FxEngine's two cosine LFOs. Rings' chorus never
//    reads them. The dry gain is computed once per block, from the same constant.
//    "+ cos_2 * 0" is dropped: the term is +/-0, and the offset before it is never -0.
//    The accumulator's leading "0 +" only affects the sign of zero. That sign is
//    lost in the int16 store and in the "* 0" that follows.
//  * The reverb state lives in locals for the block, so delay-memory stores
//    cannot force struct reloads. It is written back at the end.
//  * The ten reverb delay lines share one 8192-float ring with a single moving
//    write index, as Rings' FxEngine does. Each line still reads exactly the
//    value it wrote tap frames earlier. The firmware's three-tap FIR history is
//    read straight from the ring (taps d, d+1 and d+2). TEST18 kept a copy of
//    those two previous reads, and both start at zero after every clear.
// gp5_reverb.cpp still provides model and parameter setup and the reference tick.
#include "surface_fx.h"
#include <string.h>
#include "gp5_reverb.h"
#include "rings/resources.h"
#include <string.h>
#include "gp5_delays/gp5_delay.h"

#ifndef FX_HOT
#if defined(PLAT_HOST) || defined(FX_NO_SRAM)
#define FX_HOT
#else
#define FX_HOT __attribute__((section(".voice_hot"), noinline))
#endif
#endif

namespace {
enum : unsigned {
    RING = 8192u, RING_MASK = RING - 1u, MOD_SLOTS = 160u,
    CHORUS_SIZE = 2048u, CHORUS_MASK = CHORUS_SIZE - 1u
};
// Ring layout: every region is tap+3 floats (feedback) or tap+1 (diffuser). Total 7660 < 8192.
#define FB_TAP0 239
#define FB_TAP1 1319
#define FB_TAP2 699
#define FB_TAP3 1421
#define FB_TAP4 221
#define FB_TAP5 1215
#define FB_TAP6 855
#define FB_TAP7 1161
#define DF_TAP0 223
#define DF_TAP1 281
#define FB_BASE0 0
#define FB_BASE1 (FB_BASE0 + FB_TAP0 + 3)
#define FB_BASE2 (FB_BASE1 + FB_TAP1 + 3)
#define FB_BASE3 (FB_BASE2 + FB_TAP2 + 3)
#define FB_BASE4 (FB_BASE3 + FB_TAP3 + 3)
#define FB_BASE5 (FB_BASE4 + FB_TAP4 + 3)
#define FB_BASE6 (FB_BASE5 + FB_TAP5 + 3)
#define FB_BASE7 (FB_BASE6 + FB_TAP6 + 3)
#define DF_BASE0 (FB_BASE7 + FB_TAP7 + 3)
#define DF_BASE1 (DF_BASE0 + DF_TAP0 + 1)
static_assert(DF_BASE1 + DF_TAP1 + 1 <= 8192, "reverb ring");

struct ChorusState {
    int32_t write;
    float phase1, phase2;
};

ChorusState chorus;
gp5_reverb reverb;
uint16_t chorus_memory[CHORUS_SIZE] __attribute__((aligned(32)));
// Ring first, then the modulation line's 160 slots (its exact firmware layout).
float tank[RING + MOD_SLOTS] __attribute__((section(".pool"), aligned(32)));   /* the DSP pool: static RAM holds the delay's 44 KB */
unsigned ring_write;
GP5Delay delay_line;                      /* ~44.9 KB in ordinary RAM */
unsigned delay_quiet;
bool delay_running;
volatile unsigned delay_state;            /* 0 clean (memory all zero), 1 dirty (needs clearing); the ISR sets 1, the main loop sets 0 */
unsigned delay_clear_pos;
unsigned delay_live_mode;
float delay_scratch[128 * 2];             /* the delay module wants interleaved stereo: converted 128 frames at a time */
GP5DelayControls delay_dc;                /* this block's controls (fx_prepare), used by fx_run on either core */
bool delay_block_feeding;                 /* the sound reaching the delay this block, before the delay itself */
bool delay_block_dmix;
unsigned delay_block_idle_frames;         /* quiet this long (a second plus two delay times) before the delay stops */
bool chorus_running, reverb_running;
unsigned chorus_tail, quiet_frames;
FxSettings previous;

void clear_chorus() {
    memset(chorus_memory, 0, sizeof(chorus_memory));
    chorus.write = 0;
    chorus.phase1 = chorus.phase2 = 0.0f;
    chorus_running = false;
    chorus_tail = 0;
}
void clear_reverb() {
    memset(tank, 0, sizeof(tank));
    ring_write = 0;
    gp5_reverb_reset(&reverb);
    reverb_running = false;
    quiet_frames = 0;
}

inline __attribute__((always_inline)) float flush_tiny(float value) {
    union { float value; uint32_t bits; } sample;
    sample.value = value;
    const uint32_t keep = (sample.bits & 0x7fffffffu) >= 0x1e3ce508u;
    sample.bits &= 0u - keep;
    return sample.value;
}
inline __attribute__((always_inline)) float clampf(float value, float low, float high) {
    if (!(value >= low)) return low;
    return value > high ? high : value;
}
inline __attribute__((always_inline)) float allpass(float& previous_input, float& previous_output, float input, float coefficient) {
    float output = input - previous_output;
    output *= coefficient;
    output += previous_input;
    previous_input = input;
    previous_output = flush_tiny(output);
    return previous_output;
}
inline __attribute__((always_inline)) void filter_ramp(gp5_reverb_svf& f) {
    f.frequency_step = clampf((f.target_frequency - f.frequency) * 0.03125f, -0.001f, 0.001f);
    f.damping_step = clampf((f.target_damping - f.damping) * 0.03125f, -0.001f, 0.001f);
    if (f.frequency + f.frequency_step == f.frequency) f.frequency_step = 0.0f;
    if (f.damping + f.damping_step == f.damping) f.damping_step = 0.0f;
}
inline __attribute__((always_inline)) void begin_block(gp5_reverb& s) {
    filter_ramp(s.lowpass);
    filter_ramp(s.highpass);
    if (s.freeze_enabled) {
        s.freeze_mix += 0.01f;
        if (s.freeze_mix > 1.0f) s.freeze_mix = 1.0f;
    } else {
        s.freeze_mix *= 0.99f;
    }
    for (unsigned i = 0; i < 8u; ++i) {
        float g = s.feedback_gain[i];
        g += (-1.0f - g) * s.freeze_mix;
        s.active_gain[i] = g * 0.7071067690849304f;
    }
    s.active_outer = s.freeze_enabled ? 0.0f : s.damping_outer;
    s.active_center = 1.0f - (s.active_outer + s.active_outer);
}
inline __attribute__((always_inline)) float table_sine(float phase) {
    float index = phase * 4096.0f;
    const int32_t integral = static_cast<int32_t>(index);
    const float fractional = index - static_cast<float>(integral);
    const float a = rings::lut_sine[integral];
    const float b = rings::lut_sine[integral + 1];
    return a + (b - a) * fractional;
}
// One interpolated chorus tap, scaled by 32768. TEST18 computed a + (b - a) * f with
// a = A / 32768 and b = B / 32768. B - A is an exact integer and every scale is a power
// of two, so this value is exactly 32768 times TEST18's, rounding included.
inline __attribute__((always_inline)) float chorus_tap(const uint16_t* line, int32_t write, float offset) {
    const int32_t integral = static_cast<int32_t>(offset);
    const float fractional = offset - static_cast<float>(integral);
    const int32_t a = static_cast<int16_t>(line[(write + integral) & CHORUS_MASK]);
    const int32_t b = static_cast<int16_t>(line[(write + integral + 1) & CHORUS_MASK]);
    return static_cast<float>(a) + static_cast<float>(b - a) * fractional;
}
inline __attribute__((always_inline)) uint16_t compress16(float value) {
    int32_t x = static_cast<int32_t>(value * 32768.0f);
    x = x < -32768 ? -32768 : x > 32767 ? 32767 : x;
    return static_cast<uint16_t>(x);
}

// Word copy that stays inline: the kernel runs from executable SRAM, where a call to
// memcpy in flash is out of branch range. The empty asm keeps clang from turning the
// loop back into memcpy.
// may_alias: the words alias the struct's float and integer fields. A plain uint32_t
// copy breaks strict aliasing, and at -O2 the compiler may then drop the copy-back.
typedef uint32_t __attribute__((may_alias)) alias_word;
template <typename T>
inline __attribute__((always_inline)) void copy_words(T& to, const T& from) {
    static_assert(sizeof(T) % 4 == 0, "word copy");
    alias_word* d = reinterpret_cast<alias_word*>(&to);
    const alias_word* s = reinterpret_cast<const alias_word*>(&from);
    for (unsigned i = 0; i < sizeof(T) / 4; ++i) { __asm__ volatile("" ::: ); d[i] = s[i]; }
}

struct Block {
    float* left;
    float* right;
    unsigned frames;
    float amount, depth;     // chorus
    float mix;               // reverb
    bool feeding;
};

template <bool CHORUS, bool REVERB>
FX_HOT void run_block(const Block& job) {
    float* const left = job.left;
    float* const right = job.right;
    const unsigned frames = job.frames;
    // Chorus.
    uint16_t* const line = chorus_memory;
    int32_t cw = chorus.write;
    float phase1 = chorus.phase1, phase2 = chorus.phase2;
    const float amount = job.amount, depth = job.depth;
    const float dry = 1.0f - amount * 0.5f;
    const float amount16 = amount * (1.0f / 65536.0f);
    // Reverb.
    gp5_reverb s;
    if (REVERB) copy_words(s, reverb);
    float* const ring = tank;
    float* const mod = tank + RING;
    unsigned wp = ring_write;
    const float mix = job.mix;
    const bool feeding = job.feeding;
    unsigned quiet = quiet_frames;
    const bool exciting = s.enabled && s.controls[8] == 0.0f;

    for (unsigned i = 0; i < frames; ++i) {
        float l = left[i], r = right[i];
        if (CHORUS) {
            --cw;
            if (cw < 0) cw += CHORUS_SIZE;
            phase1 += 4.17e-06f;
            if (phase1 >= 1.0f) phase1 -= 1.0f;
            phase2 += 5.417e-06f;
            if (phase2 >= 1.0f) phase2 -= 1.0f;
            const float sin1 = table_sine(phase1);
            const float cos1 = table_sine(phase1 + 0.25f);
            const float sin2 = table_sine(phase2);
            const float cos2 = table_sine(phase2 + 0.25f);
            float acc = l * 0.5f;
            acc += r * 0.5f;
            line[cw & CHORUS_MASK] = compress16(acc);
            // TEST18 restarted the accumulator at acc * 0. That term is +/-0, and its only
            // other effect is to carry a non-finite input into both wet sums. It is kept
            // for that, once.
            const float carry = acc * 0.0f;
            // (x1 * .5 + x2 * .5) * amount == ((X1 + X2) * amount) * 2^-16, exactly.
            float sum = chorus_tap(line, cw, sin1 * depth + 1200.0f);
            sum += chorus_tap(line, cw, sin2 * depth + 800.0f);
            l = (sum * amount16 + carry) + l * dry;
            sum = chorus_tap(line, cw, cos1 * depth + 800.0f);
            sum += chorus_tap(line, cw, cos2 * depth + 1200.0f);
            r = (sum * amount16 + carry) + r * dry;
        }
        if (REVERB) {
            float wet0, wet1;
            if (s.frame_in_block == 0u) begin_block(s);
            float input = flush_tiny(.5f * (l + r));
            float excited;
            if (exciting) {
                if (s.excitation_gain < 1.0f) {
                    excited = input * s.excitation_gain;
                    s.excitation_gain += 0.01f;
                    if (s.excitation_gain > 1.0f) s.excitation_gain = 1.0f;
                } else excited = input;
            } else {
                excited = input * s.excitation_gain;
                s.excitation_gain = flush_tiny(s.excitation_gain * 0.99f);
            }
            if ((s.frame_in_block & 1u) == 0u) {
                float down = allpass(s.down_even[0].previous_input, s.down_even[0].previous_output, excited, 0.11447494477033615f);
                down = allpass(s.down_even[1].previous_input, s.down_even[1].previous_output, down, 0.7699431777000427f);
                down = (down + s.previous_down_odd) * 0.5f;
                // Modulated delay: TEST18's modulated_delay, on the same 160-slot layout.
                float x;
                {
                    float table_position = s.modulation_phase * 10.18591594696045f;
                    int table_index = (int)table_position;
                    float fraction = table_position - (float)table_index;
                    const unsigned k = (unsigned)table_index & 63u;
                    float sv = gp5_reverb_sine_table[k] * (1.0f - fraction);
                    unsigned write = s.modulation_position;
                    sv += gp5_reverb_sine_table[k + 1u] * fraction;
                    mod[write] = flush_tiny(down);
                    ++write;
                    if (write >= 160u) { mod[0] = mod[159]; write = 1u; }
                    s.modulation_position = (uint16_t)write;
                    float delay = sv * 0.5f;
                    delay *= s.modulation_depth;
                    delay += 0.5f;
                    delay *= 156.0f;
                    delay += 2.0f;
                    const int integral = (int)delay;
                    fraction = delay - (float)integral;
                    int read = (int)write - integral;
                    if (read <= 0) read += 159;
                    x = (1.0f - fraction) * mod[read];
                    x += fraction * mod[read - 1];
                    s.modulation_phase += s.modulation_step;
                    if (s.frame_in_block == 62u) {
                        while (s.modulation_phase > 6.2831854820251465f) s.modulation_phase += -6.2831854820251465f;
                    }
                }
                // Advance the shared write index: each line writes at base and reads base + tap.
                wp = (wp - 1u) & RING_MASK;
#define AT(o) ring[(wp + (unsigned)(o)) & RING_MASK]
                {   // two diffusers
                    float delayed = AT(DF_BASE0 + DF_TAP0);
                    float out = x * 0.699999988079071f;
                    out += delayed;
                    float fb = out * 0.699999988079071f;
                    fb -= x;
                    AT(DF_BASE0) = flush_tiny(fb);
                    x = out;
                    delayed = AT(DF_BASE1 + DF_TAP1);
                    out = x * 0.699999988079071f;
                    out += delayed;
                    fb = out * 0.699999988079071f;
                    fb -= x;
                    AT(DF_BASE1) = flush_tiny(fb);
                    x = out;
                }
                const float outer_gain = s.active_outer, center_gain = s.active_center;
#define DAMPED(base, tap) ({ const float in0 = AT((base) + (tap)), h0 = AT((base) + (tap) + 1), h1 = AT((base) + (tap) + 2); \
                             float o = (h1 + in0) * outer_gain; float y = center_gain * h0; y += o; y; })
                float tl, tr;
                {
                    float u = DAMPED(FB_BASE0, FB_TAP0) * s.active_gain[0];
                    float v = DAMPED(FB_BASE1, FB_TAP1) * s.active_gain[1];
                    float pl = u + v, pr = v - u;
                    AT(FB_BASE0) = flush_tiny(x + pl);
                    AT(FB_BASE1) = flush_tiny(x + pr);
                    tl = pl; tr = pr;
                }
                {
                    float u = DAMPED(FB_BASE2, FB_TAP2) * s.active_gain[2];
                    float v = DAMPED(FB_BASE3, FB_TAP3) * s.active_gain[3];
                    float pl = u + v, pr = v - u;
                    AT(FB_BASE2) = flush_tiny(x + pl);
                    AT(FB_BASE3) = flush_tiny(x + pr);
                    tl += pl; tr += pr;
                }
                {
                    float u = DAMPED(FB_BASE4, FB_TAP4) * s.active_gain[4];
                    float v = DAMPED(FB_BASE5, FB_TAP5) * s.active_gain[5];
                    float pl = u + v, pr = v - u;
                    AT(FB_BASE4) = flush_tiny(x + pl);
                    AT(FB_BASE5) = flush_tiny(x + pr);
                    tl += pl; tr += pr;
                }
                {
                    float u = DAMPED(FB_BASE6, FB_TAP6) * s.active_gain[6];
                    float v = DAMPED(FB_BASE7, FB_TAP7) * s.active_gain[7];
                    float pl = u + v, pr = v - u;
                    AT(FB_BASE6) = flush_tiny(x + pl);
                    AT(FB_BASE7) = flush_tiny(x + pr);
                    tl += pl; tr += pr;
                }
#undef DAMPED
#undef AT
                // Lowpass, then highpass (filter_stereo).
                {
                    gp5_reverb_svf& f = s.lowpass;
                    if (f.frequency_step != 0.0f) f.frequency += f.frequency_step;
                    if (f.damping_step != 0.0f) f.damping += f.damping_step;
                    const float fq = f.frequency, dm = f.damping;
                    float band = f.band[0];
                    float low = f.low[0] + fq * band;
                    float high = tl - low;
                    high -= band * dm;
                    band += fq * high;
                    f.low[0] = flush_tiny(low); f.band[0] = flush_tiny(band); tl = f.low[0];
                    band = f.band[1];
                    low = f.low[1] + fq * band;
                    high = tr - low;
                    high -= band * dm;
                    band += fq * high;
                    f.low[1] = flush_tiny(low); f.band[1] = flush_tiny(band); tr = f.low[1];
                }
                {
                    gp5_reverb_svf& f = s.highpass;
                    if (f.frequency_step != 0.0f) f.frequency += f.frequency_step;
                    if (f.damping_step != 0.0f) f.damping += f.damping_step;
                    const float fq = f.frequency, dm = f.damping;
                    float band = f.band[0];
                    float low = f.low[0] + fq * band;
                    float high = tl - low;
                    high -= band * dm;
                    band += fq * high;
                    f.low[0] = flush_tiny(low); f.band[0] = flush_tiny(band); tl = flush_tiny(high);
                    band = f.band[1];
                    low = f.low[1] + fq * band;
                    high = tr - low;
                    high -= band * dm;
                    band += fq * high;
                    f.low[1] = flush_tiny(low); f.band[1] = flush_tiny(band); tr = flush_tiny(high);
                }
                // Polyphase upsampler.
                float even = allpass(s.up[0][0][0].previous_input, s.up[0][0][0].previous_output, tl, 0.079866424202919f);
                float odd = allpass(s.up[0][1][0].previous_input, s.up[0][1][0].previous_output, tl, 0.28382933139801025f);
                even = allpass(s.up[0][0][1].previous_input, s.up[0][0][1].previous_output, even, 0.5453236699104309f);
                odd = allpass(s.up[0][1][1].previous_input, s.up[0][1][1].previous_output, odd, 0.8344119191169739f);
                wet0 = even * 0.25f;
                s.pending_wet[0] = odd * 0.25f;
                even = allpass(s.up[1][0][0].previous_input, s.up[1][0][0].previous_output, tr, 0.079866424202919f);
                odd = allpass(s.up[1][1][0].previous_input, s.up[1][1][0].previous_output, tr, 0.28382933139801025f);
                even = allpass(s.up[1][0][1].previous_input, s.up[1][0][1].previous_output, even, 0.5453236699104309f);
                odd = allpass(s.up[1][1][1].previous_input, s.up[1][1][1].previous_output, odd, 0.8344119191169739f);
                wet1 = even * 0.25f;
                s.pending_wet[1] = odd * 0.25f;
            } else {
                s.previous_down_odd = allpass(s.down_odd.previous_input, s.down_odd.previous_output, excited, 0.39783668518066406f);
                wet0 = s.pending_wet[0];
                wet1 = s.pending_wet[1];
            }
            s.frame_in_block = (uint8_t)((s.frame_in_block + 1u) & 63u);
            l += mix * (wet0 - l);
            r += mix * (wet1 - r);
            if (feeding || __builtin_fabsf(wet0) + __builtin_fabsf(wet1) > .000006f) quiet = 0;
            else ++quiet;
        }
        left[i] = l;
        right[i] = r;
    }
    if (CHORUS) { chorus.write = cw; chorus.phase1 = phase1; chorus.phase2 = phase2; }
    if (REVERB) { copy_words(reverb, s); ring_write = wp; quiet_frames = quiet; }
}
}

// Staged API. fx_process is prepare + run(0, frames) + finish. A block may also be
// run in consecutive ranges, by one core or as two stages on two cores; each
// range continues the same per-frame sequence, so the output is identical.
namespace {
Block job;
unsigned job_stages;
}

void fx_init() {
    gp5_reverb_init(&reverb, tank, GP5_REVERB_DELAY_FLOATS);
    clear_chorus();
    clear_reverb();
    previous.model = 255;
    memset(&delay_line, 0, sizeof delay_line);
    delay_state = 0;
    delay_running = false;
}
static const unsigned time_max[GP5_DELAY_COUNT] = {1000, 1000, 300, 1000, 1000, 1000, 780, 1000, 500, 500};
static const char *const mode_names[GP5_DELAY_COUNT] = {"PURE", "ANALOG", "SLAPBACK", "SWEET ECHO", "TAPE", "TUBE", "REV ECHO", "RING ECHO", "SWEEP ECHO", "PING PONG"};
unsigned fx_delay_time_max(unsigned mode) { return (time_max[mode < GP5_DELAY_COUNT ? mode : 0] - 20u) / 10u; }
unsigned fx_delay_time_min(unsigned mode) { return mode == GP5_RING ? 2u : 0u; }      /* Ring Echo starts at 40 ms */
unsigned fx_delay_ms(unsigned dtime) { return 20u + 10u * (dtime > 98u ? 98u : dtime); }
static const char *const sync_names[9] = {"OFF", "1/16", "1/8T", "1/8", "1/8.", "1/4T", "1/4", "1/4.", "1/2"};
const char *fx_delay_sync_name(unsigned sync) { return sync_names[sync < 9 ? sync : 0]; }
/* A synced time is the note length at dbpm: 1250 x units / bpm ms, with a quarter note = 48 units. A length outside the
 * mode's range is halved or doubled until it fits (a 1/2 note at a slow tempo becomes the next shorter note that does). */
unsigned fx_delay_effective_ms(FxSettings s) {
    const unsigned mode = s.dmode < GP5_DELAY_COUNT ? s.dmode : 0u;
    const unsigned lo = mode == GP5_RING ? 40u : 20u, hi = time_max[mode];
    if (!s.dsync || s.dsync > 8u) {
        const unsigned ms = fx_delay_ms(s.dtime);
        return ms < lo ? lo : ms > hi ? hi : ms;
    }
    static const unsigned char units[9] = {0, 12, 16, 24, 36, 32, 48, 72, 96};
    const unsigned bpm = s.dbpm < 40u ? 120u : s.dbpm;
    unsigned ms = 1250u * units[s.dsync] / bpm;
    while (ms > hi) ms = (ms + 1u) / 2u;
    while (ms < lo) ms *= 2u;
    return ms;
}
const char *fx_delay_mode_name(unsigned mode) { return mode_names[mode < GP5_DELAY_COUNT ? mode : 0]; }
unsigned fx_delay_running(void) { return delay_running; }
/* main loop: clears the delay memory in 4 KB steps after the line stops, so the audio interrupt never has to */
void fx_housekeeping(void) {
    if (delay_state != 1 || delay_running) return;
    const unsigned total = sizeof delay_line.memory / sizeof delay_line.memory[0];
    unsigned end = delay_clear_pos + 2048u;
    if (end > total) end = total;
    for (unsigned i = delay_clear_pos; i < end; ++i) delay_line.memory[i] = 0;
    delay_clear_pos = end;
    if (end == total) { delay_clear_pos = 0; delay_state = 0; }
}
static void delay_stop() {
    delay_running = false;
    delay_quiet = 0;
    delay_clear_pos = 0;
    delay_state = 1;
}
static float delay_offset_ms;    /* the LFO's offset to the delay time */
void fx_set_delay_offset_ms(float ms) { delay_offset_ms = ms; }
static GP5DelayControls delay_controls(const FxSettings &s) {
    GP5DelayControls c = gp5_delay_defaults((GP5DelayModel)s.dmode);
    c.time_ms = (float)fx_delay_effective_ms(s);
    if (delay_offset_ms != 0.f) {
        const unsigned mode = s.dmode < GP5_DELAY_COUNT ? s.dmode : 0u;
        const float lo = mode == GP5_RING ? 40.f : 20.f, hi = (float)time_max[mode];
        c.time_ms += delay_offset_ms;
        c.time_ms = c.time_ms < lo ? lo : c.time_ms > hi ? hi : c.time_ms;
    }
    c.feedback = s.dfeedback;
    c.mix = s.dmix;
    c.ring_mix = c.sweep_depth = s.dmod1;
    c.ring_freq = c.sweep_rate = s.dmod2;
    c.ring_tone = s.dmod3;
    c.enabled = s.dmix != 0;
    c.trail = 0;
    return c;
}
void fx_reset() {
    if (chorus_running) clear_chorus();
    if (reverb_running) clear_reverb();
    if (delay_running) delay_stop();
}
unsigned fx_prepare(float *left, float *right, unsigned frames, unsigned active, FxSettings s) {
    if (!s.chorus && chorus_running) clear_chorus();
    if (!s.mix && reverb_running) clear_reverb();
    bool feeding = active;
    job = Block{left, right, frames, 0.0f, 0.0f, 0.0f, false};
    const bool use_chorus = s.chorus && (active || chorus_tail);
    if (use_chorus) {
        chorus_running = true;
        job.depth = (s.depth * .01f) * 384.0f;   // Chorus::set_depth
        job.amount = s.chorus * .01f;            // Chorus::set_amount
        chorus_tail = active ? 2048u : chorus_tail > frames ? chorus_tail - frames : 0;
        feeding = true;
    }
    if (delay_running && s.dmode != delay_live_mode) delay_stop();       /* a new mode starts a fresh tail */
    const bool use_delay = delay_running || (s.dmix && feeding && delay_state == 0);
    if (use_delay) {
        delay_dc = delay_controls(s);
        if (!delay_running) {
            gp5_delay_restart(&delay_line, (GP5DelayModel)s.dmode, delay_dc);   /* memory is already zero */
            delay_live_mode = s.dmode;
            delay_running = true;
            delay_quiet = 0;
        }
        delay_block_feeding = feeding;
        delay_block_dmix = s.dmix != 0;
        /* a sparse echo (long time, low feedback) must not be cut off between repeats */
        delay_block_idle_frames = 44100u + 89u * fx_delay_effective_ms(s);
        feeding = true;
    }
    const bool use_reverb = s.mix && (feeding || reverb_running);
    if (use_reverb) {
        if (s.model != previous.model || s.decay != previous.decay ||
            s.damping != previous.damping || s.motion != previous.motion) {
            gp5_reverb_set_model(&reverb, s.model, s.decay, s.damping, s.motion);
            previous = s;
        }
        reverb_running = true;
        job.mix = s.mix * .01f;
        job.feeding = feeding;
    }
    job_stages = (use_chorus ? FX_STAGE_CHORUS : 0u) | (use_delay ? FX_STAGE_DELAY : 0u) | (use_reverb ? FX_STAGE_REVERB : 0u);
    return job_stages;
}
void fx_run(unsigned stages, unsigned from, unsigned to) {
    stages &= job_stages;
    if (!stages || to <= from) return;
    Block range = job;
    range.left += from;
    range.right += from;
    range.frames = to - from;
    // SRAM and flash are beyond direct-branch range of each other: call through a pointer.
    // Order is chorus, delay, reverb. With the delay in the chain the chorus and the reverb run apart
    // (the fused kernel has no place to put the delay between them).
    if (stages & FX_STAGE_DELAY) {
        if (stages & FX_STAGE_CHORUS) {
            void (*kernel)(const Block&) = &run_block<true, false>;
            __asm__("" : "+r"(kernel));
            kernel(range);
        }
        for (unsigned at = 0; at < range.frames; at += 128) {
            const unsigned n = range.frames - at < 128 ? range.frames - at : 128;
            for (unsigned i = 0; i < n; ++i) { delay_scratch[2 * i] = range.left[at + i]; delay_scratch[2 * i + 1] = range.right[at + i]; }
            gp5_delay_process(&delay_line, delay_scratch, n, delay_dc);
            for (unsigned i = 0; i < n; ++i) { range.left[at + i] = delay_scratch[2 * i]; range.right[at + i] = delay_scratch[2 * i + 1]; }
        }
        if (stages & FX_STAGE_REVERB) {
            void (*kernel)(const Block&) = &run_block<false, true>;
            __asm__("" : "+r"(kernel));
            kernel(range);
        }
        return;
    }
    void (*kernel)(const Block&) = stages == (FX_STAGE_CHORUS | FX_STAGE_REVERB) ? &run_block<true, true>
                                 : stages == FX_STAGE_CHORUS ? &run_block<true, false> : &run_block<false, true>;
    __asm__("" : "+r"(kernel));
    kernel(range);
}
void fx_finish(void) {
    if (job_stages & FX_STAGE_DELAY) {                   /* the delay stops once nothing is going in and nothing comes out */
        const float wl = delay_line.wet_left, wr = delay_line.wet_right;
        if (delay_block_feeding || wl > .0001f || wl < -.0001f || wr > .0001f || wr < -.0001f) delay_quiet = 0;
        else delay_quiet += job.frames;
        if ((!delay_block_dmix && delay_line.mix <= 0.f && delay_line.send <= 0.f) || delay_quiet >= delay_block_idle_frames) delay_stop();
    }
    if ((job_stages & FX_STAGE_REVERB) && quiet_frames >= 44100) clear_reverb();
    job_stages = 0;
}
void fx_process(float *left, float *right, unsigned frames, unsigned active, FxSettings s) {
    const unsigned stages = fx_prepare(left, right, frames, active, s);
    fx_run(stages, 0, frames);
    fx_finish();
}

#if FX_DUAL_CORE
// Two-core pipeline. CPU0 publishes how many frames are ready, and CPU1 runs its
// stages over each newly ready range. The protocol mirrors dual_core.c: one
// writer per 64-byte line, with csync around every publish and poll.
#if defined(DC_PTHREAD)
#define FX_SYNC() __sync_synchronize()
#else
#define FX_SYNC() __asm__ volatile("csync" ::: "memory")
#endif
extern "C" {
#include "../app/dual_core.h"
}
namespace {
struct alignas(64) Published { volatile uint32_t frames; uint32_t padding[15]; };
Published ready;
unsigned pipe_stages, pipe_total;
void pipe_worker(void*) {
    unsigned done = 0;
    while (done < pipe_total) {
#if defined(DC_PTHREAD)
        const unsigned available = __atomic_load_n(&ready.frames, __ATOMIC_ACQUIRE);
#else
        FX_SYNC();
        const unsigned available = ready.frames;
        FX_SYNC();
#endif
        if (available > done) {
            fx_run(pipe_stages, done, available);
            done = available;
        }
    }
}
}
int fx_pipe_start(unsigned stages, unsigned frames) {
    pipe_stages = stages;
    pipe_total = frames;
    ready.frames = 0;
    if (!stages || !frames) return 0;
    return dc_submit(pipe_worker, nullptr);   // dc_submit syncs before publishing the job
}
void fx_pipe_publish(unsigned frames) {
#if defined(DC_PTHREAD)
    __atomic_store_n(&ready.frames, frames, __ATOMIC_RELEASE);   // host threads: same order, visible to TSan
#else
    FX_SYNC();
    ready.frames = frames;
    FX_SYNC();
#endif
}
int fx_pipe_wait(void) {
    if (!dc_wait()) {
        // CPU1 was stopped part-way. Its effect state may be half advanced, so
        // start the tails again rather than continue from it.
        job_stages = 0;
        clear_chorus();
        clear_reverb();
        if (delay_running) delay_stop();
        return 0;
    }
    return 1;
}
#endif
