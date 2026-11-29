#pragma once
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    GP5_PURE, GP5_ANALOG, GP5_SLAPBACK, GP5_SWEET, GP5_TAPE, GP5_TUBE,
    GP5_REVERSE, GP5_RING, GP5_SWEEP, GP5_PING_PONG, GP5_DELAY_COUNT
} GP5DelayModel;

typedef struct {
    float time_ms, feedback, mix; /* Percent except time. */
    float ring_mix, ring_freq, ring_tone, sweep_depth, sweep_rate; /* Percent. */
    int enabled, trail;
} GP5DelayControls;

typedef struct {
    uint16_t memory[22050 + 309];
    unsigned write, aux_write, reverse_read, reverse_frame, phase, cycle;
    float age, increment, gain, mix, send, wet_left, wet_right, feedback_sample;
    float phase_mod, last_tone, sweep_triangle;
    int sweep_direction;
    float filter_state[2][4], sweet_tail_state[4], coeff[5];
    GP5DelayModel model;
} GP5Delay;

GP5DelayControls gp5_delay_defaults(GP5DelayModel model);
/* Call outside the render callback, including when selecting another model. */
int gp5_delay_init(GP5Delay *state, GP5DelayModel model, GP5DelayControls controls);
/* FM-1 addition: like init but leaves `memory` alone (caller guarantees it is zero). */
int gp5_delay_restart(GP5Delay *state, GP5DelayModel model, GP5DelayControls controls);
/* 44.1 kHz stereo float, in-place. Frames may span any number of control cycles. */
void gp5_delay_process(GP5Delay *state, float *stereo, unsigned frames, GP5DelayControls controls);
#ifdef __cplusplus
}
#endif
