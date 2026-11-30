// Surface panels adapted from the FM-1 NoiseMaker four-card layout.
#include <stddef.h>
#include "wood_grain.h"
#define SF_BG RGB(32, 20, 15)
#define SF_CARD RGB(55, 33, 23)
#define SF_TEXT RGB(255, 238, 203)
#define SF_MUTED RGB(218, 184, 140)
#define SF_BRASS RGB(230, 188, 113)
#define SF_AMBER RGB(212, 160, 101)

static const int8_t knob_arc[33][2] = {{-22,22}, {-25,18}, {-27,15}, {-29,10}, {-30,6}, {-31,2}, {-31,-3}, {-30,-8}, {-29,-12}, {-27,-16}, {-24,-20}, {-21,-23}, {-17,-26}, {-13,-28}, {-9,-30}, {-5,-31}, {0,-31}, {5,-31}, {9,-30}, {13,-28}, {17,-26}, {21,-23}, {24,-20}, {27,-16}, {29,-12}, {30,-8}, {31,-3}, {31,2}, {30,6}, {29,10}, {27,15}, {25,18}, {22,22}};

static void panel_number(char *buf, int value) {
    char digits[10];
    unsigned count = 0;
    unsigned magnitude = value;
    if (value < 0) {
        *buf++ = '-';
        magnitude = 0u - magnitude;
    }
    do {
        digits[count++] = '0' + magnitude % 10;
        magnitude /= 10;
    } while (magnitude);
    while (count) *buf++ = digits[--count];
    *buf = 0;
}

static void panel_strip(unsigned width, unsigned rows, unsigned top, uint16_t bg) {
    cv_begin(width, rows, bg);
    cv_oy = -(int)top;
}

static void wood_strip_at(unsigned index, unsigned x0, int width, int top, int rows, int mirror) {
    /* mirror: lay the 160-pixel grain tile out left-right-left so no seam shows where one tile meets the next */
    static const uint16_t walnut[] = {
        RGB(57,30,20), RGB(62,33,21), RGB(67,36,23), RGB(72,39,25),
        RGB(77,42,27), RGB(82,45,28), RGB(87,48,30), RGB(92,51,32),
        RGB(97,54,34), RGB(102,57,36), RGB(107,60,38), RGB(112,63,40),
        RGB(117,66,42), RGB(122,69,44), RGB(127,72,46), RGB(132,75,48)
    };
    for (int y = top; y < top + rows; ++y) {
        unsigned row = (y + 27 * (index / 2)) % 80;
        if (mirror) {
            for (int x = 0; x < width; ++x) {
                unsigned column = (x0 + x + 42 * (index % 2)) % 320;
                if (column >= 160) column = 319 - column;
                const unsigned pair = walnut_grain[row * 80 + column / 2];
                cv_pset(x, y, walnut[column & 1 ? pair >> 4 : pair & 15]);
            }
            continue;
        }
        for (int x = 0; x < width; x += 2) {
            unsigned column = (x0 + x + 42 * (index % 2)) % 160;
            unsigned pair = walnut_grain[row * 80 + column / 2];
            cv_pset(x, y, walnut[pair & 15]);
            cv_pset(x + 1, y, walnut[pair >> 4]);
        }
    }
}

static void wood_strip(unsigned index, int width, int top, int rows) { wood_strip_at(index, 0, width, top, rows, 0); }

/* ---- layout: four large cards in a 2x2 grid fill the 240x240 screen; no header or footer bars ---- */
enum { CARD_W = 118, CARD_H = 118, CARD_GAP = 4 };

static const felucca_font_t *fit_value_font(const char *text) {
    return text_w(&FONT_M, text) <= CARD_W - 16 ? &FONT_M : &FONT_S;
}

/* 1.1: what boot shows before the first page: the page background, and nothing else. */
void app_splash(void) { lcd_fill(0, 0, 240, 240, SF_BG); }

/* Full-screen overlay: the name of the page you just chose, shown before the page itself is drawn. */
static void draw_overlay(const char *title, const char *sub) {
    const felucca_font_t *f = text_w(&APP_BIG_FONT, title) <= 228 ? &APP_BIG_FONT : &FONT_M;
    const int tw = text_w(f, title), sw = text_w(&FONT_S, sub);
    for (unsigned top = 0; top < 240; top += 16) {
        panel_strip(240, 16, top, SF_BG);
        wood_strip(2, 240, top, 16);
        cv_rect(0, 76, 240, 88, SF_CARD);
        cv_rect(0, 76, 240, 3, SF_BRASS);
        cv_rect(0, 161, 240, 3, SF_BRASS);
        cv_text((240 - tw) / 2, 94, f, title, SF_TEXT);
        if (sub[0]) cv_text((240 - sw) / 2, 134, &FONT_S, sub, SF_MUTED);
        cv_blit(0, top);
    }
    lcd_sync();
}

static void preset_browser(void) {
    static const char *const family[] = {"SILK PLUCK", "MODAL", "SYMPATHETIC", "STRING", "MALLET", "DOUBLE STRING", "ELEMENTS"};
    const unsigned group = patch / 4;                 /* four to a screen; Elements (25-39) fills the last four screens */
    for (unsigned top = 0; top < 30; top += 16) {
        panel_strip(240, 30 - top < 16 ? 30 - top : 16, top, SF_BG);
        cv_text(8, 3, &FONT_M, family[group > 6 ? 6 : group], SF_BRASS);
        cv_blit(0, 2 + top);
    }
    for (unsigned row = 0; row < 4; ++row) {
        unsigned at = group * 4 + row;
        if (at >= SURFACE_PATCHES) {                   /* the Elements family's last page is short */
            for (unsigned top = 0; top < 48; top += 16) { panel_strip(236, 16, top, SF_BG); cv_blit(2, 36 + 50 * row + top); }
            continue;
        }
        for (unsigned top = 0; top < 48; top += 16) {
            panel_strip(236, 16, top, SF_CARD);
            wood_strip(row, 236, top, 16);
            if (at == patch) {
                cv_rect(4, 4, 228, 40, SF_CARD);
                cv_rect(4, 4, 5, 40, SF_BRASS);
            }
            char number[4];
            panel_number(number, at + 1);
            cv_text(16, 12, &FONT_M, number, at == patch ? SF_BRASS : SF_AMBER);
            cv_text(62, 14, &FONT_B, presets[at].name, SF_TEXT);
            cv_blit(2, 36 + 50 * row + top);
        }
    }
}

static void panel_meter_text(int y, const char *label, const char *text, uint16_t color) {
    for (unsigned top = 0; top < 26; top += 16) {
        panel_strip(236, 26 - top < 16 ? 26 - top : 16, top, SF_CARD);
        cv_text(8, 5, &FONT_S, label, SF_MUTED);
        cv_text(228 - text_w(&FONT_M, text), 1, &FONT_M, text, color);
        cv_blit(2, y + top);
    }
}

static void panel_meter(int y, const char *label, unsigned value) {
    char text[14];
    panel_number(text, value);
    for (unsigned top = 0; top < 26; top += 16) {            /* the canvas holds 4096 pixels: draw in 16-row strips */
        panel_strip(236, 26 - top < 16 ? 26 - top : 16, top, SF_CARD);
        cv_text(8, 5, &FONT_S, label, SF_MUTED);
        cv_text(228 - text_w(&FONT_M, text), 1, &FONT_M, text, SF_TEXT);
        cv_blit(2, y + top);
    }
}

static void draw_knob_strip(unsigned index, const char *label, int value, unsigned position,
                            const char *unit, uint16_t accent, int top, int rows) {
    static const char *const keys[] = {"K1", "K2", "K3", "K4"};
    enum { KX = 59, KY = 58 };
    wood_strip(index, CARD_W, top, rows);
    cv_rect(0, 0, CARD_W, 1, RGB(151, 96, 57));
    cv_rect(0, CARD_H-1, CARD_W, 1, RGB(51, 28, 18));
    cv_rect(3, 3, CARD_W-6, 18, RGB(55, 32, 21));
    cv_text(8, 4, &FONT_S, label, SF_TEXT);
    cv_rect(CARD_W-13, 9, 5, 5, accent);

    int y0 = KY - 28 > top ? KY - 28 : top, y1 = KY + 28 < top + rows ? KY + 28 : top + rows;
    for (int y = y0; y < y1; ++y) {
        for (int x = -27; x <= 27; ++x) {
            const int radius = x * x + (y - KY) * (y - KY);
            if (radius > 729) continue;
            const int dy = y - KY;
            int light = 39 - (x + dy) / 3;
            uint16_t shade = RGB(39, 23, 16);
            if (radius < 644) shade = RGB(139 + light, 94 + light, 45 + light);
            if (radius < 516) shade = RGB(light + 12, light + 3, light - 3);
            if (radius < 362) shade = RGB(light + 21, light + 12, light + 5);
            cv_pset(KX + x, y, shade);
        }
    }
    const unsigned step = (position * 32 + 63) / 127;
    for (unsigned i = 0; i < 32; ++i) {
        cv_line(KX + knob_arc[i][0]*35/31, KY + knob_arc[i][1]*35/31,
                KX + knob_arc[i+1][0]*35/31, KY + knob_arc[i+1][1]*35/31,
                i < step ? accent : RGB(105, 82, 60));
        cv_line(KX + knob_arc[i][0]*36/31, KY + knob_arc[i][1]*36/31,
                KX + knob_arc[i+1][0]*36/31, KY + knob_arc[i+1][1]*36/31,
                i < step ? accent : RGB(105, 82, 60));
    }
    cv_line(KX + knob_arc[step][0]*10/31, KY + knob_arc[step][1]*10/31,
            KX + knob_arc[step][0]*23/31, KY + knob_arc[step][1]*23/31, SF_TEXT);
    cv_text(7, 27, &FONT_T, keys[index], SF_MUTED);
    char text[14];
    const char *shown = unit;
    if (!shown) {
        panel_number(text, value);
        shown = text;
    }
    const felucca_font_t *font = fit_value_font(shown);
    cv_rect(6, 89, CARD_W-12, 26, RGB(40, 24, 17));
    cv_text((CARD_W - text_w(font, shown)) / 2, font == &FONT_M ? 90 : 94, font, shown, SF_TEXT);
}

static void knob_card(unsigned index, const char *label, int value, unsigned position,
                      const char *unit, uint16_t accent) {
    const unsigned x = (CARD_W + CARD_GAP) * (index % 2), y = (CARD_H + CARD_GAP) * (index / 2);
    for (unsigned top = 0; top < CARD_H; top += 32) {
        const unsigned rows = CARD_H - top < 32 ? CARD_H - top : 32;
        panel_strip(CARD_W, rows, top, SF_CARD);
        draw_knob_strip(index, label, value, position, unit, accent, top, rows);
        cv_blit(x, y + top);
    }
}

/* Button LEDs: all lit, except the button of the page you are on. PLAY is green, or red while the sequencer runs. */
static unsigned led_mask_for(unsigned for_page) {
    const unsigned all = (1u << NB) - 1u;
    unsigned off;
    switch (for_page) {
        case PAGE_MODEL: case PAGE_MODEL2: off = (1u << B_EDIT) | (1u << B_HOME); break;
        case PAGE_VOICE: off = 1u << B_ENV; break;
        case PAGE_LFO: off = 1u << B_LFO; break;
        case PAGE_FX: case PAGE_REVERB: case PAGE_DELAY: case PAGE_DELAY2: off = 1u << B_FX; break;
        case PAGE_SEQ1: case PAGE_SEQ2: case PAGE_SEQ3: case PAGE_SEQ4: case PAGE_SEQ5: case PAGE_SEQ6: off = 1u << B_SEQ; break;
        case PAGE_CPU: off = 1u << B_GLO; break;
        default: off = 1u << B_SEL; break;   /* presets and diagnostics live under SEL */
    }
    unsigned lit = all & ~off & ~(1u << B_PLAY);
    return seq.running ? lit | (1u << B_PLAY) : lit | LED_PLAY_GREEN;
}

void app_frame(void) {
    static const char *const pages[] = {"MODEL", "VOICE", "LFO", "EFFECTS", "REVERB", "DELAY", "DELAY MOD", "SEQ STYLE", "SEQ PLAY", "SEQ MELODY", "SEQ OCTAVES", "SEQ SCATTER", "SEQ MORPH", "PERFORMANCE", "DSP DIAG", "PRESETS", "MODEL 2", "BOW", "BLOW", "STRIKE", "SETUP"};
    static const char *const names[][4] = {
        {"TONE", "DECAY", "STRIKE", "MODEL"}, {"DARK", "REL ms", "", ""},
        {"RATE Hz", "SHAPE", "DEPTH %", "TARGET"},
        {"CHORUS MIX", "CHORUS DEPTH", "GP5 MODEL", "REVERB MIX"},
        {"DECAY", "DAMPING", "MOTION", "REVERB MIX"},
        {"MODE", "TIME ms", "FEEDBACK %", "DELAY MIX %"},
        {"SYNC", "MOD 1", "MOD 2", "MOD 3"},
        {"STYLE", "PROGRESSION", "KEY", "TEMPO BPM"}, {"DENSITY %", "STRUM %", "STRUM RATE", "STRUM DIR"}, {"SCALE", "MELODY %", "BARS/CHORD", "SUSTAIN %"},
        {"BASS OCT", "CHORD OCT", "MELODY OCT", "SCAT RANGE"}, {"SCATTER %", "SCAT DIR", "DOUBLE %", "DOUBLE DIR"},
        {"MORPH %", "MORPH BARS", "SEED", "HUMANIZE %"},
        {"EXCITER", "POSITION", "LEVEL", ""}              /* PAGE_MODEL2 */
    };
    static const unsigned maxima[][4] = {{100, 100, 100, SURFACE_MODELS - 1}, {1, SURFACE_RELEASES - 1, 100, 100}, {LFO_RATE_COUNT - 1, LFO_SHAPES - 1, 100, LFO_TARGETS - 1}, {100, 100, 9, 100}, {100, 100, 100, 100}, {9, 98, 100, 100}, {8, 100, 100, 100}, {100, 100, 100, 100}};
    static unsigned drawn_lfo = ~0u, drawn_page = ~0u, drawn_patch = ~0u, drawn_model = ~0u, drawn_fx = ~0u, drawn_run = ~0u, drawn_tune = 0x7fffffff, last_draw, overlay_until;
    static unsigned drawn_values[4];

    app_input_only();
    fx_housekeeping();
    fx.dbpm = (uint8_t)seq_display(SLOT_TEMPO, seq.slot[SLOT_TEMPO]);
    const unsigned now = plat_ms();
    if (update_hold) return;                  /* the boot loader countdown owns the screen */
    if (frame_invalidate) {
        frame_invalidate = 0;
        drawn_page = ~0u;
        last_draw = 0;
    }
    const unsigned wanted = led_mask_for(page);
    if (wanted != led_mask) {
        led_mask = wanted;
        plat_lights(wanted, 0, 0, 0, 0);
    }
    if (overlay_kind) {
        const unsigned kind = overlay_kind;
        overlay_kind = 0;
        char title[24], sub[48];
        sub[0] = 0;
        if (kind == 2) {
            strcpy(title, "OCTAVE +0");
            title[7] = panel_octave < 0 ? '-' : '+';
            title[8] = '0' + (panel_octave < 0 ? -panel_octave : panel_octave);
        } else if (kind == 4) {                               /* a new preset: its name, large */
            const char *name = presets[patch].name;
            unsigned n = 0;
            for (; name[n] && n < sizeof title - 1; ++n) title[n] = name[n] >= 'a' && name[n] <= 'z' ? name[n] - 32 : name[n];
            title[n] = 0;
            strcpy(sub, "PRESET ");
            panel_number(sub + 7, patch + 1);
            strcat(sub, " OF ");
            panel_number(sub + strlen(sub), SURFACE_PATCHES);
        } else if (kind == 3) {
            strcpy(title, overlay_play ? "SEQ PLAY" : "SEQ STOP");
        } else {
            strcpy(title, pages[page]);
            if (page == PAGE_LFO) title[3] = ' ', title[4] = (char)('1' + lfo_sel), title[5] = 0;
            const char *detail = "";
            if (page == PAGE_MODEL || page == PAGE_MODEL2 || page == PAGE_VOICE || page == PAGE_LFO)
                detail = presets[patch].params.model == controls.model ? presets[patch].name : model_names[controls.model];
            else if (page == PAGE_FX || page == PAGE_REVERB) detail = gp5_reverb_model_name(fx.model);
            else if (page >= PAGE_SEQ1 && page <= PAGE_SEQ6) {
                sub[0] = 0;
                strncat(sub, seq_styles[seq.slot[SLOT_STYLE]].name, 14);
                strncat(sub, " / ", 4);
                strncat(sub, seq_progs[seq.slot[SLOT_PROG]].name, 14);
            }
            if (detail[0]) {
                strncpy(sub, detail, sizeof sub - 1);
                sub[sizeof sub - 1] = 0;
            }
        }
        draw_overlay(title, sub);
        overlay_until = now + 700u;
        overlay_active = 1;
    }
    if (overlay_active) {
        if ((int)(now - overlay_until) < 0) return;
        overlay_active = 0;
        drawn_page = ~0u;                 /* the overlay is done: draw the page itself from scratch */
    }
    const int new_page = drawn_page != page, new_patch = drawn_lfo != lfo_sel || drawn_patch != patch || drawn_model != controls.model || drawn_fx != fx.model || drawn_run != seq.running;
    if (!(new_page || new_patch) && now - last_draw < (page >= PAGE_CPU && page != PAGE_MODEL2 && !(page == PAGE_CPU && drawn_tune != (unsigned)global_tune) ? 350u : 65u)) return;
    last_draw = now;

    if (new_page) {
        lcd_sync();
        lcd_fill(0, 0, 240, 240, SF_BG);
    }
    drawn_page = page;
    drawn_patch = patch;
    drawn_lfo = lfo_sel;
    drawn_model = controls.model;
    drawn_fx = fx.model;
    drawn_run = seq.running;
    if (controls.model == ELEMENTS_MODEL && !elements_assets_ready()) { panel_meter(100, "INSTALL ELEMENTS DATA", 0); return; }
    if (page >= PAGE_EBOW) {                       /* the four Elements instrument-control pages */
        const ElementsSettings es = elements_settings;
        const char *labels[4]; unsigned vals[4];
        if (page == PAGE_EBOW) { labels[0]="BOW LEVEL"; labels[1]="BOW TIMBRE"; labels[2]="ENV SHAPE"; labels[3]="LEVEL"; vals[0]=es.bow; vals[1]=es.bow_timbre; vals[2]=es.shape; vals[3]=controls.level; }
        else if (page == PAGE_EBLOW) { labels[0]="BLOW LEVEL"; labels[1]="BLOW MODEL"; labels[2]="BLOW TIMBRE"; labels[3]="LEVEL"; vals[0]=es.blow; vals[1]=es.blow_meta; vals[2]=es.blow_timbre; vals[3]=controls.level; }
        else if (page == PAGE_ESTRIKE) { labels[0]="STRIKE LEVEL"; labels[1]="STRIKE MODEL"; labels[2]="STRIKE TIMBRE"; labels[3]="LEVEL"; vals[0]=es.strike; vals[1]=es.strike_meta; vals[2]=es.strike_timbre; vals[3]=controls.level; }
        else { labels[0]="ENV SHAPE"; labels[1]="SIGNATURE"; labels[2]="RESONATOR"; labels[3]="POSITION"; vals[0]=es.shape; vals[1]=es.signature; vals[2]=es.model; vals[3]=controls.position; }
        static const char *const models[] = {"MODAL", "STRING", "STRINGS"};
        for (unsigned i = 0; i < 4; ++i)
            if (new_page || new_patch || drawn_values[i] != vals[i]) {
                drawn_values[i] = vals[i];
                const unsigned top = page == PAGE_ESETUP && i == 2 ? 2u : 100u;
                knob_card(i, labels[i], (int)vals[i], vals[i] * 127u / top, page == PAGE_ESETUP && i == 2 ? models[es.model] : NULL, SF_BRASS);
            }
        return;
    }
    if (page == PAGE_BROWSER) {
        if (new_page || new_patch) preset_browser();
        return;
    }
    if (page == PAGE_CPU) {
        perf_stats_t stats;
        perf_read(&stats);
        panel_meter(4, "CPU AVG %", stats.audio_pct);
        panel_meter(33, "CPU MAX %", stats.peak_pct);
        panel_meter(62, "XRUNS", stats.dropouts);
        panel_meter(91, "DEADLINES", stats.deadline_misses);
        panel_meter(120, "BUDGET WAITS", budget_waits - budget_baseline);
        panel_meter(149, "POPS", pop_count - pop_baseline);
        const int tune = global_tune;                     /* K2: cents, and the A it makes (2^(c/1200) by its series) */
        drawn_tune = (unsigned)tune;
        const float y = tune * (0.693147f / 1200.f);
        const unsigned a10 = (unsigned)(4400.f * (1.f + y * (1.f + y * (.5f + y * .16667f))) + .5f);
        char tuned[12], tlabel[32];
        char *q = tuned;
        if (tune > 0) *q++ = '+';
        panel_number(q, tune);
        strcat(tuned, " ct");
        strcpy(tlabel, "K2  TUNE   A ");
        q = tlabel + 13;
        panel_number(q, (int)(a10 / 10u));
        while (*q) ++q;
        *q++ = '.';
        *q++ = (char)('0' + a10 % 10u);
        *q = 0;
        panel_meter_text(178, tlabel, tuned, tune ? SF_BRASS : SF_TEXT);
        return;
    }
    if (page == PAGE_DIAG) {
        unsigned keys = panel_keys, held = 0;
        for (; keys; keys &= keys - 1u) ++held;
        panel_meter(4, controls.model >= FIRST_RINGS_MODEL ? "RINGS SLOTS" : "ACTIVE VOICES", active_voices);
        panel_meter(36, "PANEL KEYS HELD", held);
        panel_meter(68, "DSP FAULTS", dsp_faults);
        panel_meter(100, controls.model >= FIRST_RINGS_MODEL ? "ENGINE HZ" : "K3  ENGINE HZ",
                    controls.model == ELEMENTS_MODEL ? 32000 : controls.model >= FIRST_RINGS_MODEL ? 44100 : surface_rate_hz(rate_index));
        panel_meter(132, "QUEUED SAMPLES", reserve_depth);
        perf_stats_t stats;
        perf_read(&stats);
        (void)stats;
        panel_meter(164, "USB AUDIO GLITCHES", usb_glitches - usb_glitch_base);
        for (unsigned top = 0; top < 24; top += 16) {
            panel_strip(236, 24 - top < 16 ? 24 - top : 16, top, SF_BG);
            cv_text(8, 4, &FONT_B, dsp_bypass ? "K4  DSP BYPASSED" : "K4  DSP ENABLED", SF_BRASS);
            cv_blit(2, 200 + top);
        }
        return;
    }
    const unsigned irq = plat_lock();
    const SurfaceParams settings = controls;
    plat_unlock(irq);
    const int rings = settings.model >= FIRST_RINGS_MODEL;
    const int elements = settings.model == ELEMENTS_MODEL;
    const unsigned values[][4] = {
        {settings.tone, settings.decay, settings.strike, settings.model},
        {settings.model == ELEMENTS_MODEL ? elements_settings.bow : settings.dark, settings.releaseIndex, 0, 0},
        {lfoRate[lfo_sel], lfoShape[lfo_sel], lfoDepth[lfo_sel], lfoTarget[lfo_sel]},
        {fx.chorus, fx.depth, fx.model, fx.mix}, {fx.decay, fx.damping, fx.motion, fx.mix}, {fx.dmode, fx.dtime, fx.dfeedback, fx.dmix}, {fx.dsync, fx.dmod1, fx.dmod2, fx.dmod3},
        {settings.exciter, settings.position, settings.level, 0}
    };
    static const char *const waves[LFO_SHAPES] = {"SINE", "TRI", "RAMP", "SQR", "S.RANDOM", "SLOTH TOR", "SLOTH APA", "SLOTH INE", "SLOTH ALL", "RAMP DN", "S&H", "SLOTH X TOR", "SLOTH X APA", "SLOTH X INE"};
    static const char *const targets[LFO_TARGETS] = {"TONE", "DECAY", "STRIKE", "MODEL", "DARK", "RELEASE", "LEVEL", "DELAY MIX", "REVERB MIX", "DELAY TIME", "TUNE"};
    static const char *const ringTargets[LFO_TARGETS] = {"STRUCTURE", "DAMPING", "BRIGHTNESS", "MODEL", "EXCITER", "POSITION", "LEVEL", "DELAY MIX", "REVERB MIX", "DELAY TIME", "TUNE"};
    char hz[12];
    const int sloth_shape = lfo_is_sloth(lfoShape[lfo_sel]);
    const int synced = !sloth_shape && lfoRate[lfo_sel] >= LFO_RATE_FREE;           /* one cycle per note length at the tempo */
    const unsigned rate = rateHundredths[lfoRate[lfo_sel] < LFO_RATE_FREE ? lfoRate[lfo_sel] : LFO_RATE_FREE - 1u];
    char *tail = hz;
    if (synced) {
        strcpy(hz, lfoSyncNames[lfoRate[lfo_sel] - LFO_RATE_FREE]);
    } else {
        if (sloth_shape) *tail++ = 'x';               /* the Sloths: RATE is a speed, x1 = the hardware's */
        panel_number(tail, rate / 100);
        while (*tail) ++tail;
        if (rate % 100) {
            *tail++ = '.';
            *tail++ = '0' + rate / 10 % 10;
            if (rate % 10) *tail++ = '0' + rate % 10;
        }
        *tail = 0;
    }
    const char *const units[][4] = {
        {NULL, NULL, NULL, model_names[settings.model]},
        {elements ? NULL : settings.dark ? "ON" : "OFF", elements || settings.releaseIndex ? NULL : "NAT.", NULL, NULL},   /* Elements shows BOW LEVEL as a number */
        {hz, waves[lfoShape[lfo_sel]], NULL, rings ? ringTargets[lfoTarget[lfo_sel]] : targets[lfoTarget[lfo_sel]]},
        {NULL, NULL, NULL, gp5_reverb_model_name(fx.model)}, {NULL, NULL, NULL, NULL}, {fx_delay_mode_name(fx.dmode), fx.dsync ? "SYNCED" : NULL, NULL, NULL}, {fx_delay_sync_name(fx.dsync), NULL, NULL, NULL}, {NULL, NULL, NULL, NULL}
    };
    for (unsigned i = 0; i < 4; ++i) {
        const int seq_page = page >= PAGE_SEQ1 && page <= PAGE_SEQ6;
        const unsigned slot = seq_page ? (page - PAGE_SEQ1) * 4u + i : 0u;
        const unsigned row = page == PAGE_MODEL2 ? 7u : page;
        const unsigned raw = seq_page ? seq.slot[slot] : values[row][i];
        const unsigned shown = page == PAGE_DELAY && i == 1 ? fx_delay_effective_ms(fx) : page == PAGE_LFO && i == 0 && sloth_shape ? raw + 1000u : raw;   /* follows sync and tempo too */
        if (!new_page && !new_patch && drawn_values[i] == shown) continue;
        drawn_values[i] = shown;
        const int display = seq_page ? seq_display(slot, raw) :
                            page == PAGE_DELAY && i == 1 ? (int)fx_delay_effective_ms(fx) :
                            page == PAGE_VOICE && i == 1 && !elements ? (int)surface_release_ms(raw) : (int)raw;
        if (page == PAGE_DELAY2 && i >= (fx.dmode == 7 ? 4u : fx.dmode == 8 ? 3u : 1u)) continue;     /* sync, then Ring's three or Sweep's two */
        if (page == PAGE_VOICE && elements && i > 0) continue;                      /* Elements' ENV page: BOW LEVEL alone */
        if (page == PAGE_VOICE && rings && !elements) {                             /* Rings has no DARK or RELEASE: point at HOME 2 */
            if (i == 0) {                                   /* three text lines, each in its own 16-row strip (the canvas holds 4096 pixels) */
                static const char *const lines[3] = {"SURFACE ONLY", "EXCITER, POSITION, LEVEL", "ARE ON HOME, 2ND PAGE"};
                for (unsigned n = 0; n < 3; ++n) {
                    const unsigned top = 80 + 24 * n;
                    panel_strip(240, 16, top, SF_BG);
                    cv_text((240 - text_w(&FONT_S, lines[n])) / 2, top, &FONT_S, lines[n], n ? SF_MUTED : SF_TEXT);
                    cv_blit(0, top);
                }
            }
            continue;
        }
        if (page == PAGE_VOICE && i > 1) continue;                          /* ENV: Surface's DARK and RELEASE only */
        if (page == PAGE_MODEL2 && (i == 3 || (i < 2 && !rings))) continue;           /* EXCITER and POSITION are Rings'; LEVEL is everyone's */
        const char *label = page == PAGE_MODEL2 ? names[13][i] : names[page][i];
        if (elements && page == PAGE_MODEL && i == 0) label = "GEOMETRY";
        if (elements && page == PAGE_VOICE && i == 0) label = "BOW LEVEL";
        if (page == PAGE_LFO) {
            static const char *const lfo_names[LFO_SLOTS][4] = {
                {"L1 RATE Hz", "L1 SHAPE", "L1 DEPTH %", "L1 TARGET"}, {"L2 RATE Hz", "L2 SHAPE", "L2 DEPTH %", "L2 TARGET"},
                {"L3 RATE Hz", "L3 SHAPE", "L3 DEPTH %", "L3 TARGET"}, {"L4 RATE Hz", "L4 SHAPE", "L4 DEPTH %", "L4 TARGET"}};
            label = lfo_names[lfo_sel][i];
            if (i == 0 && synced) label = (const char *const[]){"L1 SYNC", "L2 SYNC", "L3 SYNC", "L4 SYNC"}[lfo_sel];
            if (i == 0 && sloth_shape) label = (const char *const[]){"L1 SPEED", "L2 SPEED", "L3 SPEED", "L4 SPEED"}[lfo_sel];
        }
        unsigned maximum = seq_page ? seq_slot_max[slot] : maxima[row][i];
        if (page == PAGE_DELAY2) {
            static const char *const ring_names[] = {"SYNC", "RING MIX %", "RING FREQ %", "RING TONE %"}, *const sweep_names[] = {"SYNC", "SWEEP DEPTH %", "SWEEP RATE %"};
            label = i == 0 ? "SYNC TO SEQ" : fx.dmode == 7 ? ring_names[i] : sweep_names[i];
        }
        if (page == PAGE_DELAY && i == 1) maximum = fx_delay_time_max(fx.dmode);
        if (rings && page == PAGE_MODEL && i < 3) label = ringTargets[i];
        if (page == PAGE_MODEL && i == 0 && settings.model == 4) label = "MATERIAL";
        if (page == PAGE_MODEL && i == 0 && settings.model == 5) label = "PAIR TUNING";
        /* the dot on each card turns green while the sequencer runs */
        const uint16_t accent = seq_page && seq.running ? RGB(110, 220, 120) : page == PAGE_MODEL || page == PAGE_MODEL2 || seq_page ? SF_BRASS : SF_AMBER;
        knob_card(i, label, display, raw * 127u / maximum, seq_page ? seq_text(slot, raw) : units[row][i], accent);
    }
}

/* OCT- + OCT+ held: the platform calls this (state 1 = holding with `ms` elapsed, 0 = released early, 2 = entering the boot loader).
 * It draws a full-screen countdown from 5. */
static void draw_update_overlay(unsigned seconds_left, int entering) {
    char digit[2] = {(char)('0' + seconds_left), 0};
    for (unsigned top = 0; top < 240; top += 16) {
        panel_strip(240, 16, top, SF_BG);
        wood_strip(1, 240, top, 16);
        cv_rect(0, 36, 240, 168, SF_CARD);
        cv_rect(0, 36, 240, 3, SF_BRASS);
        cv_rect(0, 201, 240, 3, SF_BRASS);
        cv_text((240 - text_w(&FONT_M, "RESTARTING TO")) / 2, 50, &FONT_M, "RESTARTING TO", SF_TEXT);
        cv_text((240 - text_w(&FONT_M, "BOOT LOADER")) / 2, 78, &FONT_M, "BOOT LOADER", SF_TEXT);
        if (entering) {
            cv_text((240 - text_w(&APP_BIG_FONT, "NOW")) / 2, 126, &APP_BIG_FONT, "NOW", SF_BRASS);
        } else {
            cv_text((240 - text_w(&APP_BIG_FONT, digit)) / 2, 118, &APP_BIG_FONT, digit, SF_BRASS);
            cv_text((240 - text_w(&FONT_S, "RELEASE TO CANCEL")) / 2, 170, &FONT_S, "RELEASE TO CANCEL", SF_MUTED);
        }
        cv_blit(0, top);
    }
    lcd_sync();
}

void app_update_status(unsigned state, unsigned ms) {
    if (state == 1) {
        if (!update_hold) {
            update_hold = 1;
            update_shown = 0;
            overlay_kind = 0;
            overlay_active = 0;
        }
        unsigned left = ms >= 5000u ? 1u : (5000u - ms + 999u) / 1000u;
        if (left > 5u) left = 5u;
        if (left != update_shown) {
            update_shown = left;
            draw_update_overlay(left, 0);
        }
    } else if (state == 0) {
        if (update_hold) {
            update_hold = 0;
            update_shown = 0;
            frame_invalidate = 1;             /* redraw the page we were on */
        }
    } else {
        draw_update_overlay(0, 1);
    }
}
