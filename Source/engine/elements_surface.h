#pragma once
#include "surface.h"
typedef struct { uint8_t bow, bow_timbre, blow, blow_meta, blow_timbre, strike, strike_meta, strike_timbre, shape, signature, model; } ElementsSettings;
#ifdef __cplusplus
extern "C" {
#endif
extern ElementsSettings elements_settings;
int elements_assets_ready(void);
void elements_reset(void);
void elements_note(unsigned source,unsigned note,unsigned velocity);
void elements_bend(unsigned source,unsigned value);
void elements_sustain(unsigned source,unsigned on);
unsigned elements_render(const SurfaceParams*,float*,float*,unsigned);
/* TEST22: the second voice. elements_voice_bytes() is how much memory it
 * needs; elements_lend() hands it that memory (0 takes it back) and must be
 * called from the foreground with the audio interrupt masked, while Elements
 * is not the engine being rendered; the voice itself is then built by the
 * audio path on its next render, as voice 0 always has been, so nothing but
 * the audio path ever writes that memory. elements_allow_second()
 * takes the second voice out of the allocator while the audio block is close
 * to its deadline: notes already sounding are never cut, new notes simply go
 * back to stealing one voice, as in TEST21. */
unsigned elements_voice_bytes(void);
void elements_lend(void* memory);
void elements_allow_second(int allowed);
#ifdef __cplusplus
}
#endif
