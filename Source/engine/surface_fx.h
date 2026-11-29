#pragma once
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct {
    uint8_t chorus, depth, model, mix, decay, damping, motion;
    uint8_t dtime, dfeedback, dmix;   /* delay: time = 20 + 10*dtime ms (clamped to the mode's range), feedback %, mix % */
    uint8_t dmode, dmod1, dmod2, dmod3;
    uint8_t dsync, dbpm;                 /* delay sync: 0 off, 1..8 = 1/16, 1/8T, 1/8, 1/8., 1/4T, 1/4, 1/4., 1/2 of dbpm (the sequencer tempo) */  /* delay mode 0..9 (GP5 order); Ring: mix/freq/tone, Sweep: depth/rate in mod1/mod2 */
} FxSettings;
void fx_init(void);
void fx_reset(void);
#define FX_ACTIVE(s) ((s).chorus || (s).mix || (s).dmix)
unsigned fx_delay_ms(unsigned dtime);
unsigned fx_delay_effective_ms(FxSettings s);   /* the time the delay really runs at: the knob, or the synced note length */
const char *fx_delay_sync_name(unsigned sync);
const char *fx_delay_mode_name(unsigned mode);
unsigned fx_delay_time_min(unsigned mode);
unsigned fx_delay_time_max(unsigned mode);   /* highest dtime for the mode (Slapback 28 ... Pure 98) */
void fx_set_delay_offset_ms(float ms);       /* an LFO's offset to the delay time, ms (0 = none) */
void fx_housekeeping(void);                  /* main loop: incremental clearing of the delay memory */
unsigned fx_delay_running(void);
void fx_process(float *left, float *right, unsigned frames, unsigned source_active, FxSettings settings);

/* Staged form of fx_process: prepare once per block, run consecutive frame ranges,
 * finish once. prepare returns the stages this block uses. */
enum { FX_STAGE_CHORUS = 1u, FX_STAGE_REVERB = 2u, FX_STAGE_DELAY = 4u };   /* run in the order chorus, delay, reverb */
unsigned fx_prepare(float *left, float *right, unsigned frames, unsigned source_active, FxSettings settings);
void fx_run(unsigned stages, unsigned from, unsigned to);
void fx_finish(void);

/* Optional CPU1 pipeline (FX_DUAL_CORE). Not in single-threaded host builds,
 * where dc_submit runs its job immediately. */
#include "../app/fx_config.h"
#ifndef FX_DUAL_CORE
#if (defined(PLAT_HOST) || defined(EN_HOST) || defined(PW_TEST_SYNC)) && !defined(DC_PTHREAD)
#define FX_DUAL_CORE 0
#else
#define FX_DUAL_CORE FX_DUAL_CORE_BUILD
#endif
#endif
#if FX_DUAL_CORE
int fx_pipe_start(unsigned stages, unsigned frames);   /* CPU1 runs these stages; 0 = not started */
void fx_pipe_publish(unsigned frames);                  /* frames [0, n) are ready for CPU1 */
int fx_pipe_wait(void);                                 /* 0 = CPU1 failed; effect tails were cleared */
#endif
const char *gp5_reverb_model_name(unsigned model);
#ifdef __cplusplus
}
#endif
