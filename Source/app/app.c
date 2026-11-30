#include "perf.h"
#include "../engine/surface_fx.h"
#include "../engine/rings_surface.h"
#include "../engine/elements_surface.h"
#include "fastmath.h"
#include "pcm_output.h"
#include "sloth.h"
#include "../engine/surface.h"
#include "seq.h"

typedef struct {
    const char *name;
    SurfaceParams params;
    FxSettings effects;
} SurfacePreset;

static const SurfacePreset presets[SURFACE_PATCHES] = {
    {"Silk Pluck", {48, 66, 48, 0, 0, 0, 70, 35, 55}, {8, 22, 0, 11, 30, 65, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Cedar Harp", {33, 54, 30, 0, 0, 6, 70, 35, 55}, {0, 20, 1, 15, 32, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Copper Wire", {78, 48, 84, 0, 0, 3, 70, 35, 55}, {16, 38, 5, 16, 42, 35, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Dusk Harp", {28, 81, 43, 0, 1, 9, 70, 35, 55}, {24, 52, 9, 28, 68, 66, 45, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Clay Vessel", {18, 38, 42, 1, 0, 0, 70, 22, 40}, {0, 25, 1, 13, 26, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Bronze Bowl", {72, 83, 60, 1, 0, 0, 70, 39, 57}, {7, 26, 2, 22, 57, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Ice Chimes", {88, 69, 89, 1, 0, 0, 70, 67, 71}, {16, 34, 4, 20, 52, 45, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Stone Chapel", {47, 76, 48, 1, 0, 0, 70, 52, 46}, {9, 54, 3, 32, 65, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Sitar Drone", {35, 84, 76, 2, 0, 0, 70, 29, 70}, {6, 22, 1, 12, 34, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Open Zither", {65, 60, 63, 2, 0, 0, 70, 54, 63}, {13, 29, 0, 18, 41, 58, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Night Swarm", {81, 86, 35, 2, 0, 0, 70, 72, 40}, {28, 58, 8, 29, 64, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Silver Choir", {53, 78, 69, 2, 0, 0, 70, 44, 58}, {21, 48, 9, 26, 62, 55, 65, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Nylon Study", {25, 53, 34, 3, 0, 0, 70, 24, 35}, {0, 20, 1, 10, 25, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Steel Pick", {46, 57, 83, 3, 0, 0, 70, 63, 72}, {8, 29, 6, 15, 38, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Bent Wire", {87, 72, 57, 3, 0, 0, 70, 48, 59}, {22, 53, 7, 19, 53, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Hollow Body", {12, 76, 44, 3, 0, 0, 70, 39, 48}, {12, 32, 2, 20, 49, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Rosewood Bars", {8, 42, 57, 4, 0, 0, 70, 31, 52}, {0, 21, 1, 9, 22, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Soft Marimba", {24, 60, 35, 4, 0, 0, 70, 42, 36}, {6, 25, 0, 16, 36, 68, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Motor Vibes", {88, 75, 72, 4, 0, 0, 70, 36, 65}, {32, 65, 5, 18, 48, 38, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Silver Bars", {100, 83, 87, 4, 0, 0, 70, 56, 72}, {10, 34, 3, 24, 56, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Twin Unison", {0, 55, 53, 5, 0, 0, 70, 34, 51}, {4, 20, 1, 11, 30, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Slow Beating", {37, 73, 49, 5, 0, 0, 70, 47, 50}, {8, 30, 0, 18, 47, 58, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Octave Harp", {100, 68, 74, 5, 0, 0, 70, 38, 64}, {14, 35, 4, 19, 45, 50, 0, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    {"Wide Twelve", {81, 79, 65, 5, 0, 0, 70, 61, 62}, {25, 54, 9, 26, 58, 63, 52, 33, 35, 0, 0, 50, 50, 50, 0, 0}},
    /* Elements, 25-39. 1.1: Steel String, Glass Needles, Soft Cello and Chord Lantern are 1.0's, in their 1.0 slots; the
     * rest are new strings, mallets and chromatic percussion, with their own reverb. {geometry, damping, brightness, model,
     * -, -, level, position, -}; the exciter settings are in elements_preset() below, in the same order. */
    {"Marimba",        {31,48,20,6,0,0,74,50,50}, {0,20,1,14,30,60,0, 33,35,0,0,50,50,50,0,0}},
    {"Vibraphone",     {33,90,24,6,0,0,68,50,50}, {10,30,2,22,55,50,0, 33,35,0,0,50,50,50,0,0}},
    {"Xylophone",      {38,34,38,6,0,0,72,32,50}, {0,20,1,12,28,60,0, 33,35,0,0,50,50,50,0,0}},
    {"Steel String", {35,65,55,6,0,0,65,35,50}, {0,0,0,0,0,0,0, 33,35,0,0,50,50,50,0,0}},
    {"Tubular Bells",  {56,90,25,6,0,0,64,22,50}, {0,20,3,24,62,45,0, 33,35,0,0,50,50,50,0,0}},
    {"Glass Needles", {90,65,85,6,0,0,55,68,50}, {0,0,0,0,0,0,0, 33,35,0,0,50,50,50,0,0}},
    {"Kalimba",        {40,48,40,6,0,0,72,18,50}, {0,20,0,14,30,55,0, 33,35,0,0,50,50,50,0,0}},
    {"Soft Cello", {30,55,30,6,0,0,75,35,50}, {0,0,0,0,0,0,0, 33,35,0,0,50,50,50,0,0}},
    {"Chord Lantern", {67,75,65,6,0,0,65,48,50}, {0,0,0,0,0,0,0, 33,35,0,0,50,50,50,0,0}},
    {"Concert Harp",   {22,74,50,6,0,0,60,45,50}, {0,20,2,20,50,50,0, 33,35,0,0,50,50,50,0,0}},
    {"Nylon Guitar",   {18,62,40,6,0,0,62,28,50}, {0,20,1,12,30,60,0, 33,35,0,0,50,50,50,0,0}},
    {"Hammer Dulcimer",{5,72,68,6,0,0,62,30,50},  {8,25,2,18,48,50,0, 33,35,0,0,50,50,50,0,0}},
    {"Koto",           {24,60,62,6,0,0,66,20,50}, {0,20,1,14,34,55,0, 33,35,0,0,50,50,50,0,0}},
    {"Glockenspiel",   {46,68,46,6,0,0,62,30,50}, {0,20,5,18,45,40,0, 33,35,0,0,50,50,50,0,0}},
    {"Celesta",        {44,76,28,6,0,0,68,50,50}, {6,25,2,18,46,55,0, 33,35,0,0,50,50,50,0,0}},
};
static const char *const model_names[SURFACE_MODELS] = {
    "PLUCK", "MODAL", "SYMP", "STRING", "MALLET", "DOUBLE", "ELEMENTS"
};
static SurfaceParams controls;
static unsigned patch, current_patch, last_buttons, last_keys;
_Static_assert(NKEYS == SURFACE_TOUCH_KEYS, "one note source per touch key");
static volatile int panel_octave;
static uint8_t panel_notes[NKEYS];
static volatile unsigned panel_keys, panic_requested, seq_request;
static volatile unsigned overlay_kind, overlay_play;   /* 1 page, 2 octave, 3 sequencer play/stop */
static unsigned overlay_active, led_mask, frame_invalidate;
static volatile unsigned update_hold, update_shown;   /* OCT- + OCT+ held: the boot loader countdown */
static volatile unsigned dsp_faults, active_voices, budget_waits, budget_baseline;
/* Click watch: a sudden jump in the final output with no note start in the last ~93 ms is counted as a pop. Shown on the
 * Performance page; it tells firmware pops from ones made after the output.
 * 1.1: the jump (second difference over ~3% of full scale) must also stand well clear of what the signal has been doing.
 * 1.0 counted every sample over the fixed level, and any loud partial above about 1.7 kHz is over it all the time: one held
 * Bronze Ritual note read 200,000 "pops" in three seconds of clean output. A click is an outlier; bright sound is not. */
static volatile unsigned pop_count, pop_baseline, since_attack = 1u << 20;
static int32_t pop_prev[2][2];
static uint32_t pop_floor[2];              /* running mean of |second difference|, per channel */
enum { POP_JUMP = 250000, POP_OUTLIER = 8 };
#ifndef PLAT_HOST
extern unsigned fm1_uac_glitches(void);
#define usb_glitches fm1_uac_glitches()
#else
#define usb_glitches 0u
#endif
static unsigned usb_glitch_base;
static inline void click_watch(unsigned ch, int32_t x) {
    const int32_t d = x - 2 * pop_prev[ch][0] + pop_prev[ch][1];
    pop_prev[ch][1] = pop_prev[ch][0];
    pop_prev[ch][0] = x;
    const uint32_t m = (uint32_t)(d < 0 ? -d : d);
    if (m > POP_JUMP && m > POP_OUTLIER * pop_floor[ch] && since_attack > 4096u) ++pop_count;
    pop_floor[ch] += (int32_t)(m - pop_floor[ch]) >> 6;   /* ~1.5 ms: follows the sound, not one sample */
}
static volatile unsigned dsp_bypass, rate_index, reserve_depth;
#ifdef PLAT_HOST
static int test_budget_per_block = -1, test_budget_remaining;
static unsigned test_budget_frames;
static int test_budget_next = -1;
#else
/* TEST7: one budget per core, against the same block start and deadline. */
static volatile unsigned budget_start, budget_limit;
static unsigned budget_slice_start[2], budget_estimate[2], budget_slices_done[2];
#endif
static float audio[APP_BLOCK] PLAT_POOL;     /* the render's scratch: in the DSP pool, because the delay line fills static RAM */
static float master_gain;
enum { PAGE_MODEL, PAGE_VOICE, PAGE_LFO, PAGE_FX, PAGE_REVERB, PAGE_DELAY, PAGE_DELAY2, PAGE_SEQ1, PAGE_SEQ2, PAGE_SEQ3, PAGE_SEQ4, PAGE_SEQ5, PAGE_SEQ6, PAGE_CPU, PAGE_DIAG, PAGE_BROWSER,
       PAGE_MODEL2,                                           /* HOME pressed again: EXCITER, POSITION, LEVEL. After BROWSER so the older page numbers stay put. */
       PAGE_EBOW, PAGE_EBLOW, PAGE_ESTRIKE, PAGE_ESETUP };    /* the Elements instrument-control pages, last and contiguous (page >= PAGE_EBOW) */
static unsigned page;
static FxSettings fx = {0, 50, 0, 0, 50, 50, 50, 33, 35, 0, 0, 50, 50, 50, 0, 0};
#ifndef PLAT_HOST
static unsigned fx_cost;
static unsigned fx_delay_hold;   /* the FX cost seen while the delay ran: kept in reserve while the delay is switched on, even idle */
#endif
static const unsigned rateHundredths[] = {1, 2, 5, 10, 25, 50, 75, 100, 150, 200, 300, 400, 600, 800, 1200, 1600, 2000};
enum { LFO_RATE_FREE = sizeof rateHundredths / sizeof rateHundredths[0] };     /* 0..16: Hz; 17..27: one cycle per note length at the sequencer's tempo */
static const float lfoSyncBeats[] = {16.f, 8.f, 4.f, 2.f, 1.5f, 1.f, 2.f / 3.f, .75f, .5f, 1.f / 3.f, .25f};
static const char *const lfoSyncNames[] = {"4 BAR", "2 BAR", "1 BAR", "1/2", "1/4.", "1/4", "1/4T", "1/8.", "1/8", "1/8T", "1/16"};
enum { LFO_SYNCS = sizeof lfoSyncBeats / sizeof lfoSyncBeats[0], LFO_RATE_COUNT = LFO_RATE_FREE + LFO_SYNCS };
/* Four independent LFOs (LFO button: press again to step 1..4). Each has its own rate, shape, depth and target; LFOs on the
 * same target add. Shapes: sine, triangle, ramp, square, smooth random (a new random level every cycle, eased between),
 * and the Triple Sloth chaotic oscillators (sloth.h; RATE is then the speed, x1 = the hardware's). */
enum { LFO_SLOTS = 4, LFO_SHAPES = 14, LFO_SMOOTH = 4, LFO_SLOTH = 5, LFO_RAMP_DN = 9, LFO_SAMPLE_HOLD = 10, LFO_SLOTH_X = 11, LFO_TARGETS = 11 };
/* shapes: 0 SINE 1 TRI 2 RAMP 3 SQR 4 S.RANDOM 5-7 SLOTH TOR/APA/INE (y) 8 SLOTH ALL 9 RAMP DN 10 S&H 11-13 SLOTH X TOR/APA/INE;
 * new shapes and targets are only ever added at the end, so saved settings stay valid. */
static int lfo_is_sloth(unsigned shape) { return (shape >= LFO_SLOTH && shape <= 8u) || shape >= LFO_SLOTH_X; }
/* Global tune (GLO page K2): cents, -100..+100, every voice and both engines. Not saved over power-off. */
static volatile int global_tune;
static unsigned lfoRate[LFO_SLOTS] = {4, 4, 4, 4}, lfoShape[LFO_SLOTS], lfoDepth[LFO_SLOTS], lfoTarget[LFO_SLOTS], lfo_sel;
static float lfoPhase[LFO_SLOTS], lfoRandA[LFO_SLOTS], lfoRandB[LFO_SLOTS];
static uint32_t lfoSeed = 0x2545F491u;
static SlothTriple lfoSloth[LFO_SLOTS];

static float lfo_random(void) {                 /* -1..+1 */
    lfoSeed ^= lfoSeed << 13;
    lfoSeed ^= lfoSeed >> 17;
    lfoSeed ^= lfoSeed << 5;
    return (float)(int32_t)lfoSeed * (1.f / 2147483648.f);
}

static void lfo_reset_sources(void) {
    for (unsigned n = 0; n < LFO_SLOTS; ++n) {
        sloth_init(&lfoSloth[n]);
        lfoRandA[n] = lfo_random();
        lfoRandB[n] = lfo_random();
    }
}

static FxSettings fx_mod;            /* the effects as the LFOs have set them for this block */
static int tune_mod;                 /* Global Tune plus the LFOs, cents */

static SurfaceParams modulate(unsigned frames) {
    SurfaceParams settings = controls;
    float offset[LFO_TARGETS] = {0.f};
    unsigned used = 0;
    static unsigned was_running;
    const unsigned restart = seq.running && !was_running;          /* the sequencer starts: synced LFOs start their cycle with it */
    was_running = seq.running;
    const float bpm = (float)seq_display(SLOT_TEMPO, seq.slot[SLOT_TEMPO]);
    for (unsigned n = 0; n < LFO_SLOTS; ++n) {
        const int sloth = lfo_is_sloth(lfoShape[n]);
        const unsigned rate = sloth && lfoRate[n] >= LFO_RATE_FREE ? LFO_RATE_FREE - 1u : lfoRate[n];   /* a Sloth's RATE is a speed: no sync */
        if (rate >= LFO_RATE_FREE && restart) lfoPhase[n] = 0.f;
        const float phase = lfoPhase[n];
        const float speed = rate < LFO_RATE_FREE ? rateHundredths[rate] * .01f : 1.f;
        if (rate < LFO_RATE_FREE) lfoPhase[n] += rateHundredths[rate] * frames * (1.f / 4410000.f);
        else lfoPhase[n] += frames * bpm / (2646000.f * lfoSyncBeats[rate - LFO_RATE_FREE]);
        if (lfoPhase[n] >= 1.f) {
            lfoPhase[n] -= 1.f;
            lfoRandA[n] = lfoRandB[n];
            lfoRandB[n] = lfo_random();
        }
        if (!lfoDepth[n]) continue;
        float wave;
        switch (lfoShape[n]) {
            case 0: wave = fm_sin_turns(phase); break;
            case 1: wave = phase < .5f ? 4.f * phase - 1.f : 3.f - 4.f * phase; break;
            case 2: wave = 2.f * phase - 1.f; break;
            case 3: wave = phase < .5f ? 1.f : -1.f; break;
            case LFO_SMOOTH: wave = lfoRandA[n] + (lfoRandB[n] - lfoRandA[n]) * (phase * phase * (3.f - 2.f * phase)); break;
            case LFO_RAMP_DN: wave = 1.f - 2.f * phase; break;
            case LFO_SAMPLE_HOLD: wave = lfoRandA[n]; break;
            default:
                sloth_run(&lfoSloth[n], frames * (1.f / 44100.f), speed);
                wave = sloth_value(&lfoSloth[n], lfoShape[n] >= LFO_SLOTH_X ? 4u + lfoShape[n] - LFO_SLOTH_X : lfoShape[n] - LFO_SLOTH);
                break;
        }
        offset[lfoTarget[n]] += wave * lfoDepth[n];
        used |= 1u << lfoTarget[n];
    }
    /* Targets: 0 TONE, 1 DECAY, 2 STRIKE (STRUCTURE, DAMPING, BRIGHTNESS on Rings), 3 MODEL, 4 DARK / EXCITER, 5 RELEASE / POSITION,
     * 6 LEVEL: the HOME and ENV page knobs (except VOICES). Depth 100 sweeps the whole range of the knob. Then 7 DELAY MIX and
     * 8 REVERB MIX (0..100 like the knobs), 9 DELAY TIME (depth 100 = +-100 ms, around the knob's or the synced time, kept inside the
     * mode's range) and 10 TUNE (depth 100 = +-100 cents on top of Global Tune). MODEL stays inside the
     * engine of the selected model (Surface alone, or the Rings models): the engine itself is never switched by an LFO. */
    uint8_t *const direct[7] = {&settings.tone, &settings.decay, &settings.strike, 0, &settings.exciter, &settings.position, &settings.level};
    const int rings = controls.model >= FIRST_RINGS_MODEL;
    for (unsigned t = 0; t < 7; ++t) {
        if (!(used & (1u << t))) continue;
        const float o = offset[t] + (offset[t] < 0.f ? -.5f : .5f);
        if (t == 3) {
            if (rings) settings.model = (uint8_t)clamp((int)controls.model + (int)(offset[t] * (SURFACE_MODELS - 1 - FIRST_RINGS_MODEL) * .01f + (offset[t] < 0.f ? -.5f : .5f)), FIRST_RINGS_MODEL, SURFACE_MODELS - 1);
        } else if (t == 4 && !rings) {
            settings.dark = (uint8_t)clamp((int)controls.dark + (int)(offset[t] * .01f + (offset[t] < 0.f ? -.5f : .5f)), 0, 1);
        } else if (t == 5 && !rings) {
            settings.releaseIndex = (uint8_t)clamp((int)controls.releaseIndex + (int)(offset[t] * (SURFACE_RELEASES - 1) * .01f + (offset[t] < 0.f ? -.5f : .5f)), 0, SURFACE_RELEASES - 1);
        } else if (direct[t]) {
            *direct[t] = (uint8_t)clamp((int)*direct[t] + (int)o, 0, 100);
        }
    }
    fx.dbpm = (uint8_t)seq_display(SLOT_TEMPO, seq.slot[SLOT_TEMPO]);                /* the delay's sync follows the sequencer tempo */
    fx_mod = fx;
    if (used & (1u << 7)) fx_mod.dmix = (uint8_t)clamp((int)fx.dmix + (int)(offset[7] + (offset[7] < 0.f ? -.5f : .5f)), 0, 100);
    if (used & (1u << 8)) fx_mod.mix = (uint8_t)clamp((int)fx.mix + (int)(offset[8] + (offset[8] < 0.f ? -.5f : .5f)), 0, 100);
    fx_set_delay_offset_ms(used & (1u << 9) ? offset[9] : 0.f);
    tune_mod = global_tune + (used & (1u << 10) ? (int)(offset[10] + (offset[10] < 0.f ? -.5f : .5f)) : 0);
    return settings;
}

static void elements_preset(unsigned at) {
    /* {bow, bow timbre, blow, blow model, blow timbre, strike, strike model, strike timbre, envelope, signature, resonator}
     * strike model: 0-40 sampled mallets (soft to hard), 40-60 mallet model, 60-80 plectrum, 80-100 particles.
     * resonator: 0 modal, 1 string, 2 five strings. */
    static const ElementsSettings settings[ELEMENTS_PRESETS] = {
        {0,50,0,50,50,80,8,30,100,0,0},      /* Marimba */
        {0,50,0,50,50,78,14,45,100,0,0},     /* Vibraphone */
        {0,50,0,50,50,82,26,50,100,0,0},     /* Xylophone */
        {0,50,0,50,50,80,45,65,100,0,1},     /* Steel String (1.0) */
        {0,50,0,50,50,76,20,35,100,0,0},     /* Tubular Bells */
        {0,50,0,50,50,70,33,88,100,0,0},     /* Glass Needles (1.0) */
        {0,50,0,50,50,80,44,40,100,0,0},     /* Kalimba */
        {70,35,0,50,50,10,48,30,62,10,1},    /* Soft Cello (1.0) */
        {0,50,0,50,50,75,52,60,100,15,2},    /* Chord Lantern (1.0) */
        {0,50,0,50,50,78,66,40,100,0,1},     /* Concert Harp */
        {0,50,0,50,50,78,70,35,100,0,1},     /* Nylon Guitar */
        {0,50,0,50,50,76,46,60,100,0,2},     /* Hammer Dulcimer */
        {0,50,0,50,50,80,72,55,100,0,1},     /* Koto */
        {0,50,0,50,50,74,30,85,100,0,0},     /* Glockenspiel */
        {0,50,0,50,50,78,12,60,100,0,0},     /* Celesta */
    };
    elements_settings=settings[at>=FIRST_ELEMENTS_PATCH && at<SURFACE_PATCHES ? at-FIRST_ELEMENTS_PATCH : 0];
}
/* Saved settings (TEST30): one flash object (OBJ_SETTINGS, A/B sectors, CRC, torn-write safe) holding what you set: the preset and
 * the knobs you moved on it (model, tone ... level, the effects with the delay), the sequencer's 24 settings, the four LFOs,
 * Global Tune and the octave. It is loaded at power-up and written when you stop changing things: 3 s after
 * the last change, once the sequencer is stopped and no key is down (a flash erase silences the sound for a moment), with sound
 * still ringing out only after 30 s, and never more than once in 20 s (flash wear). The sequencer starting/stopping, MIDI, and the touch keys are not settings. */
typedef struct {
    uint32_t magic;
    uint8_t version, patch, octave, pad0;
    int8_t tune, pad[3];
    SurfaceParams controls;
    FxSettings fx;
    uint8_t slot[SEQ_SLOTS];
    uint8_t lfo[LFO_SLOTS][4];
} SavedSettings;
enum { SET_MAGIC = 0x53314D46u, SET_VERSION = 2, SET_QUIET_MS = 3000, SET_BUSY_MS = 30000, SET_GAP_MS = 20000 };
static SavedSettings set_saved, set_seen;
static unsigned set_changed_ms, set_saves, set_saved_ms;

static void settings_snapshot(SavedSettings *s) {
    memset(s, 0, sizeof *s);
    s->magic = SET_MAGIC;
    s->version = SET_VERSION;
    s->patch = (uint8_t)patch;
    s->octave = (uint8_t)(int8_t)panel_octave;
    s->tune = (int8_t)global_tune;
    s->controls = controls;
    s->fx = fx;
    s->fx.dbpm = 0;                             /* follows the sequencer tempo by itself every frame */
    memcpy(s->slot, seq.slot, SEQ_SLOTS);
    for (unsigned n = 0; n < LFO_SLOTS; ++n) {
        s->lfo[n][0] = (uint8_t)lfoRate[n];
        s->lfo[n][1] = (uint8_t)lfoShape[n];
        s->lfo[n][2] = (uint8_t)lfoDepth[n];
        s->lfo[n][3] = (uint8_t)lfoTarget[n];
    }
}

static void settings_defaults(void) {
    controls = presets[0].params;
    fx = presets[0].effects;
    patch = current_patch = 0;
    seq_defaults();
    global_tune = 0;
    panel_octave = 0;
    lfo_sel = 0;
    for (unsigned n = 0; n < LFO_SLOTS; ++n) {
        lfoRate[n] = 4;
        lfoShape[n] = lfoDepth[n] = lfoTarget[n] = 0;
    }
}

/* every field is checked against the range its knob has; anything out of range leaves that group at its default */
static void settings_apply(const SavedSettings *s) {
    if (s->magic != SET_MAGIC || s->version != SET_VERSION) return;
    const SurfaceParams *c = &s->controls;
    if (s->patch < SURFACE_PATCHES && c->tone <= 100 && c->decay <= 100 && c->strike <= 100 && c->model < SURFACE_MODELS && c->dark <= 1 &&
        c->releaseIndex < SURFACE_RELEASES && c->level <= 100 && c->position <= 100 && c->exciter <= 100) {
        patch = current_patch = s->patch;
        controls = *c;
    }
    const FxSettings *f = &s->fx;
    if (f->chorus <= 100 && f->depth <= 100 && f->model <= 9 && f->mix <= 100 && f->decay <= 100 && f->damping <= 100 && f->motion <= 100 &&
        f->dfeedback <= 100 && f->dmix <= 100 && f->dmode <= 9 && f->dmod1 <= 100 && f->dmod2 <= 100 && f->dmod3 <= 100 && f->dsync <= 8 &&
        f->dtime >= fx_delay_time_min(f->dmode) && f->dtime <= fx_delay_time_max(f->dmode))
        fx = *f;
    int ok = 1;
    for (unsigned i = 0; i < SEQ_SLOTS; ++i) ok &= s->slot[i] <= seq_slot_max[i];
    if (ok) memcpy(seq.slot, s->slot, SEQ_SLOTS);
    ok = 1;
    for (unsigned n = 0; n < LFO_SLOTS; ++n)
        ok &= s->lfo[n][0] < LFO_RATE_COUNT && (!lfo_is_sloth(s->lfo[n][1]) || s->lfo[n][0] < LFO_RATE_FREE) && s->lfo[n][1] < LFO_SHAPES && s->lfo[n][2] <= 100 && s->lfo[n][3] < LFO_TARGETS;
    if (ok)
        for (unsigned n = 0; n < LFO_SLOTS; ++n) {
            lfoRate[n] = s->lfo[n][0];
            lfoShape[n] = s->lfo[n][1];
            lfoDepth[n] = s->lfo[n][2];
            lfoTarget[n] = s->lfo[n][3];
        }
    if ((int8_t)s->octave >= -4 && (int8_t)s->octave <= 4) panel_octave = (int8_t)s->octave;
    if (s->tune >= -100 && s->tune <= 100) global_tune = s->tune;
}

static void settings_load(void) {
    SavedSettings loaded;
    memset(&loaded, 0, sizeof loaded);
    if (plat_store_load(OBJ_SETTINGS, &loaded, sizeof loaded) == (int)sizeof loaded) settings_apply(&loaded);
    fx_mod = fx;
    settings_snapshot(&set_saved);              /* what is now in force is what is saved: nothing to write until it changes */
    set_seen = set_saved;
}

/* main loop: write the settings once they have stopped changing */
static void settings_service(void) {
    static unsigned last_check;
    const unsigned now = plat_ms();
    if (now - last_check < 250u) return;
    last_check = now;
    SavedSettings current;
    settings_snapshot(&current);
    if (memcmp(&current, &set_seen, sizeof current)) {
        set_seen = current;
        set_changed_ms = now;
    }
    if (!memcmp(&set_seen, &set_saved, sizeof set_seen)) return;
    const unsigned idle = now - set_changed_ms;
    if (idle < SET_QUIET_MS || (set_saves && now - set_saved_ms < SET_GAP_MS) || seq.running || panel_keys || (active_voices && idle < SET_BUSY_MS)) return;
    plat_store_save(OBJ_SETTINGS, &set_seen, sizeof set_seen);   /* a failure (no flash) is not retried until the next change */
    set_saved = set_seen;
    set_saved_ms = now;
    ++set_saves;
}

/* 1.1: Elements' second voice borrows the Surface voice buffers; both engines
 * are idle in the other's model. The model only ever changes in the foreground
 * (here at start-up, and in app_input_only), so the hand-over happens there, in
 * the same tick as the change: a note arriving before it would be dropped. */
static unsigned fg_model = ~0u;
static void elements_follow_model(void) {
    const unsigned model = controls.model;
    if (fg_model == model) return;
    const int was = fg_model == ELEMENTS_MODEL, now = model == ELEMENTS_MODEL;
    fg_model = model;
    if (was == now) return;
    if (now) {                                  /* a few pointer writes: masked */
        const unsigned irq = plat_lock();
        elements_lend(surface_borrow_voices(elements_voice_bytes()));
        plat_unlock(irq);
    } else {                                    /* clears ~166 KB: Surface stays silent until it is done */
        const unsigned irq = plat_lock();
        elements_lend(0);
        plat_unlock(irq);
        surface_return_voices();
    }
}

#ifndef PLAT_HOST
/* The audio layer calls this when a block used over 90 % of its time: new
 * Elements notes go back to sharing one voice for a while. Nothing already
 * sounding is cut, so it never clicks. */
static volatile unsigned overload_ticks;
void app_overload(void) { overload_ticks = 64; }
#endif

void app_init(void) {
    elements_assets_ready(); elements_reset(); elements_preset(24);
    lfo_reset_sources();
    fx_init();
    surface_init();
    settings_defaults();
    rate_index = 1;
    for (unsigned i = 0; i < SURFACE_VOICES; ++i) surface_prepare_attack(rate_index);
    last_keys = panel_keys = 0;
    dsp_faults = active_voices = budget_waits = budget_baseline = dsp_bypass = reserve_depth = 0;
#ifndef PLAT_HOST
    budget_estimate[0] = budget_estimate[1] = 1200u * FM1_TICKS_PER_US;
#endif
    settings_load();                            /* over the defaults: what was set before the last power-off */
    perf_mode(1);
    fg_model = ~0u;
    elements_follow_model();
}

void app_panic(void) { panic_requested = 1; }

static void midi_control(unsigned source, unsigned cc, unsigned value) {
    const uint8_t percent = (100u * value + 63u) / 127u;
    switch (cc) {
        case 7: controls.level = percent; break;
        case 71: controls.decay = percent; break;
        case 74: controls.tone = percent; break;
        case 75: controls.strike = percent; break;
        case 64: surface_sustain(source, value >= 64); elements_sustain(source,value>=64); break;
        case 120:
        case 123: surface_panic(); rings_reset(); elements_reset(); fx_reset(); break;
    }
}

int surface_has_reserve_time(unsigned core) {
#ifdef PLAT_HOST
    (void)core;
    // A forced host budget models one shared, limited block.
    return test_budget_remaining < 0;
#else
    const unsigned elapsed = fm1_ticks() - budget_start;
    const unsigned estimate = budget_estimate[core];
    const unsigned margin = estimate / 2u + 300u * FM1_TICKS_PER_US;
    return elapsed < budget_limit && budget_limit - elapsed > estimate + margin;
#endif
}

unsigned surface_budget_frames(unsigned core, unsigned fullFrames, int triggered) {
#ifdef PLAT_HOST
    (void)core;
    (void)triggered;
    if (test_budget_remaining >= 0) {
        if (!test_budget_remaining) return 0;
        --test_budget_remaining;
    }
    return test_budget_frames ? test_budget_frames : fullFrames;
#else
    budget_slice_start[core] = fm1_ticks();
    const unsigned elapsed = budget_slice_start[core] - budget_start;
    if (elapsed >= budget_limit) return 0;
    const unsigned remaining = budget_limit - elapsed;
    if (!budget_slices_done[core] || budget_estimate[core] < remaining) return fullFrames;
    // A steady-state call has a fixed setup cost. Leave an allowance for it
    // when scaling a measured 24-sample cost to a shorter call.
    if (!triggered) {
        const unsigned fixed = 140u * FM1_TICKS_PER_US;
        const unsigned third = budget_estimate[core] / 3u;
        if (third * 2u + fixed < remaining) return 16;
        if (third + fixed < remaining) return 8;
    }
    return 0;
#endif
}

void surface_budget_finished(unsigned core, unsigned frames, int triggered) {
#ifdef PLAT_HOST
    (void)core;
    (void)frames;
    (void)triggered;
#else
    ++budget_slices_done[core];
    // Keep the steady-state full-chunk estimate separate from the attack
    // and shorter chunks, which have different fixed overheads.
    if (!triggered && frames == 24u) {
        const unsigned used = fm1_ticks() - budget_slice_start[core];
        if (used >= budget_estimate[core]) budget_estimate[core] = used;
        else budget_estimate[core] -= (budget_estimate[core] - used) >> 2;
    }
#endif
}

static unsigned previous_model;
static float rings_right[APP_BLOCK];
static void play_note(unsigned source, unsigned note, unsigned velocity) {
    if (velocity) since_attack = 0;
    if (controls.model == ELEMENTS_MODEL) elements_note(source,note,velocity);
    else if (controls.model >= FIRST_RINGS_MODEL) rings_strike(source,note,velocity);
    else surface_note(source,note,velocity);
}
/* OCT- / OCT+ also transpose the running sequence. The shift applied at note-on is remembered so the release
 * always matches, even when the octave is changed while the note rings. One sequencer voice plays one note at a
 * time, with at most a short overlap into the next, so four slots a lane are kept rather than a shift per note
 * (that table cost 2 KB of RAM, which the delay line needs here). An unknown note is released unshifted. */
enum { SEQ_HELD = 4 };
static struct { uint8_t note; int8_t shift; } seq_held[16][SEQ_HELD];
static uint8_t seq_held_at[16];
static volatile unsigned seq_last_pitch;
void seq_note(unsigned source, unsigned note, unsigned velocity) {
    unsigned lane = source - SEQ_SOURCE;
    if (lane >= 16u || note > 127u) { play_note(source, note, velocity); return; }
    int shift = 0;
    if (velocity) {
        const unsigned at = seq_held_at[lane];
        seq_held[lane][at].note = (uint8_t)note;
        seq_held[lane][at].shift = (int8_t)(12 * panel_octave);
        seq_held_at[lane] = (uint8_t)((at + 1u) % SEQ_HELD);
        shift = 12 * panel_octave;
    } else {
        for (unsigned i = 0; i < SEQ_HELD; ++i)
            if (seq_held[lane][i].note == note) { shift = seq_held[lane][i].shift; break; }
    }
    int shifted = (int)note + shift;
    shifted = shifted < 0 ? 0 : shifted > 127 ? 127 : shifted;
    if (velocity) { seq_last_pitch = (unsigned)shifted; }
    play_note(source, (unsigned)shifted, velocity);
}

void app_render(int32_t *out, uint32_t frames, uint32_t gain) {
    if (since_attack < (1u << 20)) since_attack += frames;
#ifdef PLAT_HOST
    test_budget_remaining = test_budget_next >= 0 ? test_budget_next : test_budget_per_block;
    test_budget_next = -1;
#else
    budget_start = fm1_ticks();
    budget_slices_done[0] = budget_slices_done[1] = 0;
    // Reserve time for interpolation, PCM output and DMA interrupt bookkeeping.
    budget_limit = (frames * 22u - 450u) * FM1_TICKS_PER_US;
    if (FX_ACTIVE(fx_mod)) {
        /* The delay only runs while sound is going through it, so its cost is not in fx_cost when a note arrives after
         * a pause: the first blocks would overrun (a click). While the delay is on, keep what it cost last time in
         * reserve; before it has ever run, assume an eighth of the block. */
        if (fx_mod.dmix && !fx_delay_hold) fx_delay_hold = budget_limit / 8u;
        unsigned reserve = fx_mod.dmix && fx_delay_hold > fx_cost ? fx_delay_hold : fx_cost;
        unsigned allowance = budget_limit / 2u;
        budget_limit -= reserve < allowance ? reserve : allowance;
    }
#endif
    surface_set_rate(rate_index);
    const unsigned keys = panel_keys;
    if (patch != current_patch || (previous_model != controls.model && (previous_model >= FIRST_RINGS_MODEL || controls.model >= FIRST_RINGS_MODEL))) {
        surface_panic();
        rings_reset();
        elements_reset();
        current_patch = patch;
    }
    previous_model = controls.model;
    if (panic_requested) {
        surface_panic();
        rings_reset();
        elements_reset();
        fx_reset();
        panic_requested = 0;
        last_keys = keys;
    }
    surface_set(&controls);
    const unsigned bypass = dsp_bypass;
    if (seq_request) {
        seq_request = 0;
        seq_toggle();
    }
    if (!bypass) seq_run(frames);
    // Process all lifts before new strikes in the same keyboard scan, so
    // a descending slide can reuse a released slot in either direction.
    if (!bypass) {
        unsigned released = last_keys & ~keys;
        unsigned pressed = keys & ~last_keys;
        while (released) {
            const unsigned i = __builtin_ctz(released);
            released &= released - 1u;
            if (i < NKEYS) { play_note(SURFACE_TOUCH + i, panel_notes[i], 0); plat_midi_out(0x08u | (0x80u<<8) | (panel_notes[i]<<16)); }
        }
        while (pressed) {
            const unsigned i = __builtin_ctz(pressed);
            pressed &= pressed - 1u;
            if (i < NKEYS) {
                panel_notes[i] = clamp(53 + (int)i + 12 * panel_octave,0,127);
                play_note(SURFACE_TOUCH + i, panel_notes[i], 100);
                plat_midi_out(0x09u | (0x90u<<8) | (panel_notes[i]<<16) | (100u<<24));
            }
        }
    }
    last_keys = keys;

    uint32_t packet;
    int port;
    for (unsigned i = 0; i < 24 && plat_midi_in(&packet, &port); ++i) {
        if (port < 0 || port >= NPORTS) continue;
        const unsigned status = (packet >> 8) & 255u;
        const unsigned source = 16u * (unsigned)port + (status & 15u);
        const unsigned a = (packet >> 16) & 127u;
        const unsigned b = (packet >> 24) & 127u;
        switch (status & 240u) {
            case 128: play_note(source, a, 0); break;
            case 144: if (!bypass) play_note(source, a, b); break;
            case 176: midi_control(source, a, b); break;
            case 224: surface_bend(source, a | (b << 7)); rings_bend(source, a | (b << 7)); elements_bend(source,a|(b<<7)); break;
        }
    }
    const SurfaceParams modulated = modulate(frames);
    surface_set_tune(tune_mod);
    rings_set_tune(tune_mod);
    const float target = gain * (1.f / 4096.f);
    int fx_done = 0;
#ifndef PLAT_HOST
    unsigned fx_start = 0;
#endif
    if (!bypass && controls.model == ELEMENTS_MODEL) {
        /* 1.1: Elements goes through the chorus, delay and reverb like the other instruments (1.0 bypassed them). Both
         * of its voices are finished by now, so CPU1 is free for the reverb stage below. */
        active_voices=elements_render(&modulated,audio,rings_right,frames);
        reserve_depth=0;
    } else if (!bypass && controls.model >= FIRST_RINGS_MODEL) {
#if FX_DUAL_CORE
        // CPU1 runs every effect stage right behind Rings, one 24-frame chunk at a
        // time, when this block's activity is already certain (so the effect
        // decisions are the ones TEST18 made after rendering).
        const int hint = rings_active_hint(frames);
        if (hint >= 0) {
            const unsigned stages = fx_prepare(audio, rings_right, frames, (unsigned)hint, fx);
            const int piped = fx_pipe_start(stages, frames);
            active_voices = rings_render_progress(&modulated, audio, rings_right, frames, piped ? fx_pipe_publish : 0);
#ifndef PLAT_HOST
            fx_start = fm1_ticks();
#endif
            if (piped) {
                fx_pipe_publish(frames);
                if (fx_pipe_wait()) fx_finish();
            } else {
                fx_run(stages, 0, frames);
                fx_finish();
            }
            fx_done = 1;
        } else
#endif
        active_voices = rings_render(&modulated, audio, rings_right, frames);
        reserve_depth = 0;
    } else if (!bypass && surface_has_audio()) {
        surface_set(&modulated);
        surface_render(audio, frames);
        dsp_faults = surface_faults();
        active_voices = surface_voice_count();
        budget_waits = surface_budget_waits();
        reserve_depth = surface_reserve_depth();
        if (!FX_ACTIVE(fx_mod)) {
            fx_reset();
            for (unsigned i = 0; i < frames; ++i) {
                master_gain += (target - master_gain) * .004f;
                int32_t sample = pcm_output(audio[i], master_gain);
                click_watch(0, sample);
                *out++ = sample;
                *out++ = sample;
            }
            return;
        }
        memcpy(rings_right, audio, frames * sizeof(float));
    } else {
        active_voices = reserve_depth = 0;
        if (bypass || (!FX_ACTIVE(fx_mod))) {
            fx_reset();
            memset(out, 0, frames * 2u * sizeof(*out));
            master_gain = target;
            return;
        }
        memset(audio, 0, frames * sizeof(float));
        memset(rings_right, 0, frames * sizeof(float));
    }
#ifndef PLAT_HOST
    if (!fx_done) fx_start = fm1_ticks();
#endif
    if (!fx_done) {
        const unsigned stages = fx_prepare(audio, rings_right, frames, active_voices, fx_mod);
#if FX_DUAL_CORE
        // Chorus on CPU0 and reverb on CPU1, 32 frames behind it.
        if (stages == (FX_STAGE_CHORUS | FX_STAGE_REVERB) && fx_pipe_start(FX_STAGE_REVERB, frames)) {
            for (unsigned at = 0; at < frames;) {
                const unsigned next = at + 32u < frames ? at + 32u : frames;
                fx_run(FX_STAGE_CHORUS, at, next);
                fx_pipe_publish(next);
                at = next;
            }
            if (fx_pipe_wait()) fx_finish();
        } else
#endif
        {
            fx_run(stages, 0, frames);
            fx_finish();
        }
    }
#ifndef PLAT_HOST
    unsigned elapsed = fm1_ticks() - fx_start;
    fx_cost = elapsed > fx_cost ? elapsed : fx_cost - ((fx_cost - elapsed) >> 4);
    if (fx_delay_running()) fx_delay_hold = elapsed > fx_delay_hold ? elapsed : fx_delay_hold - ((fx_delay_hold - elapsed) >> 8);
    else if (!fx.dmix) fx_delay_hold -= fx_delay_hold >> 3;
#endif
    for (unsigned i = 0; i < frames; ++i) {
        master_gain += (target - master_gain) * .004f;
        const int32_t l = pcm_output(audio[i], master_gain), r = pcm_output(rings_right[i], master_gain);
        click_watch(0, l);
        click_watch(1, r);
        *out++ = l;
        *out++ = r;
    }
}


void app_input_only(void) {
    settings_service();
    elements_follow_model();
#ifndef PLAT_HOST
    if (overload_ticks) { --overload_ticks; elements_allow_second(0); }
    else elements_allow_second(1);
#endif
    surface_prepare_attack(rate_index);
    touch_poll();
    unsigned keys = touch_keys();
    int preset_delta = plat_enc(EN_PRESET) + plat_enc(EN_SELECT);
    int model_delta = plat_enc(EN_ALGO);
    const unsigned raw_buttons = plat_buttons();
    const unsigned buttons = raw_buttons;
    int k1 = plat_enc(EN_K1), k2 = plat_enc(EN_K2), k3 = plat_enc(EN_K3), k4 = plat_enc(EN_K4);
    panel_keys = keys;
    const unsigned down = buttons & ~last_buttons;
    last_buttons = buttons;
    const int octave_step = !!(down & (1u << B_OCTUP)) - !!(down & (1u << B_OCTDN));
    panel_octave = clamp(panel_octave + octave_step, -4, 4);
    if (octave_step) overlay_kind = 2;

    /* 1.1: the Elements pages are under HOME, which in Elements steps MODEL -> MODEL 2 -> BOW -> STRIKE -> SETUP and round
     * again (there is no BLOW page: the blown exciter is not used by any preset). EDIT keeps its two pages, so it is also
     * the quick way back to MODEL. FX opens Effects, Reverb, Delay and Delay 2 on every instrument, Elements included. */
    if (down & (1u << B_HOME)) {
        if (controls.model == ELEMENTS_MODEL)
            page = page == PAGE_MODEL ? PAGE_MODEL2 : page == PAGE_MODEL2 ? PAGE_EBOW :
                   page == PAGE_EBOW ? PAGE_ESTRIKE : page == PAGE_ESTRIKE ? PAGE_ESETUP : PAGE_MODEL;
        else page = page == PAGE_MODEL ? PAGE_MODEL2 : PAGE_MODEL;   /* HOME again: the second page */
    }
    if (down & (1u << B_EDIT)) page = page == PAGE_MODEL ? PAGE_MODEL2 : PAGE_MODEL;
    if (down & (1u << B_FX))
        page = page == PAGE_FX ? PAGE_REVERB : page == PAGE_REVERB ? PAGE_DELAY :
               page == PAGE_DELAY ? PAGE_DELAY2 : PAGE_FX;   /* the second delay page: sync, and Ring/Sweep's extra controls */
    if (down & (1u << B_LFO)) {                 /* LFO again steps through the four LFOs */
        if (page == PAGE_LFO) lfo_sel = (lfo_sel + 1u) % LFO_SLOTS;
        page = PAGE_LFO;
    }
    if (down & (1u << B_ENV)) page = PAGE_VOICE;
    if (down & (1u << B_SEQ)) page = page >= PAGE_SEQ1 && page < PAGE_SEQ6 ? page + 1 : PAGE_SEQ1;
    if (down & (1u << B_PLAY)) {
        overlay_play = !seq.running;
        overlay_kind = 3;
        seq_request = 1;
    }
    if (down & (1u << B_SEL)) page = page == PAGE_BROWSER ? PAGE_CPU : page == PAGE_CPU ? PAGE_DIAG : page == PAGE_DIAG ? PAGE_MODEL : PAGE_BROWSER;
    if (down & ((1u << B_HOME) | (1u << B_EDIT) | (1u << B_FX) | (1u << B_LFO) | (1u << B_ENV) | (1u << B_SEL) | (1u << B_SEQ))) overlay_kind = 1;
    if (down & (1u << B_REC)) app_panic();
    if (down & (1u << B_GLO)) {                 /* GLO: the performance page, with fresh counters */
        budget_baseline = budget_waits;
        pop_baseline = pop_count;
        usb_glitch_base = usb_glitches;
        perf_reset();
        page = PAGE_CPU;
        overlay_kind = 1;
    }

    if (page == PAGE_BROWSER) {              /* K1 steps families (Elements is the seventh), K2 presets */
        preset_delta += k2;
        if (k1) {
            int family = patch < FIRST_ELEMENTS_PATCH ? (int)patch / 4 : 6;
            family = (family + SURFACE_MODELS + k1 % SURFACE_MODELS) % SURFACE_MODELS;
            preset_delta += (family < 6 ? family * 4 : 24) - (int)patch;
        }
    }
    if (!(preset_delta || model_delta || k1 || k2 || k3 || k4)) return;
    const unsigned irq = plat_lock();
    if (preset_delta) {
        const int next = ((int)patch + SURFACE_PATCHES + preset_delta % SURFACE_PATCHES) % SURFACE_PATCHES;
        if ((unsigned)next != patch) {
            patch = (unsigned)next;
            controls = presets[patch].params;
            fx = presets[patch].effects;
            elements_preset(patch);
            if (page >= PAGE_EBOW && controls.model != ELEMENTS_MODEL) page = PAGE_MODEL;
            for (unsigned n = 0; n < LFO_SLOTS; ++n) {
                lfoDepth[n] = lfoShape[n] = lfoTarget[n] = 0;
                lfoRate[n] = 4;
            }
            if (page != PAGE_BROWSER) overlay_kind = 4;       /* the new preset's name, full screen */
        }
    }
    if (model_delta) {
        controls.model = ((int)controls.model + SURFACE_MODELS + model_delta % SURFACE_MODELS) % SURFACE_MODELS;
        page = PAGE_MODEL;
    }
    if(page>=PAGE_EBOW) {
        uint8_t* params[4];
        if(page==PAGE_EBOW){params[0]=&elements_settings.bow;params[1]=&elements_settings.bow_timbre;params[2]=&elements_settings.shape;params[3]=&controls.level;}
        else if(page==PAGE_EBLOW){params[0]=&elements_settings.blow;params[1]=&elements_settings.blow_meta;params[2]=&elements_settings.blow_timbre;params[3]=&controls.level;}
        else if(page==PAGE_ESTRIKE){params[0]=&elements_settings.strike;params[1]=&elements_settings.strike_meta;params[2]=&elements_settings.strike_timbre;params[3]=&controls.level;}
        else {params[0]=&elements_settings.shape;params[1]=&elements_settings.signature;params[2]=&elements_settings.model;params[3]=&controls.position;}
        const int deltas[]={k1,k2,k3,k4};
        for(unsigned i=0;i<4;++i)*params[i]=clamp((int)*params[i]+deltas[i],0,page==PAGE_ESETUP&&i==2?2:100);
    } else if (page == PAGE_MODEL) {
        controls.tone = clamp((int)controls.tone + k1, 0, 100);
        controls.decay = clamp((int)controls.decay + k2, 0, 100);
        controls.strike = clamp((int)controls.strike + k3, 0, 100);
        controls.model = clamp((int)controls.model + k4, 0, SURFACE_MODELS - 1);
    } else if (page == PAGE_MODEL2) {                       /* Rings and Elements: EXCITER, POSITION; every model: LEVEL */
        if (controls.model >= FIRST_RINGS_MODEL) {
            controls.exciter = clamp((int)controls.exciter + k1, 0, 100);
            controls.position = clamp((int)controls.position + k2, 0, 100);
        }
        controls.level = clamp((int)controls.level + k3, 0, 100);
    } else if (page == PAGE_VOICE) {                        /* ENV, Surface model: DARK, RELEASE; Elements: BOW LEVEL */
        if (controls.model == ELEMENTS_MODEL) elements_settings.bow = clamp((int)elements_settings.bow + k1, 0, 100);
        else if (controls.model < FIRST_RINGS_MODEL) {
            controls.dark = clamp((int)controls.dark + k1, 0, 1);
            controls.releaseIndex = clamp((int)controls.releaseIndex + k2, 0, SURFACE_RELEASES - 1);
        }
    } else if (page == PAGE_LFO) {
        lfoShape[lfo_sel] = clamp((int)lfoShape[lfo_sel] + k2, 0, LFO_SHAPES - 1);
        lfoRate[lfo_sel] = clamp((int)lfoRate[lfo_sel] + k1, 0, lfo_is_sloth(lfoShape[lfo_sel]) ? LFO_RATE_FREE - 1 : LFO_RATE_COUNT - 1);   /* a Sloth's RATE is a speed: no sync */
        lfoDepth[lfo_sel] = clamp((int)lfoDepth[lfo_sel] + k3, 0, 100);
        lfoTarget[lfo_sel] = clamp((int)lfoTarget[lfo_sel] + k4, 0, LFO_TARGETS - 1);
    } else if (page == PAGE_FX) {
        fx.chorus = clamp(fx.chorus + k1, 0, 100);
        fx.depth = clamp(fx.depth + k2, 0, 100);
        fx.model = clamp(fx.model + k3, 0, 9);
        fx.mix = clamp(fx.mix + k4, 0, 100);
    } else if (page == PAGE_REVERB) {
        fx.decay = clamp(fx.decay + k1, 0, 100);
        fx.damping = clamp(fx.damping + k2, 0, 100);
        fx.motion = clamp(fx.motion + k3, 0, 100);
        fx.mix = clamp(fx.mix + k4, 0, 100);
    } else if (page == PAGE_DELAY) {
        fx.dmode = clamp(fx.dmode + k1, 0, 9);
        const int tmin = fx_delay_time_min(fx.dmode), tmax = fx_delay_time_max(fx.dmode);
        fx.dtime = clamp(fx.dtime + k2, tmin, tmax);      /* also pulls the time into the new mode's range */
        fx.dfeedback = clamp(fx.dfeedback + k3, 0, 100);
        fx.dmix = clamp(fx.dmix + k4, 0, 100);
    } else if (page == PAGE_DELAY2) {                      /* K1 sync; Ring Echo: mix, frequency, tone; Sweep Echo: depth, rate */
        fx.dsync = clamp(fx.dsync + k1, 0, 8);
        fx.dmod1 = clamp(fx.dmod1 + k2, 0, 100);
        fx.dmod2 = clamp(fx.dmod2 + k3, 0, 100);
        if (fx.dmode == 7) fx.dmod3 = clamp(fx.dmod3 + k4, 0, 100);
    } else if (page >= PAGE_SEQ1 && page <= PAGE_SEQ6) {
        const unsigned base = (page - PAGE_SEQ1) * 4u;
        seq_adjust(base, k1);
        seq_adjust(base + 1, k2);
        seq_adjust(base + 2, k3);
        seq_adjust(base + 3, k4);
    } else if (page == PAGE_CPU) {
        global_tune = clamp(global_tune + k2, -100, 100);
    } else if (page == PAGE_DIAG) {
        if (controls.model < FIRST_RINGS_MODEL) rate_index = clamp((int)rate_index + k3, 0, SURFACE_RATE_COUNT - 1);
        if (k4) {
            const unsigned next = k4 > 0;
            if (next != dsp_bypass) {
                dsp_bypass = next;
                app_panic();
            }
        }
    }
    plat_unlock(irq);
    elements_follow_model();   /* the model may just have changed */
}

#ifdef PLAT_HOST
int app_expect(const char *what, int *got) {
    if (!strcmp(what, "panel_octave")) *got = panel_octave;
    else if (!strcmp(what, "key7_note")) *got = panel_notes[7];
    else if (!strcmp(what,"elements_assets")) *got=elements_assets_ready();
    else if (!strcmp(what,"elements_bow")) *got=elements_settings.bow;
    else if (!strcmp(what, "overlay_active")) *got = overlay_active;
    else if (!strcmp(what, "update_hold")) *got = update_hold;
    else if (!strcmp(what, "update_shown")) *got = update_hold ? update_shown : 0;
    else if (!strcmp(what, "seq_last_pitch")) *got = seq_last_pitch;
    else if (!strcmp(what, "seq_density")) *got = seq.slot[SLOT_DENSITY];
    else if (!strcmp(what, "seq_strum")) *got = seq.slot[SLOT_STRUM];
    else if (!strcmp(what, "led_mask")) *got = led_mask;
    else if (!strcmp(what, "page")) *got = page;
    else if (!strcmp(what, "seq_running")) *got = seq.running;
    else if (!strcmp(what, "seq_note_ons")) *got = seq.note_ons;
    else if (!strcmp(what, "seq_bar")) *got = seq.bar;
    else if (!strcmp(what, "seq_dropped")) *got = seq.dropped;
    else if (!strcmp(what, "seq_queued")) *got = seq.queued;
    else if (!strcmp(what, "seq_style")) *got = seq.slot[SLOT_STYLE];
    else if (!strcmp(what, "seq_prog")) *got = seq.slot[SLOT_PROG];
    else if (!strcmp(what, "seq_tempo")) *got = seq_bpm();
    else if (!strcmp(what, "model")) *got = controls.model;
    else if (!strcmp(what, "tone")) *got = controls.tone;
    else if (!strcmp(what, "fx_chorus")) *got = fx.chorus;
    else if (!strcmp(what, "fx_mix")) *got = fx.mix;
    else if (!strcmp(what, "delay_mix")) *got = fx.dmix;
    else if (!strcmp(what, "delay_time")) *got = fx_delay_ms(fx.dtime);
    else if (!strcmp(what, "delay_mode")) *got = fx.dmode;
    else if (!strcmp(what, "delay_mod1")) *got = fx.dmod1;
    else if (!strcmp(what, "delay_sync")) *got = fx.dsync;
    else if (!strcmp(what, "delay_effective_ms")) { fx.dbpm = (unsigned char)seq_display(SLOT_TEMPO, seq.slot[SLOT_TEMPO]); *got = fx_delay_effective_ms(fx); }
    else if (!strcmp(what, "settings_saves")) *got = set_saves;
    else if (!strcmp(what, "global_tune")) *got = global_tune;
    else if (!strcmp(what, "lfo_sel")) *got = lfo_sel;
    else if (!strcmp(what, "level")) *got = controls.level;
    else if (!strcmp(what, "release")) *got = controls.releaseIndex;
    else if (!strcmp(what, "exciter")) *got = controls.exciter;
    else if (!strcmp(what, "position")) *got = controls.position;
    else if (!strncmp(what, "lfo_rate", 8) && what[8] >= '1' && what[8] <= '4') *got = lfoRate[what[8] - '1'];
    else if (!strcmp(what, "tune_mod")) *got = tune_mod;
    else if (!strcmp(what, "dmix_mod")) *got = fx_mod.dmix;
    else if (!strcmp(what, "rmix_mod")) *got = fx_mod.mix;
    else if (!strncmp(what, "lfo_shape", 9) && what[9] >= '1' && what[9] <= '4') *got = lfoShape[what[9] - '1'];
    else if (!strncmp(what, "lfo_depth", 9) && what[9] >= '1' && what[9] <= '4') *got = lfoDepth[what[9] - '1'];
    else if (!strcmp(what, "strum_ms")) *got = seq_display(SLOT_STRUM_MS, seq.slot[SLOT_STRUM_MS]);
    else if (!strcmp(what, "delay_feedback")) *got = fx.dfeedback;
    else if (!strcmp(what, "delay_running")) *got = fx_delay_running();
    else if (!strcmp(what, "fx_model")) *got = fx.model;
    else if (!strcmp(what, "preset")) *got = patch;
    else if (!strcmp(what, "active_voices")) *got = active_voices;
    else if (!strcmp(what, "budget_waits")) *got = budget_waits;
    else if (!strcmp(what, "pops")) *got = pop_count - pop_baseline;
    else if (!strcmp(what, "reserve_depth")) *got = reserve_depth;
    else if (!strcmp(what, "dsp_faults")) *got = dsp_faults;
    else if (!strcmp(what, "dsp_bypass")) *got = dsp_bypass;
    else if (!strcmp(what, "engine_rate")) *got = surface_rate_hz(rate_index);
    else return 0;
    return 1;
}

int app_host_cmd(const char *cmd, const char *arg, const char *unused1, const char *unused2, const char *unused3) {
    (void)unused1;
    (void)unused2;
    (void)unused3;
    if (!strcmp(cmd, "budget_slices")) test_budget_per_block = atoi(arg);
    else if (!strcmp(cmd, "budget_next")) test_budget_next = atoi(arg);
    else if (!strcmp(cmd, "dsp_chunk")) {
        const unsigned frames = atoi(arg);
        test_budget_frames = frames == 8 || frames == 16 ? frames : 0;
    } else return 0;
    return 1;
}
#endif

void app_say(const char *a, const char *b) {(void)a; (void)b;}
void app_ui_init(void) { touch_on(1); lcd_fill(0, 0, 240, 240, C_BLACK); }
#include "panel_ui.h"
