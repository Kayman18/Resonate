/* Generative guitar sequencer for Surface.
 *
 * Pure C, integer maths only, no heap. app_render() calls seq_run() once per audio block; the sequencer queues note
 * events and hands them to seq_note(source, note, velocity) (velocity 0 = release), which the app defines.
 * Events are therefore aligned to the audio block (APP_BLOCK frames: 256 = 5.8 ms at 44.1 kHz).
 *
 * Content (24 styles, 85 progressions, chord qualities) comes from seq_data.h, generated from the GuitarSeq VST data.
 * Model: a progression in a key, a style (bar patterns over a six-string voicing), an optional melody drawn from a scale,
 * octave shifts per voice, octave scatter and doubling (range and direction), and a slow "morph" that adds variation.
 * Everything is deterministic for a given seed. Sources 16..31 (the unused Bluetooth MIDI port) carry the notes.
 */
#pragma once
#include <stdint.h>
#include "seq_data.h"

void seq_note(unsigned source, unsigned note, unsigned velocity);

enum { SEQ_ATTACKS_PER_BLOCK = 2, SEQ_SCALES = 12, SEQ_SLOTS = 24, SEQ_QUEUE = 192, SEQ_SOURCE = 16, SEQ_DOUBLE_SOURCE = 24, SEQ_MELODY_STRING = 6, SEQ_STRUM_VOICE = 7,
       SEQ_LOW = 24, SEQ_HIGH = 108 };

/* Parameter slots, grouped as six pages of four knobs. */
enum {
    SLOT_STYLE, SLOT_PROG, SLOT_KEY, SLOT_TEMPO,
    SLOT_DENSITY, SLOT_STRUM, SLOT_STRUM_MS, SLOT_STRUM_DIR,
    SLOT_SCALE, SLOT_MELODY, SLOT_BARS, SLOT_SUSTAIN,
    SLOT_BASS, SLOT_CHORD, SLOT_MELOCT, SLOT_RANGE,
    SLOT_SCATTER, SLOT_SCATDIR, SLOT_DOUBLE, SLOT_DOUBDIR,
    SLOT_MORPH, SLOT_MORPH_BARS, SLOT_SEED, SLOT_HUMAN
};
enum { DIR_BOTH, DIR_UP, DIR_DOWN };

static const char *const seq_key_names[12] = {"C", "C#", "D", "Eb", "E", "F", "F#", "G", "Ab", "A", "Bb", "B"};
static const uint8_t seq_morph_bars[4] = {8, 16, 32, 64};
static const char *const seq_scale_names[SEQ_SCALES] = {"AUTO", "MAJOR", "MINOR", "PENTA MAJ", "PENTA MIN", "BLUES", "DORIAN",
                                                       "MIXOLYDIAN", "LYDIAN", "PHRYGIAN", "HARM MINOR", "WHOLE TONE"};
static const uint16_t seq_scale_masks[SEQ_SCALES] = {
    0,
    (1u << 0) | (1u << 2) | (1u << 4) | (1u << 5) | (1u << 7) | (1u << 9) | (1u << 11),
    (1u << 0) | (1u << 2) | (1u << 3) | (1u << 5) | (1u << 7) | (1u << 8) | (1u << 10),
    (1u << 0) | (1u << 2) | (1u << 4) | (1u << 7) | (1u << 9),
    (1u << 0) | (1u << 3) | (1u << 5) | (1u << 7) | (1u << 10),
    (1u << 0) | (1u << 3) | (1u << 5) | (1u << 6) | (1u << 7) | (1u << 10),
    (1u << 0) | (1u << 2) | (1u << 3) | (1u << 5) | (1u << 7) | (1u << 9) | (1u << 10),
    (1u << 0) | (1u << 2) | (1u << 4) | (1u << 5) | (1u << 7) | (1u << 9) | (1u << 10),
    (1u << 0) | (1u << 2) | (1u << 4) | (1u << 6) | (1u << 7) | (1u << 9) | (1u << 11),
    (1u << 0) | (1u << 1) | (1u << 3) | (1u << 5) | (1u << 7) | (1u << 8) | (1u << 10),
    (1u << 0) | (1u << 2) | (1u << 3) | (1u << 5) | (1u << 7) | (1u << 8) | (1u << 11),
    (1u << 0) | (1u << 2) | (1u << 4) | (1u << 6) | (1u << 8) | (1u << 10),
};
static const char *const seq_dir_names[3] = {"BOTH", "UP", "DOWN"};
/* The gap between a strum's notes is a note division of the sequencer tempo (a quarter note is 48 units, as in the delay's sync),
 * never longer than 300 ms so a slow tempo still strums rather than arpeggiates. */
enum { SEQ_STRUM_RATES = 10 };
static const uint8_t seq_strum_units[SEQ_STRUM_RATES] = {3, 4, 6, 8, 12, 16, 24, 32, 36, 48};
static const char *const seq_strum_names[SEQ_STRUM_RATES] = {"1/64", "1/32T", "1/32", "1/16T", "1/16", "1/8T", "1/8", "1/4T", "1/8.", "1/4"};
static int seq_bpm(void);
static uint32_t seq_strum_gap_frames(unsigned raw) {
    uint32_t gap = (44100u * 60u / (unsigned)seq_bpm()) * seq_strum_units[raw < SEQ_STRUM_RATES ? raw : SEQ_STRUM_RATES - 1u] / 48u;
    return gap > 13230u ? 13230u : gap < 1u ? 1u : gap;
}
static const uint8_t seq_slot_max[SEQ_SLOTS] = {SEQ_STYLES - 1, SEQ_PROGS - 1, 11, 160,
                                                100, 100, SEQ_STRUM_RATES - 1, 2,
                                                SEQ_SCALES - 1, 100, 3, 30,
                                                6, 6, 6, 1,
                                                100, 2, 100, 2,
                                                100, 3, 99, 100};
static const uint8_t seq_slot_default[SEQ_SLOTS] = {SEQ_STYLE_DEFAULT, 0, 0, 0,
                                                    100, 0, 0, DIR_UP,
                                                    0, 0, 0, 10,
                                                    3, 3, 3, 0,
                                                    0, DIR_BOTH, 0, DIR_UP,
                                                    0, 1, 1, 30};

typedef struct { int32_t t; uint8_t source, note, velocity; } SeqEvent;

typedef struct {
    uint8_t slot[SEQ_SLOTS];
    uint8_t running;
    uint32_t bar, step, rng;
    int32_t until_step;           /* frames from the start of the next block to the next step */
    SeqEvent queue[SEQ_QUEUE];
    uint16_t queued;
    uint32_t sounding[16][4];     /* notes that have been struck and not yet released, per source 16..31 */
    uint8_t voicing[6];
    uint8_t pattern;              /* index within the style's patterns, chosen per bar */
    uint8_t tmpl;                 /* melody template for this bar */
    uint16_t pool, tones;         /* melody scale and chord tones as pitch-class masks */
    uint16_t scale_pcs;           /* the scale alone (no chord tones), for strum chords */
    uint8_t root_pc;              /* the current chord's root */
    uint8_t mel_pitch;
    uint32_t note_ons;            /* diagnostics, also used by tests */
    uint32_t dropped;             /* events lost to a full queue */
} Seq;

static Seq seq;

static uint32_t seq_rand(void) {
    uint32_t x = seq.rng;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    return seq.rng = x;
}

static unsigned seq_pct(void) { return (seq_rand() >> 8) % 100u; }

static void seq_defaults(void) {
    for (unsigned i = 0; i < SEQ_SLOTS; ++i) seq.slot[i] = seq_slot_default[i];
    seq.slot[SLOT_TEMPO] = (uint8_t)(seq_styles[seq.slot[SLOT_STYLE]].bpm - 40);
}

/* Panel helpers: the value shown on the card, or text shown instead of a number. */
static int seq_display(unsigned slot, unsigned raw) {
    switch (slot) {
        case SLOT_TEMPO: return (int)raw + 40;
        case SLOT_BARS: return (int)raw + 1;
        case SLOT_STRUM_MS: return (int)(seq_strum_gap_frames(raw) * 1000u / 44100u);   /* the gap in ms at the current tempo */
        case SLOT_SUSTAIN: return 50 + 5 * (int)raw;
        case SLOT_BASS: case SLOT_CHORD: case SLOT_MELOCT: return (int)raw - 3;
        case SLOT_MORPH_BARS: return seq_morph_bars[raw & 3u];
        default: return (int)raw;
    }
}

static const char *seq_text(unsigned slot, unsigned raw) {
    switch (slot) {
        case SLOT_STYLE: return seq_styles[raw].name;
        case SLOT_PROG: return seq_progs[raw].name;
        case SLOT_KEY: return seq_key_names[raw];
        case SLOT_SCALE: return seq_scale_names[raw];
        case SLOT_RANGE: return raw ? "2 OCT" : "1 OCT";
        case SLOT_STRUM_MS: return seq_strum_names[raw];
        case SLOT_SCATDIR: case SLOT_DOUBDIR: case SLOT_STRUM_DIR: return seq_dir_names[raw];
        default: return 0;
    }
}

static void seq_adjust(unsigned slot, int delta) {
    int v = (int)seq.slot[slot] + delta;
    const int max = seq_slot_max[slot];
    v = v < 0 ? 0 : v > max ? max : v;
    if (slot == SLOT_STYLE && v != seq.slot[SLOT_STYLE]) {
        const int bpm = seq_styles[v].bpm;                       /* each style brings its own natural tempo */
        seq.slot[SLOT_TEMPO] = (uint8_t)(bpm < 40 ? 0 : bpm > 200 ? 160 : bpm - 40);
    }
    seq.slot[slot] = (uint8_t)v;
}

static int seq_bpm(void) { return (int)seq.slot[SLOT_TEMPO] + 40; }

static int32_t seq_step_frames(void) {
    return (int32_t)(44100u * 60u / ((unsigned)seq_bpm() * seq_styles[seq.slot[SLOT_STYLE]].spb));
}

/* Morph curve 0..100: a smooth arch over the chosen number of bars (rises to a peak mid-way, then falls). */
static unsigned seq_morph_now(void) {
    const unsigned amount = seq.slot[SLOT_MORPH];
    if (!amount) return 0;
    const unsigned span = seq_morph_bars[seq.slot[SLOT_MORPH_BARS] & 3u];
    const unsigned pos = seq.bar % span;
    const unsigned half = span / 2u;
    const unsigned rise = pos < half ? pos : span - pos;
    return amount * (rise * 100u / half) / 100u;
}

static unsigned seq_rot12(unsigned mask, unsigned by) {
    by %= 12u;
    return ((mask << by) | (mask >> (12u - by))) & 0xFFFu;
}

static void seq_make_voicing(unsigned bar) {
    const SeqProg *p = &seq_progs[seq.slot[SLOT_PROG]];
    const unsigned mult = (unsigned)seq.slot[SLOT_BARS] + 1u;
    unsigned total = 0;
    for (unsigned i = 0; i < p->count; ++i) total += seq_chords[p->first + i].bars * mult;
    unsigned pos = bar % total, chord = 0;
    for (unsigned i = 0; i < p->count; ++i) {
        const unsigned len = seq_chords[p->first + i].bars * mult;
        if (pos < len) { chord = i; break; }
        pos -= len;
    }
    const SeqChord *c = &seq_chords[p->first + chord];
    const SeqQuality *q = &seq_qualities[c->quality];
    const unsigned key = seq.slot[SLOT_KEY];
    const unsigned root_pc = (key + c->semi) % 12u;
    const unsigned n = q->count;
    const unsigned bass = 40u + (root_pc + 12u - 4u) % 12u;       /* lowest root at or above E2 */
    seq.voicing[0] = (uint8_t)bass;
    for (unsigned i = 1; i < 6; ++i) {
        const unsigned k = i + 1;                                  /* skip the third on the second string: root, 5th, ... */
        seq.voicing[i] = (uint8_t)(bass + 12u * (k / n) + q->tone[k % n]);
    }
    unsigned tones = 0;
    for (unsigned i = 0; i < n; ++i) tones |= 1u << ((root_pc + q->tone[i]) % 12u);
    const unsigned scale = seq.slot[SLOT_SCALE];
    unsigned pool;
    if (scale == 0) {                                              /* auto: from the chord and the style, as the VST does */
        const unsigned kind = seq_styles[seq.slot[SLOT_STYLE]].kind;
        const unsigned base = kind == 2 ? seq_scale_masks[5] : kind == 1 ? q->penta : q->scale;
        pool = seq_rot12(base, root_pc);
    } else {
        pool = seq_rot12(seq_scale_masks[scale], key);
    }
    seq.scale_pcs = (uint16_t)pool;
    seq.root_pc = (uint8_t)root_pc;
    seq.pool = (uint16_t)(pool | tones);
    seq.tones = (uint16_t)tones;
}

static void seq_push(int32_t t, unsigned source, unsigned note, unsigned velocity) {
    if (velocity) {
        /* Re-striking a note that is still held: drop its pending release so it cannot cut the new strike short. */
        for (unsigned i = 0; i < seq.queued;) {
            if (!seq.queue[i].velocity && seq.queue[i].source == source && seq.queue[i].note == note) seq.queue[i] = seq.queue[--seq.queued];
            else ++i;
        }
    }
    if (seq.queued >= SEQ_QUEUE) {
        ++seq.dropped;
        return;
    }
    SeqEvent *e = &seq.queue[seq.queued++];
    e->t = t;
    e->source = (uint8_t)source;
    e->note = (uint8_t)note;
    e->velocity = (uint8_t)velocity;
}

static unsigned seq_clampnote(int n) { return (unsigned)(n < SEQ_LOW ? SEQ_LOW : n > SEQ_HIGH ? SEQ_HIGH : n); }

static unsigned seq_hold_frames(unsigned steps) {
    /* 32-bit throughout (no 64-bit division on the device): at most 255 steps * 66150 frames * 200 fits */
    const uint32_t frames = steps * (uint32_t)seq_step_frames() / 100u * (50u + 5u * seq.slot[SLOT_SUSTAIN]);
    return frames > 4000000u ? 4000000u : frames;
}

/* Queue one voice: octave scatter and doubling applied, plus its release. `note` already carries the voice's octave shift. */
static void seq_voice_ex(int32_t t, unsigned voice, int note, unsigned velocity, unsigned hold_frames, unsigned morph, int scattered) {
    const unsigned scatter = scattered ? seq.slot[SLOT_SCATTER] + morph * 40u / 100u : 0u;
    const unsigned dbl = seq.slot[SLOT_DOUBLE] + morph * 30u / 100u;
    const uint32_t r1 = seq_rand(), r2 = seq_rand(), r3 = seq_rand(), r4 = seq_rand();
    if ((r1 >> 8) % 100u < (scatter > 100u ? 100u : scatter)) {
        const int dist = seq.slot[SLOT_RANGE] && (r2 >> 8) % 100u < 30u ? 2 : 1;
        const unsigned dir = seq.slot[SLOT_SCATDIR];
        const int up = dir == DIR_UP ? 1 : dir == DIR_DOWN ? 0 : (int)((r2 >> 20) & 1u);
        const int candidate = note + 12 * dist * (up ? 1 : -1);
        if (candidate >= SEQ_LOW && candidate <= SEQ_HIGH) note = candidate;
    }
    const unsigned n = seq_clampnote(note);
    seq_push(t, SEQ_SOURCE + voice, n, velocity);
    seq_push(t + (int32_t)hold_frames, SEQ_SOURCE + voice, n, 0);
    if ((r3 >> 8) % 100u < (dbl > 100u ? 100u : dbl)) {
        const unsigned dir = seq.slot[SLOT_DOUBDIR];
        const int up = dir == DIR_UP ? 1 : dir == DIR_DOWN ? 0 : (int)((r4 >> 8) & 1u);
        const int d = (int)n + (up ? 12 : -12);
        if (d >= SEQ_LOW && d <= SEQ_HIGH) {
            const unsigned dn = seq_clampnote(d);
            seq_push(t, SEQ_DOUBLE_SOURCE + voice, dn, velocity * 7u / 10u + 1u);
            seq_push(t + (int32_t)hold_frames, SEQ_DOUBLE_SOURCE + voice, dn, 0);
        }
    }
}
static void seq_voice(int32_t t, unsigned voice, int note, unsigned velocity, unsigned hold_frames, unsigned morph) {
    seq_voice_ex(t, voice, note, velocity, hold_frames, morph, 1);
}

static unsigned seq_human(int v) {
    const int human = (int)seq.slot[SLOT_HUMAN];
    if (human) v += (int)((seq_rand() >> 8) % (2u * (unsigned)(human / 8 + 1) + 1u)) - (human / 8 + 1);
    return (unsigned)(v < 20 ? 20 : v > 127 ? 127 : v);
}

/* A melody note from the bar's scale: mostly stepwise, chord tones favoured on the beat, held near the middle of the range. */
static unsigned seq_mel_pick(int strong) {
    static const uint8_t step_w[6] = {8, 50, 26, 8, 4, 2};
    uint8_t cand[32];
    unsigned n = 0;
    for (unsigned p = 55; p <= 84 && n < 32; ++p)
        if (seq.pool >> (p % 12u) & 1u) cand[n++] = (uint8_t)p;
    unsigned cur = 0;
    int best = 999;
    for (unsigned i = 0; i < n; ++i) {
        const int d = (int)cand[i] - (int)seq.mel_pitch;
        const int a = d < 0 ? -d : d;
        if (a < best) { best = a; cur = i; }
    }
    uint32_t weight[32], total = 0;
    for (unsigned i = 0; i < n; ++i) {
        const unsigned dist = i > cur ? i - cur : cur - i;
        const int tone = seq.tones >> (cand[i] % 12u) & 1u;
        const unsigned mult = tone ? (strong ? 25u : 12u) : (strong ? 5u : 10u);
        const int off = (int)cand[i] - 68;
        const int away = off < 0 ? -off : off;
        const unsigned prox = away < 19 ? (unsigned)(20 - away) : 1u;
        weight[i] = step_w[dist < 5u ? dist : 5u] * mult * prox;
        total += weight[i];
    }
    uint32_t r = seq_rand() % total;
    unsigned pick = 0;
    for (; pick + 1 < n; ++pick) {
        if (r < weight[pick]) break;
        r -= weight[pick];
    }
    seq.mel_pitch = cand[pick];
    return cand[pick];
}

/* Density: the chance that any given note plays. 100 plays everything (and draws no random numbers); 0 plays nothing. */
static int seq_gate(void) {
    const unsigned density = seq.slot[SLOT_DENSITY];
    return density >= 100u || seq_pct() < density;
}

static unsigned seq_scale_next(unsigned pitch) {
    do ++pitch; while (!(seq.scale_pcs >> (pitch % 12u) & 1u));
    return pitch;
}

/* A strum: four to six strings of the current chord, low to high or high to low, played quickly. The notes are the same
 * strings the style's pattern plays (root, fifth, root, third, fifth, root: an open guitar chord of the progression's
 * chord, an octave above the bass), so it always sounds like the chord and never like scale notes. Octave scatter is not
 * applied to it (it would scramble the chord); doubling still is. */
static void seq_strum(int32_t t, unsigned morph, const SeqStyle *style) {
    const unsigned count = 4u + (seq_rand() >> 8) % 3u;
    const unsigned dir = seq.slot[SLOT_STRUM_DIR];
    const int ascending = dir == DIR_UP ? 1 : dir == DIR_DOWN ? 0 : (int)((seq_rand() >> 8) & 1u);
    const uint32_t gap = seq_strum_gap_frames(seq.slot[SLOT_STRUM_MS]);
    const int chord_shift = (int)seq.slot[SLOT_CHORD] - 3;
    const unsigned hold = seq_hold_frames(2u * style->spb);
    for (unsigned rank = 0; rank < count; ++rank) {
        const unsigned string = ascending ? rank : count - 1u - rank;
        seq_voice_ex(t + (int32_t)(rank * gap), SEQ_STRUM_VOICE, (int)seq.voicing[string] + 12 + 12 * chord_shift,
                     seq_human(80 + (int)rank * 2), hold, morph, 0);
    }
}

static void seq_choose_pattern(const SeqStyle *style) {
    if (seq.bar == 0 || style->npat < 2) { seq.pattern = 0; return; }
    if (seq_pct() >= style->change) return;                         /* keep the current pattern */
    unsigned total = 0;
    for (unsigned i = 0; i < style->npat; ++i) total += seq_pats[style->pat0 + i].weight;
    unsigned r = seq_rand() % total, i = 0;
    for (; i + 1 < style->npat; ++i) {
        if (r < seq_pats[style->pat0 + i].weight) break;
        r -= seq_pats[style->pat0 + i].weight;
    }
    seq.pattern = (uint8_t)i;
}

static void seq_choose_template(const SeqStyle *style) {
    unsigned total = 0;
    for (unsigned i = 0; i < style->ntmpl; ++i) total += seq_tmpls[style->tmpl0 + i].weight;
    unsigned r = seq_rand() % total, i = 0;
    for (; i + 1 < style->ntmpl; ++i) {
        if (r < seq_tmpls[style->tmpl0 + i].weight) break;
        r -= seq_tmpls[style->tmpl0 + i].weight;
    }
    seq.tmpl = (uint8_t)i;
}

static void seq_step(void) {
    const SeqStyle *style = &seq_styles[seq.slot[SLOT_STYLE]];
    if (seq.step >= style->steps) seq.step = 0;                     /* the style changed mid-bar */
    if (seq.step == 0) {
        seq_make_voicing(seq.bar);
        seq_choose_pattern(style);
        if (seq.slot[SLOT_MELODY]) seq_choose_template(style);
    }
    if (seq.pattern >= style->npat) seq.pattern = 0;
    if (seq.tmpl >= style->ntmpl) seq.tmpl = 0;
    const unsigned morph = seq_morph_now();
    const int32_t sf = seq_step_frames();
    /* swing: odd steps arrive late */
    const int32_t t = seq.until_step + ((seq.step & 1u) ? sf * (int32_t)style->swing / 300 : 0);
    const SeqPat *pat = &seq_pats[style->pat0 + seq.pattern];
    const int bass_shift = (int)seq.slot[SLOT_BASS] - 3, chord_shift = (int)seq.slot[SLOT_CHORD] - 3;
    unsigned played = 0;
    for (unsigned k = 0; k < pat->count; ++k) {
        const SeqEv *e = &seq_events[pat->first + k];
        if (e->t != seq.step) continue;
        if (e->prob < 100u && seq_pct() >= e->prob) continue;
        if (!seq_gate()) continue;
        const unsigned hold = seq_hold_frames(e->dur ? e->dur : style->hold);
        const unsigned strings = e->mask & 0x3Fu;
        const int strum = (e->mask & 0x40u) != 0, up = (e->mask & 0x80u) != 0;
        /* Morph thins the busier patterns a little, never the first beat of the bar. */
        if (!strum && seq.step != 0 && morph && seq_pct() < morph * 25u / 100u) continue;
        unsigned rank = 0;
        for (unsigned j = 0; j < 6; ++j) {
            const unsigned s = up ? 5u - j : j;
            if (!(strings >> s & 1u)) continue;
            const int shift = s < 2 ? bass_shift : chord_shift;
            const int32_t at = t + (strum ? (int32_t)(rank * (style->strum_ms ? style->strum_ms : 8u) * 44u) : 0);
            seq_voice(at, s, (int)seq.voicing[s] + 12 * shift, seq_human(e->vel), hold, morph);
            ++rank;
        }
        played = 1;
    }
    if (!played && morph && (seq.step & 1u) && seq_pct() < morph * 30u / 100u && seq_gate()) {
        /* Morph fills a rest with a soft ghost note from the upper strings. */
        const unsigned s = 2u + (seq_rand() >> 8) % 4u;
        seq_voice(t, s, (int)seq.voicing[s] + 12 * chord_shift, seq_human(44), seq_hold_frames(style->hold) / 2u, morph);
    }
    if (seq.slot[SLOT_STRUM] && seq.step % style->spb == 0 && seq_pct() < seq.slot[SLOT_STRUM] && seq_gate()) seq_strum(t, morph, style);
    if (seq.slot[SLOT_MELODY]) {
        const SeqTmpl *tp = &seq_tmpls[style->tmpl0 + seq.tmpl];
        for (unsigned k = 0; k < tp->count; ++k) {
            if (tp->note[k][0] != seq.step) continue;
            if (seq_pct() >= seq.slot[SLOT_MELODY]) continue;
            if (!seq_gate()) continue;
            const int strong = seq.step % style->spb == 0;
            const unsigned pitch = seq_mel_pick(strong);
            const unsigned dur = tp->note[k][1] ? tp->note[k][1] : 1u;
            seq_voice(t, SEQ_MELODY_STRING, (int)pitch + 12 * ((int)seq.slot[SLOT_MELOCT] - 3), seq_human(strong ? 86 : 74),
                      seq_hold_frames(dur) * 9u / 10u, morph);
        }
    }
    if (++seq.step >= style->steps) {
        seq.step = 0;
        ++seq.bar;
    }
}

static void seq_release_all(void) {
    /* Release every note that has actually sounded; discard what was still waiting to start. */
    for (unsigned src = 0; src < 16; ++src)
        for (unsigned note = 0; note < 128; ++note)
            if (seq.sounding[src][note >> 5] >> (note & 31u) & 1u) seq_note(SEQ_SOURCE + src, note, 0);
    for (unsigned src = 0; src < 16; ++src)
        for (unsigned w = 0; w < 4; ++w) seq.sounding[src][w] = 0;
    seq.queued = 0;
}

static void seq_start(void) {
    seq.bar = 0;
    seq.step = 0;
    seq.until_step = 0;
    seq.queued = 0;
    seq.pattern = 0;
    seq.mel_pitch = 67;
    seq.rng = 0x9E3779B9u ^ (uint32_t)(seq.slot[SLOT_SEED] + 1u) * 2654435761u;
    if (!seq.rng) seq.rng = 1;
    seq.running = 1;
}

static void seq_stop(void) {
    seq.running = 0;
    seq_release_all();
}

static void seq_toggle(void) {
    if (seq.running) seq_stop();
    else seq_start();
}

/* Called once per audio block with the block length in frames. */
static void seq_run(uint32_t frames) {
    if (!seq.running && !seq.queued) return;
    const int32_t block = (int32_t)frames;
    if (seq.running) {
        /* Steps that start inside this block. Their events are queued relative to the block start. */
        while (seq.until_step < block) {
            seq_step();
            seq.until_step += seq_step_frames();
        }
    }
    /* Emit due events in time order (releases scheduled earlier than an attack of the same note go first).
     * At most SEQ_ATTACKS_PER_BLOCK new notes start in one block: a note's first chunk is the costliest thing the voice
     * engine does, and a chord whose notes all land in one block can overrun its time slice (a "budget wait": a ringing
     * voice ducks, heard as a dropped note).  The rest start in the next block, a few milliseconds later. */
    unsigned attacks = 0;
    for (;;) {
        int best = -1;
        for (unsigned i = 0; i < seq.queued; ++i)
            if (seq.queue[i].t < block && (best < 0 || seq.queue[i].t < seq.queue[best].t)) best = (int)i;
        if (best < 0) break;
        if (seq.queue[best].velocity && attacks >= SEQ_ATTACKS_PER_BLOCK) {
            for (unsigned i = 0; i < seq.queued; ++i)
                if (seq.queue[i].velocity && seq.queue[i].t < block) seq.queue[i].t = block;   /* wait for the next block */
            continue;
        }
        const SeqEvent e = seq.queue[best];
        seq.queue[best] = seq.queue[--seq.queued];
        attacks += e.velocity != 0;
        uint32_t *word = &seq.sounding[(e.source - SEQ_SOURCE) & 15u][e.note >> 5];
        if (e.velocity) {
            ++seq.note_ons;
            *word |= 1u << (e.note & 31u);
        } else {
            *word &= ~(1u << (e.note & 31u));
        }
        seq_note(e.source, e.note, e.velocity);
    }
    for (unsigned i = 0; i < seq.queued; ++i) seq.queue[i].t -= block;
    if (seq.running) seq.until_step -= block;
}
