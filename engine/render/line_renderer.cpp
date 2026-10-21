#include "line_renderer.h"
#include "../scene/world.h"
#include "../data/assets.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(LineRenderer, Renderer)

LineRenderer::LineRenderer() : useWorldSpace(true), loop(false), widthMultiplier(1), m_fixedGradient(false) {}

void LineRenderer::load(LoadContext& ctx, const Node& d) {
    Renderer::load(ctx, d);
    static const Key kPos("m_Positions"), kParams("m_Parameters"), kWorld("m_UseWorldSpace"), kLoop("m_Loop"), kWM("widthMultiplier"),
        kWC("widthCurve"), kCurve("m_Curve"), kT("time"), kV("value"), kIn("inSlope"), kOut("outSlope"), kGrad("colorGradient"),
        kNC("m_NumColorKeys"), kNA("m_NumAlphaKeys"), kMode("m_Mode");
    m_positions.clear();
    Node pos = d[kPos];
    for (u32 i = 0; i < pos.size(); ++i) m_positions.push_back(pos.at(i).asVec3());
    useWorldSpace = d[kWorld].asBool(true);
    loop = d[kLoop].asBool();
    Node p = d[kParams];
    widthMultiplier = p[kWM].asFloat(1);
    m_widthKeys.clear();
    for (Node::Iter it = p[kWC][kCurve].iter(); it.valid(); it.next()) {
        Node k = it.value();
        CurveKey w;
        w.t = k[kT].asFloat();
        w.v[0] = k[kV].asFloat(1);
        w.v[1] = k[kIn].asFloat();
        w.v[2] = k[kOut].asFloat();
        w.v[3] = 0;
        m_widthKeys.push_back(w);
    }
    // Gradient: key0..7 colours with ctime/atime in 1/65535; m_Mode 1 (Fixed) steps instead of blending
    Node g = p[kGrad];
    int nc = g[kNC].asInt(2), na = g[kNA].asInt(2);
    m_fixedGradient = g[kMode].asInt() == 1;
    char buf[16];
    m_colorKeys.clear();
    m_alphaKeys.clear();
    for (int i = 0; i < nc && i < 8; ++i) {
        crab_snprintf(buf, sizeof(buf), "key%d", i);
        Color c = g[buf].asColor(Color(1, 1, 1, 1));
        crab_snprintf(buf, sizeof(buf), "ctime%d", i);
        CurveKey k;
        k.t = g[buf].asInt() / 65535.0f;
        k.v[0] = c.r; k.v[1] = c.g; k.v[2] = c.b; k.v[3] = 1;
        m_colorKeys.push_back(k);
    }
    for (int i = 0; i < na && i < 8; ++i) {
        crab_snprintf(buf, sizeof(buf), "key%d", i);
        Color c = g[buf].asColor(Color(1, 1, 1, 1));
        crab_snprintf(buf, sizeof(buf), "atime%d", i);
        CurveKey k;
        k.t = g[buf].asInt() / 65535.0f;
        k.v[0] = k.v[1] = k.v[2] = 0;
        k.v[3] = c.a;
        m_alphaKeys.push_back(k);
    }
}

Vec3 LineRenderer::worldPoint(int i) const {
    const Vec3& p = m_positions[i];
    return useWorldSpace ? p : transform()->localToWorld().transformPoint(p);
}

// AnimationCurve (Hermite between keys, clamped outside)
float LineRenderer::widthAt(float t) const {
    u32 n = (u32)m_widthKeys.size();
    if (n == 0) return 1;
    if (n == 1 || t <= m_widthKeys[0].t) return m_widthKeys[0].v[0];
    if (t >= m_widthKeys[n - 1].t) return m_widthKeys[n - 1].v[0];
    u32 i = 0;
    while (i + 1 < n && m_widthKeys[i + 1].t < t) ++i;
    const CurveKey& a = m_widthKeys[i];
    const CurveKey& b = m_widthKeys[i + 1];
    float dt = b.t - a.t;
    if (dt <= 0) return b.v[0];
    float u = (t - a.t) / dt, u2 = u * u, u3 = u2 * u;
    return (2 * u3 - 3 * u2 + 1) * a.v[0] + (u3 - 2 * u2 + u) * a.v[2] * dt + (-2 * u3 + 3 * u2) * b.v[0] + (u3 - u2) * b.v[1] * dt;
}

Color LineRenderer::colorAt(float t) const {
    Color c(1, 1, 1, 1);
    u32 nc = (u32)m_colorKeys.size();
    if (nc) {
        if (t <= m_colorKeys[0].t) c = Color(m_colorKeys[0].v[0], m_colorKeys[0].v[1], m_colorKeys[0].v[2]);
        else if (t >= m_colorKeys[nc - 1].t) c = Color(m_colorKeys[nc - 1].v[0], m_colorKeys[nc - 1].v[1], m_colorKeys[nc - 1].v[2]);
        else
            for (u32 i = 0; i + 1 < nc; ++i)
                if (t <= m_colorKeys[i + 1].t) {
                    const CurveKey& a = m_colorKeys[i];
                    const CurveKey& b = m_colorKeys[i + 1];
                    float u = m_fixedGradient ? 1.0f : (t - a.t) / crab_max(1e-6f, b.t - a.t);
                    c = Color(lerpf(a.v[0], b.v[0], u), lerpf(a.v[1], b.v[1], u), lerpf(a.v[2], b.v[2], u));
                    break;
                }
    }
    u32 na = (u32)m_alphaKeys.size();
    if (na) {
        if (t <= m_alphaKeys[0].t) c.a = m_alphaKeys[0].v[3];
        else if (t >= m_alphaKeys[na - 1].t) c.a = m_alphaKeys[na - 1].v[3];
        else
            for (u32 i = 0; i + 1 < na; ++i)
                if (t <= m_alphaKeys[i + 1].t) {
                    float u = m_fixedGradient ? 1.0f : (t - m_alphaKeys[i].t) / crab_max(1e-6f, m_alphaKeys[i + 1].t - m_alphaKeys[i].t);
                    c.a = lerpf(m_alphaKeys[i].v[3], m_alphaKeys[i + 1].v[3], u);
                    break;
                }
    }
    return c;
}

bool LineRenderer::getBounds(Vec2& mn, Vec2& mx) const {
    if (m_positions.empty()) return false;
    float half = 0;
    for (u32 i = 0; i < m_widthKeys.size(); ++i) half = crab_max(half, fabsf(m_widthKeys[i].v[0]));
    half = (m_widthKeys.empty() ? 1.0f : half) * fabsf(widthMultiplier) * 0.5f;
    Vec3 p = worldPoint(0);
    mn = mx = Vec2(p.x, p.y);
    for (int i = 1; i < (int)m_positions.size(); ++i) {
        p = worldPoint(i);
        mn.x = crab_min(mn.x, p.x); mn.y = crab_min(mn.y, p.y);
        mx.x = crab_max(mx.x, p.x); mx.y = crab_max(mx.y, p.y);
    }
    mn -= Vec2(half, half);
    mx += Vec2(half, half);
    return true;
}

Vec2 LineRenderer::sortPoint() const {
    Vec2 mn, mx;
    if (!getBounds(mn, mx)) return transform()->position2();
    return (mn + mx) * 0.5f;
}

void LineRenderer::draw(SpriteBatch& b) {
    std::vector<Vec3> pts;
    for (int i = 0; i < (int)m_positions.size(); ++i) pts.push_back(worldPoint(i));
    if (loop && pts.size() > 2) pts.push_back(pts[0]);
    int n = (int)pts.size();
    if (n < 2) return;
    // distance along the line drives the width curve, the gradient and the stretched texture's u
    std::vector<float> along(n, 0.0f);
    for (int i = 1; i < n; ++i) along[i] = along[i - 1] + Vec2(pts[i].x - pts[i - 1].x, pts[i].y - pts[i - 1].y).length();
    float total = along[n - 1];
    if (total <= 0) return;
    Texture* tex = m_material ? m_material->mainTex : 0;
    TexHandle th = tex ? tex->handle() : INVALID_TEX;
    ShaderId sh = th ? (m_material ? m_material->shader : SH_SPRITE) : SH_COLOR;
    BlendMode bm = m_material ? m_material->blend : BM_ALPHA;
    u32 tnt = tint.a > 0 ? tint.toRGBA8() : 0;
    u32 base = b.reserve(n * 2, (n - 1) * 6, th, sh, bm);
    for (int i = 0; i < n; ++i) {
        // corner normal: the average of the adjacent segments' directions, turned a quarter
        Vec2 dir;
        if (i > 0) dir = dir + Vec2(pts[i].x - pts[i - 1].x, pts[i].y - pts[i - 1].y).normalized();
        if (i + 1 < n) dir = dir + Vec2(pts[i + 1].x - pts[i].x, pts[i + 1].y - pts[i].y).normalized();
        dir = dir.normalized();
        Vec2 nrm(-dir.y, dir.x);
        float t = along[i] / total;
        float half = widthAt(t) * widthMultiplier * 0.5f;
        u32 col = colorAt(t).toRGBA8();
        for (int s = 0; s < 2; ++s) {
            Vertex* v = b.vtx(base + i * 2 + s);
            float k = s == 0 ? half : -half;
            v->x = pts[i].x + nrm.x * k;
            v->y = pts[i].y + nrm.y * k;
            v->z = pts[i].z;
            v->u = t;
            v->v = s == 0 ? 1.0f : 0.0f;
            v->color = col;
            v->tint = tnt;
            v->aux[0] = v->aux[1] = v->aux[2] = v->aux[3] = 0;
        }
    }
    for (int i = 0; i + 1 < n; ++i) {
        u16 a = (u16)(base + i * 2);
        b.index(a); b.index((u16)(a + 1)); b.index((u16)(a + 3));
        b.index((u16)(a + 3)); b.index((u16)(a + 2)); b.index(a);
    }
}

void register_line_renderer_component() { ComponentRegistry::addBuiltin(CID_LineRenderer, &component_factory<LineRenderer>); }

} // namespace crab
