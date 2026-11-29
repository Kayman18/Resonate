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
#ifdef __cplusplus
}
#endif
