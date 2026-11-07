#include "csharp.h"

namespace crab {

const TypeInfo ScriptableObject::s_type = { "ScriptableObject", 0 };

// ------------------------------------------------------------------ SO registry
typedef std::map<std::string, SOFactory> SOMap;
static SOMap& so_map() { static SOMap m; return m; }
static HashMap<ObjRef, ScriptableObject*>& so_cache() { static HashMap<ObjRef, ScriptableObject*> c; return c; }

void SORegistry::add(const char* sc, SOFactory f) { so_map()[sc] = f; }

ManagedRef resolve_managed_ref(const Node& root, const Node& field) {
    static const Key kRefs("references"), kIds("RefIds"), kRid("rid"), kType("type"), kClass("class"), kNs("ns"), kData("data");
    ManagedRef r;
    r.cls = "";
    r.ns = "";
    s64 rid = field[kRid].asInt64(-2);
    if (rid == -2) return r;
    for (Node::Iter it = root[kRefs][kIds].iter(); it.valid(); it.next()) {
        Node e = it.value();
        if (e[kRid].asInt64() != rid) continue;
        r.cls = e[kType][kClass].asString();
        r.ns = e[kType][kNs].asString();
        r.data = e[kData];
        break;
    }
    return r;
}

// ------------------------------------------------------------------ UnityEvent
void UnityEvent::load(LoadContext& ctx, const Node& n) {
    static const Key kPC("m_PersistentCalls"), kCalls("m_Calls"), kT("m_Target");
    m_calls = n[kPC][kCalls];
    m_targets.clear();
    for (u32 i = 0; i < m_calls.size(); ++i) m_targets.push_back(Ref<Object>(ctx.instance(m_calls.at(i)[kT].asRef())));
}

const char* UnityEvent::persistentMethod(u32 i) const {
    static const Key kM("m_MethodName");
    return m_calls.at(i)[kM].asString();
}

void UnityEvent::dispatch(Object* arg, const Collision2D* col) {
    static const Key kM("m_MethodName"), kMode("m_Mode"), kArgs("m_Arguments"), kBool("m_BoolArgument");
    for (u32 i = 0; i < m_targets.size(); ++i) {
        Object* o = m_targets[i].get();
        if (!o) continue;
        Node call = m_calls.at(i);
        const char* m = call[kM].asString();
        bool dynamic = call[kMode].asInt() == 0;       // PersistentListenerMode.EventDefined
        if (GameObject* go = dynamic_cast<GameObject*>(o)) {
            if (strcmp(m, "SetActive") == 0) go->setActive(call[kArgs][kBool].asBool());
            else go->sendMessage(m, call);
            continue;
        }
        Component* c = dynamic_cast<Component*>(o);
        if (!c) continue;
        if (strcmp(m, "set_enabled") == 0) c->setEnabled(call[kArgs][kBool].asBool());
        else if (dynamic && col) c->onCollisionMessage(m, *col);
        else if (dynamic) c->onObjectMessage(m, arg);
        else c->onMessage(m, call);
    }
}

ScriptableObject* SORegistry::load(const ObjRef& r) {
    if (r.isNull()) return 0;
    ScriptableObject** c = so_cache().find(r);
    if (c) return *c;
    const CobObject* o = assets().object(r);
    if (!o) return 0;
    SOMap::iterator it = so_map().find(o->script);
    ScriptableObject* so = it != so_map().end() ? it->second() : new ScriptableObject();
    so->setSource(r, o);
    so_cache().insert(r, so);   // insert before init so self-references resolve
    so->init();
    return so;
}

// ------------------------------------------------------------------ Random
static SeededRandom g_unityRandom(12345);

void Random::initState(u32 seed) { g_unityRandom.setSeed(seed); }
u32 Random::next() { return g_unityRandom.next(); }
float Random::value() { return (g_unityRandom.next() >> 8) * (1.0f / 16777215.0f); }
float Random::range(float lo, float hi) { return lo + (hi - lo) * value(); }
int Random::range(int lo, int hi) {
    if (hi <= lo) return lo;
    return lo + (int)(g_unityRandom.next() % (u32)(hi - lo));
}
Vec2 Random::insideUnitCircle() {
    for (;;) {
        Vec2 v(range(-1.0f, 1.0f), range(-1.0f, 1.0f));
        if (v.sqrLength() <= 1.0f) return v;
    }
}
Vec2 Random::onUnitCircle() {
    float a = range(0.0f, 2.0f * PI);
    return Vec2(cosf(a), sinf(a));
}

// xoshiro128** seeded via splitmix
void SeededRandom::setSeed(u32 seed) {
    u64 x = seed;
    for (int i = 0; i < 4; ++i) {
        x += 0x9E3779B97F4A7C15ULL;
        u64 z = x;
        z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ULL;
        z = (z ^ (z >> 27)) * 0x94D049BB133111EBULL;
        m_s[i] = (u32)(z ^ (z >> 31));
    }
    if (!(m_s[0] | m_s[1] | m_s[2] | m_s[3])) m_s[0] = 1;
}

static inline u32 rotl(u32 x, int k) { return (x << k) | (x >> (32 - k)); }

u32 SeededRandom::next() {
    u32 result = rotl(m_s[1] * 5, 7) * 9;
    u32 t = m_s[1] << 9;
    m_s[2] ^= m_s[0];
    m_s[3] ^= m_s[1];
    m_s[1] ^= m_s[2];
    m_s[0] ^= m_s[3];
    m_s[2] ^= t;
    m_s[3] = rotl(m_s[3], 11);
    return result;
}

int SeededRandom::nextInt(int lo, int hi) {
    if (hi <= lo) return lo;
    return lo + (int)(next() % (u32)(hi - lo));
}

float SeededRandom::nextFloat() { return (next() >> 8) * (1.0f / 16777216.0f); }

// ------------------------------------------------------------------ AnimationCurve
void AnimationCurve::load(const Node& n) {
    static const Key kCurve("m_Curve"), kT("time"), kV("value"), kIn("inSlope"), kOut("outSlope"), kIW("inWeight"),
        kOW("outWeight"), kWM("weightedMode"), kPre("m_PreInfinity"), kPost("m_PostInfinity");
    m_keys.clear();
    for (Node::Iter it = n[kCurve].iter(); it.valid(); it.next()) {
        Node k = it.value();
        KeyFrame kk;
        kk.time = k[kT].asFloat();
        kk.value = k[kV].asFloat();
        kk.inSlope = k[kIn].asFloat();
        kk.outSlope = k[kOut].asFloat();
        kk.inWeight = k[kIW].asFloat(1.0f / 3.0f);
        kk.outWeight = k[kOW].asFloat(1.0f / 3.0f);
        kk.weightedMode = k[kWM].asInt();
        m_keys.push_back(kk);
    }
    m_pre = n[kPre].asInt(2);
    m_post = n[kPost].asInt(2);
}

AnimationCurve AnimationCurve::constant(float v) {
    AnimationCurve c;
    KeyFrame k = { 0, v, 0, 0, 0, 0, 0 };
    c.m_keys.push_back(k);
    return c;
}

AnimationCurve AnimationCurve::linear(float t0, float v0, float t1, float v1) {
    AnimationCurve c;
    float s = t1 != t0 ? (v1 - v0) / (t1 - t0) : 0;
    KeyFrame a = { t0, v0, s, s, 0, 0, 0 };
    KeyFrame b = { t1, v1, s, s, 0, 0, 0 };
    c.m_keys.push_back(a);
    c.m_keys.push_back(b);
    return c;
}

static bool is_inf(float v) { return v > 1e30f || v < -1e30f || v != v; }

float AnimationCurve::evaluate(float t) const {
    u32 n = (u32)m_keys.size();
    if (n == 0) return 0;
    if (n == 1) return m_keys[0].value;
    float t0 = m_keys[0].time, t1 = m_keys[n - 1].time;
    float len = t1 - t0;
    if (t < t0) {
        if (m_pre == 1 && len > 0) t = t0 + repeatf(t - t0, len);
        else if (m_pre == 4 && len > 0) t = t0 + Mathf::pingPong(t - t0, len);
        else return m_keys[0].value;
    } else if (t > t1) {
        if (m_post == 1 && len > 0) t = t0 + repeatf(t - t0, len);
        else if (m_post == 4 && len > 0) t = t0 + Mathf::pingPong(t - t0, len);
        else return m_keys[n - 1].value;
    }
    u32 i = 0;
    while (i + 1 < n && m_keys[i + 1].time < t) ++i;
    if (i + 1 >= n) return m_keys[n - 1].value;
    const KeyFrame& a = m_keys[i];
    const KeyFrame& b = m_keys[i + 1];
    float dt = b.time - a.time;
    if (dt <= 0) return b.value;
    if (is_inf(a.outSlope) || is_inf(b.inSlope)) return a.value;
    float u = (t - a.time) / dt;
    float u2 = u * u, u3 = u2 * u;
    float m0 = a.outSlope * dt, m1 = b.inSlope * dt;
    return (2 * u3 - 3 * u2 + 1) * a.value + (u3 - 2 * u2 + u) * m0 + (-2 * u3 + 3 * u2) * b.value + (u3 - u2) * m1;
}

// ------------------------------------------------------------------ Gradient
void Gradient::load(const Node& n) {
    static const Key kNC("m_NumColorKeys"), kNA("m_NumAlphaKeys"), kMode("m_Mode");
    int nc = n[kNC].asInt(2), na = n[kNA].asInt(2);
    m_mode = n[kMode].asInt();
    char buf[16];
    m_colors.clear();
    m_alphas.clear();
    for (int i = 0; i < nc && i < 8; ++i) {
        crab_snprintf(buf, sizeof(buf), "key%d", i);
        Color c = n[buf].asColor();
        crab_snprintf(buf, sizeof(buf), "ctime%d", i);
        CK k;
        k.t = n[buf].asInt() / 65535.0f;
        k.c = c;
        m_colors.push_back(k);
    }
    for (int i = 0; i < na && i < 8; ++i) {
        crab_snprintf(buf, sizeof(buf), "key%d", i);
        float a = n[buf].asColor().a;
        crab_snprintf(buf, sizeof(buf), "atime%d", i);
        AK k;
        k.t = n[buf].asInt() / 65535.0f;
        k.a = a;
        m_alphas.push_back(k);
    }
}

Color Gradient::evaluate(float t) const {
    Color c(1, 1, 1, 1);
    if (!m_colors.empty()) {
        if (t <= m_colors[0].t) c = m_colors[0].c;
        else if (t >= m_colors.back().t) c = m_colors.back().c;
        else
            for (u32 i = 0; i + 1 < m_colors.size(); ++i)
                if (t <= m_colors[i + 1].t) {
                    if (m_mode == 1) { c = m_colors[i + 1].c; break; }
                    float u = (t - m_colors[i].t) / crab_max(1e-6f, m_colors[i + 1].t - m_colors[i].t);
                    c = Color::lerp(m_colors[i].c, m_colors[i + 1].c, u);
                    break;
                }
    }
    float a = 1;
    if (!m_alphas.empty()) {
        if (t <= m_alphas[0].t) a = m_alphas[0].a;
        else if (t >= m_alphas.back().t) a = m_alphas.back().a;
        else
            for (u32 i = 0; i + 1 < m_alphas.size(); ++i)
                if (t <= m_alphas[i + 1].t) {
                    float u = (t - m_alphas[i].t) / crab_max(1e-6f, m_alphas[i + 1].t - m_alphas[i].t);
                    a = m_mode == 1 ? m_alphas[i + 1].a : lerpf(m_alphas[i].a, m_alphas[i + 1].a, u);
                    break;
                }
    }
    c.a = a;
    return c;
}

// ------------------------------------------------------------------ System.HashCode
static u32 hashcode_rotl(u32 v, int n) { return (v << n) | (v >> (32 - n)); }

static u32 hashcode_seed() {
    static bool s_ready = false;
    static u32 s_seed = 0;
    if (!s_ready) {
        s_seed = Random::next();
        s_ready = true;
    }
    return s_seed;
}

static u32 hashcode_queue_round(u32 hash, u32 value) { return hashcode_rotl(hash + value * 3266489917u, 17) * 668265263u; }

int HashCode::Combine(int value1, int value2) {
    u32 hash = hashcode_seed() + 374761393u;        // MixEmptyState: seed + Prime5
    hash += 8;
    hash = hashcode_queue_round(hash, (u32)value1);
    hash = hashcode_queue_round(hash, (u32)value2);
    hash ^= hash >> 15;
    hash *= 2246822519u;
    hash ^= hash >> 13;
    hash *= 3266489917u;
    hash ^= hash >> 16;
    return (int)hash;
}

float RoundingHelpers::RoundWithChance(float value) {
    float f = floorf(value);
    return Random::range(0.0f, 1.0f) > value - f ? f : ceilf(value);
}

int RoundingHelpers::RoundWithChanceToInt(float value) {
    float f = floorf(value);
    return Random::range(0.0f, 1.0f) > value - f ? (int)f : (int)ceil((double)value);
}

std::string csharp_format_number(float value, int maxDecimals) {
    double scale = 1.0;
    for (int i = 0; i < maxDecimals; ++i) scale *= 10.0;
    double v = (double)value * scale;
    v = v < 0 ? -floor(-v + 0.5) : floor(v + 0.5);
    char buf[64];
    snprintf(buf, sizeof(buf), "%.*f", maxDecimals, v / scale);
    std::string s(buf);
    if (s.find('.') != std::string::npos) {
        while (!s.empty() && s[s.size() - 1] == '0') s.erase(s.size() - 1);
        if (!s.empty() && s[s.size() - 1] == '.') s.erase(s.size() - 1);
    }
    if (s == "-0") s = "0";
    return s;
}

} // namespace crab
