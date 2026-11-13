// Software mixer: Ogg Vorbis voices (stb_vorbis), resampling, ramps, filters.
#include "audio_internal.h"
#include "../core/file.h"
#include "../core/hashmap.h"
#include "../core/perf.h"
#include "../third_party/stb_vorbis.h"
#include <vector>
#include <string>

namespace crab {
namespace audio {

Mutex& audio_mutex() {
    static Mutex m;
    return m;
}

const char* volatile g_updateStage = "";
const char* volatile g_mixerStage = "";

// ============================================================================
// media cache
// ============================================================================
static HashMap<u32, Media*> g_media;
static std::string g_mediaDir = "audio";
static u32 g_mediaBudget = 24u << 20, g_pcmBudget = 12u << 20;
static float g_pcmMaxSeconds = 2.0f;
static u32 g_mediaBytes = 0, g_pcmBytes = 0, g_useStamp = 0;

void media_set_dir(const char* dir) { g_mediaDir = dir; }
void media_set_budget(u32 c, u32 p, float s) { g_mediaBudget = c; g_pcmBudget = p; g_pcmMaxSeconds = s; }
u32 media_bytes() { return g_mediaBytes; }
u32 media_pcm_bytes() { return g_pcmBytes; }

// Parse channels/rate from the identification header and the length from the
// granule of the last Ogg page.
static bool ogg_info(const u8* d, u32 n, int& ch, int& rate, u32& frames) {
    if (n < 58 || memcmp(d, "OggS", 4) != 0) return false;
    u32 nseg = d[26];
    const u8* pk = d + 27 + nseg;
    if (pk + 16 > d + n || pk[0] != 1 || memcmp(pk + 1, "vorbis", 6) != 0) return false;
    ch = pk[11];
    rate = (int)load_le32(pk + 12);
    frames = 0;
    for (u32 i = n >= 14 ? n - 14 : 0; i > 0; --i) {
        if (d[i] == 'O' && d[i + 1] == 'g' && d[i + 2] == 'g' && d[i + 3] == 'S') {
            frames = (u32)load_le64(d + i + 6);
            break;
        }
    }
    return ch > 0 && rate > 0;
}

static Media* load_media_file(u32 id) {
    char rel[256];
    crab_snprintf(rel, sizeof(rel), "%s/%u.ogg", g_mediaDir.c_str(), id);
    u8* data = 0;
    u32 size = 0;
    if (!file_read_all(rel, &data, &size)) return 0;
    Media* m = new Media();
    memset(m, 0, sizeof(Media));
    m->id = id;
    m->data = data;
    m->size = size;
    if (!ogg_info(data, size, m->channels, m->rate, m->frames)) {
        CRAB_LOG("audio: bad ogg %s\n", rel);
        free(data);
        delete m;
        return 0;
    }
    return m;
}

static void trim(const Media* keep);

Media* media_acquire(u32 id) {
    Media** f = g_media.find(id);
    if (f) {
        (*f)->lastUse = ++g_useStamp;
        return *f;
    }
    CRAB_PERF_ZONE("audio: media loads");
    Media* m = load_media_file(id);       // file IO without the lock held
    if (!m) return 0;
    ScopedLock lock(audio_mutex());
    m->lastUse = ++g_useStamp;
    g_media.insert(id, m);
    g_mediaBytes += m->size;
    // the new file has no voice reference yet (mixer_start takes it): it must survive this trim
    trim(m);
    return m;
}

void media_release(Media* m) {
    if (m && m->refs > 0) --m->refs;
}

static void free_media(Media* m) {
    g_mediaBytes -= m->size;
    if (m->pcm) g_pcmBytes -= m->pcmFrames * m->channels * 2;
    free(m->data);
    free(m->pcm);
    delete m;
}

void media_trim() { trim(0); }

static void trim(const Media* keep) {
    // drop decoded PCM first, then whole files, least recently used first. The file budget is for the files no
    // voice plays: the long loops playing (ambiences, music, places) can take more than it on their own, and the
    // sound effects played again and again must stay loaded beside them.
    u32 idleBytes = 0;
    if (g_mediaBytes > g_mediaBudget) {
        for (u32 i = 0; i < g_media.capacity(); ++i)
            if (g_media.usedAt(i) && g_media.valueAt(i)->refs == 0 && g_media.valueAt(i) != keep) idleBytes += g_media.valueAt(i)->size;
    }
    for (int pass = 0; pass < 2; ++pass) {
        for (;;) {
            bool over = pass == 0 ? g_pcmBytes > g_pcmBudget : idleBytes > g_mediaBudget;
            if (!over) break;
            Media* victim = 0;
            for (u32 i = 0; i < g_media.capacity(); ++i) {
                if (!g_media.usedAt(i)) continue;
                Media* m = g_media.valueAt(i);
                if (m == keep) continue;
                if (pass == 0) {
                    if (!m->pcm || m->pcmUsers > 0) continue;
                } else if (m->refs > 0) continue;
                if (!victim || m->lastUse < victim->lastUse) victim = m;
            }
            if (!victim) break;
            if (pass == 0) {
                g_pcmBytes -= victim->pcmFrames * victim->channels * 2;
                free(victim->pcm);
                victim->pcm = 0;
                victim->pcmFrames = 0;
            } else {
                idleBytes -= victim->size;
                g_media.erase(victim->id);
                free_media(victim);
            }
        }
    }
}

void media_clear() {
    for (u32 i = 0; i < g_media.capacity(); ++i)
        if (g_media.usedAt(i)) free_media(g_media.valueAt(i));
    g_media.clear();
    g_mediaBytes = g_pcmBytes = 0;
}

// ============================================================================
// voices
// ============================================================================
enum { WIN = 2048 };

struct Voice {
    bool used;
    bool busy;             // being decoded outside the lock by mixer_render: the game thread must not free it
    u16 gen;
    Media* media;
    stb_vorbis* vb;
    bool usePcm;
    int ch;
    float rateBase;
    float pitch;
    // decode window (virtual frame indices)
    float* win;
    u64 winStart;
    u32 winCount;
    u64 decoded;           // virtual frames decoded so far
    u32 decPos;            // decoder position inside the file
    int loopsDone;         // completed passes (stream decoding)
    bool decEnded;         // no more data
    double pos;            // virtual source position
    u32 segLen;            // frames per loop pass
    int loops;             // 0 = infinite
    u32 srcOffset;
    // gains
    float gain, target, step;
    float panL, panR, tPanL, tPanR;
    bool stopping;
    bool paused;
    float pauseGain, pauseTarget, pauseStep;
    u64 startFrame;
    bool syncLate;
    bool started;
    u32 fadeIn;
    u64 fadeInUntil;
    u64 fadeAt;
    u32 fadeAtFrames;
    float fadeAtTarget;
    bool fadeAtStop;
    bool fadeAtArmed;
    // filters
    float lpfA, hpfA;
    float lp[2], hp[2];
    // PCM cache building
    s16* build;
    u32 buildFrames;
    bool virt;             // below the volume threshold: position kept, not decoded or mixed (Wwise's virtual voices)
    bool openFailed;
    bool ended;            // finished while rendered without the lock: freed under it
    int startAt;           // frame of the block it starts at (its first block)
};

// Wwise's volume threshold (the project default, -80 dB): quieter voices go virtual
static const float VIRTUAL_GAIN = 0.0001f;
static bool is_virtual(const Voice& v) {
    return v.gain <= VIRTUAL_GAIN && v.target <= VIRTUAL_GAIN && !v.fadeAtArmed && !v.stopping;
}
// set while mixer_render decodes without the lock: a finished PCM copy is published later, under the lock
static bool g_unlockedDecode = false;

static std::vector<Voice> g_voices;
static u64 g_now = 0;
static float g_master = 1.0f;
static bool g_paused = false;
static std::vector<float> g_accum;
static std::vector<u32> g_decodeWork;
static float* g_tmp = 0;

static float lpf_coef(float lpf) {
    if (lpf <= 0.01f) return 1.0f;
    float fc = 20000.0f * powf(2.0f, -lpf / 10.0f);
    if (fc < 20.0f) fc = 20.0f;
    return 1.0f - expf(-2.0f * PI * fc / (float)OUTPUT_RATE);
}

static float hpf_coef(float hpf) {
    if (hpf <= 0.01f) return 0.0f;
    float fc = 20.0f * powf(2.0f, hpf / 10.0f);
    if (fc > 20000.0f) fc = 20000.0f;
    return 1.0f - expf(-2.0f * PI * fc / (float)OUTPUT_RATE);
}

void mixer_init(int maxVoices) {
    g_voices.resize(maxVoices);
    for (u32 i = 0; i < g_voices.size(); ++i) {
        memset(&g_voices[i], 0, sizeof(Voice));
        g_voices[i].win = (float*)malloc(WIN * 2 * sizeof(float));
        g_voices[i].gen = 1;
    }
    g_tmp = (float*)malloc(WIN * 2 * sizeof(float));
}

static void free_voice(Voice& v) {
    if (v.vb) stb_vorbis_close(v.vb);
    v.vb = 0;
    if (v.usePcm && v.media) --v.media->pcmUsers;
    if (v.build) {
        free(v.build);
        v.build = 0;
        if (v.media) v.media->pcmBuilding = false;
    }
    if (v.media) media_release(v.media);
    v.media = 0;
    v.used = false;
    v.gen = (u16)(v.gen + 1);
    if (!v.gen) v.gen = 1;
}

void mixer_shutdown() {
    for (u32 i = 0; i < g_voices.size(); ++i) {
        if (g_voices[i].used) free_voice(g_voices[i]);
        free(g_voices[i].win);
    }
    g_voices.clear();
    free(g_tmp);
    g_tmp = 0;
}

static Voice* get(u32 h) {
    u32 i = h & 0xFFFF;
    if (!h || i >= g_voices.size()) return 0;
    Voice& v = g_voices[i];
    if (!v.used || v.gen != (u16)(h >> 16)) return 0;
    return &v;
}

u32 mixer_start(const VoiceDesc& d) {
    if (!d.media) return 0;
    int slot = -1;
    for (u32 i = 0; i < g_voices.size(); ++i)
        if (!g_voices[i].used) { slot = (int)i; break; }
    if (slot < 0) {
        // steal the quietest non-music voice
        float best = 1e9f;
        for (u32 i = 0; i < g_voices.size(); ++i) {
            Voice& v = g_voices[i];
            if (v.syncLate || v.busy) continue;
            if (v.target < best) { best = v.target; slot = (int)i; }
        }
        if (slot < 0) return 0;
        free_voice(g_voices[slot]);
    }
    Voice& v = g_voices[slot];
    float* win = v.win;
    u16 gen = v.gen;
    memset(&v, 0, sizeof(Voice));
    v.win = win;
    v.gen = gen;
    v.used = true;
    v.media = d.media;
    ++d.media->refs;
    v.ch = d.media->channels > 1 ? 2 : 1;
    v.rateBase = (float)d.media->rate / (float)OUTPUT_RATE;
    v.pitch = d.pitch;
    u32 len = d.media->frames;
    v.srcOffset = d.srcOffset < len ? d.srcOffset : 0;
    u32 end = d.srcEnd && d.srcEnd <= len ? d.srcEnd : len;
    v.segLen = end > v.srcOffset ? end - v.srcOffset : 0;
    v.loops = d.loops;
    v.gain = d.fadeInFrames ? 0.0f : d.gain;
    v.target = d.gain;
    v.step = d.fadeInFrames ? d.gain / (float)d.fadeInFrames : 0.0f;
    v.panL = v.tPanL = d.panL;
    v.panR = v.tPanR = d.panR;
    v.pauseGain = v.pauseTarget = 1.0f;
    v.startFrame = d.startFrame;
    v.syncLate = d.syncLate;
    v.fadeIn = d.fadeInFrames;
    v.lpfA = lpf_coef(d.lpf);
    v.hpfA = hpf_coef(d.hpf);
    return (u32)slot | ((u32)v.gen << 16);
}

void mixer_set(u32 h, float gain, float panL, float panR, float pitch, float lpf, float hpf, u32 ramp) {
    Voice* v = get(h);
    if (!v || v->stopping) return;
    if (v->fadeIn && !v->started) { v->target = gain; return; }
    v->target = gain;
    if (v->fadeInUntil > g_now && v->fadeInUntil - g_now > ramp) ramp = (u32)(v->fadeInUntil - g_now);
    if (ramp == 0) ramp = 1;
    v->step = fabsf(gain - v->gain) / (float)ramp;
    v->tPanL = panL;
    v->tPanR = panR;
    v->pitch = pitch;
    v->lpfA = lpf_coef(lpf);
    v->hpfA = hpf_coef(hpf);
}

void mixer_stop(u32 h, u32 fade) {
    Voice* v = get(h);
    if (!v) return;
    if (fade == 0 || !v->started || v->gain <= 0.0001f) {
        if (v->busy) {
            // mixer_render is decoding it: silence it now, the mixer frees it
            v->stopping = true;
            v->gain = v->target = 0;
            return;
        }
        free_voice(*v);
        return;
    }
    v->stopping = true;
    v->target = 0;
    v->step = v->gain / (float)fade;
}

void mixer_fade_at(u32 h, u64 frame, u32 fadeFrames, float target, bool stopAfter) {
    Voice* v = get(h);
    if (!v) return;
    v->fadeAt = frame;
    v->fadeAtFrames = fadeFrames ? fadeFrames : 1;
    v->fadeAtTarget = target;
    v->fadeAtStop = stopAfter;
    v->fadeAtArmed = true;
}

void mixer_pause(u32 h, bool p, u32 fade) {
    Voice* v = get(h);
    if (!v) return;
    v->paused = p;
    v->pauseTarget = p ? 0.0f : 1.0f;
    v->pauseStep = fade ? 1.0f / (float)fade : 1.0f;
}

bool mixer_alive(u32 h) { return get(h) != 0; }
bool mixer_started(u32 h) { Voice* v = get(h); return v && v->started; }
u64 mixer_now() { return g_now; }

bool mixer_debug(u32 h, u32& media, float& gain, bool& pcm, int& loops) {
    Voice* v = get(h);
    if (!v) return false;
    media = v->media ? v->media->id : 0;
    gain = v->target * v->pauseTarget;
    pcm = v->usePcm;
    loops = v->loops;
    return true;
}
void mixer_set_master(float g) { g_master = g; }
void mixer_set_paused(bool p) { g_paused = p; }

int mixer_active_voices() {
    int n = 0;
    for (u32 i = 0; i < g_voices.size(); ++i)
        if (g_voices[i].used) ++n;
    return n;
}

u32 mixer_remaining(u32 h) {
    Voice* v = get(h);
    if (!v) return 0;
    if (v->loops == 0) return 0xFFFFFFFFu;
    double total = (double)v->segLen * v->loops;
    double left = total - v->pos;
    if (left < 0) left = 0;
    double rate = v->rateBase * v->pitch;
    u64 r = (u64)(left / (rate > 0.0001 ? rate : 1.0));
    if (!v->started && v->startFrame > g_now) r += v->startFrame - g_now;
    return r > 0xFFFFFFF0u ? 0xFFFFFFF0u : (u32)r;
}

// ---------------------------------------------------------------- decoding
static bool has_pcm(const Voice& v) { return v.media->pcm && v.srcOffset + v.segLen <= v.media->pcmFrames; }

static stb_vorbis* open_decoder(const Voice& v) {
    int err = 0;
    stb_vorbis* vb = stb_vorbis_open_memory(v.media->data, (int)v.media->size, &err, 0);
    if (!vb) {
        CRAB_LOG("audio: stb_vorbis_open_memory(%u) failed (%d)\n", v.media->id, err);
        return 0;
    }
    if (v.srcOffset) stb_vorbis_seek(vb, v.srcOffset);
    return vb;
}

static bool open_source(Voice& v) {
    Media* m = v.media;
    if (has_pcm(v)) {
        v.usePcm = true;
        ++m->pcmUsers;
        return true;
    }
    if (!v.vb) v.vb = open_decoder(v);     // (mixer_render opens it ahead, without the lock)
    if (!v.vb) return false;
    v.decPos = v.srcOffset;
    // build a PCM copy while streaming a short, whole-file sound
    if (!m->pcm && !m->pcmBuilding && v.srcOffset == 0 && v.segLen == m->frames &&
        m->frames < (u32)(g_pcmMaxSeconds * m->rate) && m->frames > 0) {
        v.build = (s16*)malloc(m->frames * v.ch * sizeof(s16));
        if (v.build) {
            m->pcmBuilding = true;
            v.buildFrames = 0;
        }
    }
    return true;
}

static void finish_build(Voice& v) {
    Media* m = v.media;
    if (v.build && v.buildFrames >= m->frames) {
        m->pcm = v.build;
        m->pcmFrames = m->frames;
        g_pcmBytes += m->frames * v.ch * 2;
    } else if (v.build) {
        free(v.build);
    }
    v.build = 0;
    m->pcmBuilding = false;
}

// Ensure the window contains virtual frame 'need' (and returns false at the end)
static bool fill(Voice& v, u64 need) {
    if (need < v.winStart + v.winCount) return true;
    if (v.decEnded) return false;
    // drop everything before floor(pos)
    u64 keepFrom = (u64)v.pos;
    if (keepFrom > v.winStart + v.winCount) keepFrom = v.winStart + v.winCount;
    u32 drop = (u32)(keepFrom - v.winStart);
    if (drop > 0) {
        u32 keep = v.winCount - drop;
        memmove(v.win, v.win + drop * v.ch, keep * v.ch * sizeof(float));
        v.winStart += drop;
        v.winCount = keep;
    }
    u64 decodedAtWrap = v.decoded;
    bool wrapped = false;
    while (need >= v.winStart + v.winCount && !v.decEnded) {
        u32 room = WIN - v.winCount;
        if (room == 0) return false;
        u32 segEnd = v.srcOffset + v.segLen;
        if (v.decPos >= segEnd) {
            ++v.loopsDone;
            // a looping voice whose segment yields no samples (empty, or the decoder returns nothing after
            // the seek) would wrap forever with the audio lock held: end it instead
            bool emptyPass = v.segLen == 0 || (wrapped && v.decoded == decodedAtWrap);
            wrapped = true;
            decodedAtWrap = v.decoded;
            if (emptyPass)
                CRAB_LOG("audio: media %u yields no samples in [%u, +%u) of %u frames: voice ended\n", v.media->id, v.srcOffset,
                         v.segLen, v.media->frames);
            if ((v.loops != 0 && v.loopsDone >= v.loops) || emptyPass) {
                v.decEnded = true;
                if (v.build && !g_unlockedDecode) finish_build(v);
                break;
            }
            if (v.build && !g_unlockedDecode) finish_build(v);
            if (v.srcOffset) stb_vorbis_seek(v.vb, v.srcOffset);
            else stb_vorbis_seek_start(v.vb);
            v.decPos = v.srcOffset;
        }
        u32 want = crab_min(room, segEnd - v.decPos);
        if (want > 1024) want = 1024;
        int got;
        float* dst = v.win + v.winCount * v.ch;
        if (v.ch == 1) {
            got = stb_vorbis_get_samples_float_interleaved(v.vb, 1, dst, (int)want);
        } else {
            got = stb_vorbis_get_samples_float_interleaved(v.vb, 2, dst, (int)want * 2);
        }
        if (got <= 0) {
            // decoder ran out before segEnd (length rounding): treat as segment end
            v.decPos = segEnd;
            continue;
        }
        if (v.build) {
            u32 n = crab_min((u32)got, v.media->frames - v.buildFrames);
            for (u32 i = 0; i < n * v.ch; ++i) {
                float s = dst[i] * 32767.0f;
                s = s > 32767.0f ? 32767.0f : (s < -32768.0f ? -32768.0f : s);
                v.build[v.buildFrames * v.ch + i] = (s16)s;
            }
            v.buildFrames += n;
        }
        v.decPos += (u32)got;
        v.winCount += (u32)got;
        v.decoded += (u32)got;
    }
    return need < v.winStart + v.winCount;
}

// A streamed voice back from being virtual: the decoder goes to the voice's position (a PCM copy being built
// from it is dropped, it misses the skipped part)
static void resync(Voice& v) {
    v.virt = false;
    if (v.usePcm) return;
    if (v.build) {
        free(v.build);
        v.build = 0;
        v.media->pcmBuilding = false;
    }
    if (!v.vb) v.vb = open_decoder(v);
    u64 p = (u64)v.pos;
    u32 inSeg = v.segLen ? (u32)(p % v.segLen) : 0;
    v.loopsDone = v.segLen ? (int)(p / v.segLen) : 0;
    v.decPos = v.srcOffset + inSeg;
    if (v.vb) stb_vorbis_seek(v.vb, v.decPos);
    v.winStart = p;
    v.winCount = 0;
    v.decoded = p;
    v.decEnded = false;
}

static CRAB_FORCEINLINE void sample_at(Voice& v, u64 idx, float* out) {
    if (v.usePcm) {
        const Media* m = v.media;
        u64 total = (u64)v.segLen * (u64)(v.loops ? v.loops : 1);
        if ((v.loops && idx >= total) || v.segLen == 0) { out[0] = out[1] = 0; return; }
        u32 local = v.srcOffset + (u32)(idx % v.segLen);
        const s16* p = m->pcm + local * v.ch;
        out[0] = p[0] * (1.0f / 32768.0f);
        out[1] = v.ch > 1 ? p[1] * (1.0f / 32768.0f) : out[0];
        return;
    }
    if (idx < v.winStart || idx >= v.winStart + v.winCount) { out[0] = out[1] = 0; return; }
    const float* p = v.win + (u32)(idx - v.winStart) * v.ch;
    out[0] = p[0];
    out[1] = v.ch > 1 ? p[1] : p[0];
}

static bool voice_ended(Voice& v, u64 idx) {
    if (v.loops == 0) return v.usePcm ? v.segLen == 0 : (v.decEnded && idx >= v.winStart + v.winCount);
    u64 total = (u64)v.segLen * (u64)v.loops;
    return idx >= total;
}

// A voice due this block starts (under the lock: it takes the Media's PCM copy or starts building one). A
// streamed voice waits for its decoder, which mixer_render opens without the lock: false = not started (yet).
static bool start_voice(Voice& v, int frames, int& opens, bool& needsDecoder) {
    needsDecoder = false;
    if (v.openFailed || v.stopping) {
        free_voice(v);
        return false;
    }
    if (!v.vb && !has_pcm(v)) {
        // decoders open a few blocks ahead of the voice's start
        needsDecoder = v.startFrame <= g_now + (u64)frames * 4;
        return false;
    }
    if (v.startFrame > g_now + (u64)frames) return false;   // not yet
    if (opens <= 0) return false;                            // rate limit voice starts
    if (!open_source(v)) {
        free_voice(v);
        return false;
    }
    --opens;
    v.started = true;
    v.fadeInUntil = (v.startFrame > g_now ? v.startFrame : g_now) + v.fadeIn;
    v.startAt = 0;
    if (v.startFrame > g_now) v.startAt = (int)(v.startFrame - g_now);
    else if (v.syncLate && v.startFrame && g_now > v.startFrame) {
        double late = (double)(g_now - v.startFrame) * v.rateBase * v.pitch;
        v.pos += late;
    }
    return true;
}

// Renders a started voice into acc, without the lock (the voice is busy: the game thread only changes its
// parameters, and a stop silences it); a voice that ends is marked, mixer_render frees it under the lock.
static void render_voice(Voice& v, float* acc, int frames) {
    int startAt = v.startAt;
    v.startAt = 0;
    float rate = v.rateBase * v.pitch;
    if (is_virtual(v)) {
        // keep time without decoding or mixing
        if (!v.paused) v.pos += (double)rate * (frames - startAt);
        if (v.loops != 0 && voice_ended(v, (u64)v.pos)) v.ended = true;
        else if (!v.usePcm) v.virt = true;
        return;
    }
    if (v.virt) resync(v);
    float s0[2], s1[2];
    float lpfA = v.lpfA, hpfA = v.hpfA;
    for (int i = startAt; i < frames; ++i) {
        if (v.fadeAtArmed && g_now + (u64)i >= v.fadeAt) {
            v.fadeAtArmed = false;
            v.target = v.fadeAtTarget;
            v.step = fabsf(v.target - v.gain) / (float)v.fadeAtFrames;
            if (v.fadeAtStop) v.stopping = true;
        }
        u64 idx = (u64)v.pos;
        if (voice_ended(v, idx)) { v.ended = true; return; }
        if (!v.usePcm && !fill(v, idx + 1)) {
            if (!fill(v, idx)) {
                if (voice_ended(v, idx) || v.decEnded) { v.ended = true; return; }
            }
        }
        float frac = (float)(v.pos - (double)idx);
        sample_at(v, idx, s0);
        if (voice_ended(v, idx + 1)) { s1[0] = s0[0]; s1[1] = s0[1]; }
        else sample_at(v, idx + 1, s1);
        float l = s0[0] + (s1[0] - s0[0]) * frac;
        float r = s0[1] + (s1[1] - s0[1]) * frac;
        if (lpfA < 0.999f) {
            v.lp[0] += lpfA * (l - v.lp[0]);
            v.lp[1] += lpfA * (r - v.lp[1]);
            l = v.lp[0];
            r = v.lp[1];
        }
        if (hpfA > 0.0001f) {
            v.hp[0] += hpfA * (l - v.hp[0]);
            v.hp[1] += hpfA * (r - v.hp[1]);
            l -= v.hp[0];
            r -= v.hp[1];
        }
        // gain ramp
        if (v.gain != v.target) {
            if (v.gain < v.target) { v.gain += v.step; if (v.gain > v.target) v.gain = v.target; }
            else { v.gain -= v.step; if (v.gain < v.target) v.gain = v.target; }
        }
        if (v.pauseGain != v.pauseTarget) {
            if (v.pauseGain < v.pauseTarget) { v.pauseGain += v.pauseStep; if (v.pauseGain > 1) v.pauseGain = 1; }
            else { v.pauseGain -= v.pauseStep; if (v.pauseGain < 0) v.pauseGain = 0; }
        }
        v.panL += (v.tPanL - v.panL) * 0.002f;
        v.panR += (v.tPanR - v.panR) * 0.002f;
        float g = v.gain * v.pauseGain;
        if (v.ch == 1) {
            acc[i * 2] += l * g * v.panL;
            acc[i * 2 + 1] += l * g * v.panR;
        } else {
            acc[i * 2] += l * g * v.panL * 1.41421356f;
            acc[i * 2 + 1] += r * g * v.panR * 1.41421356f;
        }
        if (v.stopping && v.gain <= 0.0f) { v.ended = true; return; }
        if (v.paused && v.pauseGain <= 0.0f) return;   // hold position while paused
        v.pos += rate;
    }
}

// The audio lock is held only to start and pick the voices (and to retire them afterwards): decoder setup,
// Vorbis decoding and the mix run without it, so the game thread's audio calls don't wait for a whole block's
// render. The voices being worked on are marked busy so the game thread doesn't free or reuse them meanwhile.
static std::vector<u32> g_openWork;

void mixer_render(s16* out, int frames) {
    {
        g_mixerStage = "render: lock (start voices)";
        ScopedLock lock(audio_mutex());
        g_mixerStage = "render: start voices";
        g_decodeWork.clear();
        g_openWork.clear();
        if (!g_paused) {
            int opens = 8;
            for (u32 i = 0; i < g_voices.size(); ++i) {
                Voice& v = g_voices[i];
                if (!v.used) continue;
                if (!v.started) {
                    bool needsDecoder = false;
                    if (!start_voice(v, frames, opens, needsDecoder)) {
                        if (needsDecoder && v.used) {
                            v.busy = true;
                            g_openWork.push_back(i);
                        }
                        continue;
                    }
                }
                v.busy = true;
                g_decodeWork.push_back(i);
            }
        }
    }
    g_mixerStage = "render: open decoders";
    g_unlockedDecode = true;
    int opens = 8;                                  // decoder setups per block
    for (u32 k = 0; k < g_openWork.size() && opens > 0; ++k, --opens) {
        Voice& v = g_voices[g_openWork[k]];
        v.vb = open_decoder(v);
        if (!v.vb) v.openFailed = true;
    }
    g_mixerStage = "render: mix";
    if ((int)g_accum.size() < frames * 2) g_accum.resize(frames * 2);
    float* acc = &g_accum[0];
    memset(acc, 0, frames * 2 * sizeof(float));
    for (u32 k = 0; k < g_decodeWork.size(); ++k) render_voice(g_voices[g_decodeWork[k]], acc, frames);
    g_unlockedDecode = false;
    {
        g_mixerStage = "render: lock (retire voices)";
        ScopedLock lock(audio_mutex());
        g_mixerStage = "render: retire voices";
        for (u32 k = 0; k < g_openWork.size(); ++k) g_voices[g_openWork[k]].busy = false;
        for (u32 k = 0; k < g_decodeWork.size(); ++k) {
            Voice& v = g_voices[g_decodeWork[k]];
            v.busy = false;
            if (v.ended) {
                free_voice(v);
                continue;
            }
            // a PCM copy finished while decoding without the lock is published now
            if (v.build && (v.buildFrames >= v.media->frames || v.decEnded)) finish_build(v);
        }
    }
    float m = g_master;
    for (int i = 0; i < frames * 2; ++i) {
        float s = acc[i] * m;
        // soft clip above ~0.9
        if (s > 0.9f) s = 0.9f + (s - 0.9f) / (1.0f + (s - 0.9f) * 10.0f);
        else if (s < -0.9f) s = -0.9f + (s + 0.9f) / (1.0f - (s + 0.9f) * 10.0f);
        int v = (int)(s * 32767.0f);
        out[i] = (s16)(v > 32767 ? 32767 : (v < -32768 ? -32768 : v));
    }
    g_now += (u64)frames;
    g_mixerStage = "idle";
}

u64 mixer_now_unlocked() { return g_now; }

} // namespace audio
} // namespace crab
