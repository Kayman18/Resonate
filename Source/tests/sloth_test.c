/* Triple Sloth LFO source: statistics of the float port against the reference behaviour (Don Cross's double solver; y spans
 * about -5..+5 V, std about 2.5 V, and the three units swing about every 31 s / 100 s / 50 min at x1).
 * gcc -O2 -I app tests/sloth_test.c -lm -o /tmp/sloth_test && /tmp/sloth_test */
#include <math.h>
#include <stdio.h>
#include "sloth.h"
static int fails;
#define CHECK(c, ...) do { if (!(c)) { ++fails; printf("FAIL: " __VA_ARGS__); printf("\n"); } } while (0)
int main(void) {
    const float block = 512.f / 44100.f;
    static const float speeds[] = {1.f, 20.f, .25f};
    static const double span[] = {3000., 3000., 3000.}, spanI[] = {30000., 30000., 30000.};
    for (unsigned si = 0; si < 3; ++si) {
        const float speed = speeds[si];
        SlothTriple t;
        sloth_init(&t);
        double sum[3] = {0}, sq[3] = {0}, mn[3] = {9, 9, 9}, mx[3] = {-9, -9, -9};
        long cross[3] = {0}, n = 0;
        float prev[3] = {0, 0, 0};
        const double total = spanI[si] * (speed < 1.f ? 1.0 : 1.0);
        (void)span;
        for (double sec = 0; sec < total / (speed >= 20.f ? 20.f : 1.f); sec += block) {
            sloth_run(&t, block, speed);
            for (unsigned u = 0; u < 3; ++u) {
                const float y = t.unit[u].y;
                sum[u] += y; sq[u] += (double)y * y;
                if (y < mn[u]) mn[u] = y;
                if (y > mx[u]) mx[u] = y;
                if (prev[u] < 0.f && y >= 0.f) ++cross[u];
                prev[u] = y;
            }
            ++n;
            const float v = sloth_value(&t, 3);
            CHECK(v >= -1.f && v <= 1.f && v == v, "sum out of range");
            if (!(t.unit[0].y == t.unit[0].y)) { CHECK(0, "NaN"); return 1; }
        }
        for (unsigned u = 0; u < 2; ++u) {        /* torpor, apathy: many swings in the span */
            const double mean = sum[u] / n, sd = sqrt(sq[u] / n - mean * mean);
            printf("speed %.2f unit %u: y %.2f..%.2f std %.2f crossings %ld\n", speed, u, mn[u], mx[u], sd, cross[u]);
            CHECK(mx[u] > 4.0 && mn[u] < -4.0, "unit %u amplitude (%.2f..%.2f)", u, mn[u], mx[u]);
            CHECK(sd > 2.0 && sd < 3.0, "unit %u std %.2f", u, sd);
            CHECK(cross[u] > 3, "unit %u barely moves (%ld swings)", u, cross[u]);
        }
    }
    printf(fails ? "sloth_test: %d FAILED\n" : "sloth_test: ok\n", fails);
    return fails != 0;
}
