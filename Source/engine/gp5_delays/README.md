# GP5 delay collection for FM1

Editable C99 reconstruction of the ten Valeton GP-5 V1.0.3 delay modes. The DSP runs natively at 44.1 kHz. One instance shares 44,718 bytes of delay storage across all ten modes, plus its control and filter state. The host owns this memory. There is no heap allocation.

| ID | Mode | Time setting supported by this port | Character |
|---:|---|---|---|
| 0 | Pure | 20–1,000 ms | Half-rate fractional delay |
| 1 | Analog | 20–1,000 ms | Low-pass feedback and separate output filter |
| 2 | Slapback | 20–300 ms | Short predelay and filtered, signed-16-bit echo. A 100 ms setting gives a first repeat at 50.6 ms. |
| 3 | Sweet Echo | 20–1,000 ms | Pre-emphasis before the delay and de-emphasis after mixing |
| 4 | Tape | 20–1,000 ms | Sine-modulated short tap mixed into the main delay input |
| 5 | Tube | 20–1,000 ms | Two low-pass filters on the wet return |
| 6 | Rev Echo | 20–780 ms | Reverse segments with tapered edges |
| 7 | Ring Echo | 40–1,000 ms | Ring modulation with frequency, blend and tone controls |
| 8 | Sweep Echo | 20–500 ms | Swept band-pass filter with depth and rate controls |
| 9 | Ping Pong | 20–500 ms per hop | Alternating right and left repeats |

The time limits above follow the recovered DSP. The GP5 catalog advertises 4,000 ms for Analog and 1,000 ms for Sweep, while their delay buffers reach 1,000 and 500 ms respectively.

## Integration

Compile gp5_delay.c using C99, -O2 and -ffp-contract=off. Keep gp5_delay.h and fastmath.h beside it. The module was cross-compiled with Jieli Clang for PI32v2, R3, -mfprev1. Its only unresolved symbol was memset. The bundled FM1 fastmath.h retains its MPL-2.0 notice and license.

Allocate the state statically or from the project's pool. Initialization clears the whole delay buffer. Initialize outside the audio interrupt and serialize model changes with rendering. Selecting a new model starts a fresh tail.

```c
#include "gp5_delay.h"

static GP5Delay effect;
static GP5DelayControls knobs;

void setup_delay(void) {
    knobs = gp5_delay_defaults(GP5_TAPE);
    knobs.time_ms = 350;
    knobs.feedback = 40;
    knobs.mix = 25;
    gp5_delay_init(&effect, GP5_TAPE, knobs);
}

void render_delay(float *interleaved_stereo, unsigned frames) {
    gp5_delay_process(&effect, interleaved_stereo, frames, knobs);
}
```

Feed normalized stereo floats. Original routing excites the delay from the left input. Nine modes duplicate their active output to both channels. Ping Pong preserves dry stereo and alternates the wet output. Mix ranges from 0 to 100, with dry and wet both at unity at 50. Allow headroom in the host. Controls can change between calls. The processor maintains its own 64-frame control cadence across arbitrary host buffer sizes.

## Source and verification

The algorithm reference is GP-5 V1.0.3 (SHA-256 0fa42b1bf8ef385fafede8c6f3d2da11a2a9ec2b19a4d252a739cadc19c7ed0f), using the module disassemblies, filter coefficients and ARM reference recordings archived in GP5-Delay-vs-FM1-TEST74-Analysis.zip. The native code descends from the Pure prototype and reconstructs the other nine modes. The TEST80 All Delays kit supplied compiled FM1 effects. Its exact production C and host-side control behavior could not be verified.

From this directory run `python3 tests/verify.py` on Linux with a C compiler and NumPy. It compares ten stereo impulse recordings at a 100 ms setting, five feedback windows at each of three feedback settings, and host block-size independence during parameter and bypass changes. Eight impulse recordings match bit-for-bit. Maximum absolute sample errors for Ring Echo and Sweep Echo are below 0.000001 on the verification host.

The impulse comparisons cover settled controls. This port supplies its own bypass/trail fades, continuous control handling and stable initialization for Tube. Modulation math uses the FM1 float routines. Control automation, model transitions, bypass and startup are not claimed to reproduce TEST80 exactly. Hardware CPU load, deadline margins and listening checks remain unmeasured.
