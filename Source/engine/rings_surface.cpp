// SPDX-License-Identifier: MIT
// Dry adapter for the three-model Rings Part from genAMB RC2 WET2 WEB1.
#include "rings_surface.h"
#include "../base/include/fastmath.h"
#include "rings/dsp/part.h"
#include "elements_surface.h"
#include "elements_assets.h"
#include "elements/dsp/voice.h"
#include "elements/resources.h"
extern "C" {
#include "../base/include/plat.h"
}
#include <new>
#include <cstring>

namespace {
union InstrumentStorage { rings::Part rings_part; elements::Voice elements_voice; InstrumentStorage() {} ~InstrumentStorage() {} };
InstrumentStorage instrument __attribute__((section(".pool"), aligned(64)));
#define part instrument.rings_part
unsigned instrument_owner;
struct Strike { unsigned source, note, velocity; };
Strike pending[4], current;
unsigned count, slots, quietFrames;
float bend[SURFACE_SOURCES];
float tuneSemitones;   /* global tune (GLO page) */
bool fresh = true;
}

void rings_reset() {
    fresh = true;
    count = slots = quietFrames = 0;
    for (auto& b : bend) b = 0.f;
}

void rings_strike(unsigned source, unsigned note, unsigned velocity) {
    if (!velocity) return;
    if (count == 4) {
        for (unsigned i = 1; i < count; ++i) pending[i-1] = pending[i];
        --count;
    }
    pending[count++] = {source, note, velocity};
}

void rings_set_tune(int cents) {
    tuneSemitones = cents * .01f;
}

void rings_bend(unsigned source, unsigned value) {
    bend[source] = (int(value)-8192) * (2.f/8192.f);
}

int rings_active_hint(unsigned frames) {
    if (!count && !slots) return 0;     // rings_render's silent early return
    if (count) return 1;                // a strike this block: slots >= 1, quietFrames restarts
    // No strike: only the end-of-block ring-out check can return 0.
    return quietFrames + frames < 44100u ? 1 : -1;
}

unsigned rings_render(const SurfaceParams *p, float *main, float *aux, unsigned frames) {
    return rings_render_progress(p, main, aux, frames, nullptr);
}

unsigned rings_render_progress(const SurfaceParams *p, float *main, float *aux, unsigned frames, void (*ready)(unsigned)) {
    const unsigned total = frames;
    if (!count && !slots) {
        for (unsigned i = 0; i < frames; ++i) main[i] = aux[i] = 0;
        return 0;
    }
    if (fresh) {
        if(instrument_owner!=1){memset(&instrument,0,sizeof(instrument));new (&part) rings::Part();instrument_owner=1;}
        part.Init(nullptr);
        part.set_polyphony(4);
        static const rings::ResonatorModel models[] = {
            rings::RESONATOR_MODEL_MODAL, rings::RESONATOR_MODEL_SYMPATHETIC_STRING,
            rings::RESONATOR_MODEL_STRING, rings::RESONATOR_MODEL_MALLET,
            rings::RESONATOR_MODEL_DOUBLE_STRING
        };
        static_assert(sizeof(models)/sizeof(models[0]) == ELEMENTS_MODEL-FIRST_RINGS_MODEL, "model mapping");
        part.set_model(models[p->model - FIRST_RINGS_MODEL]);
        fresh = false;
    }
    rings::PerformanceState state = {};
    state.internal_exciter = true;
    state.chord = 10;
    const float exciter = p->exciter * .01f;
    rings::Patch patch = {};
    patch.structure = p->tone * .01f;
    patch.brightness = fm_clampf(p->strike * .01f + (exciter-.5f)*.34f, 0.f, 1.f);
    patch.damping = p->decay * .01f;
    patch.position = p->position * .01f;
    const float level = p->level * .01f;
    float input[rings::kMaxBlockSize] = {};
    unsigned next = 0;
    while (frames) {
        unsigned n = frames < rings::kMaxBlockSize ? frames : rings::kMaxBlockSize;
        state.strum = next < count;
        if (state.strum) {
            current = pending[next++];
            if (slots < 4) ++slots;
            quietFrames = 0;
        }
        state.note = current.note + bend[current.source] + tuneSemitones;
        part.Process(state, patch, input, main, aux, n);
        const float gain = level * level * (.35f+.65f*current.velocity/127.f) * (.72f+.56f*exciter);
        for (unsigned i = 0; i < n; ++i) {
            main[i] *= gain;
            aux[i] *= gain;
            if (__builtin_fabsf(main[i]) + __builtin_fabsf(aux[i]) < .00001f) ++quietFrames;
            else quietFrames = 0;
        }
        main += n; aux += n; frames -= n;
        if (ready) ready(total - frames);
    }
    for (unsigned i = next; i < count; ++i) pending[i-next] = pending[i];
    count -= next;
    if (quietFrames >= 44100 && !count) { slots = 0; fresh = true; }
    return slots;
}

#ifdef EL_FLOAT_HASH
#include <cstdio>
#include <cstdlib>
static unsigned long long el_hash=1469598103934665603ull, el_chunks;
static void el_hash_dump(){fprintf(stderr,"EL_HASH %016llx chunks %llu\n",el_hash,el_chunks);}
static void el_hash_add(const float* a,unsigned n){static bool reg;if(!reg){reg=true;atexit(el_hash_dump);}
 for(unsigned i=0;i<n;++i){unsigned b;memcpy(&b,&a[i],4);el_hash=(el_hash^b)*1099511628211ull;}}
#define EL_HASH(a,n) el_hash_add(a,n)
#else
#define EL_HASH(a,n) ((void)0)
#endif
// Elements runs at its original 32-kHz rate. Only the output is resampled.
ElementsSettings elements_settings = {0,50,0,50,50,80,0,50,100,0,0};
namespace {
struct HeldElement { unsigned source,note,velocity,order; bool down; } held[16];
float e_bend[SURFACE_SOURCES];
bool e_sustain[SURFACE_SOURCES];
unsigned e_order,e_age,e_source,e_note=60,e_velocity=100,e_trigger,e_pos=16;
bool e_fresh=true,e_gate=false,e_interp=false,e_started=false;
float e_l[16],e_r[16],e_raw[16],e_zero[16],e_prev_l,e_prev_r,e_next_l,e_next_r,e_phase;
int e_assets=-1;
unsigned asset_crc(const uint8_t* p,unsigned n) {
 unsigned c=~0u; while(n--){ c^=*p++; for(unsigned j=0;j<8;++j)c=(c>>1)^((0u-(c&1u))&0xedb88320u); } return ~c;
}
void select_element() {
 unsigned best=0; int selected=-1;
 for(unsigned i=0;i<16;++i)if(held[i].velocity && held[i].order>=best){best=held[i].order;selected=i;}
 e_gate=selected>=0;
 if(selected>=0){e_source=held[selected].source;e_note=held[selected].note;e_velocity=held[selected].velocity;}
}
void element_chunk(const SurfaceParams* p) {
 auto& voice=instrument.elements_voice;
 if(e_fresh){ memset(&instrument,0,sizeof(instrument)); new (&voice) elements::Voice(); instrument_owner=2; voice.Init(); e_fresh=false; }
 elements::Patch patch = {};
 const auto s=elements_settings;
 patch.exciter_envelope_shape=s.shape*.01f;
 patch.exciter_bow_level=s.bow*.01f;patch.exciter_bow_timbre=s.bow_timbre*.01f;
 patch.exciter_blow_level=s.blow*.01f;patch.exciter_blow_meta=s.blow_meta*.01f;patch.exciter_blow_timbre=s.blow_timbre*.01f;
 patch.exciter_strike_level=s.strike*.01f;patch.exciter_strike_meta=s.strike_meta*.01f;patch.exciter_strike_timbre=s.strike_timbre*.01f;
 patch.exciter_signature=s.signature*.01f;
 patch.resonator_geometry=p->tone*.01f;patch.resonator_brightness=p->strike*.01f;
 patch.resonator_damping=p->decay*.01f;patch.resonator_position=p->position*.01f;
 patch.resonator_modulation_frequency=.5f/32000.f;patch.resonator_modulation_offset=.1f;
 voice.set_resonator_model(static_cast<elements::ResonatorModel>(s.model));
 float pitch=e_note+e_bend[e_source];int index=(int)((pitch+48.f)*256.f);index=index<0?0:index>65535?65535:index;
 bool gate=e_gate;
 if(e_trigger==2){gate=false;--e_trigger;}else if(e_trigger==1){gate=true;--e_trigger;}
 voice.Process(patch,elements::lut_midi_to_f_high[index>>8]*elements::lut_midi_to_f_low[index&255],e_velocity/127.f,gate,e_zero,e_zero,e_raw,e_l,e_r,16);
 EL_HASH(e_raw,16);EL_HASH(e_l,16);EL_HASH(e_r,16);
#ifdef EL_FLOAT_HASH
 ++el_chunks;
#endif
 // Voice returns center/sides; Part's reverb-free stereo spread at space=0.5.
 for(unsigned i=0;i<16;++i){float center=e_l[i],side=e_r[i]*.4f;e_l[i]=stmlib::SoftLimit(center+side);e_r[i]=stmlib::SoftLimit(center-side);}
 e_pos=0;
}
void element_next(const SurfaceParams* p,float& l,float& r){if(e_pos==16)element_chunk(p);l=e_l[e_pos];r=e_r[e_pos++];}
}
int elements_assets_ready() {
#ifdef PLAT_HOST
 return 1;
#else
 if(e_assets<0){const uint8_t* p=plat_data(0x97000u);e_assets=p && p[0]=='E' && p[1]=='L' && p[2]=='2' && p[3]=='0' && asset_crc(p+64,ELEMENTS_DATA_LENGTH-64)==ELEMENTS_DATA_CRC;}
 return e_assets;
#endif
}
void elements_reset() {
 e_fresh=true;e_gate=false;e_interp=false;e_started=false;e_trigger=0;e_pos=16;e_phase=0;e_age=0;e_order=0;
 for(auto& h:held)h={0,0,0,0,false};
 for(unsigned i=0;i<SURFACE_SOURCES;++i){e_bend[i]=0;e_sustain[i]=false;}
}
void elements_note(unsigned source,unsigned note,unsigned velocity) {
 if(source>=SURFACE_SOURCES || note>127)return;
 int slot=-1;
 for(unsigned i=0;i<16;++i)if(held[i].source==source && held[i].note==note && held[i].velocity){slot=i;break;}
 if(!velocity){if(slot>=0){held[slot].down=false;if(!e_sustain[source])held[slot].velocity=0;}select_element();return;}
 if(slot<0){unsigned oldest=~0u;for(unsigned i=0;i<16;++i){if(!held[i].velocity){slot=i;break;}if(held[i].order<oldest){oldest=held[i].order;slot=i;}}}
 e_started=true;held[slot]={source,note,velocity,++e_order,true};select_element();e_trigger=2;e_age=0;
}
void elements_bend(unsigned source,unsigned value){if(source<SURFACE_SOURCES)e_bend[source]=((int)value-8192)*(2.f/8192.f);}
void elements_sustain(unsigned source,unsigned on){if(source>=SURFACE_SOURCES)return;e_sustain[source]=on;if(!on){for(auto& h:held)if(h.source==source&&!h.down)h.velocity=0;select_element();}}
unsigned elements_render(const SurfaceParams* p,float* l,float* r,unsigned n) {
 if(!e_started || !elements_assets_ready()){for(unsigned i=0;i<n;++i)l[i]=r[i]=0;return 0;}
 if(!e_interp){element_next(p,e_prev_l,e_prev_r);element_next(p,e_next_l,e_next_r);e_interp=true;}
 float gain=p->level*.01f;gain*=gain;
 for(unsigned i=0;i<n;++i){
  l[i]=(e_prev_l+(e_next_l-e_prev_l)*e_phase)*gain;
  r[i]=(e_prev_r+(e_next_r-e_prev_r)*e_phase)*gain;
  e_phase+=32000.f/44100.f;
  if(e_phase>=1.f){e_phase-=1.f;e_prev_l=e_next_l;e_prev_r=e_next_r;element_next(p,e_next_l,e_next_r);}
  if(__builtin_fabsf(l[i])+__builtin_fabsf(r[i])<.00001f)++e_age;else e_age=0;
 }
 return e_gate || e_age<44100u;
}
