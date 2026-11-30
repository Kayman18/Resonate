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
#include "../app/dual_core.h"
}
#include "../app/fx_config.h"
/* TEST22S (FX_SINGLE_CORE=1 ./build.sh) renders the second voice on CPU0. */
#ifndef ELEMENTS_DUAL_CORE
#define ELEMENTS_DUAL_CORE FX_DUAL_CORE_BUILD
#endif
#include <new>
#include <cstring>

namespace {
// 1.1: build an instrument in raw memory with every byte zero. The object is
// constructed first and cleared afterwards: 1.0 cleared and then constructed,
// and a compiler may drop stores made before an object's lifetime begins, which
// leaves a rebuilt voice holding whatever the previous one left behind. These
// classes have empty constructors and are set up by Init(), which relies on
// the zeroes for everything it does not write.
template <typename T> T* build_zeroed(void* memory, unsigned span) {
    T* object = new (memory) T();
    void* volatile raw = memory;          // not foldable into the constructor
    memset(raw, 0, span);
    return object;
}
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
        if(instrument_owner!=1){build_zeroed<rings::Part>(&instrument,sizeof(instrument));instrument_owner=1;}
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
// Test instrumentation: one accumulator per voice, so the two cores share no
// word and the stream is the same however the voices are scheduled. Voice 0's
// stream is the single stream TEST20 and TEST21 hashed.
static unsigned long long el_hash[2]={1469598103934665603ull,1469598103934665603ull},el_chunks[2];
static void el_hash_dump(){fprintf(stderr,"EL_HASH %016llx chunks %llu V1 %016llx chunks %llu\n",el_hash[0],el_chunks[0],el_hash[1],el_chunks[1]);}
static const int el_hash_registered=atexit(el_hash_dump);   // at start-up, before either core runs
static void el_hash_add(unsigned v,const float* a,unsigned n){(void)el_hash_registered;
 for(unsigned i=0;i<n;++i){unsigned b;memcpy(&b,&a[i],4);el_hash[v]=(el_hash[v]^b)*1099511628211ull;}}
#define EL_HASH(v,a,n) el_hash_add(v,a,n)
#define EL_HASH_CHUNK(v) (++el_chunks[v])
#else
#define EL_HASH(v,a,n) ((void)0)
#define EL_HASH_CHUNK(v) ((void)0)
#endif
// Elements runs at its original 32-kHz rate. Only the output is resampled.
ElementsSettings elements_settings = {0,50,0,50,50,80,0,50,100,0,0};
namespace {
// ---------------------------------------------------------------------------
// TEST22: two Elements voices.
//
// Elements was monophonic: every new note took over the one resonator and cut
// whatever was still ringing, which is the click heard on the long metallic
// decays (Bronze Ritual worst of all). Voice 0 is the voice TEST20 and TEST21
// had, in the DSP pool, rendered on CPU0 by exactly the same code; voice 1
// lives in the Surface voice buffers, which are idle whenever Elements is the
// selected model, and is rendered on CPU1 as one job per audio block.
//
// Each voice owns its random state and decides for itself whether it may use
// CPU1 (elements/dsp/rng.h, Voice::set_cpu1), so a voice renders identically
// on either core -- including when dc_submit declines and its job runs inline.
//
// While one note sounds, nothing changes at all: voice 1 is not rendered,
// voice 0 draws from stmlib::Random in the same order and still splits its
// modal resonator across both cores, and the samples are bit-identical to
// TEST21 (tests/check-elements-exact.sh, and EL_VOICES=1 for the whole set).
// ---------------------------------------------------------------------------
// EL_POLY=0 keeps Elements on one voice, as in TEST21; the second voice is
// then never lent memory, never built and never allocated.
#ifndef EL_POLY
#define EL_POLY 1
#endif
enum { EL_VOICES = 2, EL_CHUNK = 16 };
// A 512-frame output block consumes 512 * 32000/44100 = 372 native samples:
// 24 chunks, plus the two pulls that prime the interpolator.
enum { EL_MAX_CHUNKS = 28 };
// Quiet native samples after which a released voice is reused in preference to
// stealing a sounding one (0.1 s), and after which it stops being rendered.
enum { EL_REUSE_QUIET = 3200u, EL_DONE_QUIET = 32000u };

struct ElVoice {
  elements::Voice* voice;
  uint32_t rng;        // voice 0 leaves this unused and draws from stmlib
  unsigned source, note, velocity, order, trigger, quiet;
  bool gate, down;
};
ElVoice el_voice[EL_VOICES];
unsigned e_order;
void* el_lent;                      // memory lent for voice 1, or 0
volatile unsigned el_second_ready;  // voice 1 built and usable
volatile unsigned el_second_fresh;  // voice 1 needs rebuilding first
int el_second_allowed = 1;          // cleared while blocks run close to budget

float e_bend[SURFACE_SOURCES];
bool e_sustain[SURFACE_SOURCES];
unsigned e_pos = EL_CHUNK;
bool e_fresh = true, e_interp = false, e_started = false;
float e_l[EL_CHUNK], e_r[EL_CHUNK], e_zero[EL_CHUNK];
float e_prev_l, e_prev_r, e_next_l, e_next_r, e_phase;
int e_assets = -1;

// One block of native samples per voice. CPU0 fills voice 0's while CPU1
// fills voice 1's; the two cores share no word of them. They are only used
// while both voices sound, so they live in the lent memory after voice 1.
struct alignas(64) ElRun { float l[EL_MAX_CHUNKS * EL_CHUNK], r[EL_MAX_CHUNKS * EL_CHUNK]; };
ElRun* el_run;
unsigned el_voice_span() { return (sizeof(elements::Voice) + 63u) & ~63u; }
unsigned el_run_chunks, el_run_chunk;
bool el_mix;                        // this block renders both voices

struct alignas(64) ElJob {
  SurfaceParams params;
  ElementsSettings settings;
  unsigned chunks;
};
ElJob el_job;

unsigned asset_crc(const uint8_t* p,unsigned n) {
 unsigned c=~0u; while(n--){ c^=*p++; for(unsigned j=0;j<8;++j)c=(c>>1)^((0u-(c&1u))&0xedb88320u); } return ~c;
}

bool el_live(const ElVoice& v) { return v.voice && (v.gate || v.quiet < EL_DONE_QUIET); }

void element_chunk(ElVoice& v,const ElementsSettings& s,const SurfaceParams* p,float* out_l,float* out_r) {
 elements::Voice& voice=*v.voice;
 elements::Patch patch = {};
 patch.exciter_envelope_shape=s.shape*.01f;
 patch.exciter_bow_level=s.bow*.01f;patch.exciter_bow_timbre=s.bow_timbre*.01f;
 patch.exciter_blow_level=s.blow*.01f;patch.exciter_blow_meta=s.blow_meta*.01f;patch.exciter_blow_timbre=s.blow_timbre*.01f;
 patch.exciter_strike_level=s.strike*.01f;patch.exciter_strike_meta=s.strike_meta*.01f;patch.exciter_strike_timbre=s.strike_timbre*.01f;
 patch.exciter_signature=s.signature*.01f;
 patch.resonator_geometry=p->tone*.01f;patch.resonator_brightness=p->strike*.01f;
 patch.resonator_damping=p->decay*.01f;patch.resonator_position=p->position*.01f;
 patch.resonator_modulation_frequency=.5f/32000.f;patch.resonator_modulation_offset=.1f;
 voice.set_resonator_model(static_cast<elements::ResonatorModel>(s.model));
 float pitch=v.note+e_bend[v.source];int index=(int)((pitch+48.f)*256.f);index=index<0?0:index>65535?65535:index;
 bool gate=v.gate;
 if(v.trigger==2){gate=false;--v.trigger;}else if(v.trigger==1){gate=true;--v.trigger;}
 float raw[EL_CHUNK];
 voice.Process(patch,elements::lut_midi_to_f_high[index>>8]*elements::lut_midi_to_f_low[index&255],v.velocity/127.f,gate,e_zero,e_zero,raw,out_l,out_r,EL_CHUNK);
#ifdef EL_FLOAT_HASH
 const unsigned slot=(unsigned)(&v-el_voice);
 EL_HASH(slot,raw,EL_CHUNK);EL_HASH(slot,out_l,EL_CHUNK);EL_HASH(slot,out_r,EL_CHUNK);
 EL_HASH_CHUNK(slot);
#endif
 // Voice returns center/sides; Part's reverb-free stereo spread at space=0.5.
 float peak=0.f;
 for(unsigned i=0;i<EL_CHUNK;++i){
  float center=out_l[i],side=out_r[i]*.4f;
  out_l[i]=stmlib::SoftLimit(center+side);out_r[i]=stmlib::SoftLimit(center-side);
  float m=__builtin_fabsf(out_l[i])+__builtin_fabsf(out_r[i]);if(m>peak)peak=m;
 }
 if(peak<.00001f)v.quiet+=EL_CHUNK;else v.quiet=0;
}

void el_render_run(ElVoice& v,ElRun& run,const ElementsSettings& s,const SurfaceParams* p,unsigned chunks) {
 for(unsigned c=0;c<chunks;++c)element_chunk(v,s,p,run.l+c*EL_CHUNK,run.r+c*EL_CHUNK);
}

void el_voice1_job(void* argument) {
 ElJob* j=static_cast<ElJob*>(argument);
 el_render_run(el_voice[1],el_run[1],j->settings,&j->params,j->chunks);
}
// SRAM and flash are out of each other's direct call range.
void (*volatile el_voice1_entry)(void*) = el_voice1_job;

// How many new chunks this block will pull: the loop in elements_render,
// counted rather than rendered. Same float operations, so the same count.
unsigned el_chunks_needed(unsigned n) {
 unsigned chunks=0,pos=e_pos;float phase=e_phase;
 if(!e_interp)for(unsigned k=0;k<2;++k){if(pos==EL_CHUNK){++chunks;pos=0;}++pos;}
 for(unsigned i=0;i<n;++i){
  phase+=32000.f/44100.f;
  if(phase>=1.f){phase-=1.f;if(pos==EL_CHUNK){++chunks;pos=0;}++pos;}
 }
 return chunks;
}

void element_next(const SurfaceParams* p,float& l,float& r) {
 if(e_pos==EL_CHUNK){
  if(el_mix&&el_run_chunk<el_run_chunks){
   const unsigned k=el_run_chunk++;
   const float* l0=el_run[0].l+k*EL_CHUNK;const float* r0=el_run[0].r+k*EL_CHUNK;
   const float* l1=el_run[1].l+k*EL_CHUNK;const float* r1=el_run[1].r+k*EL_CHUNK;
   for(unsigned i=0;i<EL_CHUNK;++i){e_l[i]=l0[i]+l1[i];e_r[i]=r0[i]+r1[i];}
  }else if(el_mix){
   // Only if the count above was short: render both voices here instead.
   float l1[EL_CHUNK],r1[EL_CHUNK];
   element_chunk(el_voice[0],elements_settings,p,e_l,e_r);
   element_chunk(el_voice[1],elements_settings,p,l1,r1);
   for(unsigned i=0;i<EL_CHUNK;++i){e_l[i]+=l1[i];e_r[i]+=r1[i];}
  }else{
   element_chunk(el_voice[0],elements_settings,p,e_l,e_r);
  }
  e_pos=0;
 }
 l=e_l[e_pos];r=e_r[e_pos++];
}

void el_build_second() {
 ElVoice& v=el_voice[1];
 v.voice=build_zeroed<elements::Voice>(el_lent,sizeof(elements::Voice));
 v.voice->Init();
 v.rng=0x21u^0x9E3779B9u;   // a state of its own, not stmlib's
 v.voice->set_rng(&v.rng);
 v.voice->set_cpu1(false);  // voice 1 is the job; it never submits one
 v.gate=v.down=false;v.trigger=0;v.quiet=EL_DONE_QUIET;v.velocity=100;v.note=60;v.source=0;v.order=0;
}

// Voice 0 is always available: elements_render builds it before it renders
// anything, exactly as TEST21 built its one voice on the first chunk. Voice 1
// is available once it has been lent memory and built.
bool el_usable(unsigned i) { return i==0 || (el_second_ready && el_voice[i].voice); }

// Called from the note handler, which runs in the audio path like everything
// else that touches these voices: voice 1 is built the first time a note
// actually needs it, so nothing is memset until a second voice is played.
bool el_second_available() {
 if(!el_lent)return false;
 if(el_second_fresh){el_build_second();el_second_fresh=0;el_second_ready=1;}
 return el_usable(1);
}

// Voice 0 is preferred while it is free, so one note at a time is allocated
// (and sounds) exactly as in TEST21.
ElVoice* el_allocate(unsigned source,unsigned note) {
 const unsigned count=(el_second_allowed&&el_second_available())?EL_VOICES:1u;
 for(unsigned i=0;i<count;++i)if(el_usable(i)&&el_voice[i].note==note&&el_voice[i].source==source&&(el_voice[i].gate||el_voice[i].quiet<EL_REUSE_QUIET))return &el_voice[i];
 for(unsigned i=0;i<count;++i)if(el_usable(i)&&!el_voice[i].gate&&el_voice[i].quiet>=EL_REUSE_QUIET)return &el_voice[i];
 ElVoice* choice=0;
 for(unsigned i=0;i<count;++i){
  ElVoice& v=el_voice[i];if(!el_usable(i))continue;
  if(!choice)choice=&v;
  else if(!v.gate&&choice->gate)choice=&v;                      // a released voice first
  else if(v.gate==choice->gate&&v.order<choice->order)choice=&v; // then the oldest
 }
 return choice;
}
}
int elements_assets_ready() {
#ifdef PLAT_HOST
 return 1;
#else
 if(e_assets<0){const uint8_t* p=plat_data(0x97000u);e_assets=p && p[0]=='E' && p[1]=='L' && p[2]=='2' && p[3]=='0' && asset_crc(p+64,ELEMENTS_DATA_LENGTH-64)==ELEMENTS_DATA_CRC;}
 return e_assets;
#endif
}
unsigned elements_voice_bytes(void){return el_voice_span()+EL_VOICES*sizeof(ElRun);}
void elements_lend(void* memory) {
#if !EL_POLY
 memory=0;
#endif
 el_second_ready=0;el_second_fresh=memory?1u:0u;   // built on the next render
 el_voice[1].voice=0;
 el_voice[1].gate=el_voice[1].down=false;el_voice[1].quiet=EL_DONE_QUIET;
 el_lent=memory;
 el_run=memory?reinterpret_cast<ElRun*>(static_cast<char*>(memory)+el_voice_span()):0;
}
void elements_allow_second(int allowed){el_second_allowed=allowed;}
void elements_reset() {
 e_interp=false;e_started=false;e_pos=EL_CHUNK;e_phase=0;e_order=0;
 el_mix=false;el_run_chunks=el_run_chunk=0;
 // Both voices are rebuilt on the next render, as TEST21 rebuilt its one.
 e_fresh=true;el_second_ready=0;el_second_fresh=el_lent?1u:0u;
 for(unsigned i=0;i<EL_VOICES;++i){
  ElVoice& v=el_voice[i];
  v.voice=0;v.gate=v.down=false;v.trigger=0;v.quiet=EL_DONE_QUIET;v.order=0;
  v.note=60;v.velocity=100;v.source=0;
 }
 for(unsigned i=0;i<SURFACE_SOURCES;++i){e_bend[i]=0;e_sustain[i]=false;}
}
void elements_note(unsigned source,unsigned note,unsigned velocity) {
 if(source>=SURFACE_SOURCES || note>127)return;
 if(!velocity){
  for(unsigned i=0;i<EL_VOICES;++i){
   ElVoice& v=el_voice[i];
   if(el_usable(i)&&v.gate&&v.down&&v.note==note&&v.source==source){v.down=false;if(!e_sustain[source])v.gate=false;}
  }
  return;
 }
 e_started=true;
 ElVoice* v=el_allocate(source,note);
 if(!v)return;
 v->source=source;v->note=note;v->velocity=velocity;v->order=++e_order;
 v->gate=v->down=true;v->trigger=2;v->quiet=0;
}
void elements_bend(unsigned source,unsigned value){if(source<SURFACE_SOURCES)e_bend[source]=((int)value-8192)*(2.f/8192.f);}
void elements_sustain(unsigned source,unsigned on) {
 if(source>=SURFACE_SOURCES)return;
 e_sustain[source]=on;
 if(on)return;
 for(unsigned i=0;i<EL_VOICES;++i){ElVoice& v=el_voice[i];if(el_usable(i)&&v.source==source&&!v.down)v.gate=false;}
}
unsigned elements_render(const SurfaceParams* p,float* l,float* r,unsigned n) {
 if(!e_started || !elements_assets_ready()){for(unsigned i=0;i<n;++i)l[i]=r[i]=0;return 0;}
 if(e_fresh){
  el_voice[0].voice=build_zeroed<elements::Voice>(&instrument,sizeof(instrument));
  instrument_owner=2;el_voice[0].voice->Init();e_fresh=false;
 }
 // Voice 1 joins only when it has something to play. Voice 0 then keeps its
 // whole resonator on CPU0, because CPU1 is rendering voice 1.
 el_mix=el_second_ready&&el_live(el_voice[1]);
 el_voice[0].voice->set_cpu1(!el_mix);
 int submitted=0;
 if(el_mix){
  unsigned chunks=el_chunks_needed(n);
  if(chunks>EL_MAX_CHUNKS)chunks=EL_MAX_CHUNKS;
  el_run_chunks=chunks;el_run_chunk=0;
  el_job.params=*p;el_job.settings=elements_settings;el_job.chunks=chunks;
  if(ELEMENTS_DUAL_CORE)submitted=dc_submit(el_voice1_entry,&el_job);
  if(!submitted)el_voice1_job(&el_job);
  el_render_run(el_voice[0],el_run[0],elements_settings,p,chunks);
  if(submitted&&!dc_wait()){
   // CPU1 was stopped part way through voice 1's job, so its state and its
   // half of the run are unusable. Voice 0's run is complete, so this block
   // plays voice 0 plus silence; voice 1 leaves the allocator and is rebuilt
   // the next time the memory is lent.
   for(unsigned i=0;i<chunks*EL_CHUNK;++i){el_run[1].l[i]=0.f;el_run[1].r[i]=0.f;}
   el_second_ready=0;el_voice[1].voice=0;
   el_voice[1].gate=el_voice[1].down=false;el_voice[1].quiet=EL_DONE_QUIET;
  }
 }
 if(!e_interp){element_next(p,e_prev_l,e_prev_r);element_next(p,e_next_l,e_next_r);e_interp=true;}
 float gain=p->level*.01f;gain*=gain;
 for(unsigned i=0;i<n;++i){
  l[i]=(e_prev_l+(e_next_l-e_prev_l)*e_phase)*gain;
  r[i]=(e_prev_r+(e_next_r-e_prev_r)*e_phase)*gain;
  e_phase+=32000.f/44100.f;
  if(e_phase>=1.f){e_phase-=1.f;e_prev_l=e_next_l;e_prev_r=e_next_r;element_next(p,e_next_l,e_next_r);}
 }
 // The chunks pre-rendered for this block must be exactly the chunks it
 // consumed: any over-count would advance both voices past where the single
 // voice of TEST21 would be, and waste the work as well.
#ifdef PLAT_HOST
 if(el_mix&&el_run_chunk!=el_run_chunks)abort();
#endif
 el_mix=false;
 unsigned live=0;
 for(unsigned i=0;i<EL_VOICES;++i)if(el_live(el_voice[i]))++live;
 return live;
}
