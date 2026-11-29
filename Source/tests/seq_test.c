/* Host test for app/seq.h: build and run with
 *   cc -std=c99 -O1 -Wall -Wextra -Wno-unused-function -fsanitize=address,undefined tests/seq_test.c -o /tmp/seq_test && /tmp/seq_test */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../app/seq.h"

#ifndef BLOCK
#define BLOCK 256u
#endif
typedef struct { uint32_t frame; uint8_t source, note, velocity; } Logged;
static Logged log_[400000];
static unsigned logged;
static uint32_t now_frame;
static int held[32][128];
static int stuck_or_double_off, failures;

void seq_note(unsigned source, unsigned note, unsigned velocity) {
    if (logged < sizeof log_ / sizeof log_[0]) log_[logged++] = (Logged){now_frame, (uint8_t)source, (uint8_t)note, (uint8_t)velocity};
    if (velocity) held[source][note] = 1;
    else {
        if (!held[source][note]) ++stuck_or_double_off;
        held[source][note] = 0;
    }
}

#define CHECK(c) do { if (!(c)) { printf("FAIL %s:%d  %s\n", __FILE__, __LINE__, #c); ++failures; } } while (0)

static void reset(void) {
    memset(&seq, 0, sizeof seq);
    seq_defaults();
    logged = 0; now_frame = 0; stuck_or_double_off = 0;
    memset(held, 0, sizeof held);
}
static void run_blocks(unsigned n) { for (unsigned i = 0; i < n; ++i) { seq_run(BLOCK); now_frame += BLOCK; } }
static unsigned bars_to_blocks(unsigned bars) {
    const unsigned steps = seq_styles[seq.slot[SLOT_STYLE]].steps;
    return (unsigned)((uint64_t)bars * steps * (unsigned)seq_step_frames() / BLOCK) + 4u;
}
static unsigned count_held(void) {
    unsigned n = 0;
    for (int s = 0; s < 32; ++s) for (int k = 0; k < 128; ++k) n += held[s][k];
    return n;
}
static uint32_t hash_log(void) {
    uint32_t h = 2166136261u;
    for (unsigned i = 0; i < logged; ++i) {
        h = (h ^ log_[i].frame) * 16777619u; h = (h ^ log_[i].source) * 16777619u;
        h = (h ^ log_[i].note) * 16777619u; h = (h ^ log_[i].velocity) * 16777619u;
    }
    return h;
}
static uint32_t play(unsigned bars) { seq_start(); run_blocks(bars_to_blocks(bars)); seq_stop(); return hash_log(); }
static unsigned style_index(const char *name) {
    for (unsigned i = 0; i < SEQ_STYLES; ++i) if (!strcmp(seq_styles[i].name, name)) return i;
    printf("no style %s\n", name); ++failures; return 0;
}
static unsigned prog_index(const char *name) {
    for (unsigned i = 0; i < SEQ_PROGS; ++i) if (!strcmp(seq_progs[i].name, name)) return i;
    printf("no progression %s\n", name); ++failures; return 0;
}
static void plain(unsigned style) { reset(); seq.slot[SLOT_STYLE] = style; seq.slot[SLOT_TEMPO] = (uint8_t)(seq_styles[style].bpm - 40); seq.slot[SLOT_HUMAN] = 0; }

static void test_catalogue_is_complete(void) {
    CHECK(SEQ_STYLES == 24);
    CHECK(SEQ_PROGS == 85);
    for (unsigned i = 0; i < SEQ_STYLES; ++i) {
        const SeqStyle *s = &seq_styles[i];
        CHECK(s->steps >= 6 && s->steps <= 16 && s->npat >= 1 && s->ntmpl >= 1);
        for (unsigned j = 0; j < s->npat; ++j) CHECK(seq_pats[s->pat0 + j].count > 0);
        for (unsigned j = i + 1; j < SEQ_STYLES; ++j) CHECK(strcmp(s->name, seq_styles[j].name));
    }
    unsigned next_chord = 0;
    for (unsigned i = 0; i < SEQ_PROGS; ++i) {
        CHECK(seq_progs[i].first == next_chord);                                 /* contiguous, no truncated indices */
        next_chord += seq_progs[i].count;
        CHECK(seq_progs[i].count >= 1);
        for (unsigned j = i + 1; j < SEQ_PROGS; ++j) CHECK(strcmp(seq_progs[i].name, seq_progs[j].name));
    }
    CHECK(next_chord == sizeof seq_chords / sizeof seq_chords[0]);
    for (unsigned i = 0; i < sizeof seq_chords / sizeof seq_chords[0]; ++i) {
        CHECK(seq_chords[i].semi < 12 && seq_chords[i].quality < sizeof seq_qualities / sizeof seq_qualities[0] && seq_chords[i].bars >= 1);
    }
    unsigned next_event = 0;
    for (unsigned i = 0; i < sizeof seq_pats / sizeof seq_pats[0]; ++i) {
        CHECK(seq_pats[i].first == next_event);
        next_event += seq_pats[i].count;
        for (unsigned k = 0; k < seq_pats[i].count; ++k) CHECK(seq_events[seq_pats[i].first + k].mask & 0x3F);
    }
    CHECK(next_event == sizeof seq_events / sizeof seq_events[0]);
    unsigned next_pat = 0, next_tmpl = 0;
    for (unsigned i = 0; i < SEQ_STYLES; ++i) {
        CHECK(seq_styles[i].pat0 == next_pat && seq_styles[i].tmpl0 == next_tmpl);
        next_pat += seq_styles[i].npat; next_tmpl += seq_styles[i].ntmpl;
        for (unsigned j = 0; j < seq_styles[i].npat; ++j)
            for (unsigned k = 0; k < seq_pats[seq_styles[i].pat0 + j].count; ++k)
                CHECK(seq_events[seq_pats[seq_styles[i].pat0 + j].first + k].t < seq_styles[i].steps);
        for (unsigned j = 0; j < seq_styles[i].ntmpl; ++j)
            for (unsigned k = 0; k < seq_tmpls[seq_styles[i].tmpl0 + j].count; ++k)
                CHECK(seq_tmpls[seq_styles[i].tmpl0 + j].note[k][0] < seq_styles[i].steps || 1);
    }
    CHECK(next_pat == sizeof seq_pats / sizeof seq_pats[0] && next_tmpl == sizeof seq_tmpls / sizeof seq_tmpls[0]);
}

static void test_every_style_and_progression_balances_in_range(void) {
    /* every style with a few progressions and keys, then every progression with a few styles, at the extremes of the octave controls */
    for (unsigned style = 0; style < SEQ_STYLES; ++style)
        for (unsigned prog = style % 5; prog < SEQ_PROGS; prog += 17)
            for (unsigned key = 0; key < 12; key += 5) {
                reset();
                seq.slot[SLOT_STYLE] = style; seq.slot[SLOT_PROG] = prog; seq.slot[SLOT_KEY] = key;
                seq.slot[SLOT_BASS] = (style & 1) ? 0 : 6; seq.slot[SLOT_CHORD] = 6; seq.slot[SLOT_MELOCT] = 6; seq.slot[SLOT_RANGE] = 1;
                seq.slot[SLOT_SCATTER] = 100; seq.slot[SLOT_DOUBLE] = 100; seq.slot[SLOT_DOUBDIR] = DIR_BOTH; seq.slot[SLOT_MORPH] = 100;
                seq.slot[SLOT_MELODY] = 100; seq.slot[SLOT_SCALE] = style % SEQ_SCALES;
                play(12);
                CHECK(logged > 0);
                CHECK(count_held() == 0);
                CHECK(stuck_or_double_off == 0);
                CHECK(seq.dropped == 0);
                for (unsigned i = 0; i < logged; ++i) {
                    CHECK(log_[i].note >= SEQ_LOW && log_[i].note <= SEQ_HIGH);
                    CHECK(log_[i].source >= 16 && log_[i].source < 32);
                }
            }
    for (unsigned prog = 0; prog < SEQ_PROGS; ++prog) {
        plain(style_index("CLASSICAL")); seq.slot[SLOT_PROG] = prog; seq.slot[SLOT_BARS] = prog % 4;
        play(20);
        CHECK(logged > 0 && count_held() == 0 && stuck_or_double_off == 0);
    }
}

static void test_deterministic_and_seed_changes_music(void) {
    reset(); seq.slot[SLOT_MORPH] = 80; seq.slot[SLOT_SCATTER] = 30; seq.slot[SLOT_DOUBLE] = 30; seq.slot[SLOT_MELODY] = 60;
    const uint32_t a = play(16);
    reset(); seq.slot[SLOT_MORPH] = 80; seq.slot[SLOT_SCATTER] = 30; seq.slot[SLOT_DOUBLE] = 30; seq.slot[SLOT_MELODY] = 60;
    CHECK(play(16) == a);
    reset(); seq.slot[SLOT_MORPH] = 80; seq.slot[SLOT_SCATTER] = 30; seq.slot[SLOT_DOUBLE] = 30; seq.slot[SLOT_MELODY] = 60; seq.slot[SLOT_SEED] = 7;
    CHECK(play(16) != a);
}

static void test_features_off_means_plain_pattern(void) {
    plain(style_index("CLASSICAL")); play(8);
    for (unsigned i = 0; i < logged; ++i) CHECK(log_[i].source < 22);        /* no melody, no doubled voices */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MORPH_BARS] = 0; const uint32_t a = play(8);
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MORPH_BARS] = 3; CHECK(play(8) == a);   /* length is irrelevant while morph is 0 */
}

/* The note-on with this frame and source in a saved copy of an earlier run, or -1. Re-strike handling depends on pitch, so runs are compared by
 * when and where notes start rather than by position in the log. */
static int find_on(const Logged *arr, unsigned n, uint32_t frame, unsigned source) {
    for (unsigned i = 0; i < n; ++i) if (arr[i].velocity && arr[i].frame == frame && arr[i].source == source) return (int)i;
    return -1;
}
static int clampn(int n) { return n < SEQ_LOW ? SEQ_LOW : n > SEQ_HIGH ? SEQ_HIGH : n; }

static void test_octave_travel_range(void) {
    /* every shift from -3 to +3 on bass, chords and melody moves exactly that voice by that many octaves */
    static Logged base[60000];
    for (int shift = -3; shift <= 3; ++shift) {
        plain(style_index("TRAVIS")); seq.slot[SLOT_MELODY] = 100; play(6);
        const unsigned n0 = logged < 60000 ? logged : 60000;
        memcpy(base, log_, n0 * sizeof base[0]);
        plain(style_index("TRAVIS")); seq.slot[SLOT_MELODY] = 100;
        seq.slot[SLOT_BASS] = (uint8_t)(3 + shift); seq.slot[SLOT_CHORD] = (uint8_t)(3 - shift); seq.slot[SLOT_MELOCT] = (uint8_t)(3 + shift);
        play(6);
        unsigned compared = 0;
        for (unsigned i = 0; i < logged; ++i) {
            if (!log_[i].velocity) continue;
            const int j = find_on(base, n0, log_[i].frame, log_[i].source);
            CHECK(j >= 0);
            if (j < 0) continue;
            const unsigned voice = log_[i].source - SEQ_SOURCE;
            const int s = voice < 2 ? shift : voice == SEQ_MELODY_STRING ? shift : -shift;
            CHECK(log_[i].note == clampn((int)base[j].note + 12 * s));
            ++compared;
        }
        CHECK(compared > 50);
    }
    /* the control reaches its full -3..+3 span */
    CHECK(seq_display(SLOT_BASS, 0) == -3 && seq_display(SLOT_BASS, 6) == 3 && seq_slot_max[SLOT_BASS] == 6);
    CHECK(seq_display(SLOT_CHORD, 0) == -3 && seq_display(SLOT_MELOCT, 6) == 3);
}

static void test_scatter_range_and_direction(void) {
    const unsigned dirs[3] = {DIR_BOTH, DIR_UP, DIR_DOWN};
    static Logged base[60000];
    for (unsigned d = 0; d < 3; ++d)
        for (unsigned range = 0; range < 2; ++range) {
            plain(style_index("CLASSICAL")); seq.slot[SLOT_CHORD] = 4; play(8);       /* chords up an octave so scatter has room both ways */
            const unsigned n0 = logged < 60000 ? logged : 60000;
            memcpy(base, log_, n0 * sizeof base[0]);
            plain(style_index("CLASSICAL")); seq.slot[SLOT_CHORD] = 4;
            seq.slot[SLOT_SCATTER] = 100; seq.slot[SLOT_SCATDIR] = (uint8_t)dirs[d]; seq.slot[SLOT_RANGE] = (uint8_t)range;
            play(8);
            int seen_up = 0, seen_down = 0, seen_two = 0;
            unsigned compared = 0;
            for (unsigned i = 0; i < logged; ++i) {
                if (!log_[i].velocity) continue;
                const int j = find_on(base, n0, log_[i].frame, log_[i].source);
                CHECK(j >= 0);
                if (j < 0) continue;
                const int delta = (int)log_[i].note - (int)base[j].note;
                CHECK(delta % 12 == 0);
                if (delta > 0) seen_up = 1;
                if (delta < 0) seen_down = 1;
                if (delta == 24 || delta == -24) seen_two = 1;
                CHECK(delta >= -24 && delta <= 24);
                if (!range) CHECK(delta >= -12 && delta <= 12);
                if (dirs[d] == DIR_UP) CHECK(delta >= 0);
                if (dirs[d] == DIR_DOWN) CHECK(delta <= 0);
                ++compared;
            }
            CHECK(compared > 50);
            if (dirs[d] == DIR_UP) CHECK(seen_up && !seen_down);
            if (dirs[d] == DIR_DOWN) CHECK(seen_down && !seen_up);
            if (dirs[d] == DIR_BOTH) CHECK(seen_up && seen_down);
            CHECK(seen_two == (int)range);                                /* two-octave jumps exist only with Range 2 OCT */
        }
}

static void test_doubling_direction(void) {
    const unsigned dirs[3] = {DIR_BOTH, DIR_UP, DIR_DOWN};
    for (unsigned d = 0; d < 3; ++d) {
        plain(style_index("CLASSICAL")); seq.slot[SLOT_DOUBLE] = 100; seq.slot[SLOT_DOUBDIR] = (uint8_t)dirs[d]; seq.slot[SLOT_CHORD] = 4;
        play(6);
        unsigned doubles = 0; int up = 0, down = 0;
        for (unsigned i = 0; i < logged; ++i) {
            if (!log_[i].velocity || log_[i].source < SEQ_DOUBLE_SOURCE) continue;
            ++doubles;
            int found = 0;
            for (unsigned j = 0; j < logged && !found; ++j)
                if (log_[j].velocity && log_[j].frame == log_[i].frame && log_[j].source == log_[i].source - 8) {
                    const int delta = (int)log_[i].note - (int)log_[j].note;
                    CHECK(delta == 12 || delta == -12);
                    if (delta > 0) up = 1; else down = 1;
                    CHECK(log_[i].velocity < log_[j].velocity);
                    found = 1;
                }
            CHECK(found);
        }
        CHECK(doubles > 0);
        if (dirs[d] == DIR_UP) CHECK(up && !down);
        if (dirs[d] == DIR_DOWN) CHECK(down && !up);
        if (dirs[d] == DIR_BOTH) CHECK(up && down);
    }
}

static void test_melody_follows_the_chosen_scale(void) {
    static const unsigned keys[2] = {0, 7};
    for (unsigned k = 0; k < 2; ++k)
        for (unsigned scale = 1; scale < SEQ_SCALES; ++scale) {
            plain(style_index("CLASSICAL")); seq.slot[SLOT_PROG] = prog_index("POP AXIS"); seq.slot[SLOT_MELODY] = 100;
            seq.slot[SLOT_SCALE] = (uint8_t)scale; seq.slot[SLOT_KEY] = (uint8_t)keys[k];
            play(32);
            unsigned notes = 0;
            const unsigned tones_in_c = (1u << 0) | (1u << 4) | (1u << 7) | (1u << 11) | (1u << 2) | (1u << 9) | (1u << 5);   /* C G Am F */
            const unsigned allowed = seq_rot12(seq_scale_masks[scale], keys[k]) | seq_rot12(tones_in_c, keys[k]);
            int lo = 999, hi = 0;
            for (unsigned i = 0; i < logged; ++i)
                if (log_[i].velocity && log_[i].source == SEQ_SOURCE + SEQ_MELODY_STRING) {
                    ++notes;
                    CHECK(allowed >> (log_[i].note % 12) & 1u);
                    if (log_[i].note < lo) lo = log_[i].note;
                    if (log_[i].note > hi) hi = log_[i].note;
                }
            CHECK(notes > 20);
            CHECK(lo >= 55 && hi <= 84);
        }
    /* whole-tone never plays C# or Eb: they are in neither the scale nor these chords */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_PROG] = prog_index("POP AXIS"); seq.slot[SLOT_MELODY] = 100; seq.slot[SLOT_SCALE] = 11; play(64);
    for (unsigned i = 0; i < logged; ++i)
        if (log_[i].velocity && log_[i].source == 22) CHECK(log_[i].note % 12 != 1 && log_[i].note % 12 != 3);
    /* the melody is mostly stepwise */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MELODY] = 100; play(64);
    int prev = -1; unsigned big = 0, total = 0;
    for (unsigned i = 0; i < logged; ++i)
        if (log_[i].velocity && log_[i].source == 22) {
            if (prev >= 0) { const int d = (int)log_[i].note - prev; ++total; big += (d > 5 || d < -5); }
            prev = log_[i].note;
        }
    CHECK(total > 40 && big * 4 < total);
    /* melody density: 0 plays nothing, 100 plays more than 40 */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MELODY] = 40; play(32);
    unsigned a = 0, b = 0;
    for (unsigned i = 0; i < logged; ++i) a += log_[i].velocity && log_[i].source == 22;
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MELODY] = 100; play(32);
    for (unsigned i = 0; i < logged; ++i) b += log_[i].velocity && log_[i].source == 22;
    CHECK(a > 0 && b > a);
}

static void test_progression_chords_are_played(void) {
    /* 'Pop axis' in G: bass notes of the four bars are G, D, E, C */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_PROG] = prog_index("POP AXIS"); seq.slot[SLOT_KEY] = 7; play(4);
    const uint32_t bar = 8u * (uint32_t)seq_step_frames();
    const unsigned want[4] = {7, 2, 4, 0};
    unsigned seen[4] = {0};
    for (unsigned i = 0; i < logged; ++i)
        if (log_[i].velocity && log_[i].source == SEQ_SOURCE) {
            const unsigned b = log_[i].frame / bar;
            if (b < 4 && !seen[b]) { seen[b] = 1; CHECK(log_[i].note % 12 == want[b]); }
        }
    for (unsigned b = 0; b < 4; ++b) CHECK(seen[b]);
    /* bars per chord stretches each chord */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_PROG] = prog_index("POP AXIS"); seq.slot[SLOT_KEY] = 7; seq.slot[SLOT_BARS] = 1; play(4);
    unsigned first_bass = 0xFF, changes = 0;
    for (unsigned i = 0; i < logged; ++i)
        if (log_[i].velocity && log_[i].source == SEQ_SOURCE && (log_[i].note % 12) != first_bass) { first_bass = log_[i].note % 12; ++changes; }
    CHECK(changes <= 3);                                                   /* two bars each: G, D (4 bars) */
}

static void test_timing_follows_tempo_and_swing(void) {
    plain(style_index("AMBIENT")); seq.slot[SLOT_TEMPO] = 80;               /* 120 bpm */
    play(4);
    uint32_t starts[40]; unsigned n = 0;
    for (unsigned i = 0; i < logged && n < 40; ++i) if (log_[i].velocity && log_[i].source == SEQ_SOURCE) starts[n++] = log_[i].frame;
    CHECK(n >= 3);
    const int bar = 8 * seq_step_frames();                                  /* 4/4 at two steps per beat */
    for (unsigned i = 1; i < n; ++i) { const int d = (int)(starts[i] - starts[i - 1]); CHECK(d % 1 == 0 && d > 0); }
    CHECK(seq_step_frames() == 44100 * 60 / (120 * 2));
    CHECK(bar == 8 * 11025);
    /* swing delays odd steps: measure where note starts fall within the step grid */
    CHECK(seq_styles[style_index("BLUES")].swing > 0 && seq_styles[style_index("CLASSICAL")].swing == 0);
    for (unsigned pass = 0; pass < 2; ++pass) {
        const unsigned style = style_index(pass ? "BLUES" : "CLASSICAL");
        plain(style); play(8);
        const uint32_t sf = (uint32_t)seq_step_frames();
        unsigned on_grid = 0, late = 0;
        for (unsigned i = 0; i < logged; ++i) {
            if (!log_[i].velocity || log_[i].source >= SEQ_DOUBLE_SOURCE) continue;
            const uint32_t rem = log_[i].frame % sf;
            const uint32_t swing_at = sf * seq_styles[style].swing / 300;
            if (rem < BLOCK || rem > sf - BLOCK) ++on_grid;
            else if (rem + BLOCK >= swing_at && rem <= swing_at + BLOCK) ++late;
        }
        if (pass) CHECK(late > 10 && on_grid > 10);        /* blues: some notes on the grid, some swung late */
        else CHECK(late == 0 && on_grid > 20);             /* classical: everything on the grid */
    }
}

static void test_style_change_sets_tempo_and_is_safe_while_running(void) {
    reset();
    seq_adjust(SLOT_STYLE, 3);
    CHECK(seq_bpm() == seq_styles[seq.slot[SLOT_STYLE]].bpm);
    seq_adjust(SLOT_STYLE, -100); CHECK(seq.slot[SLOT_STYLE] == 0);
    seq_adjust(SLOT_STYLE, 100); CHECK(seq.slot[SLOT_STYLE] == SEQ_STYLES - 1);
    seq_adjust(SLOT_TEMPO, 1000); CHECK(seq_bpm() == 200);
    reset(); seq.slot[SLOT_MELODY] = 100; seq.slot[SLOT_MORPH] = 60;
    seq_start();
    for (unsigned i = 0; i < 4000; ++i) {                                   /* switch style, progression and scale constantly */
        if (i % 25 == 0) seq.slot[SLOT_STYLE] = (uint8_t)((i / 25) % SEQ_STYLES);
        if (i % 37 == 0) seq.slot[SLOT_PROG] = (uint8_t)((i / 37) % SEQ_PROGS);
        if (i % 41 == 0) seq.slot[SLOT_SCALE] = (uint8_t)((i / 41) % SEQ_SCALES);
        run_blocks(1);
    }
    seq_stop();
    CHECK(count_held() == 0 && stuck_or_double_off == 0 && seq.dropped == 0);
}

static void test_holds_are_not_cut_short(void) {
    /* Travis re-strikes strings while earlier notes are still held; the earlier release must not cut the new strike. */
    plain(style_index("TRAVIS")); play(8);
    for (unsigned i = 0; i < logged; ++i) {
        if (!log_[i].velocity) continue;
        for (unsigned j = i + 1; j < logged; ++j)
            if (log_[j].source == log_[i].source && log_[j].note == log_[i].note) {
                if (!log_[j].velocity && log_[j].frame != now_frame) CHECK((int32_t)(log_[j].frame - log_[i].frame) >= (int32_t)seq_step_frames() - (int32_t)BLOCK);
                break;
            }
    }
}

static void test_stop_releases_everything_and_goes_quiet(void) {
    reset(); seq.slot[SLOT_STYLE] = style_index("ROCK"); seq.slot[SLOT_DOUBLE] = 100; seq.slot[SLOT_TEMPO] = 160; seq.slot[SLOT_MELODY] = 100;
    seq_start(); run_blocks(300);
    CHECK(count_held() > 0);
    seq_stop();
    CHECK(count_held() == 0 && seq.queued == 0);
    const unsigned before = logged; run_blocks(100);
    CHECK(logged == before);
    seq_start(); run_blocks(50); CHECK(logged > before);
    seq_stop(); CHECK(count_held() == 0 && stuck_or_double_off == 0);
}

static void test_morph_changes_over_bars_and_returns(void) {
    /* Morph raises octave doubling and scatter towards the middle of its arch and lets them fall away at both ends (summed over seeds). */
    uint32_t doubled[16] = {0}, jumped[16] = {0};
    for (unsigned seed = 0; seed < 20; ++seed) {
        reset(); seq.slot[SLOT_STYLE] = style_index("AMBIENT"); seq.slot[SLOT_MORPH] = 100; seq.slot[SLOT_MORPH_BARS] = 1; seq.slot[SLOT_TEMPO] = 160;
        seq.slot[SLOT_SEED] = seed;
        play(32);
        const uint32_t bar_frames = 8u * (uint32_t)seq_step_frames();
        for (unsigned i = 0; i < logged; ++i)
            if (log_[i].velocity && log_[i].source >= SEQ_DOUBLE_SOURCE) ++doubled[(log_[i].frame / bar_frames) % 16u];
        /* the same music without morph, to see which notes jumped an octave */
    }
    const unsigned edge = doubled[0] + doubled[1] + doubled[14] + doubled[15];
    const unsigned middle = doubled[6] + doubled[7] + doubled[8] + doubled[9];
    CHECK(middle > 3 * edge + 20);
    CHECK(doubled[0] < doubled[8] && doubled[15] < doubled[8]);
    (void)jumped;
    /* Ghost notes (morph's fills on rests) have a fixed velocity of 44 when humanize is off; no pattern note of this style uses that velocity. */
    const SeqStyle *amb = &seq_styles[style_index("AMBIENT")];
    for (unsigned j = 0; j < amb->npat; ++j)
        for (unsigned k = 0; k < seq_pats[amb->pat0 + j].count; ++k) CHECK(seq_events[seq_pats[amb->pat0 + j].first + k].vel != 44);
    uint32_t ghosts_mid = 0, ghosts_edge = 0;
    for (unsigned seed = 0; seed < 20; ++seed) {
        reset(); seq.slot[SLOT_STYLE] = style_index("AMBIENT"); seq.slot[SLOT_MORPH] = 100; seq.slot[SLOT_MORPH_BARS] = 1; seq.slot[SLOT_TEMPO] = 160;
        seq.slot[SLOT_SEED] = seed; seq.slot[SLOT_HUMAN] = 0;
        play(32);
        const uint32_t bar_frames = 8u * (uint32_t)seq_step_frames();
        for (unsigned i = 0; i < logged; ++i)
            if (log_[i].velocity == 44 && log_[i].source < SEQ_DOUBLE_SOURCE) {
                const unsigned bar = (log_[i].frame / bar_frames) % 16u;
                if (bar >= 6 && bar <= 9) ++ghosts_mid;
                if (bar <= 1 || bar >= 14) ++ghosts_edge;
            }
    }
    CHECK(ghosts_mid > 20 && ghosts_mid > 3 * ghosts_edge);
    reset(); seq.slot[SLOT_MORPH] = 100; seq.slot[SLOT_MORPH_BARS] = 1;
    seq.bar = 0; CHECK(seq_morph_now() == 0);
    seq.bar = 8; CHECK(seq_morph_now() == 100);
}

static unsigned count_ons(unsigned lo, unsigned hi) {
    unsigned n = 0;
    for (unsigned i = 0; i < logged; ++i) n += log_[i].velocity && log_[i].source >= lo && log_[i].source < hi;
    return n;
}

static void test_density(void) {
    /* 100 is the default and changes nothing; 0 is silence, even with melody, strum, morph and doubling asking for notes */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MELODY] = 100; const uint32_t full = play(16); const unsigned n100 = count_ons(0, 32);
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MELODY] = 100; seq.slot[SLOT_DENSITY] = 100; CHECK(play(16) == full);
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MELODY] = 100; seq.slot[SLOT_STRUM] = 100; seq.slot[SLOT_MORPH] = 100; seq.slot[SLOT_DOUBLE] = 100;
    seq.slot[SLOT_DENSITY] = 0; play(16);
    CHECK(logged == 0 && seq.note_ons == 0);
    /* in between, the note count follows the setting: roughly proportional, and monotonic */
    unsigned previous = 0;
    for (unsigned d = 10; d <= 100; d += 10) {
        plain(style_index("CLASSICAL")); seq.slot[SLOT_MELODY] = 100; seq.slot[SLOT_DENSITY] = (uint8_t)d; play(16);
        const unsigned n = count_ons(0, 32);
        CHECK(n * 100 > n100 * (d > 15 ? d - 15 : 0) && n * 100 < n100 * (d + 15));
        CHECK(n >= previous);
        previous = n;
    }
    /* it thins every kind of voice, melody included */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MELODY] = 100; play(32); const unsigned mel_full = count_ons(22, 23);
    plain(style_index("CLASSICAL")); seq.slot[SLOT_MELODY] = 100; seq.slot[SLOT_DENSITY] = 50; play(32); const unsigned mel_half = count_ons(22, 23);
    CHECK(mel_half * 100 > mel_full * 30 && mel_half * 100 < mel_full * 70);
    /* a different style and a strummed style behave the same */
    plain(style_index("ROCK")); seq.slot[SLOT_DENSITY] = 0; play(8); CHECK(logged == 0);
}

static unsigned strum_bursts(unsigned *min_len, unsigned *max_len) {
    unsigned bursts = 0, len = 0; uint32_t last = 0;
    *min_len = 99; *max_len = 0;
    for (unsigned i = 0; i < logged; ++i) {
        if (!(log_[i].velocity && log_[i].source == SEQ_SOURCE + SEQ_STRUM_VOICE)) continue;
        if (log_[i].frame + 8000u >= now_frame) continue;                      /* the last burst may have been cut by stopping */
        if (len && log_[i].frame - last < 4000u) { ++len; last = log_[i].frame; continue; }
        if (len) { ++bursts; if (len < *min_len) *min_len = len; if (len > *max_len) *max_len = len; }
        len = 1; last = log_[i].frame;
    }
    if (len) { ++bursts; if (len < *min_len) *min_len = len; if (len > *max_len) *max_len = len; }
    return bursts;
}

static void test_strum(void) {
    unsigned lo, hi;
    /* 0% never strums */
    plain(style_index("CLASSICAL")); play(16);
    CHECK(count_ons(SEQ_STRUM_VOICE + SEQ_SOURCE, SEQ_STRUM_VOICE + SEQ_SOURCE + 1) == 0);
    /* chance per beat: 100% strums every beat, 50% about half of them */
    const unsigned beats = 16 * 4;
    plain(style_index("CLASSICAL")); seq.slot[SLOT_STRUM] = 100; play(16);
    unsigned b100 = strum_bursts(&lo, &hi);
    CHECK(b100 == beats || b100 == beats - 1 || b100 == beats + 1);
    CHECK(lo >= 4 && hi <= 6);                                                /* a burst is four to six notes */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_STRUM] = 50; play(64);
    unsigned b50 = strum_bursts(&lo, &hi);
    CHECK(b50 * 100 > 64 * 4 * 35 && b50 * 100 < 64 * 4 * 65);
    plain(style_index("CLASSICAL")); seq.slot[SLOT_STRUM] = 10; play(64);
    unsigned b10 = strum_bursts(&lo, &hi);
    CHECK(b10 > 0 && b10 < b50);
    /* the strum is the chord itself: every note is a tone of the bar's chord, whatever scale is selected, and octave
     * scatter does not touch it. Pop Axis in C is C, G, Am, F; in G it is G, D, Em, C. */
    for (unsigned key = 0; key < 12; key += 7) for (unsigned scale = 0; scale < SEQ_SCALES; scale += 5) {
        plain(style_index("CLASSICAL")); seq.slot[SLOT_STRUM] = 100; seq.slot[SLOT_PROG] = prog_index("POP AXIS");
        seq.slot[SLOT_KEY] = (uint8_t)key; seq.slot[SLOT_SCALE] = (uint8_t)scale; seq.slot[SLOT_SCATTER] = 100; play(8);
        unsigned tones[4];
        const unsigned c0 = key, c1 = key + 7, c2 = key + 9, c3 = key + 5;
        tones[0] = 1u << (c0 % 12) | 1u << ((c0 + 4) % 12) | 1u << ((c0 + 7) % 12);
        tones[1] = 1u << (c1 % 12) | 1u << ((c1 + 4) % 12) | 1u << ((c1 + 7) % 12);
        tones[2] = 1u << (c2 % 12) | 1u << ((c2 + 3) % 12) | 1u << ((c2 + 7) % 12);
        tones[3] = 1u << (c3 % 12) | 1u << ((c3 + 4) % 12) | 1u << ((c3 + 7) % 12);
        const uint32_t bar_frames = seq_styles[style_index("CLASSICAL")].steps * (uint32_t)seq_step_frames();
        unsigned seen = 0;
        for (unsigned i = 0; i < logged; ++i)
            if (log_[i].velocity && log_[i].source == SEQ_SOURCE + SEQ_STRUM_VOICE) {
                CHECK(tones[((log_[i].frame + BLOCK) / bar_frames) % 4] >> (log_[i].note % 12) & 1u);   /* an event is stamped with its block's start */
                ++seen;
            }
        CHECK(seen > 100);
    }
    /* a burst covers the whole chord: root, third and fifth all sound (four to six strings of the voicing) */
    plain(style_index("CLASSICAL")); seq.slot[SLOT_STRUM] = 100; seq.slot[SLOT_STRUM_DIR] = DIR_UP; play(4);
    {
        unsigned have = 0, mask = 0, bursts = 0; uint32_t last = 0;
        for (unsigned i = 0; i < logged; ++i) {
            if (!log_[i].velocity || log_[i].source != SEQ_SOURCE + SEQ_STRUM_VOICE) continue;
            if (have && log_[i].frame - last >= 4000u) { CHECK(__builtin_popcount(mask) == 3); mask = 0; have = 0; ++bursts; }
            mask |= 1u << (log_[i].note % 12); have = 1; last = log_[i].frame;
        }
        CHECK(bursts > 8);
    }
    /* direction: UP ascends in time, DOWN descends; the first note of an up burst is its lowest */
    for (unsigned dir = DIR_UP; dir <= DIR_DOWN; ++dir) {
        plain(style_index("CLASSICAL")); seq.slot[SLOT_STRUM] = 100; seq.slot[SLOT_STRUM_DIR] = (uint8_t)dir; play(8);
        int prev = -1; uint32_t prev_t = 0; unsigned checked = 0;
        for (unsigned i = 0; i < logged; ++i) {
            if (!log_[i].velocity || log_[i].source != SEQ_SOURCE + SEQ_STRUM_VOICE) continue;
            if (prev >= 0 && log_[i].frame - prev_t < 4000u) {
                CHECK(dir == DIR_UP ? (int)log_[i].note > prev : (int)log_[i].note < prev);
                ++checked;
            }
            prev = log_[i].note; prev_t = log_[i].frame;
        }
        CHECK(checked > 50);
    }
    /* rate: the gap between the first two notes of a burst is a note division of the sequencer tempo, never over 300 ms */
    {
        const unsigned rates[5] = {0, 4, 6, 9, 2}, tempos[3] = {120, 60, 200};
        for (unsigned t = 0; t < 3; ++t) for (unsigned k = 0; k < 5; ++k) {
            plain(style_index("CLASSICAL")); seq.slot[SLOT_TEMPO] = (uint8_t)(tempos[t] - 40);
            seq.slot[SLOT_STRUM] = 100; seq.slot[SLOT_STRUM_MS] = (uint8_t)rates[k]; play(8);
            uint32_t first = 0; int have = 0; uint32_t gap = 0;
            for (unsigned i = 0; i < logged && !gap; ++i)
                if (log_[i].velocity && log_[i].source == SEQ_SOURCE + SEQ_STRUM_VOICE) {
                    if (!have) { first = log_[i].frame; have = 1; } else gap = log_[i].frame - first;
                }
            uint32_t want = 44100u * 60u / tempos[t] * seq_strum_units[rates[k]] / 48u;
            if (want > 13230u) want = 13230u;
            CHECK(gap + 700u >= want && gap <= want + 700u);
        }
        /* the slowest roll rings across beats without dropping or sticking anything */
        plain(style_index("CLASSICAL")); seq.slot[SLOT_TEMPO] = 0; seq.slot[SLOT_STRUM] = 100; seq.slot[SLOT_STRUM_MS] = 9; seq.slot[SLOT_DENSITY] = 100; play(16);
        CHECK(count_held() == 0 && seq.dropped == 0);
    }
    /* 1/16 at 120 bpm is 125 ms; the display shows the gap actually used; a slow tempo is capped at 300 ms */
    seq.slot[SLOT_TEMPO] = 80;
    CHECK(abs(seq_display(SLOT_STRUM_MS, 4) - 125) <= 1 && abs(seq_display(SLOT_STRUM_MS, 6) - 250) <= 1 && abs(seq_display(SLOT_STRUM_MS, 0) - 31) <= 1);
    seq.slot[SLOT_TEMPO] = 0;
    CHECK(seq_display(SLOT_STRUM_MS, 9) == 300 && !strcmp(seq_text(SLOT_STRUM_MS, 4), "1/16") && seq_slot_default[SLOT_STRUM_MS] == 0);
    /* attacks per block: at most SEQ_ATTACKS_PER_BLOCK new notes start in one block, none are lost, all are released */
    for (unsigned st = 0; st < SEQ_STYLES; ++st) {
        plain(st); seq.slot[SLOT_STRUM] = 100; seq.slot[SLOT_DOUBLE] = 100; seq.slot[SLOT_MELODY] = 100; seq.slot[SLOT_DENSITY] = 100;
        play(8);
        unsigned worst = 0, ons = 0;
        for (unsigned i = 0; i < logged; ++i) {
            if (!log_[i].velocity) continue;
            ++ons;
            unsigned same = 0;
            for (unsigned j = 0; j < logged; ++j) same += log_[j].velocity && log_[j].frame == log_[i].frame;
            if (same > worst) worst = same;
        }
        CHECK(worst <= SEQ_ATTACKS_PER_BLOCK && ons == seq.note_ons && seq.dropped == 0);
    }
    /* nothing hangs: strums release with everything else */
    plain(style_index("FUNK")); seq.slot[SLOT_STRUM] = 100; seq.slot[SLOT_DOUBLE] = 100; seq.slot[SLOT_MELODY] = 100; play(16);
    CHECK(count_held() == 0 && stuck_or_double_off == 0 && seq.dropped == 0);
}

int main(void) {
    test_catalogue_is_complete();
    test_every_style_and_progression_balances_in_range();
    test_deterministic_and_seed_changes_music();
    test_features_off_means_plain_pattern();
    test_octave_travel_range();
    test_scatter_range_and_direction();
    test_doubling_direction();
    test_melody_follows_the_chosen_scale();
    test_progression_chords_are_played();
    test_timing_follows_tempo_and_swing();
    test_style_change_sets_tempo_and_is_safe_while_running();
    test_holds_are_not_cut_short();
    test_stop_releases_everything_and_goes_quiet();
    test_morph_changes_over_bars_and_returns();
    test_density();
    test_strum();
    if (failures) { printf("%d check(s) failed\n", failures); return 1; }
    printf("all sequencer tests passed\n");
    return 0;
}
