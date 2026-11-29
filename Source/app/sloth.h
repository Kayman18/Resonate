#pragma once
/* The Triple Sloth as an LFO source (shapes SLOTH TOR / APA / INE / ALL on the LFO page).
 *
 * The circuit equations, constants and the three time dilations are from "SlothCircuit.hpp" by Don Cross
 * (https://github.com/mhetrick/nonlinearcircuits, a VCV Rack port of the Nonlinear Circuits Sloth Chaos / Triple Sloth
 * by Andrew Fitch; the plugin's licence is CC0-1.0), which solves the analog chaotic oscillator with a few fixed-point
 * iterations per step. Differences here: single precision only (the AC79 has no double FPU), so the state is summed
 * with Kahan compensation to keep very slow speeds accurate; the resistor/capacitor values are folded into constants
 * (R4 = R5 so z = -y, no control voltage, balance knob at its middle: K = 105 kohm); 3 iterations per step.
 * Each unit gives a slowly wandering, bounded, never repeating voltage y (about -5..+5 V).
 *
 * Real-time speed at "x1": Torpor ~31 s per swing, Apathy ~100 s, Inertia ~50 min. */
typedef struct {
    float x, w, y, z, dx, dw, dy;       /* node voltages and the last increments */
    float cx, cw, cy;                   /* Kahan compensation of x, w, y */
    float dilation;
} SlothUnit;
typedef struct { SlothUnit unit[3]; } SlothTriple;      /* [0] Torpor, [1] Apathy, [2] Inertia */

enum { SLOTH_TORPOR, SLOTH_APATHY, SLOTH_INERTIA };

static void sloth_unit_init(SlothUnit *s, float dilation, float w0) {
    s->x = s->y = s->z = s->dx = s->dw = s->dy = s->cx = s->cw = s->cy = 0.f;
    s->w = w0;
    s->dilation = dilation;
}

static void sloth_init(SlothTriple *t) {
    sloth_unit_init(&t->unit[SLOTH_TORPOR], 1.f, 0.f);
    sloth_unit_init(&t->unit[SLOTH_APATHY], 0.27391343022607395f, 0.017f);
    sloth_unit_init(&t->unit[SLOTH_INERTIA], 0.009697118406631193f, -0.023f);
}

static inline void sloth_add(float *v, float *c, float d) {
    const float y = d - *c, t = *v + y;
    *c = (t - *v) - y;
    *v = t;
}

/* one step of dt circuit-seconds (already including the unit's dilation) */
static void sloth_unit_step(SlothUnit *s, float dt) {
    const float QNEG = -10.64f, QPOS = 11.38f;
    float xm = s->x + .5f * s->dx, wm = s->w + .5f * s->dw, zm = -(s->y + .5f * s->dy);
    float Qm = zm < 0.f ? QPOS : QNEG;
    for (int iter = 1;; ++iter) {
        const float ex = s->dx, ew = s->dw, ey = s->dy;
        s->dx = -dt * (.5f * zm + .106383f * Qm + 4.761905f * wm);
        s->dw = dt * .2f * (xm - 2.952381f * wm);
        s->dy = -dt * 7.042254f * wm;
        const float z2 = -(s->y + s->dy);
        const float ddx = s->dx - ex, ddw = s->dw - ew, ddy = s->dy - ey;
        if (ddx * ddx + ddw * ddw + ddy * ddy < 1e-18f || iter >= 3) {
            sloth_add(&s->x, &s->cx, s->dx);
            sloth_add(&s->w, &s->cw, s->dw);
            sloth_add(&s->y, &s->cy, s->dy);
            s->z = z2;
            return;
        }
        xm = s->x + .5f * s->dx;
        wm = s->w + .5f * s->dw;
        zm = .5f * (s->z + z2);
        if (s->z * z2 >= 0.f) {
            Qm = zm < 0.f ? QPOS : QNEG;
        } else {                        /* z changes sign inside the step: blend the comparator by where */
            const float alpha = s->z / (s->z - z2);
            Qm = alpha * (s->z < 0.f ? QPOS : QNEG) + (1.f - alpha) * (z2 < 0.f ? QPOS : QNEG);
        }
    }
}

/* advance all three by `seconds` of real time at `speed` (1 = the hardware's speed), in steps of at most 20 ms */
static void sloth_run(SlothTriple *t, float seconds, float speed) {
    for (unsigned n = 0; n < 3; ++n) {
        SlothUnit *u = &t->unit[n];
        const float total = seconds * speed * u->dilation;
        unsigned steps = (unsigned)(total * 50.f) + 1u;
        if (steps > 16u) steps = 16u;
        const float h = total / (float)steps;
        for (unsigned i = 0; i < steps; ++i) sloth_unit_step(u, h);
    }
}

/* the LFO value, about -1..+1: one unit's y, or the Triple Sloth's difference of all three (zsum = .7 (t - (a + i)) with z = -y) */
static float sloth_value(const SlothTriple *t, unsigned which) {      /* 0..2 y, 3 the sum, 4..6 the x of each (+-2.5 V) */
    float v;
    if (which >= 4u) v = t->unit[which - 4u].x * (1.f / 2.5f);
    else if (which < 3u) v = t->unit[which].y * (1.f / 5.2f);
    else v = .7f * (t->unit[SLOTH_APATHY].y + t->unit[SLOTH_INERTIA].y - t->unit[SLOTH_TORPOR].y) * (1.f / 7.5f);
    return v > 1.f ? 1.f : v < -1.f ? -1.f : v;
}
