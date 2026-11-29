// TEST18 effects, renamed ref_*, for bit-exact comparison with the TEST19 kernel.
#include "surface_fx.h"
extern "C" { void ref_fx_init(void); void ref_fx_reset(void); void ref_fx_process(float*,float*,unsigned,unsigned,FxSettings); }
#include "ref_gp5_reverb.h"
#include "rings/dsp/fx/chorus.h"

namespace ref {
rings::Chorus chorus;
gp5_reverb reverb;
uint16_t chorus_memory[2048] __attribute__((aligned(32)));
float tank[GP5_REVERB_DELAY_FLOATS] __attribute__((section(".pool"), aligned(32)));
bool chorus_running, reverb_running;
unsigned chorus_tail, quiet_frames;
FxSettings previous;
void clear_chorus() {
    chorus.Init(chorus_memory);
    chorus_running = false;
    chorus_tail = 0;
}
void clear_reverb() {
    ref_gp5_reverb_clear_memory(&reverb);
    ref_gp5_reverb_reset(&reverb);
    reverb_running = false;
    quiet_frames = 0;
}
}
using namespace ref;
void ref_fx_init() {
    ref_gp5_reverb_init(&reverb, tank, GP5_REVERB_DELAY_FLOATS);
    clear_chorus();
    clear_reverb();
    previous.model = 255;
}
void ref_fx_reset() {
    if (chorus_running) clear_chorus();
    if (reverb_running) clear_reverb();
}
void ref_fx_process(float *left, float *right, unsigned frames, unsigned active, FxSettings s) {
    if (!s.chorus && chorus_running) clear_chorus();
    if (!s.mix && reverb_running) clear_reverb();
    bool feeding = active;
    if (s.chorus && (active || chorus_tail)) {
        chorus_running = true;
        chorus.set_depth(s.depth * .01f);
        chorus.set_amount(s.chorus * .01f);
        chorus.Process(left, right, frames);
        chorus_tail = active ? 2048u : chorus_tail > frames ? chorus_tail - frames : 0;
        feeding = true;
    }
    if (!s.mix || (!feeding && !reverb_running)) return;
    if (s.model != previous.model || s.decay != previous.decay ||
        s.damping != previous.damping || s.motion != previous.motion) {
        ref_gp5_reverb_set_model(&reverb, s.model, s.decay, s.damping, s.motion);
        previous = s;
    }
    reverb_running = true;
    const float mix = s.mix * .01f;
    for (unsigned i = 0; i < frames; ++i) {
        float wet[2];
        ref_gp5_reverb_tick(&reverb, .5f * (left[i] + right[i]), wet);
        left[i] += mix * (wet[0] - left[i]);
        right[i] += mix * (wet[1] - right[i]);
        if (feeding || __builtin_fabsf(wet[0]) + __builtin_fabsf(wet[1]) > .000006f) quiet_frames = 0;
        else ++quiet_frames;
    }
    if (quiet_frames >= 44100) clear_reverb();
}
