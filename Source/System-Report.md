# Resonate Elements 1.1 system report

| Linked region | Used bytes | Capacity bytes | Free bytes |
| --- | ---: | ---: | ---: |
| Application flash | 535,020 | 581,564 | 46,544 |
| Elements asset area | 282,564 | 282,624 | 60 |
| Static data RAM | 93,340 | 98,304 | 4,964 |
| Executable SRAM (.ram_text + .voice_hot) | 12,128 | 24,576 | 12,448 |
| DSP pool | 339,136 | 344,064 | 4,928 |

1.1 makes Elements two-voice without a second voice-sized allocation. The second voice (about 110 KB) and one audio
block of native samples per voice (7 KB) live in the 166,336-byte Surface voice area, which Elements borrows while it
is the selected model. The pool grew by 512 bytes for the per-resonator block scratch, which moved there out of
static RAM (784 bytes less). 1.1S (CPU0 only) is 529,060 application bytes and 92,764 of static RAM.

1.0 adds the GP5 delays, the sequencer, four LFOs, Global Tune and saved settings to TEST21, and drops the boot
splash (29 KB) and the screen saver (20 KB of artwork plus its code) to make room. The delay line takes 44,718 bytes
of static RAM, so the GP5 reverb tank (33,408) and the render scratch buffer (2,048) moved to the DSP pool, and the
sequencer's octave-shift table went from 2,048 bytes to 160. Both SRAM regions together hold about 9.6 KB spare, so
the pool headroom check asks for 4 KB rather than 8 KB. 1.0S (CPU0 only) is 526,660 application bytes and 93,676 of static RAM.

The Elements Voice and Rings Part share a union. Only the selected instrument
is active, so Elements adds no DSP-pool allocation to TEST19. Its extra MIDI,
resampling and control state plus USB capture/playback buffers use static RAM.
Existing Surface and FX CPU1 support is retained. In TEST21 the Elements modal
and five-string resonators also use CPU1 (bit-identical output); 1.0S keeps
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
