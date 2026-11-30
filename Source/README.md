# Resonate Elements 1.1 — FM1

1.1 is 1.0 with these changes: Elements has two voices, fifteen presets and the effects; its pages are under
HOME; there is no startup name screen; and the POPS counter no longer mistakes bright sound for clicks. The 1.0 notes are in `README-1.0.md`.

## What 1.1 changes

- **Two Elements voices.** Voice 0 is the voice 1.0 had, in the DSP pool, rendered on CPU0 by the same code.
  Voice 1 is rendered on CPU1 as one job per audio block. A new note takes a free voice; with both busy it takes
  the released one, or the older. 1.0 played the newest held note on its one voice and went back to an older held
  note on release; with two voices a released voice simply rings out.
- **Where voice 1 lives.** An Elements voice is 110 KB and the pool has 5 KB free, so voice 1 and one block of
  native samples per voice borrow the 166 KB Surface voice area while Elements is the selected model
  (`surface_borrow_voices`, `engine/surface.h`). The hand-over happens in the foreground in the same tick as the
  model change. Surface gets the area back zeroed with all four voices prepared, as after boot.
- **One note costs what it did in 1.0.** Voice 1 is neither built nor rendered until a second note needs it, and
  voice 0 still splits its modal resonator across both cores. With one note the samples are bit-identical to 1.0.
- **Each voice owns its random state, its per-block resonator scratch and its permission to use CPU1**
  (`elements/dsp/rng.h`, `ModalScratch`, `Voice::set_cpu1`), so a voice renders the same samples on either core,
  including when a CPU1 job falls back to running inline.
- **HOME reaches the Elements pages.** MODEL, MODEL 2, BOW, STRIKE, SETUP, and round again. There is no BLOW
  page; the blown exciter's settings stay in the preset data and no preset uses it. EDIT keeps its two pages
  (`tests/elements-home.txt`).
- **Effects on Elements.** 1.0 skipped the chorus, delay and reverb for Elements. It now takes the same path as
  the other instruments, after both voices are rendered, so CPU1 is free for the reverb stage. FX opens Effects,
  Reverb, Delay and Delay 2 on every instrument.
- **Fifteen Elements presets (25-39, 39 in all).** Steel String, Glass Needles, Soft Cello and Chord Lantern are
  1.0's, unchanged and in their 1.0 slots, so a saved preset number still recalls the same sound. The other six
  were replaced and five added: Marimba, Vibraphone, Xylophone, Tubular Bells, Kalimba, Concert Harp, Nylon
  Guitar, Hammer Dulcimer, Koto, Glockenspiel, Celesta. The new ones carry a little reverb (two a touch of
  chorus); the four kept ones are dry. **They were tuned by measurement, not by ear**: five notes from C2 to C6
  per preset in the simulator, checked for pitch, level, decay time and spectral centroid
  (`Validation/preset-measurements.txt`). Two things that showed: on the string resonator the geometry control
  detunes the note, so the new string presets sit at 18-24 where it is in tune; and 1.0's Steel String, at 35, is
  67-96 cents sharp across the keyboard. It was left as it is because it was asked for unchanged.
- The preset browser showed only the first four Elements presets (its screen index stopped at the Elements
  family); it now pages through all fifteen, and the preset overlay reads "OF 39".
- **No startup name screen.** `app_splash()` paints the page background; `APP_SPLASH_HOLD_MS` is gone.
- **POPS.** The click watch counted any sample whose second difference passed 3 % of full scale, which a loud
  partial above about 1.7 kHz does continuously: one held Bronze Ritual note read 208,432 in three seconds of
  clean, unclipped output in the simulator. A jump must now also be eight times the running level of that
  measure (`click_watch`, `tests/pop_watch_test.c`, `tests/elements-pops.txt`).
- **Overload guard.** A block over 90 % of its time makes new Elements notes share one voice for a while.
  Nothing sounding is cut.

## Three faults found on the way

- **Construct-after-clear.** 1.0 cleared an instrument's memory and then placement-constructed it. A compiler may
  discard stores made before an object's lifetime begins, and GCC did: a voice rebuilt after a preset change kept
  state from the one before, and the bowed presets differed in the last bit. Clang did not, so the device build
  was probably unaffected, but nothing guaranteed it. `build_zeroed()` constructs first and clears afterwards,
  for the Elements voices and for the Rings part.
- **TEST21's core handoff.** CPU0 reset the resonator progress word with an unsynchronised write before each job
  and could wait on a stale value, muting a 16-sample block. CPU1 now tags its progress with a block sequence
  number and CPU0 never writes that word.
- **Shared resonator scratch.** With two voices on two cores, the one global scratch area was written by both.
  ThreadSanitizer found it; each resonator owns its own.

## Verification (logs in Validation/)

- All 39 simulator scripts pass.
- `tests/check-elements-exact.sh`: both voices' sample streams match `tests/elements-golden.txt` on ten scripts,
  again with the modal core split moved at random every block; and built with `-DEL_POLY=0` (one voice) the
  scripts marked there reproduce 1.0's stream bit for bit.
- One voice against 1.0, before the presets were replaced: 34 of 36 scripts identical, including every Surface,
  Rings, effects, delay, LFO and sequencer script; the two that differed play overlapping Elements notes
  (`Validation/simulator-regression-engine.txt`). With the new presets, `tests/elements-kept.txt` plays the four
  kept presets and is still bit-identical to 1.0 on one voice, WAVs included, and all 70 Surface and Rings WAV
  captures are unchanged.
- Two notes held: voice 0's stream is bit-identical to playing the first note alone (`elements-cpu`,
  `elements-cpu2`). In 1.0 the first note stopped.
- CPU1 as a real thread with random start delays under ThreadSanitizer, the job forced inline, and the 1.1S
  configuration all give the same streams, with no races reported.
- `tests/elements-handover.txt`: a four-note Surface chord before and after a visit to Elements has four voices,
  no DSP faults and the same level; the Rings pass after it is bit-identical to 1.0. Surface's voices start cold
  after the loan, so that chord differs from 1.0's by at most 205 of 32,767 on 3 % of samples.
- 1.1, 1.1S and the full image rebuild from this tree byte for byte; `tests/check-package.py` passes; the full
  image differs from the published 1.0 image only inside the application range.

**Not measured on hardware: CPU load, xruns and deadlines.** Host instruction counts over five seconds of Bronze
Ritual: one note 244M on CPU0 and 169M on CPU1, as 1.0; two notes 305M and 297M. So the second voice costs CPU0
about a quarter more and leaves the cores near level. x86 counts are not FM1 cycles. On the Performance page
(GLO), hold two low notes on presets 26 (Vibraphone), 29 (Tubular Bells), 33 (Chord Lantern) and 36 (Hammer
Dulcimer) with 1.1S and 1.1 and compare CPU, XRUNS, DEADLINES and POPS. The new presets run reverb as well as two
voices, which 1.0 never did on Elements, so this is the heaviest case the firmware has had.

Not done: with a single note Elements still submits one CPU1 job per 16-sample chunk (about 2,000 a second), as
1.0 does; Elements still renders voice 0 continuously once it has played; and Elements still ignores Global Tune.

## Build

As 1.0: `bash build.sh` gives `app/build/surface-1.1.0.fwsc`; `FX_SINGLE_CORE=1 bash build.sh` gives 1.1S;
`bash build.sh --host` the simulator.
