# Resonate Elements TEST22 system report

| Linked region | Used bytes | Capacity bytes | Free bytes |
| --- | ---: | ---: | ---: |
| Application flash | 564,692 | 581,564 | 16,904 |
| Elements asset area | 282,564 | 282,624 | 60 |
| Static data RAM | 94,124 | 98,304 | 4,180 |
| Executable SRAM (.ram_text + .voice_hot) | 12,024 | 24,576 | 12,552 |
| DSP pool | 338,624 | 344,064 | 5,440 |

TEST22 adds the GP5 delays, the sequencer, four LFOs, Global Tune and saved settings to TEST21, and drops the boot
splash (29 KB) and the screen saver (20 KB of artwork plus its code) to make room. The delay line takes 44,718 bytes
of static RAM, so the GP5 reverb tank (33,408) and the render scratch buffer (2,048) moved to the DSP pool, and the
sequencer's octave-shift table went from 2,048 bytes to 160. Both SRAM regions together hold about 9.6 KB spare, so
the pool headroom check asks for 4 KB rather than 8 KB. TEST22S (CPU0 only) is 526,660 application bytes and 93,676 of static RAM.

The Elements Voice and Rings Part share a union. Only the selected instrument
is active, so Elements adds no DSP-pool allocation to TEST19. Its extra MIDI,
resampling and control state plus USB capture/playback buffers use static RAM.
Existing Surface and FX CPU1 support is retained. In TEST21 the Elements modal
and five-string resonators also use CPU1 (bit-identical output); TEST22S keeps
everything on CPU0. TEST21 adds
1,232 B of job/progress state to static RAM and 1,488 B of SRAM code. No target CPU
percentage has been measured.

External sample/table data is read through the platform's existing plain XIP
window. No sample precision is reduced. The main sample bank and fitting LUTs
occupy the asset region; the noise sample bank and remaining tables stay in
application flash. Header magic and payload CRC are checked before use.

The full M-Flasher image is 1,048,576 bytes and contains both the application
and the Elements bank. The packer replaces only 0x4000..0x92FFF and
0x97000..0xDBFFF in a supported compatible base. All other bytes are verified
identical to that base, including boot, settings and update-staging regions.
Normal FWSC updates retain the original application-only loader boundaries.
The USB configuration and Elements data are unchanged from TEST20; the 24 Surface presets now carry delay settings.
