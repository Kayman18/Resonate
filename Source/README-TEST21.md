# Resonate Elements TEST21 — FM1

TEST21 is TEST20 with the Elements engine optimised for the FM1's two cores and
single-precision FPU. **The sound is unchanged:** every Elements sample is
bit-identical to TEST20's on the device (see "What changed in TEST21" below).
Everything else — Surface/Rings, effects, presets, USB audio/MIDI, controls,
the Elements data bank and its location — is exactly as in TEST20.

## What changed in TEST21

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
- **TEST21S** (`Firmware/Resonate-Elements-TEST21S.fwsc`) is the same code with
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

- **Full installation:** use `Firmware/Resonate-Elements-TEST21-M-Flasher.bin`
  with M-Flasher. This is a complete **1,048,576-byte flash image**, containing
  the Resonate TEST21 application and the matching Elements sample/table bank.
- **Application updates:** use `Firmware/Resonate-Elements-TEST21.fwsc` with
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

- EDIT/HOME: geometry, damping, brightness, algorithm.
- ENV: bow level, fixed voice count (1), resonator position, output level.
- FX cycles four **Elements instrument-control** pages: Bow, Blow, Strike,
  Setup. These expose the original exciter levels, timbres, model/meta knobs,
  envelope shape, signature, resonator model and position. They add no reverb.
- LFO: modulation of geometry, damping or brightness.
- SEL: preset browser, CPU, DSP diagnostics. K1 changes families; K2 selects
  presets. Elements' ten sounds occupy three browser pages.
- REC: panic. OCT +/-: keyboard octave. MIDI sustain and +/-2-semitone bend
  work on Elements, with last-note priority and return to held notes.

All ten Elements presets are dry:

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
python3 tools/make_mflasher.py /path/to/compatible-1MiB-base.bin /path/to/Resonate-Elements-TEST21-M-Flasher.bin
```

Main output: `app/build/surface-0.21.0.fwsc`. `FX_SINGLE_CORE=1 bash build.sh` builds TEST21S.
The image builder writes the full M-Flasher BIN to the output path supplied.
`python3 tools/prepare_elements_assets.py` regenerates the bank and mapped
resource source from bundled original declarations/data. It preserves the
samples and tables without lossy compression or downsampling.
Host simulator: `bash build.sh --host` (a C/C++ compiler is also needed).

## Validation and hardware status

TEST21 checks (logs in Validation/):

- `tests/check-elements-exact.sh` — builds the simulator with a hash of every
  native Elements sample (exciter output, center, sides) and compares it
  with TEST20's on five scripts: the ten presets, the controls script, USB-MIDI,
  and two new ones (`elements-stress.txt`: all presets with random knob,
  bend and sustain moves; `elements-extra.txt`: geometry/damping/brightness
  sweeps from C0 to G9 in all three resonator models, every FX page). It then
  repeats them with the resonator split moved at random every block. All
  identical; also identical with CPU1 as a real thread under ThreadSanitizer
  with random start delays (no races), and in the TEST21S configuration.
- `tests/elements-exact-math.cpp` — exhaustive over all 2^32 floats: the
  single-precision forms equal TEST20's double forms bit for bit.
- All 13 existing regression scripts and their WAVs are identical; the effects
  fuzz (`tests/check-effects.sh`) still passes.
- The reference is TEST20 with its implicit double arithmetic written out.
  Its device firmware is byte-identical to the shipped TEST20 FWSC, so the
  reference is exactly what the device ran. TEST20's *simulator* did not match
  the device there (the desktop `fabs(float)` is single precision), which made
  its string-preset WAVs differ from the device's by at most 1 LSB in a few
  hundred samples. TEST21's simulator matches the device.
- The FWSC passes `tests/check-package.py`; the full image was built with the
  same tool and base that reproduce TEST20's published image byte for byte, and
  differs from it only inside the application range. Builds are reproducible.


TEST20 notes: the actual JieLi firmware build and application package CRC/payload checks pass.
The full-image builder verifies the decrypted application, sample bank and
unchanged protected base ranges, and rejects corrupt or oversized inputs. Linked USB descriptors expose MIDI IN/OUT and stereo audio IN/OUT.
The host simulator passes the ten-preset audio checks, Elements controls,
panic, sustain, pitch bend, keyboard USB note output and switching back to
Surface/Rings. The 13 existing regression scripts pass after adjusting wrap
expectations for the larger bank; all 69 original WAV captures are identical.

Compiled resource values match the external asset image exactly. The full
image contains the same application and data validated in the previous kit.
No hardware flash writes
were performed here. FM1 CPU load, xruns/deadlines, actual full-image programming
and USB streaming still require the user's hardware test.

See System-Report.md and Validation/. Upstream Elements source is pinned to
pichenettes/eurorack commit f4cfa7697095a28d292bff758beb51deb49b5a86.
Elements/stmlib notices remain with their source. Existing Resonate component
notices and licenses remain applicable.
