# FM-1 Surface TEST19 system report

| Linked region | Used bytes | Capacity bytes | Free bytes |
| --- | ---: | ---: | ---: |
| Application flash | 436,504 | 581,564 | 145,060 |
| Static data RAM | 65,196 | 98,304 | 33,108 |
| DSP pool | 303,168 | 344,064 | 40,896 |
| Executable RAM | 10,536 | 24,576 | 14,040 |

Figures are for TEST19; TEST19S is 552 flash bytes and 128 RAM bytes smaller. The effects kernels (7,568 bytes) execute from SRAM. The GP5 reverb ring (8,192 + 160 floats) moved from the DSP pool to static data RAM, and the 2,048-word chorus delay stays in static data RAM.

In TEST19, CPU1 runs the effects behind Rings and the reverb behind the chorus on Surface. TEST19S keeps every effect on CPU0. Both produce TEST18's exact output. Hardware CPU figures for both builds remain unmeasured.
