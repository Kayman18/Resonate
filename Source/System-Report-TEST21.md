# Resonate Elements TEST21 system report

| Linked region | Used bytes | Capacity bytes | Free bytes |
| --- | ---: | ---: | ---: |
| Application flash | 550,840 | 581,564 | 30,724 |
| Elements asset area | 282,564 | 282,624 | 60 |
| Static data RAM | 80,684 | 98,304 | 17,620 |
| Executable SRAM (.ram_text + .voice_hot) | 12,024 | 24,576 | 12,552 |
| DSP pool | 303,168 | 344,064 | 40,896 |

The Elements Voice and Rings Part share a union. Only the selected instrument
is active, so Elements adds no DSP-pool allocation to TEST19. Its extra MIDI,
resampling and control state plus USB capture/playback buffers use static RAM.
Existing Surface and FX CPU1 support is retained. In TEST21 the Elements modal
and five-string resonators also use CPU1 (bit-identical output); TEST21S keeps
everything on CPU0 (545,228 B application, 80,236 B static RAM). TEST21 adds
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
The USB configuration, presets and Elements data are unchanged from TEST20.
