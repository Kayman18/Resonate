#include "surface.h"
#include "SurfaceVoice.h"
#include "../base/include/fastmath.h"
extern "C" {
#include "../app/dual_core.h"
}

namespace {

struct EngineRate { unsigned hz, step; };
// The resampler has a denominator of 441 for every supported engine rate.
constexpr EngineRate rates[SURFACE_RATE_COUNT] = {
    {8000, 80}, {12000, 120}, {24000, 240}, {48000, 480}
};
constexpr unsigned phaseUnit = 441;
constexpr unsigned reserveSamples = 48;
constexpr unsigned fifoCapacity = 128;
static_assert((fifoCapacity & (fifoCapacity - 1u)) == 0, "FIFO capacity must be a power of two");
static_assert(reserveSamples + SurfaceVoice::frames <= fifoCapacity, "A full chunk must fit");

struct Slot {
    SurfaceVoice* dsp;
    bool prepared;
    unsigned source, note, age, readPosition, writePosition, phase;
    unsigned quietFrames, releaseFrames;
    bool active, held, trigger;
    float velocity, envelope, energy, current, next, last, residual, baseFrequency, resumeGain;
    float fifo[fifoCapacity];

    unsigned queued() const { return writePosition - readPosition; }

    void stop() {
        residual += last;
        last = 0;
        active = held = false;
        readPosition = writePosition = 0;
    }

    void start(unsigned sourceId, unsigned pitch, unsigned strength, unsigned serial) {
        stop();
        source = sourceId;
        note = pitch;
        age = serial;
        velocity = strength * (1.f / 127.f);
        baseFrequency = 440.f * fm_exp2f((int(pitch) - 69) * (1.f / 12.f));
        active = held = trigger = true;
        prepared = false;
        envelope = resumeGain = 1.f;
        energy = current = next = 0.f;
        phase = phaseUnit;
        quietFrames = releaseFrames = 0;
    }
};

static Slot slots[SURFACE_VOICES] __attribute__((section(".pool"), aligned(64)));
// One foreground-prepared voice per slot. Only CPU0 exchanges pointers,
// before handing a slot to its audio worker. The foreground is preemptible.
static SurfaceVoice states[2 * SURFACE_VOICES] __attribute__((section(".pool"), aligned(64)));
struct Spare { SurfaceVoice *voice; volatile unsigned rate; };
static Spare spares[SURFACE_VOICES];
static unsigned prepareCursor;
static bool voicesLent;   // 1.1: states[] is Elements' for now

static float bends[SURFACE_SOURCES];
static float tuneRatio = 1.f;   /* global tune (GLO page), applied to every voice's pitch */
static bool pedals[SURFACE_SOURCES];
static unsigned serial, faults, budgetWaits, rateIndex, firstSlot;
static SurfaceParams params;

struct NativeControls {
    float tone, decay, strike;
};

static unsigned coreFaults[2];

static bool renderChunk(unsigned core, Slot& slot, float pitch, const NativeControls& controls, unsigned rate) {
    const unsigned count = surface_budget_frames(core, SurfaceVoice::frames, slot.trigger);
    if (!count) return false;
    if (slot.trigger) {
        if (!slot.prepared) slot.dsp->clear(rate);
    }
    const float* block = slot.dsp->render(pitch, controls.tone, controls.decay,
                                       controls.strike, params.model, params.dark, slot.trigger, count);
    surface_budget_finished(core, count, slot.trigger);
    slot.trigger = false;
    if (!block) {
        ++coreFaults[core];
        slot.stop();
        return false;
    }
    const unsigned write = slot.writePosition;
    for (unsigned i = 0; i < count; ++i)
        slot.fifo[(write + i) & (fifoCapacity - 1u)] = block[i];
    slot.writePosition = write + count;
    return true;
}

static bool nativeSample(unsigned core, Slot& slot, float pitch, const NativeControls& controls,
                         unsigned rate, float& sample) {
    if (!slot.queued() && !renderChunk(core, slot, pitch, controls, rate)) return false;
    sample = slot.fifo[slot.readPosition++ & (fifoCapacity - 1u)];
    if (__builtin_isfinite(sample)) return true;
    ++coreFaults[core];
    slot.stop();
    return false;
}

} // namespace

void surface_init(void) {
    // The FM-1 boots without running C++ static constructors.
    memset(slots, 0, sizeof(slots));
    serial = faults = budgetWaits = firstSlot = 0;
    coreFaults[0] = coreFaults[1] = 0;
    prepareCursor = 0;
    for (unsigned i = 0; i < SURFACE_VOICES; ++i) {
        slots[i].dsp = &states[i];
        spares[i] = Spare{&states[SURFACE_VOICES+i], 0};
    }
    rateIndex = 1;
    surface_panic();
}

void surface_prepare_attack(unsigned index) {
    if (voicesLent) return;   // 1.1: Elements owns states[]
    if (index >= SURFACE_RATE_COUNT) return;
    const unsigned rate = rates[index].hz;
    for (unsigned n = 0; n < SURFACE_VOICES; ++n) {
        Spare& spare = spares[prepareCursor++ % SURFACE_VOICES];
        if (spare.rate == rate) continue;
        spare.rate = 0;
        __asm__ volatile("" ::: "memory");
        spare.voice->clear(rate);
        __asm__ volatile("" ::: "memory");
        spare.rate = rate;
        break;
    }
}

// Exponential release at the 44.1 kHz output rate. Index zero is natural.
static const struct { unsigned ms; float gain; } releases[SURFACE_RELEASES] = {
    {0, 0.9998866000f},
    {10, 0.9977349953f},
    {20, 0.9988668556f},
    {50, 0.9995465881f},
    {100, 0.9997732683f},
    {200, 0.9998866277f},
    {300, 0.9999244171f},
    {500, 0.9999546496f},
    {750, 0.9999697661f},
    {1000, 0.9999773245f},
    {1500, 0.9999848830f},
    {2000, 0.9999886622f},
    {3000, 0.9999924414f},
    {4000, 0.9999943311f},
};

unsigned surface_release_ms(unsigned index) { return releases[index].ms; }

void surface_set_rate(unsigned index) {
    if (index == rateIndex || index >= SURFACE_RATE_COUNT) return;
    surface_panic();
    rateIndex = index;
}

unsigned surface_rate_hz(unsigned index) { return rates[index].hz; }

void surface_set(const SurfaceParams *settings) {
    params = *settings;
}

void surface_note(unsigned source, unsigned note, unsigned velocity) {
    if (voicesLent) return;   // 1.1: Elements owns states[]
    Slot* choice = nullptr;
    for (unsigned i = 0; i < SURFACE_VOICES; ++i) {
        auto& slot = slots[i];
        if (slot.active && slot.source == source && slot.note == note) {
            if (!velocity) {
                slot.held = false;
                return;
            }
            choice = &slot;
            break;
        }
        if (!choice || (!slot.active && choice->active) ||
            (slot.active && choice->active && (!slot.held && choice->held)) ||
            (slot.active && choice->active && slot.held == choice->held &&
             serial - slot.age > serial - choice->age)) choice = &slot;
    }
    if (velocity && choice) choice->start(source, note, velocity, ++serial);
}

void surface_bend(unsigned source, unsigned value) {
    bends[source] = (int(value) - 8192) * (1.f / 49152.f);
}

void surface_set_tune(int cents) {
    tuneRatio = cents ? fm_exp2f(cents * (1.f / 1200.f)) : 1.f;
}

void surface_sustain(unsigned source, unsigned enabled) {
    pedals[source] = enabled != 0;
}

void surface_panic(void) {
    memset(pedals, 0, sizeof(pedals));
    memset(bends, 0, sizeof(bends));
    for (auto& slot : slots) slot.stop();
}

void *surface_borrow_voices(unsigned bytes) {
    if (voicesLent || bytes > sizeof states) return nullptr;
    voicesLent = true;
    for (unsigned i = 0; i < SURFACE_VOICES; ++i) {
        slots[i].stop();
        slots[i].residual = slots[i].last = 0.f;
        slots[i].prepared = false;
        slots[i].dsp = &states[i];
        spares[i] = Spare{&states[SURFACE_VOICES + i], 0};
    }
    return states;
}

void surface_return_voices(void) {
    if (!voicesLent) return;
    // A voice's cold state is all zeroes plus clear(): .pool is zeroed at boot
    // and surface_init() relies on that. clear() alone does not reinitialise
    // every field, so a voice left holding Elements' bytes can go non-finite
    // and stop itself. Put the memory back the way boot left it.
    memset(states, 0, sizeof states);
    for (unsigned i = 0; i < SURFACE_VOICES; ++i) {
        slots[i].stop();
        slots[i].residual = slots[i].last = 0.f;
        slots[i].prepared = false;
        slots[i].dsp = &states[i];
        spares[i] = Spare{&states[SURFACE_VOICES + i], 0};
    }
    voicesLent = false;
    for (unsigned i = 0; i < SURFACE_VOICES; ++i) surface_prepare_attack(rateIndex);
    surface_panic();
}

unsigned surface_voice_count(void) {
    unsigned count = 0;
    for (const auto& slot : slots) count += slot.active;
    return count;
}

int surface_has_audio(void) {
    if (voicesLent) return 0;   // 1.1: Elements owns states[]
    for (const auto& slot : slots)
        if (slot.active || slot.residual != 0.f) return 1;
    return 0;
}

// ---- TEST7: rendering on both cores ------------------------------------------
//
// TEST6 rendered the voices one after another into the output, each voice
// adding its sample and then its release residual, starting from firstSlot.
// Here each voice writes those two addends to its own buffers, on whichever
// core renders it, and the mix adds them in TEST6's order. The output buffer
// starts at +0 and a sum of floats that starts at +0 never becomes -0, so a
// +0 addend where TEST6 added nothing leaves it unchanged: the output is the
// same, sample for sample. Voices share nothing while they render.

enum { maxFrames = 512 };
static float addend[SURFACE_VOICES][2][maxFrames] __attribute__((section(".pool"), aligned(32)));

struct BlockSetup {
    unsigned frames;
    bool singleVoice;
    float level, maxPitch;
    EngineRate rate;
    NativeControls controls;
};
struct CoreWork {
    unsigned core, count;
    unsigned slot[SURFACE_VOICES];
    const BlockSetup* setup;
    bool deferred;
};
static unsigned residualLength[SURFACE_VOICES];
static CoreWork work[2];
static BlockSetup setup;

static float renderPitch(const Slot& slot, float maxPitch) {
    float pitch = slot.baseFrequency;
    if (slot.active && bends[slot.source] != 0.f) pitch *= fm_exp2f(bends[slot.source]);
    pitch *= tuneRatio;
    return pitch < 8.2f ? 8.2f : pitch > maxPitch ? maxPitch : pitch;
}

// One voice for one block: TEST6's loop body, writing addends instead of
// adding into the output.
static bool renderSlot(unsigned core, unsigned index, const BlockSetup& b) {
    auto& slot = slots[index];
    float* first = addend[index][0];
    float* second = addend[index][1];
    const unsigned frames = b.frames;
    const float voiceGain = slot.velocity * b.level;
    const float pitch = renderPitch(slot, b.maxPitch);
    const bool released = !slot.held && !pedals[slot.source];
    const unsigned quietLimit = 11025u;
    bool waiting = false;
    unsigned residualFrames = 0;
    unsigned i = 0;
    for (; i < frames; ++i) {
        first[i] = 0.f;
        if (!slot.active && slot.residual == 0.f) break;
        if (slot.active) {
            while (!waiting && slot.phase >= phaseUnit) {
                float next;
                if (!nativeSample(core, slot, pitch, b.controls, b.rate.hz, next)) {
                    // Keep the pending phase and the DSP state across the
                    // IRQ. A fault is distinct from a late chunk.
                    waiting = slot.active;
                    break;
                }
                slot.phase -= phaseUnit;
                slot.current = slot.next;
                slot.next = next;
            }
            if (released && (params.releaseIndex || slot.releaseFrames >= 441000u))
                slot.envelope *= releases[params.releaseIndex].gain;
            if (released) ++slot.releaseFrames;
            else slot.releaseFrames = 0;

            if (waiting) {
                slot.last *= .96f;
                slot.resumeGain = 0.f;
            } else if (slot.active) {
                const float sample = slot.current + (slot.next - slot.current) *
                    (slot.phase * (1.f / phaseUnit));
                slot.resumeGain += (1.f - slot.resumeGain) * .04f;
                slot.last = sample * slot.envelope * voiceGain * slot.resumeGain;
                slot.energy += .002f * (slot.last * slot.last - slot.energy);
                slot.quietFrames = slot.energy < 1.e-9f ? slot.quietFrames + 1u : 0u;
                slot.phase += b.rate.step;
            }
            first[i] = slot.last;
            if (slot.active && (slot.quietFrames >= quietLimit ||
                                slot.envelope < .00001f)) {
                slot.stop();
                slot.residual = 0.f;
            }
        }
        if (slot.residual != 0.f) {
            while (residualFrames < i) second[residualFrames++] = 0.f;
            residualFrames = i + 1;
            second[i] = slot.residual;
            slot.residual *= .992f;
            if (__builtin_fabsf(slot.residual) < 1.e-6f) slot.residual = 0.f;
        }
    }
    for (; i < frames; ++i) first[i] = 0.f;
    residualLength[index] = residualFrames;
    // Only spare time on the default single-voice path funds the reserve.
    // A refusal here is harmless: all samples for this block are already rendered.
    if (b.singleVoice && !waiting && slot.active && slot.held &&
        slot.queued() < reserveSamples)
        renderChunk(core, slot, pitch, b.controls, b.rate.hz);
    return waiting;
}

static void renderCore(void* argument) {
    CoreWork& job = *static_cast<CoreWork*>(argument);
    job.deferred = false;
    for (unsigned k = 0; k < job.count; ++k)
        job.deferred |= renderSlot(job.core, job.slot[k], *job.setup);


}

void surface_render(float *out, unsigned frames) {
    memset(out, 0, frames * sizeof(float));
    if (frames > maxFrames) frames = maxFrames;
    setup.frames = frames;
    setup.singleVoice = surface_voice_count() == 1;
    setup.level = params.level * .0135f;
    setup.rate = rates[rateIndex];
    setup.maxPitch = setup.rate.hz < 12000 ? 3600.f : 5000.f;
    setup.controls = NativeControls{params.tone * .01f, params.decay * .01f, params.strike * .01f};
    // TEST6's order: the voices from firstSlot. Odd slots go to CPU1 - the
    // allocator fills free slots lowest first, so a second note lands there.
    unsigned order[SURFACE_VOICES];
    bool rendered[SURFACE_VOICES];
    work[0] = CoreWork{0, 0, {}, &setup, false};
    work[1] = CoreWork{1, 0, {}, &setup, false};
    for (unsigned v = 0; v < SURFACE_VOICES; ++v) {
        const unsigned index = (firstSlot + v) % SURFACE_VOICES;
        order[v] = index;
        auto& slot = slots[index];
        Spare& spare = spares[index];
        if (slot.active && slot.trigger && !slot.prepared && spare.rate == setup.rate.hz) {
            __asm__ volatile("" ::: "memory");
            SurfaceVoice *old = slot.dsp;
            slot.dsp = spare.voice;
            spare.voice = old;
            slot.prepared = true;
            __asm__ volatile("" ::: "memory");
            spare.rate = 0;
        }
        rendered[index] = slot.active || slot.residual != 0.f;
        if (!rendered[index]) continue;
        CoreWork& job = work[index & 1u];
        job.slot[job.count++] = index;
    }
    // A new strike on the same core as a ringing tail gets the first
    // opportunity to render before the shared per-core deadline.
    for (CoreWork& job : work) {
        if (job.count == 2 && slots[job.slot[1]].trigger && !slots[job.slot[0]].trigger) {
            const unsigned previous = job.slot[0];
            job.slot[0] = job.slot[1];
            job.slot[1] = previous;
        }
    }
    const bool submitted = work[1].count && dc_submit(renderCore, &work[1]);
    renderCore(&work[0]);
    if (work[1].count && !submitted) renderCore(&work[1]);
    if (submitted && !dc_wait()) {
        // CPU1 did not finish: leave its voices out of this block.
        for (unsigned k = 0; k < work[1].count; ++k) rendered[work[1].slot[k]] = false;
        ++faults;
    }
    for (unsigned v = 0; v < SURFACE_VOICES; ++v) {
        const unsigned index = order[v];
        if (!rendered[index]) continue;
        const float* first = addend[index][0];
        const float* second = addend[index][1];
        unsigned i = 0;
        for (; i < residualLength[index]; ++i) {
            out[i] += first[i];
            out[i] += second[i];
        }
        for (; i < frames; ++i) out[i] += first[i];
    }
    firstSlot ^= 1u;
    if (work[0].deferred || work[1].deferred) ++budgetWaits;
}

unsigned surface_faults(void) { return faults + coreFaults[0] + coreFaults[1]; }
unsigned surface_budget_waits(void) { return budgetWaits; }

unsigned surface_reserve_depth(void) {
    unsigned depth = 0;
    for (const auto& slot : slots) depth += slot.queued();
    return depth;
}
