#pragma once
#include "surface.h"
#ifdef __cplusplus
extern "C" {
#endif
void rings_reset(void);
void rings_strike(unsigned source, unsigned note, unsigned velocity);
void rings_bend(unsigned source, unsigned value);
void rings_set_tune(int cents);
unsigned rings_render(const SurfaceParams *p, float *main, float *aux, unsigned frames);
/* As rings_render, calling ready(n) after each finished 24-frame chunk: frames [0, n) are final. */
unsigned rings_render_progress(const SurfaceParams *p, float *main, float *aux, unsigned frames, void (*ready)(unsigned));
/* Whether the next rings_render(frames) will return nonzero: 1 or 0 when that is
 * already certain, -1 when it depends on the audio (a ring-out may end this block). */
int rings_active_hint(unsigned frames);
#ifdef __cplusplus
}
#endif
