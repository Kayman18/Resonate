/* Exhaustive check of the fast binary16 codec against the original reference code.
 * cc -std=c99 -O2 -I ../../../base/include tests/codec_test.c -o /tmp/codec_test && /tmp/codec_test */
#include "../gp5_delay.c"
#include <stdio.h>
int main(void) {
    unsigned long bad = 0;
    for (uint32_t v = 0; v < 65536u; ++v) {
        union {float f;uint32_t u;} a={.f=decode((uint16_t)v)}, b={.f=decode_ref((uint16_t)v)};
        if (a.u != b.u) { if (++bad < 5) printf("decode %04x: %08x vs %08x\n", v, a.u, b.u); }
    }
    printf("decode: %lu mismatches of 65536\n", bad);
    unsigned long ebad = 0;
    uint32_t u = 0;
    do {
        union {float f;uint32_t u;} x={.u=u};
        if (encode(x.f) != encode_ref(x.f)) { if (++ebad < 5) printf("encode %08x: %04x vs %04x\n", u, encode(x.f), encode_ref(x.f)); }
    } while (++u);
    printf("encode: %lu mismatches of 2^32\n", ebad);
    return bad || ebad;
}
