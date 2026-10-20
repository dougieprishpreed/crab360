#include "particles.h"
#include "../scene/world.h"

namespace crab {

CRAB_DEFINE_COMPONENT(ParticleSystem, Component)
CRAB_DEFINE_COMPONENT(ParticleSystemRenderer, Renderer)

static u32 g_prng = 0x12345678u;
static float frand() {
    g_prng ^= g_prng << 13;
    g_prng ^= g_prng >> 17;
    g_prng ^= g_prng << 5;
    return (g_prng >> 8) * (1.0f / 16777216.0f);
}

// ------------------------------------------------------------------ curves
static void load_keys(const Node& curve, std::vector<float>& out) {
    static const Key kC("m_Curve"), kT("time"), kV("value"), kI("inSlope"), kO("outSlope");
    out.clear();
    for (Node::Iter it = curve[kC].iter(); it.valid(); it.next()) {
        Node k = it.value();
        out.push_back(k[kT].asFloat());
        out.push_back(k[kV].asFloat());
        out.push_back(k[kI].asFloat());
        out.push_back(k[kO].asFloat());
    }
}

static float eval_keys(const std::vector<float>& k, float t) {
    u32 n = (u32)k.size() / 4;
    if (n == 0) return 1;
    if (n == 1 || t <= k[0]) return k[1];
    if (t >= k[(n - 1) * 4]) return k[(n - 1) * 4 + 1];
    u32 i = 0;
    while (i + 1 < n && k[(i + 1) * 4] < t) ++i;
    const float* a = &k[i * 4];
    const float* b = &k[(i + 1) * 4];
    float dt = b[0] - a[0];
    if (dt <= 0) return b[1];
    float u = (t - a[0]) / dt, u2 = u * u, u3 = u2 * u;
    return (2 * u3 - 3 * u2 + 1) * a[1] + (u3 - 2 * u2 + u) * a[3] * dt + (-2 * u3 + 3 * u2) * b[1] + (u3 - u2) * b[2] * dt;
}

void MinMaxCurve::load(const Node& n) {
    static const Key kM("minMaxState"), kS("scalar"), kMin("minScalar"), kMax("maxCurve"), kMinC("minCurve");
    mode = n[kM].asInt();
    scalar = n[kS].asFloat();
    minScalar = n[kMin].asFloat();
    load_keys(n[kMax], maxKeys);
    load_keys(n[kMinC], minKeys);
}

float MinMaxCurve::evaluate(float t, float rnd) const {
    switch (mode) {
    case 0: return scalar;
    case 1: return scalar * eval_keys(maxKeys, t);
    case 2: return scalar * lerpf(eval_keys(minKeys, t), eval_keys(maxKeys, t), rnd);
    case 3: return lerpf(minScalar, scalar, rnd);
    }
    return scalar;
}

static void load_gradient(const Node& g, std::vector<MinMaxGradient::GKey>& ck, std::vector<MinMaxGradient::GKey>& ak) {
    static const Key kNC("m_NumColorKeys"), kNA("m_NumAlphaKeys");
    int nc = g[kNC].asInt(2), na = g[kNA].asInt(2);
    char buf[16];
    ck.clear();
    ak.clear();
    for (int i = 0; i < nc && i < 8; ++i) {
        crab_snprintf(buf, sizeof(buf), "key%d", i);
        Color c = g[buf].asColor();
        crab_snprintf(buf, sizeof(buf), "ctime%d", i);
        MinMaxGradient::GKey k;
        k.t = g[buf].asInt() / 65535.0f;
        k.v[0] = c.r; k.v[1] = c.g; k.v[2] = c.b; k.v[3] = 1;
        ck.push_back(k);
    }
    for (int i = 0; i < na && i < 8; ++i) {
        crab_snprintf(buf, sizeof(buf), "key%d", i);
        Color c = g[buf].asColor();
        crab_snprintf(buf, sizeof(buf), "atime%d", i);
        MinMaxGradient::GKey k;
        k.t = g[buf].asInt() / 65535.0f;
        k.v[0] = k.v[1] = k.v[2] = 0; k.v[3] = c.a;
        ak.push_back(k);
    }
}

static Color eval_gradient(const std::vector<MinMaxGradient::GKey>& ck, const std::vector<MinMaxGradient::GKey>& ak, float t) {
    Color c(1, 1, 1, 1);
    if (!ck.empty()) {
        if (t <= ck[0].t) c = Color(ck[0].v[0], ck[0].v[1], ck[0].v[2]);
        else if (t >= ck.back().t) c = Color(ck.back().v[0], ck.back().v[1], ck.back().v[2]);
        else
            for (u32 i = 0; i + 1 < ck.size(); ++i)
                if (t <= ck[i + 1].t) {
                    float u = (t - ck[i].t) / crab_max(1e-6f, ck[i + 1].t - ck[i].t);
                    c = Color(lerpf(ck[i].v[0], ck[i + 1].v[0], u), lerpf(ck[i].v[1], ck[i + 1].v[1], u), lerpf(ck[i].v[2], ck[i + 1].v[2], u));
                    break;
                }
    }
    if (!ak.empty()) {
        if (t <= ak[0].t) c.a = ak[0].v[3];
        else if (t >= ak.back().t) c.a = ak.back().v[3];
        else
            for (u32 i = 0; i + 1 < ak.size(); ++i)
                if (t <= ak[i + 1].t) {
                    float u = (t - ak[i].t) / crab_max(1e-6f, ak[i + 1].t - ak[i].t);
                    c.a = lerpf(ak[i].v[3], ak[i + 1].v[3], u);
                    break;
                }
    }
    return c;
}

void MinMaxGradient::load(const Node& n) {
    static const Key kM("minMaxState"), kMinC("minColor"), kMaxC("maxColor"), kMaxG("maxGradient"), kMinG("minGradient");
    mode = n[kM].asInt();
    minColor = n[kMinC].asColor();
    maxColor = n[kMaxC].asColor();
    load_gradient(n[kMaxG], maxColorKeys, maxAlphaKeys);
    load_gradient(n[kMinG], minColorKeys, minAlphaKeys);
}

Color MinMaxGradient::evaluate(float t, float rnd) const {
    switch (mode) {
    case 0: return maxColor;
    case 1: return eval_gradient(maxColorKeys, maxAlphaKeys, t);
    case 2: return Color::lerp(minColor, maxColor, rnd);
    case 3: return Color::lerp(eval_gradient(minColorKeys, minAlphaKeys, t), eval_gradient(maxColorKeys, maxAlphaKeys, t), rnd);
    case 4: return eval_gradient(maxColorKeys, maxAlphaKeys, rnd);
    }
    return maxColor;
}

// ------------------------------------------------------------------ ParticleSystem
ParticleSystem::ParticleSystem()
    : duration(1), looping(false), playOnAwake(true), gravityModifier(0), maxParticles(1000), shapeType(0), shapeRadius(1),
      shapeAngle(25), shapeArc(360), shapeRadiusThickness(1), shapeScale(1, 1, 1), sizeEnabled(false), colorEnabled(false),
      forceEnabled(false), limitEnabled(false), rotationEnabled(false), forceWorld(false), limitDampen(1), stopAction(0),
      m_playing(false), m_time(0), m_delayLeft(0), m_emitAccum(0), m_simSpace(0) {}

void ParticleSystem::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kLen("lengthInSec"), kLoop("looping"), kPOA("playOnAwake"), kSD("startDelay"), kIM("InitialModule"),
        kSL("startLifetime"), kSS("startSpeed"), kSC("startColor"), kSSz("startSize"), kSR("startRotation"), kGM("gravityModifier"),
        kMax("maxNumParticles"), kEM("EmissionModule"), kROT("rateOverTime"), kBursts("m_Bursts"), kTime("time"), kCount("countCurve"),
        kCyc("cycleCount"), kRI("repeatInterval"), kProb("probability"), kShape("ShapeModule"), kType("type"), kRad("radius"),
        kRadV("value"), kAngle("angle"), kArc("arc"), kArcV("value"), kRT("radiusThickness"), kPos("m_Position"), kRotS("m_Rotation"),
        kScale("m_Scale"), kEnabled("enabled"), kSize("SizeModule"), kCurve("curve"), kColor("ColorModule"), kGrad("gradient"),
        kForce("ForceModule"), kX("x"), kY("y"), kIWS("inWorldSpace"), kCV("ClampVelocityModule"), kMag("magnitude"), kDamp("dampen"),
        kMSS("moveWithTransform"), kStop("stopAction"), kRotM("RotationModule");
    duration = d[kLen].asFloat(1);
    looping = d[kLoop].asBool();
    playOnAwake = d[kPOA].asBool(true);
    startDelay.load(d[kSD]);
    m_simSpace = d[kMSS].asInt(1) == 1 ? 0 : 1;   // moveWithTransform 1 = local simulation
    stopAction = d[kStop].asInt();
    Node im = d[kIM];
    startLifetime.load(im[kSL]);
    startSpeed.load(im[kSS]);
    startColor.load(im[kSC]);
    startSize.load(im[kSSz]);
    startRotation.load(im[kSR]);
    gravityModifier = im[kGM].asFloat();
    if (im[kGM].isObject()) {
        MinMaxCurve g;
        g.load(im[kGM]);
        gravityModifier = g.scalar;
    }
    maxParticles = im[kMax].asInt(1000);
    Node em = d[kEM];
    rateOverTime.load(em[kROT]);
    bursts.clear();
    for (Node::Iter it = em[kBursts].iter(); it.valid(); it.next()) {
        Burst b;
        b.time = it.value()[kTime].asFloat();
        b.count.load(it.value()[kCount]);
        b.cycles = it.value()[kCyc].asInt(1);
        b.interval = it.value()[kRI].asFloat(0.01f);
        b.probability = it.value()[kProb].asFloat(1);
        bursts.push_back(b);
    }
    Node sh = d[kShape];
    shapeType = sh[kType].asInt();
    Node r = sh[kRad];
    shapeRadius = r.isObject() ? r[kRadV].asFloat(1) : r.asFloat(1);
    shapeAngle = sh[kAngle].asFloat(25);
    Node a = sh[kArc];
    shapeArc = a.isObject() ? a[kArcV].asFloat(360) : a.asFloat(360);
    shapeRadiusThickness = sh[kRT].asFloat(1);
    shapePosition = sh[kPos].asVec3();
    shapeRotation = sh[kRotS].asVec3();
    shapeScale = sh[kScale].asVec3(Vec3(1, 1, 1));
    Node sz = d[kSize];
    sizeEnabled = sz[kEnabled].asBool();
    sizeOverLifetime.load(sz[kCurve]);
    Node co = d[kColor];
    colorEnabled = co[kEnabled].asBool();
    colorOverLifetime.load(co[kGrad]);
    Node fo = d[kForce];
    forceEnabled = fo[kEnabled].asBool();
    forceX.load(fo[kX]);
    forceY.load(fo[kY]);
    forceWorld = fo[kIWS].asBool();
    Node cv = d[kCV];
    limitEnabled = cv[kEnabled].asBool();
    limitMagnitude.load(cv[kMag]);
    limitDampen = cv[kDamp].asFloat(1);
    Node ro = d[kRotM];
    rotationEnabled = ro[kEnabled].asBool();
    rotationOverLifetime.load(ro[kCurve]);
}

void ParticleSystem::onEnable() {
    if (playOnAwake) Play(false);
}

void ParticleSystem::Play(bool withChildren) {
    m_playing = true;
    m_time = 0;
    m_emitAccum = 0;
    m_delayLeft = startDelay.evaluate(0, frand());
    m_burstFired.assign(bursts.size(), 0);
    if (withChildren) {
        Transform* t = transform();
        for (u32 i = 0; i < t->childCount(); ++i) {
            ParticleSystem* c = t->child(i)->gameObject()->getComponent<ParticleSystem>();
            if (c) c->Play(true);
        }
    }
}

void ParticleSystem::Stop(bool withChildren, bool clear) {
    m_playing = false;
    if (clear) m_particles.clear();
    if (withChildren) {
        Transform* t = transform();
        for (u32 i = 0; i < t->childCount(); ++i) {
            ParticleSystem* c = t->child(i)->gameObject()->getComponent<ParticleSystem>();
            if (c) c->Stop(true, clear);
        }
    }
}

void ParticleSystem::Clear() { m_particles.clear(); }

void ParticleSystem::Emit(int count) { spawn(count); }

void ParticleSystem::spawn(int n) {
    Vec3 origin = m_simSpace == 1 ? transform()->position() : Vec3();
    Quat shapeRot = Quat::fromEulerDeg(shapeRotation.x, shapeRotation.y, shapeRotation.z);
    Quat worldRot = m_simSpace == 1 ? transform()->rotation() : Quat();
    for (int i = 0; i < n && (int)m_particles.size() < maxParticles; ++i) {
        Particle p;
        p.rnd = frand();
        float nt = duration > 0 ? clamp01(m_time / duration) : 0;
        Vec3 dir(0, 0, 1), pos;
        float rr = shapeRadius * (1.0f - shapeRadiusThickness * frand());
        float phi = frand() * shapeArc * DEG2RAD;
        switch (shapeType) {
        case 4: case 7: case 8: case 9: {      // cones
            float a = shapeAngle * DEG2RAD * frand();
            float ph = frand() * 2 * PI;
            dir = Vec3(sinf(a) * cosf(ph), sinf(a) * sinf(ph), cosf(a));
            pos = Vec3(cosf(ph), sinf(ph), 0) * rr;
            break;
        }
        case 10: case 11:                      // circle (XY plane)
            pos = Vec3(cosf(phi), sinf(phi), 0) * rr;
            dir = Vec3(cosf(phi), sinf(phi), 0);
            break;
        case 12:                               // single sided edge
            pos = Vec3((frand() * 2 - 1) * shapeRadius, 0, 0);
            dir = Vec3(0, 1, 0);
            break;
        case 5: case 15: case 16:              // box
            pos = Vec3((frand() - 0.5f) * shapeScale.x, (frand() - 0.5f) * shapeScale.y, 0);
            dir = Vec3(0, 0, 1);
            break;
        default: {                             // sphere / hemisphere
            float ph = frand() * 2 * PI;
            float ct = frand() * 2 - 1, st = sqrtf(crab_max(0.0f, 1 - ct * ct));
            dir = Vec3(st * cosf(ph), st * sinf(ph), ct);
            pos = dir * rr;
            break;
        }
        }
        dir = shapeRot.rotate(dir);
        pos = shapeRot.rotate(pos) + shapePosition;
        // flatten to the 2D plane
        Vec2 d2(dir.x, dir.y);
        if (d2.sqrLength() < 1e-6f) d2 = Vec2::fromAngleDeg(frand() * 360.0f);
        d2 = d2.normalized();
        float speed = startSpeed.evaluate(nt, frand());
        p.vel = worldRot.rotate(Vec3(d2.x, d2.y, 0)) * speed;
        p.pos = origin + worldRot.rotate(pos);
        p.pos.z = 0;
        p.age = 0;
        p.lifetime = crab_max(0.01f, startLifetime.evaluate(nt, frand()));
        p.size = startSize.evaluate(nt, frand());
        p.rotation = startRotation.evaluate(nt, frand()) * RAD2DEG;
        p.angularVel = 0;
        p.color = startColor.evaluate(nt, frand());
        m_particles.push_back(p);
    }
}

void ParticleSystem::update() {
    float dt = Time::deltaTime;
    if (m_playing) {
        if (m_delayLeft > 0) {
            m_delayLeft -= dt;
        } else {
            float prev = m_time;
            m_time += dt;
            for (u32 i = 0; i < bursts.size(); ++i) {
                Burst& b = bursts[i];
                while (m_burstFired[i] < b.cycles && b.time + m_burstFired[i] * b.interval <= m_time) {
                    if (frand() <= b.probability) spawn((int)(b.count.evaluate(0, frand()) + 0.5f));
                    ++m_burstFired[i];
                }
            }
            float rate = rateOverTime.evaluate(duration > 0 ? clamp01(m_time / duration) : 0, frand());
            m_emitAccum += rate * (m_time - prev);
            int n = (int)m_emitAccum;
            if (n > 0) { spawn(n); m_emitAccum -= n; }
            if (m_time >= duration) {
                if (looping) {
                    m_time = 0;
                    m_burstFired.assign(bursts.size(), 0);
                } else {
                    m_playing = false;
                }
            }
        }
    }
    Vec3 grav(0, -9.81f * gravityModifier, 0);
    u32 w = 0;
    for (u32 i = 0; i < m_particles.size(); ++i) {
        Particle& p = m_particles[i];
        p.age += dt;
        if (p.age >= p.lifetime) continue;
        float t = p.age / p.lifetime;
        if (forceEnabled) p.vel += Vec3(forceX.evaluate(t, p.rnd), forceY.evaluate(t, p.rnd), 0) * dt;
        p.vel += grav * dt;
        if (limitEnabled) {
            float lim = limitMagnitude.evaluate(t, p.rnd);
            float l = p.vel.length();
            if (l > lim && l > 0) p.vel = p.vel * lerpf(1.0f, lim / l, limitDampen);
        }
        p.pos += p.vel * dt;
        m_particles[w++] = p;
    }
    m_particles.resize(w);
    if (!m_playing && m_particles.empty() && stopAction != 0) {
        if (stopAction == 1) gameObject()->setActive(false);
        else if (stopAction == 2) world().destroy(gameObject());
        stopAction = 0;
    }
}

// ------------------------------------------------------------------ renderer
void ParticleSystemRenderer::load(LoadContext& ctx, const Node& d) {
    Renderer::load(ctx, d);
    static const Key kMax("m_MaxParticleSize");
    m_maxSize = d[kMax].asFloat(0.5f);
}

ParticleSystem* ParticleSystemRenderer::system() const {
    if (!m_system) m_system = getComponent<ParticleSystem>();
    return m_system;
}

bool ParticleSystemRenderer::getBounds(Vec2& mn, Vec2& mx) const {
    ParticleSystem* ps = system();
    if (!ps || ps->particleCount() == 0) {
        mn = mx = transform()->position2();
        return true;
    }
    const std::vector<ParticleSystem::Particle>& p = ps->particles();
    Vec2 off = ps->worldSpace() ? Vec2() : transform()->position2();
    mn = mx = Vec2(p[0].pos.x, p[0].pos.y) + off;
    for (u32 i = 1; i < p.size(); ++i) {
        Vec2 q = Vec2(p[i].pos.x, p[i].pos.y) + off;
        mn.x = crab_min(mn.x, q.x); mn.y = crab_min(mn.y, q.y);
        mx.x = crab_max(mx.x, q.x); mx.y = crab_max(mx.y, q.y);
    }
    mn -= Vec2(1, 1);
    mx += Vec2(1, 1);
    return true;
}

void ParticleSystemRenderer::draw(SpriteBatch& b) {
    ParticleSystem* ps = system();
    if (!ps || ps->particleCount() == 0) return;
    Texture* tex = m_material ? m_material->mainTex : 0;
    TexHandle th = tex ? tex->handle() : INVALID_TEX;
    ShaderId sh = th ? SH_SPRITE : SH_COLOR;
    BlendMode bm = m_material ? m_material->blend : BM_ALPHA;
    const std::vector<ParticleSystem::Particle>& parts = ps->particles();
    const Mat4& m = transform()->localToWorld();
    Vec3 scale = transform()->lossyScale();
    float sc = ps->worldSpace() ? 1.0f : fabsf(scale.x);
    for (u32 i = 0; i < parts.size(); ++i) {
        const ParticleSystem::Particle& p = parts[i];
        float t = p.age / p.lifetime;
        float size = p.size * sc;
        if (ps->sizeEnabled) size *= ps->sizeOverLifetime.evaluate(t, p.rnd);
        Color c = p.color;
        if (ps->colorEnabled) c = c * ps->colorOverLifetime.evaluate(t, p.rnd);
        if (c.a <= 0 || size <= 0) continue;
        Vec2 center = ps->worldSpace() ? Vec2(p.pos.x, p.pos.y) : m.transformPoint2(p.pos.x, p.pos.y);
        float h = size * 0.5f;
        u32 base = b.reserve(4, 6, th, sh, bm);
        float cr = cosf(p.rotation * DEG2RAD), sr = sinf(p.rotation * DEG2RAD);
        static const float qx[4] = { -1, 1, 1, -1 }, qy[4] = { -1, -1, 1, 1 }, qu[4] = { 0, 1, 1, 0 }, qv[4] = { 0, 0, 1, 1 };
        u32 col = c.toRGBA8();
        for (int k = 0; k < 4; ++k) {
            Vertex* v = b.vtx(base + k);
            float lx = qx[k] * h, ly = qy[k] * h;
            v->x = center.x + lx * cr - ly * sr;
            v->y = center.y + lx * sr + ly * cr;
            v->z = 0;
            v->u = qu[k];
            v->v = qv[k];
            v->color = col;
            v->aux[0] = v->aux[1] = v->aux[2] = v->aux[3] = 0;
        }
        b.quad(base);
    }
}

void register_particle_components() {
    ComponentRegistry::addBuiltin(CID_ParticleSystem, &component_factory<ParticleSystem>);
    ComponentRegistry::addBuiltin(CID_ParticleSystemRenderer, &component_factory<ParticleSystemRenderer>);
}

} // namespace crab
