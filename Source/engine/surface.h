#pragma once
#include <stdint.h>

enum { SURFACE_RELEASES = 14, SURFACE_PATCHES = 39, FIRST_ELEMENTS_PATCH = 24, ELEMENTS_PRESETS = 15, SURFACE_MODELS = 7, ELEMENTS_MODEL = 6, FIRST_RINGS_MODEL = 1, SURFACE_VOICES = 4,
       SURFACE_TOUCH = 48, SURFACE_TOUCH_KEYS = 27, SURFACE_SOURCES = SURFACE_TOUCH + SURFACE_TOUCH_KEYS, SURFACE_RATE_COUNT = 4 };

typedef struct {
    uint8_t tone, decay, strike, model;
    uint8_t dark, releaseIndex, level, position, exciter;
} SurfaceParams;

#ifdef __cplusplus
extern "C" {
#endif
unsigned surface_release_ms(unsigned index);
void surface_init(void);
void surface_prepare_attack(unsigned rateIndex);
void surface_set_rate(unsigned index);
unsigned surface_rate_hz(unsigned index);
void surface_set(const SurfaceParams *params);
void surface_note(unsigned source, unsigned note, unsigned velocity);
void surface_bend(unsigned source, unsigned value);
void surface_set_tune(int cents);
void surface_sustain(unsigned source, unsigned enabled);
void surface_panic(void);

/* 1.1: Elements' second voice needs ~117 KB and the DSP pool has 5 KB free, so
 * it borrows the Surface voice buffers, which are idle whenever Elements is
 * the selected model. surface_borrow_voices is a few pointer writes and is
 * called with the audio interrupt masked; it returns 0 if it cannot lend that
 * many bytes. surface_return_voices clears and re-prepares the whole area, so
 * it is called with interrupts enabled: until it has finished, Surface accepts
 * no notes and reports no audio, and the interrupt renders silence. The voices
 * come back exactly as boot leaves them. */
void *surface_borrow_voices(unsigned bytes);
void surface_return_voices(void);
int surface_has_audio(void);
unsigned surface_voice_count(void);
void surface_render(float *out, unsigned frames);
unsigned surface_budget_waits(void);
unsigned surface_reserve_depth(void);
/* TEST7: voices render on both cores; each core keeps its own DSP time budget
   against the same block deadline. core is 0 for CPU0, 1 for CPU1. */
void surface_budget_finished(unsigned core, unsigned frames, int triggered);
int surface_has_reserve_time(unsigned core);
unsigned surface_budget_frames(unsigned core, unsigned fullFrames, int triggered);
unsigned surface_faults(void);
#ifdef __cplusplus
}
#endif
