# Resonate for the M-VAVE FM-1

Resonate is a physical-modeling instrument with 39 factory sounds. Play a four-voice pluck, modal or string patch, or switch to the two-voice Elements engine for bowed, blown and struck sounds. 1.1 makes Elements two-voice with fifteen presets, runs it through the effects, moves its pages under HOME, starts straight into the instrument and fixes the click counter. 1.0 added ten GP5 delays, a six-page sequencer, four LFOs, global tuning and automatic settings recall.

**[Download Resonate Elements 1.1](https://github.com/Kayman18/Resonate/releases/tag/1.1)** · [What changed](docs/1.1.md) · [Browse the firmware source](Source/) · [Download files directly](Firmware/)

## What changed in 1.1

- **Overlapping Elements notes.** Play a second note while the first is ringing and both voices can sound together. The standard firmware uses CPU1 for the second voice. If an audio block uses over 90% of its time budget, the overload guard temporarily directs new notes to one voice and lets existing tails ring.
- **An expanded Elements bank.** Slots 25–39 now hold fifteen sounds. Eleven new mallet, harp and string presets join Steel String (28), Glass Needles (30), Soft Cello (32) and Chord Lantern (33). SEL now reaches all fifteen. Six earlier sounds were replaced, so a stored preset number in those slots recalls the new sound.
- **Effects and instrument editing.** FX now reaches the shared chorus, delay and reverb on Elements. HOME cycles Model → Model 2 → Bow → Strike → Setup. EDIT switches between the two Model pages. The dedicated Blow page has been removed.
- **Startup and diagnostics.** Power-on opens the instrument directly. The POPS meter compares abrupt jumps with the recent signal level so bright sustained notes are less likely to register as clicks.

Elements currently ignores Global Tune. The [technical notes](Source/README.md) cover voice allocation, preset measurements and hardware tests still outstanding. [1.0 release](https://github.com/Kayman18/Resonate/releases/tag/1.0)

## Install on the FM-1

| When | Download | Installation |
| --- | --- | --- |
| First installation, changing from another instrument, or missing Elements samples | [Full M-Flasher BIN](Firmware/Resonate-Elements-1.1-M-Flasher.bin) | Load the 1 MiB image with M-Flasher. It includes the application and matching Elements sample bank. |
| Updating a Resonate installation that already has the matching Elements bank (1.0, TEST20 or TEST21) | [1.1 FWSC](Firmware/Resonate-Elements-1.1.fwsc) | Use the FM-1 firmware updater. This updates the application and preserves the installed bank. |
| Comparing Elements and effects processing with their CPU1 workers disabled | [1.1S FWSC](Firmware/Resonate-Elements-1.1S.fwsc) | Use the same updater on a device with the matching bank. 1.1 is the standard build. In 1.1S both Elements voices are rendered on CPU0. |

A full flash writes the complete supplied image, including its boot and settings areas. Back up any device-specific settings you want to keep before using M-Flasher. If the panel says **INSTALL ELEMENTS DATA**, reinstall the full image. The optional [Python installer](Tools/fm1_install.py) accepts FWSC updates. [SHA-256 checksums](Firmware/SHA256SUMS.txt)

## Instruments and presets

Press **SEL** to browse. Turn **K1** to move between families and **K2** to recall a sound. Preset and Select encoders also recall sounds. Every preset has its own effects settings. The four Elements presets carried over from 1.0 (Steel String, Glass Needles, Soft Cello, Chord Lantern) are dry; the eleven new ones use a little reverb, and two a touch of chorus.

| Presets | Instrument | Factory sounds |
| --- | --- | --- |
| 01–04 | Pluck | Silk Pluck, Cedar Harp, Copper Wire, Dusk Harp |
| 05–08 | Modal | Clay Vessel, Bronze Bowl, Ice Chimes, Stone Chapel |
| 09–12 | Sympathetic | Sitar Drone, Open Zither, Night Swarm, Silver Choir |
| 13–16 | String | Nylon Study, Steel Pick, Bent Wire, Hollow Body |
| 17–20 | Mallet | Rosewood Bars, Soft Marimba, Motor Vibes, Silver Bars |
| 21–24 | Double String | Twin Unison, Slow Beating, Octave Harp, Wide Twelve |
| 25–39 | Elements | Marimba, Vibraphone, Xylophone, Steel String, Tubular Bells, Glass Needles, Kalimba, Soft Cello, Chord Lantern, Concert Harp, Nylon Guitar, Hammer Dulcimer, Koto, Glockenspiel, Celesta |

Elements runs its native DSP at 32 kHz and converts the output to 44.1 kHz. Its modal, single-string and five-string resonators share the original bow, blow and strike excitation resources. It has two voices: a new note takes a free voice, so the note before it keeps ringing instead of being cut off, and a third note reuses a released voice first, then the older voice if both are held. The second voice uses the memory of the first six instruments' voices while Elements is selected, and runs on the second core.

## Panel guide

| Control | Function |
| --- | --- |
| HOME / EDIT | Main instrument controls. Press HOME again for the second page, including position and level. On Elements, HOME carries on through Bow, Strike and Setup and back to the first page; EDIT stays on the two main pages. |
| ENV | Pluck dark/release or Elements bow level, depending on the instrument. |
| FX | Cycle through Effects, Reverb, Delay and Delay 2, on every instrument including Elements. |
| LFO | Cycle through four modulators. Each has rate, shape, depth and destination. Rates range from 0.01–20 Hz and include tempo-synced divisions. |
| SEQ / PLAY | Edit Style, Play, Melody, Octaves, Scatter and Morph. PLAY starts or stops the sequencer. |
| GLO | Performance settings and global tune, ±100 cents on K2. |
| SEL | Preset browser, CPU meter and DSP diagnostics. |
| OCT − / + and REC | Transpose the panel keyboard or use REC for panic. |

The walnut control pages use four large cards and a temporary page-name overlay. Startup goes straight to the instrument, with no name screen. 1.0 and later save the current preset, controls, effects, LFOs, sequencer settings, tune and octave to flash after editing settles.

| Preset browser | Sequencer | Effects |
| --- | --- | --- |
| ![Preset browser](docs/screens/page-browser.png) | ![Sequencer](docs/screens/page-seq.png) | ![Effects](docs/screens/page-fx.png) |

## Playing the sequencer

The sequencer plays the selected instrument using guitar-style picking and strumming patterns. **Style** chooses the rhythm and six-string voicing pattern. **Progression** chooses the chord changes, and **Key** transposes them. There are 24 styles and 85 progressions. The optional melody follows the harmony and favours chord tones on strong beats.

**Try a first pattern.** Load **Cedar Harp** in SEL. Press **SEQ** to open **Style**, then set K1 to **BALLAD**, K2 to **POP AXIS**, K3 to **C** and K4 to **90 BPM**. Set tempo last because selecting a style recalls its suggested tempo. Press **PLAY** to hear the pattern. On the next SEQ page, try **Density 80%**, **Strum 25%**, **Strum Rate 1/32** and **Strum Dir UP**. Press SEQ once more and raise **Melody** to **30%** to hear a lead line over the chords.

Press **SEQ** repeatedly to cycle through the six pages. **PLAY** starts at bar one or stops playback and releases the sequenced notes.

| SEQ page | K1 | K2 | K3 | K4 |
| --- | --- | --- | --- | --- |
| Style | Style | Progression | Key | Tempo, 40–200 BPM |
| Play | Density | Extra strum chance | Strum rate | Strum direction |
| Melody | Scale | Melody chance | Bars/chord, 1–4× | Sustain, 50–200% |
| Octaves | Bass octave | Chord octave | Melody octave | Scatter range, 1 or 2 octaves |
| Scatter | Scatter chance | Scatter direction | Double chance | Double direction |
| Morph | Morph amount | Cycle, 8/16/32/64 bars | Seed, 0–99 | Humanize |

- **Density** sets the chance that an eligible pattern event plays. At 100%, the style’s own rests and probabilities still shape the rhythm. **Strum** adds beat-aligned strums. **Strum Rate** sets the gap between their notes as a tempo division from 1/64 to 1/4, capped at 300 ms.
- **Scale AUTO** follows the style and the current chord. Choose a named scale to anchor the melody to the selected key. **Bars/chord** multiplies each chord’s written duration. **Sustain** scales individual note lengths.
- **Bass, Chord and Melody Octave** shift those parts independently by up to three octaves either way. **Scatter** moves occasional notes by an octave, sometimes two at the wider range. **Double** keeps the original note and adds a quieter octave note. Each has its own UP, DOWN or BOTH direction.
- **Morph** gradually introduces variation, peaks halfway through its cycle, then recedes. It can thin the picking, add ghost notes and increase octave variation. Set it to zero for the base pattern. **Humanize** varies strike velocity. **Seed** selects a repeatable variation on the next start. Restart with the same settings and seed to replay it.

Sequencer settings are saved automatically after editing settles. Tempo also drives synced LFO and delay divisions.

## Effects and USB-C

The stereo chain runs **Rings chorus → GP5 delay → GP5 reverb**. Delay choices are Pure, Analog, Slapback, Sweet Echo, Tape, Tube, Reverse Echo, Ring Echo, Sweep Echo and Ping Pong. Reverb choices are Air, Room, Hall, Church, Plate L, Plate, Spring, N-Star, Deepsea and Sweet Space. Delay time can follow the sequencer tempo. LFO destinations include instrument parameters, delay time, effects mixes and tune.

USB-C provides stereo recording and playback at **44.1 kHz / 16-bit** and bidirectional MIDI. Panel keys send MIDI to the computer. Incoming MIDI plays the synth. USB audio playback mixes with the instrument output. Bluetooth is disabled in this build.

## Build from source

Use Linux x86-64, Python 3 and the JieLi pi32v2 toolchain. The source tree includes the pinned SDK packaging inputs, generated fonts and Elements resources. From the repository root run:

```sh
cd Source
bash base/tools/get_toolchain.sh /tmp/resonate-jieli
export JIELI_TOOLCHAIN=/tmp/resonate-jieli/toolchain
bash build.sh
python3 tests/check-package.py
python3 tools/make_mflasher.py ../Firmware/Resonate-Elements-1.1-M-Flasher.bin /tmp/Resonate-full.bin
```

The build produces `app/build/surface-1.1.0.fwsc`. The final command uses the published full image as a compatible base and writes a separate full image. The packer checks the base and replaces the application at 0x4000–0x92FFF and the Elements data at 0x97000–0xDBFFF. It preserves all other bytes from that base. Use `FX_SINGLE_CORE=1 bash build.sh` for the comparison updater or `bash build.sh --host` for the simulator.

## Verification and memory

The 1.1 application, updater and full image were rebuilt with the release identity and reproduce from this source byte for byte. The package validator checked the loader, application payload and CRCs. All 39 simulator scripts pass. Before the presets were replaced, with Elements held to one voice, 34 of the 36 scripts compared with 1.0 were bit-identical to it, the other two being the ones that play overlapping Elements notes; the four presets kept from 1.0 still are. The eleven new presets were tuned by measurement in the simulator, not by ear. Both voices give the same samples whichever core renders them, with no races under ThreadSanitizer. Physical-device CPU load, deadline counts and full-flash operation remain unverified for this publication. [Validation records](Source/Validation/)

| Region | Used | Capacity | Free |
| --- | ---: | ---: | ---: |
| Application flash | 535,020 B | 581,564 B | 46,544 B |
| Elements asset area | 282,564 B | 282,624 B | 60 B |
| Static data RAM | 93,340 B | 98,304 B | 4,964 B |
| DSP pool | 339,136 B | 344,064 B | 4,928 B |

## Source credits

Resonate combines a Qu-Bit Surface Inspired Implentation, Mutable Instruments Rings and Elements, Valeton GP5-Inspired  effects, fm1-base and the Felucca board support package. Component notices and provenance are included alongside the code. [Instrument notices](Source/licenses/) · [Platform credits and licensing](Source/base/LICENSING.md)
