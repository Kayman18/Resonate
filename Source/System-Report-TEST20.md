# Resonate Elements TEST20 system report

| Linked region | Used bytes | Capacity bytes | Free bytes |
| --- | ---: | ---: | ---: |
| Application flash | 543,756 | 581,564 | 37,808 |
| Elements asset area | 282,564 | 282,624 | 60 |
| Static data RAM | 79,452 | 98,304 | 18,852 |
| DSP pool | 303,168 | 344,064 | 40,896 |

The Elements Voice and Rings Part share a union. Only the selected instrument
is active, so Elements adds no DSP-pool allocation to TEST19. Its extra MIDI,
resampling and control state plus USB capture/playback buffers use static RAM.
Existing Surface and FX CPU1 support is retained; Elements itself runs as the
original mono voice on CPU0. No target CPU percentage has been measured.

External sample/table data is read through the platform's existing plain XIP
window. No sample precision is reduced. The main sample bank and fitting LUTs
occupy the asset region; the noise sample bank and remaining tables stay in
application flash. Header magic and payload CRC are checked before use.

The full M-Flasher image is 1,048,576 bytes and contains both the application
and the Elements bank. The packer replaces only 0x4000..0x92FFF and
0x97000..0xDBFFF in a supported compatible base. All other bytes are verified
identical to that base, including boot, settings and update-staging regions.
Normal FWSC updates retain the original application-only loader boundaries.
The compiled synth, memory footprint, USB configuration and presets have not
changed from the initially delivered TEST20 build.
