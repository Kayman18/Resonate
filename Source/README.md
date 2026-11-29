# Resonate Elements TEST22 — FM1

TEST22 is the attached TEST21 Elements build with the Surface-line features from TEST27 to TEST32 added on top:
the ten GP5 delays, the larger panel layout, the sequencer, four LFOs with the new shapes,
targets and synced rates, Global Tune, and settings that survive a power-off. **Nothing from TEST21 was taken
out:** Elements, its optimisations and its sample bank are all still here, and the Elements output is still
bit-identical to TEST20 (`tests/check-elements-exact.sh`).

## What TEST22 adds to TEST21

- **GP5 delays.** FX pressed a third time opens DELAY (mode, time, feedback, mix) and a fourth time DELAY 2
  (sync to the sequencer tempo, and Ring Echo's or Sweep Echo's own controls). Ten modes: Pure, Analog,
  Slapback, Sweet Echo, Tape, Tube, Reverse Echo, Ring Echo, Sweep Echo and Ping Pong. The delay sits between
  the chorus and the reverb; with its mix at 0 the chorus and reverb are still bit-identical to TEST18
  (`tests/check-effects.sh`). Each preset carries its own delay settings.
- **Larger panel layout.** Four big cards fill the screen, with no header or footer bars; the page name arrives
  as a full-screen overlay when you press a button, and the preset browser and meters were laid out to match.
- **Sequencer.** SEQ opens six pages (style, play, melody, octaves, scatter, morph); PLAY starts and stops it.
  It plays through sources 16-31 and its settings are saved.
- **Four LFOs**, each with its own rate, shape, depth and target; LFO pressed again steps L1 to L4. Shapes:
  sine, triangle, ramp, square, smooth random, the three Triple Sloth outputs and their sum, falling ramp,
  sample and hold, and the three Sloth x outputs. Targets: every HOME and ENV knob, plus delay mix, reverb mix,
  delay time and tune. Rates run from 0.01 Hz to 20 Hz and then through note lengths at the sequencer tempo.
- **Global Tune** on GLO (K2): -100 to +100 cents, applied to every voice of every engine.
- **Saved settings.** The preset, knobs, effects, sequencer, LFOs, tune and octave are written
  to flash once you stop changing them, and come back at power-on. They live at 0xFC000, clear of the Elements
  bank at 0x97000..0xDBFFF.
- **Panel layout change.** The ENV page's VOICES FIXED knob is gone. ENV now holds DARK and REL ms (Surface
  models) or BOW LEVEL (Elements); EXCITER, POSITION and LEVEL moved to HOME's second page, which HOME opens
  when you press it again. On the Rings models ENV says so and points there.
- **USB-C recording** is fed at the start of each render, which cured the breakup in the recorded audio, and is
  sent at +6 dB with a soft knee.

## No splash and no screen saver; what that bought

Elements left 30 KB of application flash free and the added features needed far more, so the boot splash and the
screen saver were taken out of this build at your request. The splash image was 29 KB and the harp sprite 20 KB.
In their place:

- **Boot** shows the platform's own name screen: "Resonate" and "Physical Modeling" in FONT_L on paper, for 1.5 s.
- **The screen never blanks.** The GLO page's SCREEN SAVER row is gone; Global Tune moved up into its place and is
  still on K2. The saved settings no longer carry a screen-saver time (their version is 2, so a TEST22 preview
  build's saved settings are ignored once rather than misread).
- FONT_L is linked again, so page-name overlays are full size.
- `assets/harp-cutout.png` is still in the kit; the splash artwork and both generators are in the TEST21 and
  FM1-Surface-TEST32 kits if either is ever wanted back.

One thing stays tight: the GP5 delay line needs 44,718 bytes of static RAM, so the GP5 reverb tank (33,408) and the
render scratch buffer (2,048) live in the DSP pool, and the sequencer's octave-shift table went from 2,048 bytes to
160. Both SRAM regions together hold about 9.6 KB spare, so `base/tools/build.py` holds 4 KB of the pool back rather
than 8 KB; every buffer in it is statically sized.

The build uses 532,296 of 581,564 application bytes (49,268 free), 94,124 of 98,304 static RAM and 338,624 of
344,064 pool.

## What changed in TEST21 (kept)

- **Modal resonator on both cores** (presets 25–27, 29–31, 34). Elements' 52+
  band-pass modes are split per 16-sample block: CPU1 renders the low modes
  and hands CPU0, sample by sample, the running sums it reached; CPU0 carries
  the same sums on through the remaining modes and the eight bowed waveguides.
  Every multiply and add is the same operation on the same values in the same
  order as TEST20, so the output bits cannot depend on where the split falls.
  The split adapts on the device to keep both cores equally busy.
- **Five-string resonator on both cores** (preset 33, Chord Lantern). CPU1 runs
  strings 4–5 while CPU0 runs 1–3; they are summed in TEST20's order, and the
  dispersion noise generator is advanced exactly as TEST20 advanced it.
- **No more software double precision in the per-sample loops.** The device's
  C++ headers made `fabs(float)` the double version, so TEST20 ran the bow
  table (every modal sample) and the string bridge/all-pass maths (every string
  sample) through the soft-double library, including a double division per
  sample. These are now single-precision operations proven to round to the
  same bits for all 2^32 inputs, and the one division that genuinely needs
  double is evaluated only when its input changes. This also speeds up the
  single-string presets 28 and 32.
- **Hot loops in SRAM.** Both resonator kernels run from the FM1's executable
  SRAM (`.voice_hot`), out of the flash cache's way.
- **TEST21S** (`Firmware/Resonate-Elements-TEST22S.fwsc`) is the same code with
  CPU1 left out of both the effects and Elements — for A/B CPU comparison, or
  as a fallback if CPU1 ever misbehaves. Its output is also identical.

CPU1 faults are handled as before: the mailbox watchdog stops CPU1, that one
block is muted, and audio continues on CPU0 alone (DSP diagnostics count it).

**Not yet measured on hardware:** CPU load, xruns and deadlines. Host
instruction counts put CPU0's Elements DSP about 30 % lower before counting
the removed soft-double calls, which x86 cannot show (it has a hardware double unit). Please compare
TEST20, TEST21S and TEST21 on presets 25, 26 and 33 (hold a low note): press
GLO, then SEL → CPU, and note CPU %, xruns and deadlines for each.


## Install: full M-Flasher BIN, FWSC for later updates

- **Full installation:** use `Firmware/Resonate-Elements-TEST22-M-Flasher.bin`
  with M-Flasher. This is a complete **1,048,576-byte flash image**, containing
  the Resonate TEST21 application and the matching Elements sample/table bank.
- **Application updates:** use `Firmware/Resonate-Elements-TEST22.fwsc` with
  the usual FM1 firmware updater once the matching Elements data is installed.
  The FWSC preserves that data; it does not install or replace the sample bank.
- Choose presets 25–34, or ALGO = ELEMENTS. SEL opens the preset browser.

No separate data-installer firmware is needed with the full M-Flasher image.
If TEST20 is installed, its Elements data is identical: the TEST21 FWSC alone is
enough.

The full image was assembled from the published compatible wTABLES RC1 base
image, preserving its bytes outside the application (0x4000..0x92FFF) and
Elements data (0x97000..0xDBFFF). This preserves the **base image's** boot,
settings and other protected contents; it is not a backup of your currently
installed device settings. A full-flash install writes the supplied full image.
The application updater leaves the device's existing protected areas intact.

A compatible personal full-flash backup can also be supplied to the included
image builder, which validates its header, supported stored bootloader and
chip-key data, then preserves everything outside those two managed ranges.
The external region now belongs to Elements; another firmware using that
region may replace the samples. Missing or damaged data mutes only Elements
and shows INSTALL ELEMENTS DATA; install the full image again to restore it.

Tools/fm1_install.py is optional for the **FWSC only**: install Python's mido
and python-rtmidi packages, then run `python3 Tools/fm1_install.py <file.fwsc>`.
The full `.bin` goes to M-Flasher, not to the FWSC updater.

## Elements controls

Elements is monophonic, matching the upstream one-voice configuration. It
uses the original 52-mode modal resonator, single-string and five-string
resonators, and original bow, blow and strike exciters and sample data.
Native DSP runs at 32 kHz, converted to the FM1's 44.1-kHz stereo output.
The alternate Ominous Easter-egg voice is not exposed in this test.

- EDIT/HOME: geometry, damping, brightness, algorithm. HOME again: the second page (position and output level;
  exciter and position on the Rings models).
- ENV: bow level (Elements), or DARK and REL ms on the Surface model.
- FX cycles four **Elements instrument-control** pages: Bow, Blow, Strike,
  Setup. These expose the original exciter levels, timbres, model/meta knobs,
  envelope shape, signature, resonator model and position. They add no reverb.
- LFO: four LFOs, each with rate (or a note length at the sequencer tempo), shape, depth and target.
- SEQ: the six sequencer pages; PLAY starts and stops it. GLO: performance counters and Global Tune.
- SEL: preset browser, CPU, DSP diagnostics. K1 changes families; K2 selects
  presets. Elements' ten sounds occupy three browser pages.
- REC: panic. OCT +/-: keyboard octave. MIDI sustain and +/-2-semitone bend
  work on Elements, with last-note priority and return to held notes.

All ten Elements presets are dry (chorus, reverb and delay at zero):

| Number | Preset | Character |
| --- | --- | --- |
| 25 | Mallet Bloom | Bright struck modal resonator |
| 26 | Bowed Halo | Sustained bowed modal texture |
| 27 | Breath Pipe | Blown/tube excitation |
| 28 | Steel String | Picked single string |
| 29 | Bronze Ritual | Long metallic modal strike |
| 30 | Glass Needles | Bright glass-like struck resonator |
| 31 | Rosewood Tap | Short, darker wooden percussion |
| 32 | Soft Cello | Bow and subtle strike into a string |
| 33 | Chord Lantern | Five-string chord resonator |
| 34 | Wind and Wire | Mixed bow, blow and strike excitation |

## USB-C

The main TEST20 binary includes class-compliant stereo audio capture and
playback at **44.1 kHz / 16-bit**, plus USB-MIDI input and output. The panel
keys send note on/off over USB; incoming MIDI plays the instrument without
being echoed back. Computer audio playback uses the platform's existing
monitor path, mixed after the instrument. USB playback is not routed into
Elements' external excitation inputs in this test. Bluetooth remains off.

The main firmware uses a 1024-frame USB capture ring so its existing
512-frame render block fits; the previous 512-frame ring could not hold
that block together with the packet margin. USB playback retains its
2048-frame ring. 

## Build from Source/

Linux x86-64, Python 3, the JieLi pi32v2 toolchain, and the pinned SDK packaging
files and generated font/word headers are needed. SDK packaging files, fonts
and DSP source are included; the toolchain is downloaded separately:

```
bash base/tools/get_toolchain.sh /path/to/jieli
export JIELI_TOOLCHAIN=/path/to/jieli/toolchain
bash build.sh
python3 tools/make_mflasher.py /path/to/compatible-1MiB-base.bin /path/to/Resonate-Elements-TEST22-M-Flasher.bin
```

Main output: `app/build/surface-0.22.0.fwsc`. `FX_SINGLE_CORE=1 bash build.sh` builds TEST22S.
The image builder writes the full M-Flasher BIN to the output path supplied.
`python3 tools/prepare_elements_assets.py` regenerates the bank and mapped
resource source from bundled original declarations/data. It preserves the
samples and tables without lossy compression or downsampling.
Host simulator: `bash build.sh --host` (a C/C++ compiler is also needed).

## Validation and hardware status

TEST22 checks (logs in Validation/):

- `tests/check-elements-exact.sh` — **Elements output is bit-identical to TEST20** on every script, also with the
  resonator split moved at random every block, with CPU1 as a real thread under ThreadSanitizer (no races), and in
  the TEST22S configuration. Two of the scripts (`elements-stress`, `elements-extra`) drove knobs on the ENV and LFO
  pages that TEST22 moved, so the moves that no longer mean the same thing were taken out of them and their two
  hashes were recorded again from the unchanged TEST21 engine; the rest still compare against TEST20's.
- `tests/check-effects.sh` — the chorus and reverb are still bit-identical to TEST18 over 60,000 randomised calls
  with the delay in the chain.
- `tests/elements-exact-math.cpp` — exhaustive over all 2^32 floats, unchanged and still passing.
- The whole host script suite passes (Surface, Rings, Elements, effects, delays, sequencer, LFOs, saved settings, USB MIDI), and again under ThreadSanitizer with CPU1 as a thread and random start delays.
- `tests/check-package.py`, `tests/check-usb-descriptors.py`, `tests/mflasher-test.py` and the full-image builder
  pass; the image preserves every byte of the base outside 0x4000..0x92FFF and 0x97000..0xDBFFF.

**Not measured on hardware.** CPU load, xruns and deadlines are unknown for this build, and it is bigger and busier
than TEST21: the delay runs a second effect in the chain. Please check GLO -> CPU with the delay on (a long Pure
delay with feedback) on an Elements preset and on Surface, and watch for xruns. Nothing here has been flashed to a
device; the saved-settings flash writes have only been exercised in the simulator.
