# FM-1 Surface TEST19

Surface is a standalone physical-modeling instrument for the M-VAVE FM-1. It uses the Surface 1.2.4 voice DSP previously integrated into Resonate v0.59. The translated voice code compiles to JieLi machine code. Each voice uses about 20 KiB of static DSP state. The DSP initializes at 8, 12, 24, or 48 kHz and is resampled to the FM-1's 44.1 kHz output.

TEST19 includes Silk Pluck, Rings Modal, Rings Sympathetic, Rings String, Mallet and Double String. The three Rings models use the dry resonator from genAMB RC2 WET2 WEB1. Surface renders four voices across both cores when the worker is ready. Rings renders four slots inside one CPU0 Part at 44.1 kHz and sends its main and auxiliary outputs to the stereo channels. Strikes ring out naturally. The adapter preserves each preceding digital pitch when consecutive strikes arrive in the same MIDI burst.

## TEST19 effects optimisation

TEST19 changes only how the chorus and GP5 reverb are computed. Every output sample is bit-identical to TEST18 (see Validation). Two builds are provided:

| File | Effects |
| --- | --- |
| `FM1-Surface-TEST19.fwsc` | Faster effects kernel, and effects work moved to CPU1 where possible |
| `FM1-Surface-TEST19S.fwsc` | The same faster kernel, CPU0 only |

**Faster kernel (both builds).** The chorus and reverb run as one pass per sample from executable SRAM, with their state in locals for the block. The chorus no longer steps two unused oscillators, and it interpolates its delay taps in the integer domain with one power-of-two scale. The reverb's ten delay lines share a single 8192-float ring with one moving index, and its damping filter reads its history straight from that ring. Every arithmetic step keeps TEST18's operands, order and rounding. Host measurement with clang, the device compiler's family (instructions per output frame):

| Effects on | TEST18 | TEST19 kernel | Change |
| --- | ---: | ---: | ---: |
| Chorus only | 217 | 153 | −30% |
| Reverb only | 398 | 287 | −28% |
| Chorus and reverb | 615 | 477 | −22% |

**CPU1 (TEST19 only).** On the Rings models, CPU1 was idle. It now runs both effects right behind Rings, 24 frames at a time, so CPU0 only waits for the last chunk. On Surface, when chorus and reverb are both on, CPU0 runs the chorus and CPU1 runs the reverb 32 frames behind it. With only one effect on, Surface runs it on CPU0. Neither path adds latency. If CPU1 is unavailable at boot, the block runs on CPU0. If CPU1 stops responding, the effect tails restart and later blocks run on CPU0.

The reverb ring now lives in static data RAM (65 KB of 96 KB used). The DSP pool has 40 KB free.

CPU percentages on the FM-1 have not been measured yet. Compare TEST18, TEST19S and TEST19 on the same preset: press GLO, then read SEL → CPU.

## Factory bank

Press SEL once. Each page shows four presets from one instrument. K1 jumps families. K2 or the preset encoder loads a sound immediately. Press EDIT to return to its controls or SEL to see CPU usage.

| Mode | Presets |
| --- | --- |
| Pluck | Silk Pluck · Cedar Harp · Copper Wire · Dusk Harp |
| Modal | Clay Vessel · Bronze Bowl · Ice Chimes · Stone Chapel |
| Sympathetic | Sitar Drone · Open Zither · Night Swarm · Silver Choir |
| String | Nylon Study · Steel Pick · Bent Wire · Hollow Body |
| Mallet | Rosewood Bars · Soft Marimba · Motor Vibes · Silver Bars |
| Double String | Twin Unison · Slow Beating · Octave Harp · Wide Twelve |

## Mallet and Double String

The two four-voice models follow Rings String in preset and algorithm order. On EDIT, Mallet K1 morphs from a short wooden bar to a longer metallic bar. Double String K1 sets unison at 0, increases the second string detune up to 24 cents below 75, and selects an octave pair from 75 to 100. At 100 the octave is exact within the string engine's pitch range. Both strings get the strike and the second receives a little bridge coupling. The new modes share the existing modal banks and waveguide buffers. The walnut panel uses the same two-by-two knob positions on every sound-editing page.

## Global stereo effects

Press FX to open Effects. K1 sets chorus mix, K2 sets chorus depth, K3 selects a GP5 model, and K4 sets reverb mix. The header displays the selected GP5 model name. Press FX again for Decay, Damping, Motion and Reverb Mix. The model determines which controls it uses. Damping is adjustable on Air, Plate and Sweet Space. Motion is adjustable on Sweet Space. Each factory preset recalls its own chorus and GP5 settings. REC clears both effect tails.

The shared stereo bus runs through the Rings chorus and then the GP5 reverb before master volume. The ten models are Air, Room, Hall, Church, Plate L, Plate, Spring, N-Star, Deepsea and Sweet Space.

## Panel

| Control | Surface | Rings |
| --- | --- | --- |
| Preset or Select | Recall any of 24 presets | Same |
| Algorithm | Cycle through the six models | Same |
| EDIT or HOME | Tone, Decay, Strike, Model | Structure, Damping, Brightness, Model |
| ENV | Dark, four fixed voices, Release, Level | Exciter, four fixed voices, Position, Level |
| LFO | Rate, Shape, Depth, Target | Targets Structure, Damping or Brightness |
| SEL once | Walnut browser. K1 changes mode, K2 recalls presets | Same |
| SEL twice | CPU, xruns, deadlines, Surface budget waits and maximum block time | Use CPU, xruns and deadlines to measure Rings |
| SEL three times | Voice count, DSP diagnostics and engine rate | Occupied slots, diagnostics and fixed 44.1 kHz rate |
| REC / GLO | Panic / reset performance counters | Same |

Surface starts at 12 kHz. Both engines feed the 512-frame DAC block. USB and TRS MIDI use incoming velocity. Panel strikes use velocity 100. CC74, CC71 and CC75 adjust the first three MODEL controls. CC7 adjusts level. Surface supports CC64 sustain. Rings plays naturally decaying strikes.

The DSP guard estimates steady-state chunk cost separately from the note attack. The resonator uses single-precision cosine and square-root math across the playable range. Near the interrupt deadline, the renderer can use 16 or 8 native samples when a full 24-sample chunk will not fit. Shorter chunks can change the waveform in parts of the voice that update once per chunk. While holding a single active voice, the renderer uses spare time to queue native samples for the next audio interrupt. It can cover brief timing spikes without delaying the initial note. Engine control edits and pitch bend can take up to about 6 ms longer at 12 kHz while queued samples play. A Budget Wait means the queue ran out and the firmware deferred a DSP chunk. The same voice resumes on the next audio interrupt. It fades the output down while waiting and fades it back in on resumption. Repeated waits can still cause audible breakup. Physical playback and CPU headroom still need checking on the FM-1.

## TEST13 Glass Bell reserve

After rendering all required audio for its voices, each core can use spare time for one extra Bell chunk. New notes discard their slot’s queued samples. Changes to pitch bend or live timbre controls can take up to about 6 ms longer to reach a queued voice at 12 kHz. The budget guard still records a wait when queued audio runs out.

## TEST12 Glass Bell slides

The render worker services a fresh attack first when its other slot already has a sounding note. The Bell filter-bank kernel runs in executable SRAM. The mixer reads each stolen voice’s fade buffer only for the frames that contain a fade.

## TEST11 panel slides

Surface prepares replacement voice state in the foreground so fast strikes can swap it in at the audio boundary. If another strike arrives before preparation completes, it initializes normally. Touch releases from each scan run before new strikes.

## TEST10 two-voice Bell

Bell calculates its control settings once per DSP chunk and processes resonators with cached coefficients together. Released Bell voices retire after 50 ms under the existing quiet threshold. If a released Bell voice cannot resume rendering for 250 ms continuously, its already faded output retires as well. Sustain holds the voice until pedal-up. Use GLO to reset meters and repeat the two-note passage at the same engine rate.

## TEST9 octave buttons and Bell

OCT− and OCT+ transpose the internal keys by one octave per press, from −4 to +4. The header shows the current octave. A held key keeps its original pitch until released. External MIDI retains its incoming pitch.

Glass Bell now scales both exciter frequencies for the selected engine rate and limits its six resonators to one quarter of that rate, matching the stock 12 kHz ceiling at 48 kHz. This prevents the filter overload and reset found at low engine rates. Cached Bell filter calls execute locally in the Bell render loop.

SEL three times opens DSP DIAG. CPU1 READY / JOBS counts completed hardware worker jobs since GLO or startup. A chord with two or more voices uses both cores when the worker is ready.

## TEST8 performance controls

Press LFO to set a free-running sine, triangle, ramp, or square wave. Rate spans 0.01–20 Hz. Depth sets the maximum swing in parameter percentage points. The destination is Tone, Decay, or Strike. Modulation runs once per audio block and leaves the base knob value intact. Factory preset recall resets depth to zero.

On ENV, turn K3 from NAT. to select a damped release time in milliseconds. This is the exponential envelope time constant after key-up or sustain-pedal release. The resonator can die away sooner.

## What changed in the four-voice TEST7 baseline

TEST7 is a speed-only rebuild of TEST6, with four voices instead of two. The sound is unchanged: every output sample is bit-identical to TEST6 in the checks listed under Validation.

- **High notes no longer cost more.** In TEST6 the voice ran a filter over an internal ~590-entry table once per waveform period, so CPU rose with pitch. A C8 note cost about 4.5 times as much as C3. That loop now runs as native C instead of emulated ARM instructions, with the same operations in the same order.
- **Hot code runs as native per-model blocks.** For each of the two models, the instructions that run every chunk are compiled into one block. Registers live in locals, constant table loads are folded, and voice and stack memory are accessed directly. Each chunk now has two dispatches instead of one per branch. The rarely used code stays as it was in TEST6.
- **Both CPU cores render.** TEST6 used one core. TEST7 renders voices 1 and 3 on CPU0 and voices 2 and 4 on CPU1, then mixes them in TEST6's order. If CPU1 misses its deadline, its voices are skipped for that buffer and counted as a DSP fault.
- **Measured on the host simulator (x86 instructions per voice-sample):** model 0 at C3 cost 3974 in TEST6 and 2266 in TEST7. At 1 kHz it went from 7124 to 2672, and at C8 from 17955 to 4089. Across the other models the cost fell by 30–57%.

These numbers are host measurements. CPU percentage on the FM-1 has not been measured yet.

## Build and check

`./build.sh` builds TEST19; `FX_SINGLE_CORE=1 ./build.sh` builds TEST19S. `tests/check-effects.sh` compares the effects kernel with TEST18's effects (kept in `tests/fx-reference/`) over randomised settings, levels and block sizes. For a host simulator with CPU1 as a real thread, add `../engine/host_dc_pthread.cpp` (copied from `tests/fx-reference/`) to the `o2` list and build with `CC` set to a wrapper that runs `gcc -DDC_PTHREAD -pthread`.


Use Python 3 and the Linux x86-64 JieLi pi32v2 toolchain. Set `JIELI_TOOLCHAIN` to the directory containing `pi32v2/` and `common/`, then run `./build.sh`. The build regenerates the translated code sections and writes the packaged firmware to `app/build/surface-0.18.0.fwsc`. Run `python3 tests/check-package.py` to check the updater and compare its payload with the linked application.

For the Linux host simulator, run `./build.sh --host` and then `mkdir -p /tmp/surface-smoke && app/build/host/surface_host tests/fm1-smoke.txt /tmp/surface-smoke`. This exercises the panel keys, TRS and USB MIDI, the two models and preset changes. Run tests/high-notes.txt to compare 24-, 16-, and 8-sample DSP chunks on high notes. Run the same simulator command with `tests/idle-recovery.txt` for cold-idle, release, bypass, and limited-DSP-budget checks. The reserve-recovery script forces two short budget reductions on a held MIDI 108 note. The file `tests/voice_probe.cpp` can be compiled against either this voice or the original v0.59 voice with `RESONATE_REFERENCE` defined for the latter.

`engine/NativeCore.inc` and the voice initialization data derive from the Resonate v0.59 archive. The rate-data generator in tools/ can regenerate the alternate-rate settings from the extracted original source. See `licenses/Surface-v0.59-provenance.txt` for the earlier recovery details and `base/LICENSING.md` for platform notices.

`tests/four-voices.txt` plays four-note chords at high octaves on Pluck and Modal, with steals and releases. `tests/two-voices-high.txt` compares two-voice playing with TEST6.
