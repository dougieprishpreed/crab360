// Audio engine: interprets the converted Wwise hierarchy (events, actions,
// containers, buses, states, RTPCs, interactive music) on top of the mixer.
#include "audio_internal.h"
#include "../core/perf.h"
#include "../data/cob.h"
#include "../core/hashmap.h"
#include "../scene/scene.h"
#include <vector>
#include <map>
#include <string>

namespace crab {
namespace audio {

enum HircType {
    HT_STATE = 1, HT_SOUND = 2, HT_ACTION = 3, HT_EVENT = 4, HT_RANSEQ = 5, HT_SWITCH = 6, HT_ACTORMIXER = 7,
    HT_BUS = 8, HT_LAYER = 9, HT_MUSICSEGMENT = 10, HT_MUSICTRACK = 11, HT_MUSICSWITCH = 12, HT_MUSICRANSEQ = 13,
    HT_ATTENUATION = 14, HT_AUXBUS = 18, HT_GLOBALS = 1000, HT_NAMES = 1001
};

static inline u32 U(s32 v) { return (u32)v; }
static inline float db2lin(float db) { return db <= -96.0f ? 0.0f : powf(10.0f, db / 20.0f); }
static inline u32 ms2frames(double ms) { return ms <= 0 ? 0 : (u32)(ms * (OUTPUT_RATE / 1000.0)); }

// ---------------------------------------------------------------------------
// keys
static const Key kChildren("children"), kParent("parent"), kBus("bus"), kParentBus("parentBus"), kVol("vol"),
    kVolMin("volMin"), kVolMax("volMax"), kPitch("pitch"), kPitchMin("pitchMin"), kPitchMax("pitchMax"), kLpf("lpf"),
    kHpf("hpf"), kBusVol("busVol"), kMakeUp("makeUp"), kLoop("loop"), kInitDelay("initDelay"), kSrc("src"),
    kStates("states"), kRtpc("rtpc"), kPos3d("pos3d"), kPosOvr("posOvr"), kActions("actions"), kType("type"),
    kTarget("target"), kIsBus("isBus"), kDelay("delay"), kTransTime("transTime"), kGroup("group"), kState("state"),
    kValue("value"), kMeaning("meaning"), kExcept("except"), kMode("mode"), kRandMode("randMode"),
    kAvoid("avoidRepeat"), kContinuous("continuous"), kTransMode("transMode"), kPlaylist("playlist"),
    kGroupType("groupType"), kDefault("default"), kSwitches("switches"), kSw("sw"), kNodes("nodes"), kProps("props"),
    kG("g"), kS("s"), kId("id"), kParam("param"), kScale("scale"), kPts("pts"), kGroups("groups"), kTime("time"),
    kRtpcDefaults("rtpcDefaults"), kIds("ids"), kNames("names"), kDuration("duration"), kMarkers("markers"),
    kPosK("pos"), kClips("clips"), kPlayAt("playAt"), kBeginTrim("beginTrim"), kEndTrim("endTrim"), kSrcDur("srcDur"),
    kRules("rules"), kSrcK("src"), kDst("dst"), kSrcRule("srcRule"), kDstRule("dstRule"), kOffset("offset"),
    kSync("sync"), kPostExit("postExit"), kEntry("entry"), kJumpType("jumpType"), kTransObj("transObj"), kSeg("seg"),
    kArgs("args"), kTree("tree"), kKey("key"), kNode("node"), kMeter("meter"), kTempo("tempo"), kNum("num"),
    kGrid("grid"), kGridOff("gridOff"), kOverride("override"), kWeight("weight"), kInTime("inTime"),
    kOutTime("outTime"), kFlags("flags"), kLayers("layers"), kAssocs("assocs"), kChild("child"), kRtpcId("rtpcId"),
    kAtten("atten"), kBits3d("bits3d"), kUse("use"), kCurves("curves");

static const u32 ENTRY_CUE = 43573010u, EXIT_CUE = 1539036744u;
static const Key kMarkerName("name");

// ---------------------------------------------------------------------------
// hierarchy cache
struct NodeData {
    u32 id;
    int type;
    Node n;
    u32 parent;
    u32 bus;
    float vol, pitch, lpf, hpf, makeUp;
    float volMin, volMax, pitchMin, pitchMax;
    bool hasStates, hasRtpc;
    bool pos3d, posOvr;
    u32 atten;               // the 3D positioning's attenuation (0 = none or disabled)
};

static CobFile* g_db = 0;
static bool g_inited = false;
static HashMap<u32, NodeData*> g_nodes;
static std::map<u32, std::string> g_names;
static HashMap<u32, u32> g_stateValues;            // group -> state
static HashMap<u32, u32> g_stateTransMs;           // group -> default transition time
static HashMap<u32, float> g_rtpcGlobal;           // rtpc -> value
static HashMap<u32, float> g_rtpcDefault;
static Ref<GameObject> g_listener;
static Vec2 g_listenerPos;
static u32 g_nextPlayingId = 1;
static u32 g_rampFrames = 960;                     // gain update ramp (20 ms)
static u32 g_stateRamp = 0;
static float g_musicDuck = 1.0f;                   // setMusicDuck: the music's gain, and the ramp to it
static u32 g_musicDuckRamp = 0;
static Config g_cfg;
#ifdef _XBOX
static bool g_debug = false;                     // no environment on the console
#else
static bool g_debug = getenv("CRAB_AUDIO_DEBUG") != 0;
#endif
static u32 g_rng = 0x12345678u;

static u32 rnd() {
    g_rng ^= g_rng << 13;
    g_rng ^= g_rng >> 17;
    g_rng ^= g_rng << 5;
    return g_rng;
}
static float rndf(float a, float b) { return a + (b - a) * ((rnd() & 0xFFFFFF) / 16777216.0f); }

static NodeData* node(u32 id) {
    if (!id || !g_db) return 0;
    NodeData** p = g_nodes.find(id);
    if (p) return *p;
    const CobObject* o = g_db->find((s64)id);
    NodeData* d = 0;
    if (o) {
        d = new NodeData();
        Node n = o->root;
        d->id = id;
        d->type = o->classId;
        d->n = n;
        d->parent = U(n[kParent].asInt());
        if (d->type == HT_BUS || d->type == HT_AUXBUS) d->parent = U(n[kParentBus].asInt());
        d->bus = U(n[kBus].asInt());
        d->vol = n[kVol].asFloat() + n[kBusVol].asFloat();
        d->makeUp = n[kMakeUp].asFloat();
        d->pitch = n[kPitch].asFloat();
        d->lpf = n[kLpf].asFloat();
        d->hpf = n[kHpf].asFloat();
        d->volMin = n[kVolMin].asFloat();
        d->volMax = n[kVolMax].asFloat();
        d->pitchMin = n[kPitchMin].asFloat();
        d->pitchMax = n[kPitchMax].asFloat();
        d->hasStates = n[kStates].valid();
        d->hasRtpc = n[kRtpc].valid();
        d->pos3d = n[kPos3d].asBool();
        d->posOvr = n[kPosOvr].asBool();
        // uBits3d bit 0: attenuation enabled (set on every node that names an attenuation)
        d->atten = d->pos3d && (n[kBits3d].asInt() & 1) ? U(n[kAtten].asInt()) : 0;
    }
    g_nodes.insert(id, d);
    return d;
}

static const char* name_of(u32 id) {
    std::map<u32, std::string>::iterator it = g_names.find(id);
    return it != g_names.end() ? it->second.c_str() : "";
}

// ---------------------------------------------------------------------------
// emitters / game syncs
struct Emitter {
    Ref<GameObject> go;
    Vec2 pos;
    HashMap<u32, u32> switches;
    HashMap<u32, float> rtpc;
    u32 gen;                 // changes with its RTPCs (voices cache their parameters against it)
};
static HashMap<void*, Emitter*> g_emitters;
// voices' cached parameters: g_paramGen changes with the states and global RTPCs, an emitter's gen with its RTPCs
static u32 g_paramGen = 1, g_emitterGen = 1;

static Emitter* emitter(GameObject* go, bool create) {
    if (!go) return 0;
    Emitter** e = g_emitters.find((void*)go);
    if (e) return *e;
    if (!create) return 0;
    Emitter* n = new Emitter();
    n->go = go;
    n->gen = ++g_emitterGen;
    g_emitters.insert((void*)go, n);
    return n;
}

static float rtpc_value(u32 id, Emitter* em) {
    if (em) {
        float* v = em->rtpc.find(id);
        if (v) return *v;
    }
    float* g = g_rtpcGlobal.find(id);
    if (g) return *g;
    float* d = g_rtpcDefault.find(id);
    return d ? *d : 0.0f;
}

static u32 state_of(u32 group) {
    u32* v = g_stateValues.find(group);
    return v ? *v : 0;
}

static u32 switch_of(u32 group, Emitter* em, u32 def) {
    if (em) {
        u32* v = em->switches.find(group);
        if (v) return *v;
    }
    return def;
}

// Evaluate an RTPC graph.  pts = [x, y, interp] * n
static float eval_curve(const Node& pts, float x, int scale) {
    u32 n = pts.size() / 3;
    if (n == 0) return 0;
    float y;
    if (x <= pts.f32(0)) y = pts.f32(1);
    else if (x >= pts.f32((n - 1) * 3)) y = pts.f32((n - 1) * 3 + 1);
    else {
        y = pts.f32(1);
        for (u32 i = 0; i + 1 < n; ++i) {
            float x0 = pts.f32(i * 3), x1 = pts.f32(i * 3 + 3);
            if (x >= x0 && x <= x1) {
                float y0 = pts.f32(i * 3 + 1), y1 = pts.f32(i * 3 + 4);
                int interp = (int)pts.f32(i * 3 + 2);
                float t = x1 > x0 ? (x - x0) / (x1 - x0) : 0;
                if (interp == 9) y = y0;                         // constant
                else if (interp == 6) y = y0 + (y1 - y0) * t * t;            // exp1 (approx)
                else if (interp == 8) y = y0 + (y1 - y0) * t * t * t;        // exp3
                else if (interp == 2) y = y0 + (y1 - y0) * (1 - (1 - t) * (1 - t));  // log1
                else if (interp == 0) y = y0 + (y1 - y0) * (1 - (1 - t) * (1 - t) * (1 - t));  // log3
                else if (interp == 1) y = y0 + (y1 - y0) * sinf(t * PI * 0.5f); // sine
                else if (interp == 5) y = y0 + (y1 - y0) * (t * t * (3 - 2 * t)); // s-curve
                else y = y0 + (y1 - y0) * t;
                break;
            }
        }
    }
    if (scale == 2 || scale == 4) {
        // dB scaling: stored as linear gain - 1
        float g = y + 1.0f;
        return g <= 0.0000158f ? -96.3f : 20.0f * log10f(g);
    }
    return y;
}

struct Accum {
    float volDb, pitch, lpf, hpf;
    Accum() : volDb(0), pitch(0), lpf(0), hpf(0) {}
};

static bool g_trace = false;   // --audio-debug: per-node gain breakdown of sounds that start (nearly) silent
static void apply_param(Accum& a, const char* param, float v) {
    if (g_trace) CRAB_LOG("    param %s %.2f\n", param, v);
    if (!strcmp(param, "vol") || !strcmp(param, "busVol") || !strcmp(param, "makeUp")) a.volDb += v;
    else if (!strcmp(param, "pitch")) a.pitch += v;
    else if (!strcmp(param, "lpf")) a.lpf += v;
    else if (!strcmp(param, "hpf")) a.hpf += v;
}


static void add_dynamic(const NodeData* d, Emitter* em, Accum& a) {
    if (d->hasStates) {
        Node st = d->n[kStates];
        for (Node::Iter it = st.iter(); it.valid(); it.next()) {
            u32 grp = U(it.value()[kG].asInt());
            u32 cur = state_of(grp);
            Node list = it.value()[kS];
            for (Node::Iter s = list.iter(); s.valid(); s.next()) {
                if (U(s.value().at(0).asInt()) != cur) continue;
                NodeData* so = node(U(s.value().at(1).asInt()));
                if (!so) continue;
                if (g_trace) CRAB_LOG("    state %s = %s\n", name_of(grp), name_of(cur));
                Node props = so->n[kProps];
                for (Node::Iter p = props.iter(); p.valid(); p.next()) apply_param(a, p.key(), p.value().asFloat());
            }
        }
    }
    if (d->hasRtpc) {
        Node rl = d->n[kRtpc];
        for (Node::Iter it = rl.iter(); it.valid(); it.next()) {
            Node r = it.value();
            float x = rtpc_value(U(r[kId].asInt()), em);
            if (g_trace) CRAB_LOG("    rtpc %u (%s) x %.3f -> %.2f\n", U(r[kId].asInt()), name_of(U(r[kId].asInt())), x, eval_curve(r[kPts], x, r[kScale].asInt()));
            apply_param(a, r[kParam].asString(), eval_curve(r[kPts], x, r[kScale].asInt()));
        }
    }
}

// Accumulate properties along the actor-mixer chain, then the bus chain.
static void accumulate(u32 nodeId, Emitter* em, Accum& a, bool* pos3d, u32* atten = 0) {
    u32 bus = 0;
    bool posDecided = false;
    if (pos3d) *pos3d = false;
    if (atten) *atten = 0;
    u32 prev = 0;
    for (int depth = 0; nodeId && depth < 32; ++depth) {
        NodeData* d = node(nodeId);
        if (!d) break;
        if (d->type == HT_LAYER && prev) {
            // layer crossfades: child gain from the association curve at the layer's RTPC value
            Node layers = d->n[kLayers];
            for (Node::Iter it = layers.iter(); it.valid(); it.next()) {
                Node L = it.value();
                for (Node::Iter as = L[kAssocs].iter(); as.valid(); as.next()) {
                    if (U(as.value()[kChild].asInt()) != prev) continue;
                    float g = eval_curve(as.value()[kPts], rtpc_value(U(L[kRtpcId].asInt()), em), 0);
                    a.volDb += g <= 0.0000158f ? -96.3f : 20.0f * log10f(g);
                    Node lr = L[kRtpc];
                    for (Node::Iter r = lr.iter(); r.valid(); r.next())
                        apply_param(a, r.value()[kParam].asString(),
                                    eval_curve(r.value()[kPts], rtpc_value(U(r.value()[kId].asInt()), em), r.value()[kScale].asInt()));
                }
            }
        }
        prev = nodeId;
        if (g_trace) CRAB_LOG("  node %u (%s) type %d vol %.2f makeUp %.2f states %d rtpc %d\n", nodeId, name_of(nodeId), d->type, d->vol, d->makeUp, (int)d->hasStates, (int)d->hasRtpc);
        a.volDb += d->vol + d->makeUp;
        a.pitch += d->pitch;
        a.lpf += d->lpf;
        a.hpf += d->hpf;
        add_dynamic(d, em, a);
        if (!bus && d->bus) bus = d->bus;
        if (pos3d && !posDecided && d->posOvr) {
            *pos3d = d->pos3d;
            if (atten) *atten = d->atten;
            posDecided = true;
        }
        nodeId = d->parent;
    }
    for (int depth = 0; bus && depth < 16; ++depth) {
        NodeData* d = node(bus);
        if (!d) break;
        if (g_trace) CRAB_LOG("  bus %u (%s) vol %.2f states %d rtpc %d\n", bus, name_of(bus), d->vol, (int)d->hasStates, (int)d->hasRtpc);
        a.volDb += d->vol;
        a.pitch += d->pitch;
        a.lpf += d->lpf;
        a.hpf += d->hpf;
        add_dynamic(d, 0, a);
        bus = d->parent;
    }
}

static bool is_descendant(u32 nodeId, u32 ancestor) {
    for (int depth = 0; nodeId && depth < 32; ++depth) {
        if (nodeId == ancestor) return true;
        NodeData* d = node(nodeId);
        if (!d) break;
        // buses: a sound "belongs" to a bus if it routes through it
        if (d->bus == ancestor) return true;
        nodeId = d->parent;
    }
    return false;
}

// ---------------------------------------------------------------------------
// playing instances
struct PlayVoice {
    u32 handle;
    u32 sound;
    float randVol, randPitch;
    // accumulate()'s result, valid while g_paramGen and the emitter's gen are unchanged
    u32 cacheGen, cacheEmGen;
    float volDb, pitchCents, lpf, hpf;
    bool pos3d;
    u32 atten;
    PlayVoice() : handle(0), sound(0), randVol(0), randPitch(0), cacheGen(0), cacheEmGen(0), volDb(0), pitchCents(0), lpf(0), hpf(0),
                  pos3d(false), atten(0) {}
};

struct ContState {
    u32 cntr;
    int loopsLeft;          // remaining picks (-1 infinite)
    double nextTime;        // seconds (trigger rate / delay)
    std::vector<u32> cur;   // handles of the current child
    bool waiting;
};

struct Instance {
    u32 playingId;
    u32 eventId;
    void* key;
    Ref<GameObject> go;
    std::vector<PlayVoice> voices;
    std::vector<ContState> conts;
    int pendingActions;
    bool paused;
};

static std::vector<Instance*> g_instances;
static HashMap<u32, std::vector<u32>*> g_history;   // random container avoid-repeat history
static HashMap<u32, int> g_seqIndex;                // sequence container position

struct PendingAction {
    double time;
    u32 action;
    u32 playingId;
    void* key;
    Ref<GameObject> go;
};
static std::vector<PendingAction> g_pending;
static double g_time = 0;

static Instance* find_instance(u32 pid) {
    for (u32 i = 0; i < g_instances.size(); ++i)
        if (g_instances[i]->playingId == pid) return g_instances[i];
    return 0;
}

static Vec2 pan_gains(bool pos3d, Emitter* em) {
    if (!pos3d || !em) return Vec2(0.7071f, 0.7071f);
    float dx = em->pos.x - g_listenerPos.x;
    float p = crab_clamp(dx / 14.0f, -1.0f, 1.0f);
    float ang = (p + 1.0f) * PI * 0.25f;
    return Vec2(cosf(ang), sinf(ang));
}

// an attenuation's curve for one property (0 volume dry, 3 low pass, 4 high pass) at a distance; false = no curve
static bool atten_curve(u32 attenId, int prop, float dist, float& out) {
    NodeData* a = node(attenId);
    if (!a || a->type != HT_ATTENUATION) return false;
    Node use = a->n[kUse];
    if ((u32)prop >= use.size()) return false;
    int idx = use.i32(prop);
    Node curves = a->n[kCurves];
    if (idx < 0 || (u32)idx >= curves.size()) return false;
    Node c = curves.at((u32)idx);
    out = eval_curve(c[kPts], dist, c[kScale].asInt());
    return true;
}

static void voice_params(PlayVoice& pv, Emitter* em, float& gain, Vec2& pan, float& pitch, float& lpf, float& hpf) {
    u32 emGen = em ? em->gen : 0;
    if (pv.cacheGen != g_paramGen || pv.cacheEmGen != emGen || g_trace) {
        Accum a;
        accumulate(pv.sound, em, a, &pv.pos3d, &pv.atten);
        pv.volDb = a.volDb;
        pv.pitchCents = a.pitch;
        pv.lpf = a.lpf;
        pv.hpf = a.hpf;
        pv.cacheGen = g_paramGen;
        pv.cacheEmGen = emGen;
    }
    float volDb = pv.volDb, lp = pv.lpf, hp = pv.hpf;
    // C#-ok: Wwise's distance attenuation (the emitter's distance to the listener on the attenuation's curves)
    if (pv.pos3d && pv.atten && em) {
        float dist = (em->pos - g_listenerPos).length();
        float v;
        if (atten_curve(pv.atten, 0, dist, v)) volDb += v;
        if (atten_curve(pv.atten, 3, dist, v)) lp += v;
        if (atten_curve(pv.atten, 4, dist, v)) hp += v;
    }
    gain = db2lin(volDb + pv.randVol);
    pan = pan_gains(pv.pos3d, em);
    pitch = powf(2.0f, (pv.pitchCents + pv.randPitch) / 1200.0f);
    lpf = crab_clamp(lp, 0.0f, 100.0f);
    hpf = crab_clamp(hp, 0.0f, 100.0f);
}

static void play_node(Instance& inst, u32 nodeId, double delaySec, u32 fadeMs, int depth, std::vector<u32>* outHandles);

static u32 start_sound(Instance& inst, u32 soundId, double delaySec, u32 fadeMs) {
    CRAB_PERF_ZONE("audio: start_sound");
    NodeData* d = node(soundId);
    if (!d) return 0;
    u32 src = U(d->n[kSrc].asInt());
    Media* m = media_acquire(src);
    if (!m) {
        CRAB_LOG("audio: missing media %u for sound %u\n", src, soundId);
        return 0;
    }
    PlayVoice pv;
    pv.sound = soundId;
    double initDelay = 0;
    for (u32 id = soundId, k = 0; id && k < 32; ++k) {
        NodeData* n = node(id);
        if (!n) break;
        if (n->volMin != 0 || n->volMax != 0) pv.randVol += rndf(n->volMin, n->volMax);
        if (n->pitchMin != 0 || n->pitchMax != 0) pv.randPitch += rndf(n->pitchMin, n->pitchMax);
        initDelay += n->n[kInitDelay].asFloat();
        id = n->parent;
    }
    Emitter* em = emitter((GameObject*)inst.key, false);
    VoiceDesc vd;
    vd.media = m;
    Node loop = d->n[kLoop];
    vd.loops = loop.valid() ? loop.asInt() : 1;
    Vec2 pan;
    voice_params(pv, em, vd.gain, pan, vd.pitch, vd.lpf, vd.hpf);
    if (g_debug && vd.gain < 0.01f) { g_trace = true; voice_params(pv, em, vd.gain, pan, vd.pitch, vd.lpf, vd.hpf); g_trace = false; }
    vd.panL = pan.x;
    vd.panR = pan.y;
    vd.fadeInFrames = ms2frames(fadeMs);
    if (g_debug) CRAB_LOG("audio: sound %u media %u gain %.3f (%.1f dB) pitch %.3f loops %d\n", soundId, src, vd.gain,
                          vd.gain > 0 ? 20.0f * log10f(vd.gain) : -96.0f, vd.pitch, vd.loops);
    double delay = delaySec + initDelay;
    ScopedLock lock(audio_mutex());
    vd.startFrame = delay > 0 ? mixer_now() + (u64)(delay * OUTPUT_RATE) : 0;
    pv.handle = mixer_start(vd);
    if (!pv.handle) return 0;
    inst.voices.push_back(pv);
    return pv.handle;
}

static u32 pick_child(NodeData* d, Emitter* em) {
    CRAB_PERF_ZONE("audio: pick_child");
    Node pl = d->n[kPlaylist];
    u32 n = pl.size() / 2;
    if (n == 0) {
        Node ch = d->n[kChildren];
        return ch.size() ? U(ch.i32(rnd() % ch.size())) : 0;
    }
    u32 cid = 0;
    (void)em;
    u32 myId = d->id;
    if (d->n[kMode].asInt() == 1) {          // sequence
        int* idx = g_seqIndex.find(myId);
        int i = idx ? *idx : 0;
        cid = U(pl.i32((i % n) * 2));
        g_seqIndex[myId] = (i + 1) % (int)n;
        return cid;
    }
    // random with avoid-repeat
    std::vector<u32>** hp = g_history.find(myId);
    std::vector<u32>* hist = hp ? *hp : 0;
    if (!hist) { hist = new std::vector<u32>(); g_history.insert(myId, hist); }
    u32 avoid = (u32)d->n[kAvoid].asInt();
    if (avoid >= n) avoid = n - 1;
    double total = 0;
    for (u32 i = 0; i < n; ++i) {
        u32 c = U(pl.i32(i * 2));
        bool recent = false;
        for (u32 k = 0; k < hist->size() && k < avoid; ++k)
            if ((*hist)[hist->size() - 1 - k] == c) recent = true;
        if (!recent) total += pl.i32(i * 2 + 1);
    }
    double r = rndf(0, 1) * total;
    for (u32 i = 0; i < n; ++i) {
        u32 c = U(pl.i32(i * 2));
        bool recent = false;
        for (u32 k = 0; k < hist->size() && k < avoid; ++k)
            if ((*hist)[hist->size() - 1 - k] == c) recent = true;
        if (recent) continue;
        r -= pl.i32(i * 2 + 1);
        cid = c;
        if (r <= 0) break;
    }
    if (!cid) cid = U(pl.i32(0));
    hist->push_back(cid);
    if (hist->size() > 16) hist->erase(hist->begin());
    return cid;
}

static void start_music(Instance& inst, u32 nodeId, u32 fadeMs);

static void play_node(Instance& inst, u32 nodeId, double delaySec, u32 fadeMs, int depth, std::vector<u32>* out) {
    if (depth > 16) return;
    NodeData* d = node(nodeId);
    if (!d) return;
    Emitter* em = emitter((GameObject*)inst.key, false);
    switch (d->type) {
    case HT_SOUND: {
        u32 h = start_sound(inst, nodeId, delaySec, fadeMs);
        if (h && out) out->push_back(h);
        break;
    }
    case HT_RANSEQ:
        if (d->n[kContinuous].asBool()) {
            ContState cs;
            cs.cntr = nodeId;
            int loop = d->n[kLoop].asInt();
            u32 nchild = d->n[kPlaylist].size() / 2;
            cs.loopsLeft = loop == 0 ? -1 : (int)(loop * (nchild ? nchild : 1));
            cs.nextTime = g_time + delaySec;
            cs.waiting = true;
            inst.conts.push_back(cs);
        } else {
            u32 c = pick_child(d, em);
            if (c) play_node(inst, c, delaySec, fadeMs, depth + 1, out);
        }
        break;
    case HT_SWITCH: {
        u32 grp = U(d->n[kGroup].asInt());
        u32 def = U(d->n[kDefault].asInt());
        u32 val = d->n[kGroupType].asInt() == 1 ? state_of(grp) : switch_of(grp, em, def);
        if (!val) val = def;
        Node sw = d->n[kSwitches];
        bool found = false;
        for (int pass = 0; pass < 2 && !found; ++pass) {
            u32 want = pass == 0 ? val : def;
            for (Node::Iter it = sw.iter(); it.valid(); it.next()) {
                if (U(it.value()[kSw].asInt()) != want) continue;
                Node nodes = it.value()[kNodes];
                for (u32 i = 0; i < nodes.size(); ++i) play_node(inst, U(nodes.i32(i)), delaySec, fadeMs, depth + 1, out);
                found = true;
                break;
            }
        }
        break;
    }
    case HT_LAYER:
    case HT_ACTORMIXER: {
        Node ch = d->n[kChildren];
        for (u32 i = 0; i < ch.size(); ++i) play_node(inst, U(ch.i32(i)), delaySec, fadeMs, depth + 1, out);
        break;
    }
    case HT_MUSICSWITCH:
    case HT_MUSICRANSEQ:
    case HT_MUSICSEGMENT:
        start_music(inst, nodeId, fadeMs);
        break;
    }
}

static void update_conts(Instance& inst) {
    for (u32 i = 0; i < inst.conts.size(); ++i) {
        ContState& cs = inst.conts[i];
        NodeData* d = node(cs.cntr);
        if (!d) continue;
        int mode = d->n[kTransMode].asInt();
        float tt = d->n[kTransTime].asFloat() * 0.001f;     // stored in ms
        bool curAlive = false;
        u32 remaining = 0xFFFFFFFFu;
        {
            ScopedLock lock(audio_mutex());
            for (u32 k = 0; k < cs.cur.size(); ++k) {
                if (mixer_alive(cs.cur[k])) {
                    curAlive = true;
                    u32 r = mixer_remaining(cs.cur[k]);
                    if (r < remaining || remaining == 0xFFFFFFFFu) remaining = r;
                }
            }
        }
        bool fire = false;
        if (cs.waiting) fire = g_time >= cs.nextTime;
        else if (mode == 5) fire = g_time >= cs.nextTime;                       // trigger rate
        else if (mode == 1 || mode == 2) fire = !curAlive || remaining <= (u32)(tt * OUTPUT_RATE);  // crossfade
        else if (mode == 3) {                                                    // delay
            if (!curAlive && cs.nextTime < 0) cs.nextTime = g_time + tt;
            fire = !curAlive && cs.nextTime >= 0 && g_time >= cs.nextTime;
        } else fire = !curAlive;
        if (!fire) continue;
        if (g_debug) CRAB_LOG("audio: container %u fires (mode %d, alive %d, left %d)\n", cs.cntr, mode, (int)curAlive, cs.loopsLeft);
        if (cs.loopsLeft == 0) {
            if (!curAlive) { inst.conts.erase(inst.conts.begin() + i); --i; }
            continue;
        }
        if (cs.loopsLeft > 0) --cs.loopsLeft;
        cs.waiting = false;
        u32 fade = (mode == 1 || mode == 2) ? (u32)(tt * 1000.0f) : 0;
        if (fade && !cs.cur.empty()) {
            ScopedLock lock(audio_mutex());
            for (u32 k = 0; k < cs.cur.size(); ++k) mixer_stop(cs.cur[k], ms2frames(fade));
        }
        std::vector<u32> hs;
        u32 c = pick_child(d, emitter((GameObject*)inst.key, false));
        size_t contsBefore = inst.conts.size();
        if (c) play_node(inst, c, 0, fade, 1, &hs);
        ContState& cs2 = inst.conts[i];      // play_node may have grown the vector
        (void)contsBefore;
        cs2.cur = hs;
        cs2.nextTime = mode == 5 ? g_time + (tt > 0.01f ? tt : 0.01f) : -1.0;
    }
}

// ---------------------------------------------------------------------------
// interactive music
struct SegInst {
    u32 seg;
    u64 entryFrame;          // absolute frame of the entry cue
    double entryMs, exitMs;  // cue positions in the segment
    std::vector<u32> handles;
    bool nextScheduled;
    bool fading;
    u32 node;                // playlist owner node (ranseq/segment) it belongs to
    std::vector<u8> cueFired;   // per marker: its user cue was reported (or it was before the start point)
};

// user cues reached this update, reported after the locks are released
struct UserCue {
    u32 playingId;
    std::string name;
};
static std::vector<UserCue> g_userCues;
static UserCueHandler g_userCueHandler = 0;

struct PlFrame {
    Node item;
    u32 child;               // next child index (sequence)
    int loopsLeft;           // -1 infinite
    int picksLeft;           // random: picks left in this loop
};

struct Cursor {
    u32 node;                // music ranseq / segment node
    std::vector<PlFrame> stack;
    u32 lastSeg;
    int segRepeatLeft;
};

struct MusicPlayer {
    u32 playingId;
    u32 root;
    void* key;
    u32 active;              // active child node of the switch (or root)
    Cursor cursor;
    std::vector<SegInst> segs;
    bool stopping;
    u64 stopFrame;
    std::map<u32, Cursor> saved;         // for LastExitTime / LastPlayedSegment entries
    std::map<u32, double> savedOffset;   // node -> ms into its last segment
    std::map<u32, u32> savedSeg;
};

static std::vector<MusicPlayer*> g_music;

static void seg_cues(NodeData* s, double& entry, double& exit) {
    entry = 0;
    exit = s->n[kDuration].asFloat();
    Node m = s->n[kMarkers];
    bool hasExit = false;
    for (Node::Iter it = m.iter(); it.valid(); it.next()) {
        u32 id = U(it.value()[kId].asInt());
        double p = it.value()[kPosK].asFloat();
        if (id == ENTRY_CUE) entry = p;
        else if (id == EXIT_CUE) { exit = p; hasExit = true; }
    }
    if (!hasExit && m.size() >= 2) {
        entry = m.at(0)[kPosK].asFloat();
        exit = m.at(m.size() - 1)[kPosK].asFloat();
    }
}

// Pick the next segment of a music playlist; returns 0 when finished.
static u32 cursor_next(Cursor& c) {
    NodeData* d = node(c.node);
    if (!d) return 0;
    if (d->type == HT_MUSICSEGMENT) {
        if (c.lastSeg && c.segRepeatLeft == 0) return 0;
        c.lastSeg = c.node;
        c.segRepeatLeft = 0;
        return c.node;
    }
    if (c.segRepeatLeft != 0 && c.lastSeg) {
        if (c.segRepeatLeft > 0) --c.segRepeatLeft;
        return c.lastSeg;
    }
    if (c.stack.empty()) {
        Node pl = d->n[kPlaylist];
        if (!pl.size()) return 0;
        if (c.lastSeg) return 0;     // playlist exhausted
        PlFrame f;
        f.item = pl.at(0);
        f.child = 0;
        int loop = f.item[kLoop].asInt();
        f.loopsLeft = loop == 0 ? -1 : loop;
        f.picksLeft = (int)f.item[kChildren].size();
        c.stack.push_back(f);
    }
    for (int guard = 0; guard < 64 && !c.stack.empty(); ++guard) {
        PlFrame& f = c.stack.back();
        Node ch = f.item[kChildren];
        int type = f.item[kType].asInt();
        bool random = type == 2 || type == 3;
        u32 n = ch.size();
        Node pick;
        if (n == 0) {
            c.stack.pop_back();
            continue;
        }
        if (random) {
            if (f.picksLeft <= 0) {
                if (f.loopsLeft > 0) --f.loopsLeft;
                if (f.loopsLeft == 0) { c.stack.pop_back(); continue; }
                f.picksLeft = (int)n;
            }
            --f.picksLeft;
            // weighted pick avoiding the last segment
            double total = 0;
            for (u32 i = 0; i < n; ++i)
                if (n == 1 || U(ch.at(i)[kSeg].asInt()) != c.lastSeg) total += ch.at(i)[kWeight].asInt();
            double r = rndf(0, 1) * total;
            for (u32 i = 0; i < n; ++i) {
                if (n > 1 && U(ch.at(i)[kSeg].asInt()) == c.lastSeg) continue;
                pick = ch.at(i);
                r -= ch.at(i)[kWeight].asInt();
                if (r <= 0) break;
            }
        } else {
            if (f.child >= n) {
                if (f.loopsLeft > 0) --f.loopsLeft;
                if (f.loopsLeft == 0) { c.stack.pop_back(); continue; }
                f.child = 0;
            }
            pick = ch.at(f.child++);
        }
        if (!pick.valid()) { c.stack.pop_back(); continue; }
        if (pick[kChildren].size() > 0) {
            PlFrame nf;
            nf.item = pick;
            nf.child = 0;
            int loop = pick[kLoop].asInt();
            nf.loopsLeft = loop == 0 ? -1 : loop;
            nf.picksLeft = (int)pick[kChildren].size();
            c.stack.push_back(nf);
            continue;
        }
        u32 seg = U(pick[kSeg].asInt());
        int loop = pick[kLoop].asInt();
        c.lastSeg = seg;
        c.segRepeatLeft = loop == 0 ? -1 : loop - 1;
        return seg;
    }
    return 0;
}

static void schedule_segment(MusicPlayer& mp, Instance& inst, u32 segId, u32 ownerNode, u64 entryFrame, double startOffsetMs,
                             u32 fadeInMs) {
    NodeData* s = node(segId);
    if (!s || s->type != HT_MUSICSEGMENT) return;
    if (g_debug)
        CRAB_LOG("audio: segment %u (%s) at frame %llu (now %llu) offset %.0fms\n", segId, name_of(segId), (unsigned long long)entryFrame,
                 (unsigned long long)mixer_now(), startOffsetMs);
    SegInst si;
    si.seg = segId;
    si.entryFrame = entryFrame;
    si.nextScheduled = false;
    si.fading = false;
    si.node = ownerNode;
    seg_cues(s, si.entryMs, si.exitMs);
    Node tracks = s->n[kChildren];
    Emitter* em = emitter((GameObject*)inst.key, false);
    for (u32 t = 0; t < tracks.size(); ++t) {
        u32 tid = U(tracks.i32(t));
        NodeData* tr = node(tid);
        if (!tr) continue;
        Node clips = tr->n[kClips];
        for (Node::Iter it = clips.iter(); it.valid(); it.next()) {
            Node c = it.value();
            u32 src = U(c[kSrc].asInt());
            double playAt = c[kPlayAt].asFloat(), bt = c[kBeginTrim].asFloat(), et = c[kEndTrim].asFloat(),
                   dur = c[kSrcDur].asFloat();
            // clip covers segment time [playAt + bt, playAt + dur + et)
            double clipStart = playAt + bt, clipEnd = playAt + dur + et;
            double fromMs = si.entryMs + startOffsetMs;
            if (clipEnd <= fromMs && startOffsetMs > 0) continue;
            Media* m = media_acquire(src);
            if (!m) continue;
            PlayVoice pv;
            pv.sound = tid;
            pv.randVol = pv.randPitch = 0;
            VoiceDesc vd;
            vd.media = m;
            double srcStartMs = bt;
            double startMs = clipStart;
            if (startOffsetMs > 0 && clipStart < fromMs) {
                srcStartMs += fromMs - clipStart;
                startMs = fromMs;
            }
            vd.srcOffset = (u32)(srcStartMs * m->rate / 1000.0);
            vd.srcEnd = (u32)((dur + et) * m->rate / 1000.0);
            vd.loops = 1;
            vd.syncLate = true;
            Vec2 pan;
            voice_params(pv, em, vd.gain, pan, vd.pitch, vd.lpf, vd.hpf);
            vd.gain *= g_musicDuck;
            vd.panL = pan.x;
            vd.panR = pan.y;
            vd.fadeInFrames = ms2frames(fadeInMs);
            // frames relative to the playback position "entry + startOffset" (negative = pre-entry)
            s64 rel = (s64)((startMs - si.entryMs - startOffsetMs) * (OUTPUT_RATE / 1000.0));
            s64 sf = (s64)entryFrame + rel;
            ScopedLock lock(audio_mutex());
            if (sf < 1) sf = 1;
            vd.startFrame = (u64)sf;
            pv.handle = mixer_start(vd);
            if (pv.handle) {
                inst.voices.push_back(pv);
                si.handles.push_back(pv.handle);
            }
        }
    }
    // entryFrame refers to "entry cue + startOffset": shift so entryFrame is the real cue time
    s64 ef = (s64)entryFrame - (s64)ms2frames(startOffsetMs);
    si.entryFrame = ef > 0 ? (u64)ef : 0;
    // markers before the start point never report their cue
    Node markers = s->n[kMarkers];
    si.cueFired.assign(markers.size(), 0);
    for (u32 k = 0; k < markers.size(); ++k)
        if (markers.at(k)[kPosK].asFloat() < si.entryMs + startOffsetMs) si.cueFired[k] = 1;
    mp.segs.push_back(si);
}

static NodeData* meter_owner(u32 nodeId) {
    for (int k = 0; nodeId && k < 16; ++k) {
        NodeData* d = node(nodeId);
        if (!d) break;
        if (d->n[kMeter][kOverride].asBool()) return d;
        nodeId = d->parent;
    }
    return 0;
}

// Next sync point (absolute frame) for a transition out of the current segment
static u64 sync_point(MusicPlayer& mp, int sync, u64 now) {
    SegInst* cur = 0;
    for (u32 i = 0; i < mp.segs.size(); ++i)
        if (!mp.segs[i].fading && mp.segs[i].entryFrame <= now + 1) cur = &mp.segs[i];
    if (!cur) return now;
    double posMs = (double)(now - cur->entryFrame) * 1000.0 / OUTPUT_RATE;   // relative to entry
    double exitRel = cur->exitMs - cur->entryMs;
    NodeData* mo = meter_owner(cur->seg);
    if (!mo) mo = node(cur->seg);
    Node meter = mo ? mo->n[kMeter] : Node();
    double tempo = meter[kTempo].asFloat(120.0f);
    if (tempo <= 0) tempo = 120;
    double beat = 60000.0 / tempo;
    double bar = beat * crab_max(1, meter[kNum].asInt(4));
    double grid = meter[kGrid].asFloat((float)bar);
    double step = 0;
    switch (sync) {
    case 0: return now;
    case 1: step = grid > 0 ? grid : bar; break;
    case 2: step = bar; break;
    case 3: step = beat; break;
    case 4: case 5: step = bar; break;
    default: {
        double ms = exitRel;
        if (ms < posMs) ms = posMs;
        return cur->entryFrame + ms2frames(ms);
    }
    }
    double t = ceil(posMs / step) * step;
    if (t > exitRel) t = exitRel;
    if (t < posMs) t = posMs;
    return cur->entryFrame + ms2frames(t);
}

static Node find_rule(NodeData* owner, u32 from, u32 to) {
    Node rules = owner->n[kRules];
    Node best;
    int bestScore = -1;
    for (Node::Iter it = rules.iter(); it.valid(); it.next()) {
        Node r = it.value();
        int score = 0;
        bool okS = false, okD = false;
        Node s = r[kSrcK], dd = r[kDst];
        for (u32 i = 0; i < s.size(); ++i) {
            s32 v = s.i32(i);
            if (v == -1) okS = true;
            else if (U(v) == from) { okS = true; score += 2; }
        }
        for (u32 i = 0; i < dd.size(); ++i) {
            s32 v = dd.i32(i);
            if (v == -1) okD = true;
            else if (U(v) == to) { okD = true; score += 1; }
        }
        if (okS && okD && score >= bestScore) { best = r; bestScore = score; }
    }
    return best;
}

static u32 resolve_switch(NodeData* d) {
    // tree: a root node whose children are keyed by args[0], their children by args[1]...
    Node args = d->n[kArgs];
    Node tree = d->n[kTree];
    if (!tree.size()) return 0;
    Node root = tree.at(0);
    if (root[kNode].valid()) return U(root[kNode].asInt());
    Node level = root[kChildren];
    for (u32 depth = 0; depth < args.size(); ++depth) {
        u32 want = state_of(U(args.i32(depth)));
        Node match, any;
        for (Node::Iter it = level.iter(); it.valid(); it.next()) {
            u32 k = U(it.value()[kKey].asInt());
            if (want && k == want) match = it.value();
            if (k == 0) any = it.value();
        }
        Node pick = match.valid() ? match : any;
        if (!pick.valid()) return 0;
        if (pick[kNode].valid()) return U(pick[kNode].asInt());
        level = pick[kChildren];
    }
    return 0;
}

static void music_begin_node(MusicPlayer& mp, Instance& inst, u32 nodeId, u64 at, u32 fadeInMs, int entryType,
                             double sameTimeMs = 0) {
    mp.active = nodeId;
    double offset = 0;
    if (entryType == 4 && mp.saved.count(nodeId)) {     // LastExitTime: resume
        mp.cursor = mp.saved[nodeId];
        u32 seg = mp.savedSeg[nodeId];
        offset = mp.savedOffset[nodeId];
        // a segment left at (or past) its exit cue had finished: the playlist goes on with its next segment, from the
        // entry cue (the evolution picker's reveal music after a reroll, its rarity cues again)
        if (NodeData* sd = seg ? node(seg) : 0) {
            double entryMs, exitMs;
            seg_cues(sd, entryMs, exitMs);
            if (offset >= exitMs - entryMs - 1.0) {
                seg = cursor_next(mp.cursor);
                offset = 0;
            }
        }
        if (seg) {
            schedule_segment(mp, inst, seg, nodeId, at, offset, fadeInMs);
            return;
        }
    }
    mp.cursor = Cursor();
    mp.cursor.node = nodeId;
    mp.cursor.lastSeg = 0;
    mp.cursor.segRepeatLeft = 0;
    u32 seg = cursor_next(mp.cursor);
    if (seg) schedule_segment(mp, inst, seg, nodeId, at, entryType == 1 ? sameTimeMs : 0, fadeInMs);
}

static void music_fade_out(MusicPlayer& mp, u64 at, u32 fadeMs, bool keepTail) {
    ScopedLock lock(audio_mutex());
    for (u32 i = 0; i < mp.segs.size(); ++i) {
        SegInst& s = mp.segs[i];
        if (s.fading) continue;
        // a segment the playlist queued to begin at or after the transition never plays (nor reports its cues)
        if (s.entryFrame >= at) {
            for (u32 k = 0; k < s.handles.size(); ++k) mixer_stop(s.handles[k], 1);
            mp.segs.erase(mp.segs.begin() + i);
            --i;
            continue;
        }
        s.fading = true;
        for (u32 k = 0; k < s.handles.size(); ++k) {
            if (fadeMs) mixer_fade_at(s.handles[k], at, ms2frames(fadeMs), 0.0f, true);
            else if (!keepTail) mixer_fade_at(s.handles[k], at, 96, 0.0f, true);
        }
    }
}

static void music_transition(MusicPlayer& mp, Instance& inst, u32 to) {
    NodeData* owner = node(mp.root);
    if (!owner) return;
    u64 now;
    {
        ScopedLock lock(audio_mutex());
        now = mixer_now();
    }
    now += 2400;     // 50 ms scheduling latency
    Node rule = find_rule(owner, mp.active, to);
    int sync = rule.valid() ? rule[kSrcRule][kSync].asInt() : 0;
    u64 T = sync_point(mp, sync, now);
    int srcTime = rule[kSrcRule][kTime].asInt(), srcOff = rule[kSrcRule][kOffset].asInt();
    bool postExit = rule[kSrcRule][kPostExit].asBool();
    int dstTime = rule[kDstRule][kTime].asInt();
    int entry = rule[kDstRule][kEntry].asInt();
    // remember where we left the current node (for LastExitTime entries)
    double curOffsetMs = 0;
    for (u32 i = 0; i < mp.segs.size(); ++i) {
        SegInst& s = mp.segs[i];
        if (s.fading || s.node != mp.active) continue;
        mp.saved[mp.active] = mp.cursor;
        mp.savedSeg[mp.active] = s.seg;
        mp.savedOffset[mp.active] = T > s.entryFrame ? (double)(T - s.entryFrame) * 1000.0 / OUTPUT_RATE : 0;
        curOffsetMs = mp.savedOffset[mp.active];
    }
    s64 fadeStart = (s64)T + (s64)ms2frames(srcOff > 0 ? srcOff : 0) - (srcOff < 0 ? (s64)ms2frames(-srcOff) : 0);
    if (fadeStart < (s64)now) fadeStart = (s64)now;
    music_fade_out(mp, (u64)fadeStart, (u32)crab_max(srcTime, 0), postExit && sync >= 6);
    u64 dstAt = T;
    Node tobj = rule[kTransObj];
    if (tobj.valid() && U(tobj[kSeg].asInt())) {
        u32 seg = U(tobj[kSeg].asInt());
        schedule_segment(mp, inst, seg, 0, T, 0, (u32)tobj[kInTime].asInt());
        SegInst& ts = mp.segs.back();
        ts.nextScheduled = true;
        dstAt = T + ms2frames(ts.exitMs - ts.entryMs);
    }
    if (g_debug)
        CRAB_LOG("audio: music %s -> %s sync %d T=+%.2fs srcFade %d/%d dstFade %d entry %d\n", name_of(mp.active), name_of(to), sync,
                 ((double)T - (double)now) / OUTPUT_RATE, srcTime, srcOff, dstTime, entry);
    if (!to) { mp.active = 0; return; }
    music_begin_node(mp, inst, to, dstAt, (u32)crab_max(dstTime, 0), entry, curOffsetMs);
}

static void start_music(Instance& inst, u32 nodeId, u32 fadeMs) {
    MusicPlayer* mp = new MusicPlayer();
    mp->playingId = inst.playingId;
    mp->root = nodeId;
    mp->key = inst.key;
    mp->active = 0;
    mp->stopping = false;
    mp->stopFrame = 0;
    g_music.push_back(mp);
    NodeData* d = node(nodeId);
    u64 now;
    {
        ScopedLock lock(audio_mutex());
        now = mixer_now() + 2400;
    }
    if (d->type == HT_MUSICSWITCH) {
        u32 target = resolve_switch(d);
        if (target) music_begin_node(*mp, inst, target, now, fadeMs, 0);
    } else {
        music_begin_node(*mp, inst, nodeId, now, fadeMs, 0);
    }
}

static void update_music(MusicPlayer& mp, Instance& inst) {
    u64 now;
    {
        ScopedLock lock(audio_mutex());
        now = mixer_now();
    }
    u64 look = now + OUTPUT_RATE / 2;
    // user cues: named markers (not the entry and exit cues) the playback reached
    if (!mp.stopping)
        for (u32 i = 0; i < mp.segs.size(); ++i) {
            SegInst& s = mp.segs[i];
            NodeData* sd = node(s.seg);
            if (!sd) continue;
            Node markers = sd->n[kMarkers];
            for (u32 k = 0; k < markers.size() && k < s.cueFired.size(); ++k) {
                if (s.cueFired[k]) continue;
                Node m = markers.at(k);
                double rel = m[kPosK].asFloat() - s.entryMs;
                s64 at = (s64)s.entryFrame + (s64)(rel * (OUTPUT_RATE / 1000.0));
                if (at > (s64)now) continue;
                s.cueFired[k] = 1;
                u32 id = U(m[kId].asInt());
                const char* name = m[kMarkerName].asString();
                if (id == ENTRY_CUE || id == EXIT_CUE || !name || !*name) continue;
                UserCue c;
                c.playingId = mp.playingId;
                c.name = name;
                g_userCues.push_back(c);
                if (g_debug) CRAB_LOG("audio: user cue %s (segment %s)\n", name, name_of(s.seg));
            }
        }
    // schedule the next segment of the active playlist
    for (u32 i = 0; i < mp.segs.size(); ++i) {
        SegInst& s = mp.segs[i];
        if (s.nextScheduled || s.fading || mp.stopping) continue;
        u64 exitFrame = s.entryFrame + ms2frames(s.exitMs - s.entryMs);
        if (exitFrame > look) continue;
        s.nextScheduled = true;
        if (s.node == 0) continue;          // transition segment
        if (s.node != mp.active) continue;
        u32 next = cursor_next(mp.cursor);
        if (next) schedule_segment(mp, inst, next, mp.active, exitFrame, 0, 0);
        break;
    }
    // drop finished segment instances
    ScopedLock lock(audio_mutex());
    for (u32 i = 0; i < mp.segs.size(); ++i) {
        bool alive = false;
        for (u32 k = 0; k < mp.segs[i].handles.size(); ++k)
            if (mixer_alive(mp.segs[i].handles[k])) alive = true;
        bool pending = mp.segs[i].entryFrame > now;
        if (!alive && !pending && (mp.segs[i].nextScheduled || mp.segs[i].fading || mp.stopping)) {
            mp.segs.erase(mp.segs.begin() + i);
            --i;
        }
    }
}

static void music_on_state(u32 group) {
    for (u32 i = 0; i < g_music.size(); ++i) {
        MusicPlayer& mp = *g_music[i];
        if (mp.stopping) continue;
        NodeData* d = node(mp.root);
        if (!d || d->type != HT_MUSICSWITCH) continue;
        Node args = d->n[kArgs];
        bool uses = false;
        for (u32 k = 0; k < args.size(); ++k)
            if (U(args.i32(k)) == group) uses = true;
        if (!uses) continue;
        u32 target = resolve_switch(d);
        if (target == mp.active) continue;
        Instance* inst = find_instance(mp.playingId);
        if (inst) music_transition(mp, *inst, target);
    }
}

// ---------------------------------------------------------------------------
// actions
static void stop_matching(u32 target, void* key, bool allObjects, bool everything, u32 fadeMs, Node except) {
    ScopedLock lock(audio_mutex());
    for (u32 i = 0; i < g_instances.size(); ++i) {
        Instance& in = *g_instances[i];
        if (!allObjects && in.key != key) continue;
        for (u32 v = 0; v < in.voices.size(); ++v) {
            PlayVoice& pv = in.voices[v];
            bool match = everything || is_descendant(pv.sound, target);
            for (u32 e = 0; match && e < except.size(); ++e)
                if (is_descendant(pv.sound, U(except.i32(e)))) match = false;
            if (match) mixer_stop(pv.handle, ms2frames(fadeMs));
        }
        bool stopConts = everything;
        for (u32 c = 0; c < in.conts.size(); ++c)
            if (stopConts || is_descendant(in.conts[c].cntr, target)) {
                in.conts.erase(in.conts.begin() + c);
                --c;
            }
    }
    for (u32 i = 0; i < g_music.size(); ++i) {
        MusicPlayer& mp = *g_music[i];
        if (!allObjects && mp.key != key) continue;
        if (everything || is_descendant(mp.root, target) || mp.root == target) {
            mp.stopping = true;
            for (u32 s = 0; s < mp.segs.size(); ++s)
                for (u32 k = 0; k < mp.segs[s].handles.size(); ++k) mixer_stop(mp.segs[s].handles[k], ms2frames(fadeMs ? fadeMs : 10));
        }
    }
}

static void pause_matching(u32 target, void* key, bool allObjects, bool everything, bool pause, u32 fadeMs) {
    ScopedLock lock(audio_mutex());
    for (u32 i = 0; i < g_instances.size(); ++i) {
        Instance& in = *g_instances[i];
        if (!allObjects && in.key != key) continue;
        for (u32 v = 0; v < in.voices.size(); ++v)
            if (everything || is_descendant(in.voices[v].sound, target)) mixer_pause(in.voices[v].handle, pause, ms2frames(fadeMs) + 1);
    }
}

static void run_action(u32 actionId, Instance& inst) {
    NodeData* a = node(actionId);
    if (!a) return;
    Node n = a->n;
    int type = n[kType].asInt();
    int kind = type & 0xFF00, scope = type & 0xFF;
    u32 target = U(n[kTarget].asInt());
    u32 fadeMs = (u32)n[kTransTime].asInt();
    bool onObject = scope == 0x03 || scope == 0x05 || scope == 0x09;
    bool all = scope == 0x04 || scope == 0x05 || scope == 0x08 || scope == 0x09;
    switch (kind) {
    case 0x0400:      // Play
        play_node(inst, target, 0, fadeMs, 0, 0);
        break;
    case 0x0100:      // Stop
        stop_matching(target, inst.key, !onObject, all, fadeMs, n[kExcept]);
        break;
    case 0x0200: case 0x0300:   // Pause / Resume
        pause_matching(target, inst.key, !onObject, all, kind == 0x0200, fadeMs);
        break;
    case 0x1200:      // SetState
        setState(U(n[kGroup].asInt()), U(n[kState].asInt()));
        break;
    case 0x1900:      // SetSwitch
        setSwitch(U(n[kGroup].asInt()), U(n[kState].asInt()), (GameObject*)inst.go.get());
        break;
    case 0x1300: {    // SetGameParameter
        float v = n[kValue].asFloat();
        if (n[kMeaning].asInt() == 2) v += rtpc_value(target, onObject ? emitter((GameObject*)inst.key, false) : 0);
        setRTPC(target, v, onObject ? (GameObject*)inst.go.get() : 0);
        break;
    }
    case 0x1400:      // ResetGameParameter
        resetRTPC(target, onObject ? (GameObject*)inst.go.get() : 0);
        break;
    case 0x2100:      // PlayEvent
        postEvent(target, inst.go.get());
        break;
    default:
        break;   // volume/pitch/LPF actions, mute, bypass FX: not needed by the game's data
    }
}

// ---------------------------------------------------------------------------
// public API
u32 id(const char* name) {
    u32 h = 2166136261u;
    for (const char* p = name; *p; ++p) {
        char c = *p;
        if (c >= 'A' && c <= 'Z') c = (char)(c - 'A' + 'a');
        h *= 16777619u;
        h ^= (u8)c;
    }
    return h;
}

const char* nameOf(u32 i) { return name_of(i); }

bool init(const Config& cfg) {
    if (g_inited) return true;
    g_cfg = cfg;
    std::string path = std::string(cfg.dir) + "/audio.cob";
    g_db = new CobFile();
    if (!g_db->load(path.c_str())) {
        CRAB_LOG("audio: %s not found - audio disabled (run the converter)\n", path.c_str());
        delete g_db;
        g_db = 0;
        return false;
    }
    media_set_dir(cfg.dir);
    media_set_budget(cfg.mediaBudgetBytes, cfg.pcmCacheBytes, cfg.pcmCacheMaxSeconds);
    {
        ScopedLock lock(audio_mutex());
        mixer_init(cfg.maxVoices);
    }
    // globals: state transition times, RTPC defaults; names
    const CobObject* gl = g_db->find(1);
    if (gl && gl->classId == HT_GLOBALS) {
        for (Node::Iter it = gl->root[kGroups].iter(); it.valid(); it.next())
            g_stateTransMs.insert(U(it.value()[kG].asInt()), (u32)it.value()[kTime].asInt());
        for (Node::Iter it = gl->root[kRtpcDefaults].iter(); it.valid(); it.next())
            g_rtpcDefault.insert(U(it.value()[kId].asInt()), it.value()[kValue].asFloat());
    }
    const CobObject* nm = g_db->find(2);
    if (nm && nm->classId == HT_NAMES) {
        Node ids = nm->root[kIds], names = nm->root[kNames];
        u32 i = 0;
        for (Node::Iter it = names.iter(); it.valid() && i < ids.size(); it.next(), ++i)
            g_names[U(ids.i32(i))] = it.value().asString();
    }
    if (cfg.preloadSfx) {
        // load every Sound's media up front (avoids disk reads at runtime)
        u32 n = 0;
        for (u32 i = 0; i < g_db->objectCount(); ++i) {
            const CobObject& o = g_db->objectAt(i);
            if (o.classId != HT_SOUND) continue;
            if (media_acquire(U(o.root[kSrc].asInt()))) ++n;
        }
        CRAB_LOG("audio: preloaded %u sounds (%u KB)\n", n, media_bytes() / 1024);
    }
    g_inited = true;
    CRAB_LOG("audio: %u hierarchy objects loaded\n", g_db->objectCount());
    return true;
}

bool isInitialized() { return g_inited; }

void shutdown() {
    if (!g_inited) return;
    {
        ScopedLock lock(audio_mutex());
        mixer_shutdown();
        media_clear();
    }
    for (u32 i = 0; i < g_instances.size(); ++i) delete g_instances[i];
    g_instances.clear();
    for (u32 i = 0; i < g_music.size(); ++i) delete g_music[i];
    g_music.clear();
    for (u32 i = 0; i < g_nodes.capacity(); ++i)
        if (g_nodes.usedAt(i)) delete g_nodes.valueAt(i);
    g_nodes.clear();
    for (u32 i = 0; i < g_emitters.capacity(); ++i)
        if (g_emitters.usedAt(i)) delete g_emitters.valueAt(i);
    g_emitters.clear();
    for (u32 i = 0; i < g_history.capacity(); ++i)
        if (g_history.usedAt(i)) delete g_history.valueAt(i);
    g_history.clear();
    g_seqIndex.clear();
    g_pending.clear();
    g_stateValues.clear();
    g_rtpcGlobal.clear();
    delete g_db;
    g_db = 0;
    g_inited = false;
}

u32 postEvent(u32 eventId, GameObject* go) {
    if (!g_inited) return 0;
    NodeData* ev = node(eventId);
    if (g_debug) CRAB_LOG("audio: postEvent %s (%u)%s\n", name_of(eventId), eventId, go ? " on object" : "");
    if (!ev || ev->type != HT_EVENT) {
        CRAB_LOG("audio: unknown event %u (%s)\n", eventId, name_of(eventId));
        return 0;
    }
    if (go) {
        Emitter* em = emitter(go, true);
        Transform* t = go->transform();
        if (t) em->pos = t->position2();
    }
    Instance* inst = new Instance();
    inst->playingId = g_nextPlayingId++;
    if (!g_nextPlayingId) g_nextPlayingId = 1;
    inst->eventId = eventId;
    inst->key = (void*)go;
    inst->go = go;
    inst->pendingActions = 0;
    inst->paused = false;
    g_instances.push_back(inst);
    Node acts = ev->n[kActions];
    for (u32 i = 0; i < acts.size(); ++i) {
        u32 aid = U(acts.i32(i));
        NodeData* a = node(aid);
        if (!a) continue;
        int delayMs = a->n[kDelay].asInt();
        if (delayMs > 0) {
            PendingAction p;
            p.time = g_time + delayMs / 1000.0;
            p.action = aid;
            p.playingId = inst->playingId;
            p.key = inst->key;
            p.go = go;
            g_pending.push_back(p);
            ++inst->pendingActions;
        } else {
            run_action(aid, *inst);
        }
    }
    return inst->playingId;
}

u32 postEvent(const char* name, GameObject* go) { return postEvent(id(name), go); }

void setDebug(bool on) { g_debug = on; }

void stopPlayingId(u32 pid, float fade) {
    Instance* in = find_instance(pid);
    if (!in) return;
    ScopedLock lock(audio_mutex());
    for (u32 i = 0; i < in->voices.size(); ++i) mixer_stop(in->voices[i].handle, (u32)(fade * OUTPUT_RATE));
    in->conts.clear();
    for (u32 i = 0; i < g_music.size(); ++i)
        if (g_music[i]->playingId == pid) {
            g_music[i]->stopping = true;
            for (u32 s = 0; s < g_music[i]->segs.size(); ++s)
                for (u32 k = 0; k < g_music[i]->segs[s].handles.size(); ++k)
                    mixer_stop(g_music[i]->segs[s].handles[k], (u32)(fade * OUTPUT_RATE) + 1);
        }
}

void setMusicDuck(float gain, float fadeSeconds) {
    g_musicDuck = gain;
    g_musicDuckRamp = ms2frames(fadeSeconds * 1000.0f);
}

void stopAll(GameObject* go) {
    for (u32 i = 0; i < g_instances.size(); ++i)
        if (!go || g_instances[i]->key == (void*)go) stopPlayingId(g_instances[i]->playingId, 0.0f);
    for (u32 i = 0; i < g_pending.size(); ++i)
        if (!go || g_pending[i].key == (void*)go) { g_pending.erase(g_pending.begin() + i); --i; }
}

bool isPlaying(u32 pid) {
    Instance* in = find_instance(pid);
    if (!in) return false;
    if (in->pendingActions > 0 || !in->conts.empty()) return true;
    for (u32 i = 0; i < g_music.size(); ++i)
        if (g_music[i]->playingId == pid && !g_music[i]->stopping) return true;
    ScopedLock lock(audio_mutex());
    for (u32 i = 0; i < in->voices.size(); ++i)
        if (mixer_alive(in->voices[i].handle)) return true;
    return false;
}

void setState(u32 group, u32 state) {
    u32* cur = g_stateValues.find(group);
    if (cur && *cur == state) return;
    g_stateValues[group] = state;
    ++g_paramGen;
    if (g_debug) CRAB_LOG("audio: setState %s = %s\n", name_of(group), name_of(state));
    u32* t = g_stateTransMs.find(group);
    g_stateRamp = ms2frames(t ? *t : 0);
    if (g_inited) music_on_state(group);
}

void setState(const char* g, const char* s) { setState(id(g), id(s)); }
u32 getState(u32 group) { return state_of(group); }

void setSwitch(u32 group, u32 value, GameObject* go) {
    Emitter* em = emitter(go, true);
    if (em) em->switches[group] = value;
}

void setRTPC(u32 r, float v, GameObject* go) {
    if (go) {
        Emitter* em = emitter(go, true);
        float* cur = em->rtpc.find(r);
        if (cur && *cur == v) return;
        em->rtpc[r] = v;
        em->gen = ++g_emitterGen;
    } else {
        float* cur = g_rtpcGlobal.find(r);
        if (cur && *cur == v) return;
        g_rtpcGlobal[r] = v;
        ++g_paramGen;
    }
}

void resetRTPC(u32 r, GameObject* go) {
    if (go) {
        Emitter* em = emitter(go, false);
        if (em) {
            em->rtpc.erase(r);
            em->gen = ++g_emitterGen;
        }
    } else {
        g_rtpcGlobal.erase(r);
        ++g_paramGen;
    }
}

float getRTPC(u32 r, GameObject* go) { return rtpc_value(r, emitter(go, false)); }

void registerEmitter(GameObject* go) { emitter(go, true); }

void unregisterEmitter(GameObject* go) {
    if (!go) return;
    stopAll(go);
    Emitter** e = g_emitters.find((void*)go);
    if (e) {
        delete *e;
        g_emitters.erase((void*)go);
    }
}

void setListener(GameObject* go) { g_listener = go; }

void setPaused(bool p) {
    ScopedLock lock(audio_mutex());
    mixer_set_paused(p);
}

void setMasterVolume(float g) {
    ScopedLock lock(audio_mutex());
    mixer_set_master(g);
}

void update(float dt) {
    if (!g_inited) return;
    g_updateStage = "emitters";
    CRAB_PERF_ZONE("audio: emitters");
    g_time += dt;
    GameObject* lis = g_listener.get();
    if (lis && lis->transform()) g_listenerPos = lis->transform()->position2();
    // emitter positions
    for (u32 i = 0; i < g_emitters.capacity(); ++i) {
        if (!g_emitters.usedAt(i)) continue;
        Emitter* e = g_emitters.valueAt(i);
        GameObject* go = e->go.get();
        if (go && go->transform()) e->pos = go->transform()->position2();
    }
    // delayed actions
    g_updateStage = "delayed actions";
    CRAB_PERF_ZONE("audio: delayed actions");
    for (u32 i = 0; i < g_pending.size(); ++i) {
        if (g_pending[i].time > g_time) continue;
        PendingAction p = g_pending[i];
        g_pending.erase(g_pending.begin() + i);
        --i;
        Instance* in = find_instance(p.playingId);
        if (!in) continue;
        --in->pendingActions;
        run_action(p.action, *in);
    }
    // containers / music
    g_updateStage = "containers";
    CRAB_PERF_ZONE("audio: containers");
    for (u32 i = 0; i < g_instances.size(); ++i) update_conts(*g_instances[i]);
    g_updateStage = "music";
    CRAB_PERF_ZONE("audio: music");
    for (u32 i = 0; i < g_music.size(); ++i) {
        Instance* in = find_instance(g_music[i]->playingId);
        if (in) update_music(*g_music[i], *in);
    }
    // refresh voice parameters (states, RTPCs, positions) and drop finished voices
    g_updateStage = "voice parameters";
    CRAB_PERF_ZONE("audio: voice parameters");
    u32 ramp = g_stateRamp > g_rampFrames ? g_stateRamp : g_rampFrames;
    g_stateRamp = 0;
    {
        ScopedLock lock(audio_mutex());
        for (u32 i = 0; i < g_instances.size(); ++i) {
            Instance& in = *g_instances[i];
            Emitter* em = emitter((GameObject*)in.key, false);
            bool music = false;
            for (u32 k = 0; k < g_music.size() && !music; ++k) music = g_music[k]->playingId == in.playingId;
            for (u32 v = 0; v < in.voices.size(); ++v) {
                PlayVoice& pv = in.voices[v];
                if (!mixer_alive(pv.handle)) {
                    in.voices.erase(in.voices.begin() + v);
                    --v;
                    continue;
                }
                float gain, pitch, lpf, hpf;
                Vec2 pan;
                voice_params(pv, em, gain, pan, pitch, lpf, hpf);
                if (music) gain *= g_musicDuck;
                mixer_set(pv.handle, gain, pan.x, pan.y, pitch, lpf, hpf, music && g_musicDuckRamp > ramp ? g_musicDuckRamp : ramp);
            }
        }
        g_musicDuckRamp = 0;
    }
    // drop finished instances / music players
    g_updateStage = "drop finished";
    CRAB_PERF_ZONE("audio: drop finished");
    // a music switch on nothing (its state not set yet, or set to a "nothing" path) keeps playing silently, as Wwise's
    // does, and starts its music when the state changes; the startup's Play_Music is posted during the intro logos,
    // before the main menu sets the music state
    for (u32 i = 0; i < g_music.size(); ++i) {
        MusicPlayer* mp = g_music[i];
        NodeData* root = node(mp->root);
        bool waitsForState = root && root->type == HT_MUSICSWITCH && !mp->stopping;
        if (mp->segs.empty() && (mp->stopping || (!mp->active && !waitsForState))) {
            delete mp;
            g_music.erase(g_music.begin() + i);
            --i;
        }
    }
    for (u32 i = 0; i < g_instances.size(); ++i) {
        Instance* in = g_instances[i];
        bool music = false;
        for (u32 k = 0; k < g_music.size(); ++k)
            if (g_music[k]->playingId == in->playingId) music = true;
        if (in->voices.empty() && in->conts.empty() && in->pendingActions <= 0 && !music) {
            delete in;
            g_instances.erase(g_instances.begin() + i);
            --i;
        }
    }
    // drop emitters whose GameObject is gone and that have nothing playing
    for (u32 i = 0; i < g_emitters.capacity(); ++i) {
        if (!g_emitters.usedAt(i)) continue;
        Emitter* e = g_emitters.valueAt(i);
        if (e->go.valid()) continue;
        void* key = g_emitters.keyAt(i);
        bool used = false;
        for (u32 k = 0; k < g_instances.size(); ++k)
            if (g_instances[k]->key == key) used = true;
        if (!used) {
            delete e;
            g_emitters.erase(key);
        }
    }
    {
        ScopedLock lock(audio_mutex());
        media_trim();
    }
    // the music user cues, outside the locks (the handlers post events)
    g_updateStage = "user cues";
    CRAB_PERF_ZONE("audio: user cues");
    if (!g_userCues.empty()) {
        std::vector<UserCue> cues;
        cues.swap(g_userCues);
        for (u32 i = 0; i < cues.size(); ++i)
            if (g_userCueHandler) g_userCueHandler(cues[i].playingId, cues[i].name.c_str());
    }
}

void setUserCueHandler(UserCueHandler handler) { g_userCueHandler = handler; }

void mix(s16* out, int frames) {
    if (!g_inited) {
        memset(out, 0, frames * 2 * sizeof(s16));
        return;
    }
    mixer_render(out, frames);
}

DebugProbe debugProbe() {
    DebugProbe p;
    p.updateStage = g_updateStage;
    p.mixerStage = g_mixerStage;
    p.framesMixed = mixer_now_unlocked();
    return p;
}

void debugDump() {
    CRAB_LOG("audio: %u instances, %u music players, listener at (%.1f, %.1f)\n", (u32)g_instances.size(), (u32)g_music.size(),
             g_listenerPos.x, g_listenerPos.y);
    for (u32 i = 0; i < g_instances.size(); ++i) {
        Instance& in = *g_instances[i];
        Emitter* em = emitter((GameObject*)in.key, false);
        float dist = em ? (em->pos - g_listenerPos).length() : -1.0f;
        CRAB_LOG("  #%u %s: %u voices, %u containers, %d pending, %.1f from the listener\n", in.playingId, name_of(in.eventId),
                 (u32)in.voices.size(), (u32)in.conts.size(), in.pendingActions, dist);
        ScopedLock lock(audio_mutex());
        for (u32 v = 0; v < in.voices.size(); ++v) {
            u32 media = 0;
            float gain = 0;
            bool pcm = false;
            int loops = 0;
            bool alive = mixer_debug(in.voices[v].handle, media, gain, pcm, loops);
            CRAB_LOG("     sound %u alive %d media %u gain %.4f pcm %d loops %d remaining %u 3d %d atten %u\n", in.voices[v].sound, (int)alive,
                     media, gain, (int)pcm, loops, mixer_remaining(in.voices[v].handle), (int)in.voices[v].pos3d, in.voices[v].atten);
        }
    }
}

Stats stats() {
    Stats s;
    ScopedLock lock(audio_mutex());
    s.voices = mixer_active_voices();
    s.instances = (int)g_instances.size();
    s.emitters = g_emitters.size();
    s.mediaBytes = media_bytes();
    s.pcmBytes = media_pcm_bytes();
    s.framesMixed = mixer_now();
    return s;
}

} // namespace audio
bool g_audioNullOutput = false;

} // namespace crab
