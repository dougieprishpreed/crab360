#include "physics2d.h"
#include "../core/perf.h"
#include "../scene/world.h"
#include "../core/hashmap.h"
#include <algorithm>
#include <float.h>

namespace crab {

CRAB_DEFINE_COMPONENT(Collider2D, Component)
CRAB_DEFINE_COMPONENT(CircleCollider2D, Collider2D)
CRAB_DEFINE_COMPONENT(BoxCollider2D, Collider2D)
CRAB_DEFINE_COMPONENT(CapsuleCollider2D, Collider2D)
CRAB_DEFINE_COMPONENT(PolygonCollider2D, Collider2D)
CRAB_DEFINE_COMPONENT(Rigidbody2D, Component)

static HashMap<u32, Collider2D*> g_colliderById;

Rigidbody2D* RaycastHit2D::rigidbody() const { return collider ? collider->attachedRigidbody() : 0; }
Transform* RaycastHit2D::transform() const { return collider ? collider->transform() : 0; }

// ======================================================================= shapes
static void project(const ConvexShape& s, const Vec2& axis, float& mn, float& mx) {
    if (s.n == 0) {
        float c = s.center.dot(axis);
        mn = c - s.radius;
        mx = c + s.radius;
        return;
    }
    mn = mx = s.p[0].dot(axis);
    for (int i = 1; i < s.n; ++i) {
        float d = s.p[i].dot(axis);
        if (d < mn) mn = d;
        if (d > mx) mx = d;
    }
    mn -= s.radius;
    mx += s.radius;
}

static Vec2 shape_center(const ConvexShape& s) {
    if (s.n == 0) return s.center;
    Vec2 c;
    for (int i = 0; i < s.n; ++i) c += s.p[i];
    return c / (float)s.n;
}

static Vec2 closest_on_segment(const Vec2& a, const Vec2& b, const Vec2& p) {
    Vec2 ab = b - a;
    float l = ab.sqrLength();
    if (l <= 1e-12f) return a;
    float t = clamp01((p - a).dot(ab) / l);
    return a + ab * t;
}

// closest point on the core (un-rounded) shape to p
static Vec2 closest_core(const ConvexShape& s, const Vec2& p, bool* inside) {
    if (inside) *inside = false;
    if (s.n == 0) return s.center;
    if (s.n == 1) return s.p[0];
    if (s.n >= 3) {
        bool in = true;
        for (int i = 0; i < s.n; ++i) {
            Vec2 a = s.p[i], b = s.p[(i + 1) % s.n];
            if ((b - a).cross(p - a) < 0) { in = false; break; }
        }
        if (in) { if (inside) *inside = true; return p; }
    }
    float best = FLT_MAX;
    Vec2 bp;
    int ne = s.n == 2 ? 1 : s.n;
    for (int i = 0; i < ne; ++i) {
        Vec2 q = closest_on_segment(s.p[i], s.p[(i + 1) % s.n], p);
        float d = (q - p).sqrLength();
        if (d < best) { best = d; bp = q; }
    }
    return bp;
}

bool shape_overlap(const ConvexShape& a, const ConvexShape& b, Vec2& normal, float& depth) {
    Vec2 axes[20];
    int na = 0;
    if (a.n == 0 && b.n == 0) {
        Vec2 d = b.center - a.center;
        float r = a.radius + b.radius;
        float l2 = d.sqrLength();
        if (l2 >= r * r) return false;
        float l = sqrtf(l2);
        normal = l > 1e-6f ? d / l : Vec2(0, 1);
        depth = r - l;
        return true;
    }
    const ConvexShape* polys[2] = { &a, &b };
    for (int k = 0; k < 2; ++k) {
        const ConvexShape& s = *polys[k];
        if (s.n >= 2) {
            int ne = s.n == 2 ? 1 : s.n;
            for (int i = 0; i < ne && na < 18; ++i) {
                Vec2 e = s.p[(i + 1) % s.n] - s.p[i];
                Vec2 nrm = Vec2(e.y, -e.x).normalized();
                if (nrm.sqrLength() > 0) axes[na++] = nrm;
            }
        }
    }
    // feature axis for round shapes (circle/segment/rounded polygons)
    if (a.n < 3 || b.n < 3 || a.radius > 0 || b.radius > 0) {
        Vec2 ca = shape_center(a), cb = shape_center(b);
        Vec2 pa = closest_core(a, cb, 0);
        Vec2 pb = closest_core(b, pa, 0);
        pa = closest_core(a, pb, 0);
        Vec2 d = pb - pa;
        if (d.sqrLength() > 1e-10f) axes[na++] = d.normalized();
        else if ((cb - ca).sqrLength() > 1e-10f) axes[na++] = (cb - ca).normalized();
    }
    if (na == 0) axes[na++] = Vec2(0, 1);
    float best = FLT_MAX;
    Vec2 bestAxis;
    for (int i = 0; i < na; ++i) {
        float amin, amax, bmin, bmax;
        project(a, axes[i], amin, amax);
        project(b, axes[i], bmin, bmax);
        float o = crab_min(amax, bmax) - crab_max(amin, bmin);
        if (o <= 0) return false;
        if (o < best) { best = o; bestAxis = axes[i]; }
    }
    if ((shape_center(b) - shape_center(a)).dot(bestAxis) < 0) bestAxis = -bestAxis;
    normal = bestAxis;
    depth = best;
    return true;
}

static void shape_bounds(const ConvexShape& s, Vec2& mn, Vec2& mx) {
    if (s.n == 0) {
        mn = s.center - Vec2(s.radius, s.radius);
        mx = s.center + Vec2(s.radius, s.radius);
        return;
    }
    mn = mx = s.p[0];
    for (int i = 1; i < s.n; ++i) {
        mn.x = crab_min(mn.x, s.p[i].x); mn.y = crab_min(mn.y, s.p[i].y);
        mx.x = crab_max(mx.x, s.p[i].x); mx.y = crab_max(mx.y, s.p[i].y);
    }
    mn -= Vec2(s.radius, s.radius);
    mx += Vec2(s.radius, s.radius);
}

// ray vs shape inflated by extra radius.  Returns fraction along [0, maxDist].
static bool ray_shape(const ConvexShape& s, float extra, const Vec2& o, const Vec2& d, float maxDist, float& tHit, Vec2& nHit) {
    float r = s.radius + extra;
    if (s.n == 0 || s.n == 1) {
        Vec2 c = s.n == 0 ? s.center : s.p[0];
        Vec2 m = o - c;
        float b = m.dot(d);
        float cc = m.dot(m) - r * r;
        if (cc <= 0) { tHit = 0; nHit = -d; return true; }     // starts inside
        if (b > 0) return false;
        float disc = b * b - cc;
        if (disc < 0) return false;
        float t = -b - sqrtf(disc);
        if (t > maxDist) return false;
        tHit = crab_max(0.0f, t);
        nHit = (o + d * tHit - c).normalized();
        return true;
    }
    if (s.n == 2) {
        // capsule: test the two end circles and the offset sides
        bool hit = false;
        float best = FLT_MAX;
        Vec2 bn;
        for (int k = 0; k < 2; ++k) {
            ConvexShape c;
            c.n = 0; c.center = s.p[k]; c.radius = 0;
            float t; Vec2 nn;
            if (ray_shape(c, r, o, d, maxDist, t, nn) && t < best) { best = t; bn = nn; hit = true; }
        }
        Vec2 e = (s.p[1] - s.p[0]);
        Vec2 nrm = Vec2(e.y, -e.x).normalized();
        for (int side = 0; side < 2; ++side) {
            Vec2 nn = side ? -nrm : nrm;
            Vec2 a = s.p[0] + nn * r, b = s.p[1] + nn * r;
            float den = d.dot(nn);
            if (den >= 0) continue;
            float t = (a - o).dot(nn) / den;
            if (t < 0 || t > maxDist) continue;
            Vec2 p = o + d * t;
            float u = (p - a).dot(b - a) / (b - a).sqrLength();
            if (u < 0 || u > 1) continue;
            if (t < best) { best = t; bn = nn; hit = true; }
        }
        if (hit) { tHit = best; nHit = bn; }
        return hit;
    }
    // convex polygon (counter-clockwise), offset by r: Cyrus-Beck clipping
    float tmin = 0, tmax = maxDist;
    Vec2 nmin = -d;
    bool startsInside = true;
    for (int i = 0; i < s.n; ++i) {
        Vec2 a = s.p[i], b = s.p[(i + 1) % s.n];
        Vec2 e = b - a;
        Vec2 nrm = Vec2(e.y, -e.x).normalized();   // outward for CCW
        float dist = (o - a).dot(nrm) - r;
        float den = d.dot(nrm);
        if (dist > 0) startsInside = false;
        if (fabsf(den) < 1e-9f) {
            if (dist > 0) return false;
            continue;
        }
        float t = -dist / den;
        if (den < 0) {
            if (t > tmin) { tmin = t; nmin = nrm; }
        } else {
            if (t < tmax) tmax = t;
        }
        if (tmin > tmax) return false;
    }
    if (startsInside) { tHit = 0; nHit = -d; return true; }
    tHit = tmin;
    nHit = nmin;
    return true;
}

static void ensure_ccw(ConvexShape& s) {
    if (s.n < 3) return;
    float area = 0;
    for (int i = 0; i < s.n; ++i) area += s.p[i].cross(s.p[(i + 1) % s.n]);
    if (area < 0)
        for (int i = 0; i < s.n / 2; ++i) crab_swap(s.p[i], s.p[s.n - 1 - i]);
}

// ======================================================================= colliders
Collider2D::Collider2D()
    : isTrigger(false, this), offset(Vec2(), this), includeLayers(0), excludeLayers(0), layerOverridePriority(0), m_index(-1),
      m_changed(false), m_shapeVersion(0), m_localKey(0), m_rbCache(0), m_rbCacheValid(false), m_builds(0) {}

void Collider2D::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kTrig("m_IsTrigger"), kOff("m_Offset"), kInc("m_IncludeLayers"), kExc("m_ExcludeLayers"), kPri("m_LayerOverridePriority"),
        kBits("m_Bits");
    isTrigger = d[kTrig].asBool();
    offset = d[kOff].asVec2();
    includeLayers = (u32)d[kInc][kBits].asInt64(0);
    excludeLayers = (u32)d[kExc][kBits].asInt64(0);
    layerOverridePriority = d[kPri].asInt();
}

// whether two colliders may touch: the layer matrix, unless a collider's include/exclude layers name the other's layer;
// when both decide differently the higher layerOverridePriority wins (exclusion on a tie)
static bool colliders_contact(const Physics2D& phys, const Collider2D* a, const Collider2D* b, int la, int lb) {
    bool contact = phys.layersCollide(la, lb);
    int decA = (a->excludeLayers >> (lb & 31)) & 1 ? -1 : ((a->includeLayers >> (lb & 31)) & 1 ? 1 : 0);
    int decB = (b->excludeLayers >> (la & 31)) & 1 ? -1 : ((b->includeLayers >> (la & 31)) & 1 ? 1 : 0);
    if (!decA && !decB) return contact;
    if (decA && decB && decA != decB) {
        if (a->layerOverridePriority == b->layerOverridePriority) return false;
        return (a->layerOverridePriority > b->layerOverridePriority ? decA : decB) > 0;
    }
    return (decA ? decA : decB) > 0;
}

void Collider2D::onEnable() { m_rbCacheValid = false; m_shapeVersion = 0; physics2d().addCollider(this); }
void Collider2D::onDisable() { physics2d().removeCollider(this); }

Rigidbody2D* Collider2D::attachedRigidbody() const {
    if (!m_rbCacheValid) {
        m_rbCache = 0;
        for (Transform* t = transform(); t; t = t->parent()) {
            Rigidbody2D* rb = t->gameObject()->getComponent<Rigidbody2D>();
            if (rb) { m_rbCache = rb; break; }
        }
        m_rbCacheValid = true;
    }
    if (m_rbCache && !m_rbCache->isActiveAndEnabled()) return 0;
    return m_rbCache;
}

const std::vector<ConvexShape>& Collider2D::shapes() const {
    u32 v = transform()->version();
    float key = localKey();
    if (v != m_shapeVersion || key != m_localKey) {
        m_shapeVersion = v;
        m_localKey = key;
        ++m_builds;
        m_world.clear();
        buildLocal(m_world);
        const Mat4& m = transform()->localToWorld();
        Vec3 ls = transform()->lossyScale();
        float sc = crab_max(fabsf(ls.x), fabsf(ls.y));
        for (u32 i = 0; i < m_world.size(); ++i) {
            ConvexShape& s = m_world[i];
            if (s.n == 0) s.center = m.transformPoint2(s.center.x, s.center.y);
            for (int k = 0; k < s.n; ++k) s.p[k] = m.transformPoint2(s.p[k].x, s.p[k].y);
            s.radius *= sc;
            ensure_ccw(s);
        }
        m_min = Vec2(FLT_MAX, FLT_MAX);
        m_max = Vec2(-FLT_MAX, -FLT_MAX);
        for (u32 i = 0; i < m_world.size(); ++i) {
            Vec2 a, b;
            shape_bounds(m_world[i], a, b);
            m_min.x = crab_min(m_min.x, a.x); m_min.y = crab_min(m_min.y, a.y);
            m_max.x = crab_max(m_max.x, b.x); m_max.y = crab_max(m_max.y, b.y);
        }
    }
    return m_world;
}

void Collider2D::bounds(Vec2& mn, Vec2& mx) const {
    shapes();
    mn = m_min;
    mx = m_max;
}

bool Collider2D::overlapPoint(const Vec2& p) const {
    const std::vector<ConvexShape>& sh = shapes();
    for (u32 i = 0; i < sh.size(); ++i) {
        bool inside;
        Vec2 c = closest_core(sh[i], p, &inside);
        if (inside || (c - p).sqrLength() <= sh[i].radius * sh[i].radius) return true;
    }
    return false;
}

Vec2 Collider2D::closestPoint(const Vec2& p) const {
    const std::vector<ConvexShape>& sh = shapes();
    float best = FLT_MAX;
    Vec2 bp = p;
    for (u32 i = 0; i < sh.size(); ++i) {
        bool inside;
        Vec2 c = closest_core(sh[i], p, &inside);
        if (inside) return p;
        Vec2 d = p - c;
        float l = d.length();
        Vec2 q = l > sh[i].radius ? c + d * (sh[i].radius / l) : p;
        float dd = (q - p).sqrLength();
        if (dd < best) { best = dd; bp = q; }
    }
    return bp;
}

void CircleCollider2D::load(LoadContext& ctx, const Node& d) {
    Collider2D::load(ctx, d);
    static const Key kR("m_Radius");
    radius = d[kR].asFloat(0.5f);
}

float CircleCollider2D::worldRadius() const {
    Vec3 s = transform()->lossyScale();
    return radius * crab_max(fabsf(s.x), fabsf(s.y));
}

void CircleCollider2D::buildLocal(std::vector<ConvexShape>& out) const {
    ConvexShape s;
    s.n = 0;
    s.center = offset;
    s.radius = radius;
    out.push_back(s);
}

void BoxCollider2D::load(LoadContext& ctx, const Node& d) {
    Collider2D::load(ctx, d);
    static const Key kS("m_Size"), kE("m_EdgeRadius");
    size = d[kS].asVec2(Vec2(1, 1));
    edgeRadius = d[kE].asFloat();
}

void BoxCollider2D::buildLocal(std::vector<ConvexShape>& out) const {
    ConvexShape s;
    s.n = 4;
    const Vec2 offset = this->offset, size = this->size;
    float hx = size.x * 0.5f, hy = size.y * 0.5f;
    s.p[0] = offset + Vec2(-hx, -hy);
    s.p[1] = offset + Vec2(hx, -hy);
    s.p[2] = offset + Vec2(hx, hy);
    s.p[3] = offset + Vec2(-hx, hy);
    s.radius = edgeRadius;
    out.push_back(s);
}

void CapsuleCollider2D::load(LoadContext& ctx, const Node& d) {
    Collider2D::load(ctx, d);
    static const Key kS("m_Size"), kD("m_Direction");
    size = d[kS].asVec2(Vec2(1, 1));
    vertical = d[kD].asInt() == 0;
}

void CapsuleCollider2D::buildLocal(std::vector<ConvexShape>& out) const {
    ConvexShape s;
    const Vec2 offset = this->offset, size = this->size;
    const bool vertical = this->vertical;
    float r = (vertical ? size.x : size.y) * 0.5f;
    float half = crab_max(0.0f, (vertical ? size.y : size.x) * 0.5f - r);
    if (half <= 0) {
        s.n = 0;
        s.center = offset;
    } else {
        s.n = 2;
        Vec2 ax = vertical ? Vec2(0, half) : Vec2(half, 0);
        s.p[0] = offset - ax;
        s.p[1] = offset + ax;
    }
    s.radius = r;
    out.push_back(s);
}

void PolygonCollider2D::load(LoadContext& ctx, const Node& d) {
    Collider2D::load(ctx, d);
    static const Key kPts("m_Points"), kPaths("m_Paths"), kX("x"), kY("y");
    Node ps = d[kPts][kPaths];
    paths.clear();
    for (Node::Iter it = ps.iter(); it.valid(); it.next()) {
        std::vector<Vec2> path;
        for (Node::Iter pt = it.value().iter(); pt.valid(); pt.next()) path.push_back(pt.value().asVec2());
        paths.push_back(path);
    }
    decompose();
}

void PolygonCollider2D::setPath(int i, const std::vector<Vec2>& pts) {
    if ((int)paths.size() <= i) paths.resize(i + 1);
    paths[i] = pts;
    decompose();
    markShapeDirty();
}

static bool is_convex(const std::vector<Vec2>& p) {
    int n = (int)p.size();
    if (n < 3) return false;
    int sign = 0;
    for (int i = 0; i < n; ++i) {
        float c = (p[(i + 1) % n] - p[i]).cross(p[(i + 2) % n] - p[(i + 1) % n]);
        if (fabsf(c) < 1e-9f) continue;
        int s = c > 0 ? 1 : -1;
        if (sign == 0) sign = s;
        else if (s != sign) return false;
    }
    return true;
}

// ear clipping triangulation for concave paths
static void triangulate(std::vector<Vec2> poly, std::vector<std::vector<Vec2> >& out) {
    float area = 0;
    for (u32 i = 0; i < poly.size(); ++i) area += poly[i].cross(poly[(i + 1) % poly.size()]);
    if (area < 0) std::reverse(poly.begin(), poly.end());
    int guard = 0;
    while (poly.size() > 3 && guard++ < 1000) {
        int n = (int)poly.size();
        bool clipped = false;
        for (int i = 0; i < n; ++i) {
            Vec2 a = poly[(i + n - 1) % n], b = poly[i], c = poly[(i + 1) % n];
            if ((b - a).cross(c - b) <= 0) continue;   // reflex
            bool inside = false;
            for (int k = 0; k < n && !inside; ++k) {
                if (k == i || k == (i + 1) % n || k == (i + n - 1) % n) continue;
                Vec2 p = poly[k];
                if ((b - a).cross(p - a) > 0 && (c - b).cross(p - b) > 0 && (a - c).cross(p - c) > 0) inside = true;
            }
            if (inside) continue;
            std::vector<Vec2> tri;
            tri.push_back(a); tri.push_back(b); tri.push_back(c);
            out.push_back(tri);
            poly.erase(poly.begin() + i);
            clipped = true;
            break;
        }
        if (!clipped) break;
    }
    if (poly.size() == 3) out.push_back(poly);
}

void PolygonCollider2D::decompose() {
    m_convex.clear();
    for (u32 i = 0; i < paths.size(); ++i) {
        const std::vector<Vec2>& p = paths[i];
        if (p.size() < 3) continue;
        if (is_convex(p) && p.size() <= 8) m_convex.push_back(p);
        else triangulate(p, m_convex);
    }
}

void PolygonCollider2D::buildLocal(std::vector<ConvexShape>& out) const {
    for (u32 i = 0; i < m_convex.size(); ++i) {
        ConvexShape s;
        s.n = (int)crab_min((size_t)8, m_convex[i].size());
        for (int k = 0; k < s.n; ++k) s.p[k] = m_convex[i][k] + offset;
        s.radius = 0;
        out.push_back(s);
    }
}

// ======================================================================= rigidbody
Rigidbody2D::Rigidbody2D()
    : bodyType((int)DYNAMIC, this), simulated(true, this), mass(1), linearDamping(0), gravityScale(1), freezeRotation(false),
      angularVelocity(0), m_hasMoveTarget(false), m_index(-1) {}

void Rigidbody2D::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kBT("m_BodyType"), kSim("m_Simulated"), kMass("m_Mass"), kLD("m_LinearDamping"), kGS("m_GravityScale"),
        kC("m_Constraints");
    bodyType = d[kBT].asInt();
    simulated = d[kSim].asBool(true);
    mass = d[kMass].asFloat(1);
    linearDamping = d[kLD].asFloat();
    gravityScale = d[kGS].asFloat(1);
    freezeRotation = (d[kC].asInt() & 4) != 0;
}

// the colliders under the body change body (attachedRigidbody), so they wake
void Rigidbody2D::onEnable() {
    physics2d().addBody(this);
    physics2d().markBodyChanged(this);
}

void Rigidbody2D::onDisable() {
    physics2d().removeBody(this);
    physics2d().markBodyChanged(this);
}

Vec2 Rigidbody2D::position() const {
    if (m_hasMoveTarget && bodyType == KINEMATIC) return m_moveTarget;
    return transform()->position2();
}

void Rigidbody2D::setPosition(const Vec2& p) {
    transform()->setPosition2(p);
    m_hasMoveTarget = false;
}

void Rigidbody2D::addForce(const Vec2& f, bool impulse) {
    if (impulse) velocity += f / crab_max(mass, 0.0001f);
    else m_force += f;
}

// ======================================================================= world
Physics2D& Physics2D::get() {
    static Physics2D p;
    return p;
}

// a moved transform or a changed layer: the object's colliders wake
static void collider_state_hook(GameObject* go) {
    for (u32 i = 0; i < go->componentCount(); ++i) {
        Component* c = go->componentAt(i);
        if (c->typeInfo()->isA(&Collider2D::s_type)) physics2d().markChanged(static_cast<Collider2D*>(c));
    }
}

void physics_field_changed(Component* owner) {
    if (!owner) return;
    if (owner->typeInfo()->isA(&Collider2D::s_type)) physics2d().markChanged(static_cast<Collider2D*>(owner));
    else if (owner->typeInfo()->isA(&Rigidbody2D::s_type)) physics2d().markBodyChanged(static_cast<Rigidbody2D*>(owner));
}

Physics2D::Physics2D() : queriesHitTriggers(true), gravity(0, -9.81f), m_gridValid(false), m_gridW(0), m_gridH(0), m_cellSize(4.0f) {
    for (int i = 0; i < 32; ++i) m_matrix[i] = 0xFFFFFFFFu;
    memset(&counters, 0, sizeof(counters));
    m_inContacts = false;
    g_colliderTypeBit = Collider2D::s_type.maskBit();
    g_colliderStateHook = &collider_state_hook;
}

void Physics2D::markChanged(Collider2D* c) {
    if (c->m_index < 0 || c->m_changed) return;
    c->m_changed = true;
    m_changed.push_back(c);
}

void Physics2D::markBodyChanged(Rigidbody2D* b) {
    if (!b->gameObject()) return;
    std::vector<Collider2D*> cols;
    b->gameObject()->getComponentsInChildren<Collider2D>(cols, true);
    for (u32 i = 0; i < cols.size(); ++i) markChanged(cols[i]);
}

// a collider's box and layer for the grid, its body and state for the contacts, as they are now
void Physics2D::refreshCollider(int i) const {
    Collider2D* c = m_colliders[i];
    Vec2 a, b;
    c->bounds(a, b);
    GridItem& it = m_items[i];
    it.x0 = a.x; it.y0 = a.y; it.x1 = b.x; it.y1 = b.y;
    it.info = ((u32)c->gameObject()->layer() & 31) | (c->includeLayers ? 0x100u : 0);
    Rigidbody2D* rb = c->attachedRigidbody();
    m_stepRb[i] = rb;
    m_stepSig[i] = (u32)c->gameObject()->layer() | (c->isTrigger ? 0x100u : 0) | (rb ? 0x200u : 0) |
                   (rb && rb->simulated ? 0x400u : 0) | (rb ? (u32)(int)rb->bodyType << 12 : 0);
}

void Physics2D::loadSettings() {
    int gi = assets().fileIndex("globalgamemanagers");
    CobFile* f = gi >= 0 ? assets().file((u32)gi) : 0;
    static const Key kMatrix("m_LayerCollisionMatrix"), kG("m_Gravity"), kQ("m_QueriesHitTriggers");
    for (u32 i = 0; f && i < f->objectCount(); ++i) {
        const CobObject& o = f->objectAt(i);
        if (o.classId != 19) continue;    // Physics2DSettings
        Node m = o.root[kMatrix];
        for (u32 k = 0; k < 32 && k < m.size(); ++k) m_matrix[k] = (u32)m.i32(k);
        gravity = o.root[kG].asVec2(gravity);
        queriesHitTriggers = o.root[kQ].asBool(true);
    }
}

void Physics2D::setIgnoreLayerCollision(int a, int b, bool ignore) {
    if (ignore) { m_matrix[a] &= ~(1u << b); m_matrix[b] &= ~(1u << a); }
    else { m_matrix[a] |= 1u << b; m_matrix[b] |= 1u << a; }
    // every contact may change: all colliders are looked at again
    for (u32 i = 0; i < m_colliders.size(); ++i) markChanged(m_colliders[i]);
}

void Physics2D::addCollider(Collider2D* c) {
    if (c->m_index >= 0) return;
    c->m_index = (int)m_colliders.size();
    m_colliders.push_back(c);
    GridItem it;
    memset(&it, 0, sizeof(it));
    m_items.push_back(it);
    m_stepRb.push_back(0);
    m_stepSig.push_back(0);
    c->m_changed = false;
    markChanged(c);
    g_colliderById.insert(c->instanceId(), c);
    m_gridValid = false;
}

static void send_trigger(Collider2D* self, Collider2D* other, int kind);

void Physics2D::removeCollider(Collider2D* c) {
    int i = c->m_index;
    if (i < 0) return;
    Collider2D* last = m_colliders.back();
    m_colliders[i] = last;
    last->m_index = i;
    m_colliders.pop_back();
    m_items[i] = m_items.back();
    m_items.pop_back();
    m_stepRb[i] = m_stepRb.back();
    m_stepRb.pop_back();
    m_stepSig[i] = m_stepSig.back();
    m_stepSig.pop_back();
    c->m_index = -1;
    if (c->m_changed) {
        c->m_changed = false;
        for (u32 k = 0; k < m_changed.size(); ++k)
            if (m_changed[k] == c) {
                m_changed[k] = m_changed.back();
                m_changed.pop_back();
                break;
            }
    }
    m_gridValid = false;
    // exit callbacks for current contacts (Physics2D "callbacks on disable")
    u32 id = c->instanceId();
    for (u32 k = 0; k < m_prevPairs.size();) {
        Pair& p = m_prevPairs[k];
        if (p.a == id || p.b == id) {
            Collider2D** a = g_colliderById.find(p.a);
            Collider2D** b = g_colliderById.find(p.b);
            bool trig = p.trigger;
            m_prevPairs.erase(m_prevPairs.begin() + k);
            if (a && b && trig) {
                Collider2D* ca = *a;
                Collider2D* cb = *b;
                send_trigger(ca, cb, 2);
                send_trigger(cb, ca, 2);
            }
            continue;
        }
        ++k;
    }
    g_colliderById.erase(id);
}

void Physics2D::addBody(Rigidbody2D* b) {
    if (b->m_index >= 0) return;
    b->m_index = (int)m_bodies.size();
    m_bodies.push_back(b);
}

void Physics2D::removeBody(Rigidbody2D* b) {
    int i = b->m_index;
    if (i < 0) return;
    Rigidbody2D* last = m_bodies.back();
    m_bodies[i] = last;
    last->m_index = i;
    m_bodies.pop_back();
    b->m_index = -1;
}

void Physics2D::ignoreCollision(Collider2D* a, Collider2D* b, bool ignore) {
    markChanged(a);                     // their contact is looked at again
    markChanged(b);
    std::pair<u32, u32> p(crab_min(a->instanceId(), b->instanceId()), crab_max(a->instanceId(), b->instanceId()));
    for (u32 i = 0; i < m_ignored.size(); ++i)
        if (m_ignored[i] == p) {
            if (!ignore) m_ignored.erase(m_ignored.begin() + i);
            return;
        }
    if (ignore) m_ignored.push_back(p);
}

// Broadphase: a grid of 4-unit cells, and coarser ones (8 and 64 times wider) for the colliders that would cover more
// than LEVEL_CELLS cells of a finer one (area triggers, region bounds), so a query looks at few entries per cell.
// A collider too big even for the coarsest level goes in a list every query checks.
static const int LEVEL_CELLS = 16;

void Physics2D::buildGrid() const {
    if (m_gridValid) return;
    m_gridValid = true;
    ++counters.gridBuilds;
    CRAB_PERF_ZONE("physics: grid build");
    // the boxes as the colliders were when last looked at: nothing moved but the woken ones (m_changed)
    for (u32 k = 0; k < m_changed.size(); ++k)
        if (m_changed[k]->m_index >= 0) refreshCollider(m_changed[k]->m_index);
    Vec2 mn(FLT_MAX, FLT_MAX), mx(-FLT_MAX, -FLT_MAX);
    u32 n = (u32)m_colliders.size();
    for (u32 i = 0; i < n; ++i) {
        const GridItem& it = m_items[i];
        mn.x = crab_min(mn.x, it.x0); mn.y = crab_min(mn.y, it.y0);
        mx.x = crab_max(mx.x, it.x1); mx.y = crab_max(mx.y, it.y1);
    }
    m_large.clear();
    for (int l = 0; l < 32; ++l) m_layerItems[l].clear();
    m_includeItems.clear();
    if (n == 0) {
        m_gridW = m_gridH = 0;
        for (int l = 0; l < GRID_LEVELS; ++l) m_levels[l].w = m_levels[l].h = 0;
        return;
    }
    m_gridMin = mn;
    m_gridW = crab_clamp((int)((mx.x - mn.x) / m_cellSize) + 1, 1, 512);
    m_gridH = crab_clamp((int)((mx.y - mn.y) / m_cellSize) + 1, 1, 512);
    float cw = (mx.x - mn.x) / m_gridW + 1e-3f, ch = (mx.y - mn.y) / m_gridH + 1e-3f;
    const_cast<Physics2D*>(this)->m_cellSize = crab_max(m_cellSize, crab_max(cw, ch));
    float size = m_cellSize;
    for (int l = 0; l < GRID_LEVELS; ++l, size *= 8.0f) {
        GridLevel& L = m_levels[l];
        L.cell = size;
        L.w = crab_clamp((int)((mx.x - mn.x) / size) + 1, 1, 512);
        L.h = crab_clamp((int)((mx.y - mn.y) / size) + 1, 1, 512);
        L.counts.assign(L.w * L.h + 1, 0);
    }
    m_gridW = m_levels[0].w;
    m_gridH = m_levels[0].h;
    // each collider's level and cell span
    m_colLevel.resize(n);
    for (u32 pass = 0; pass < 2; ++pass) {
        if (pass == 1) {
            for (int l = 0; l < GRID_LEVELS; ++l) {
                GridLevel& L = m_levels[l];
                int cells = L.w * L.h;
                L.start.assign(cells + 1, 0);
                for (int c = 0; c < cells; ++c) L.start[c + 1] = L.start[c] + L.counts[c];
                L.items.assign(L.start[cells], 0);
                L.layers.assign(cells, 0);
                std::fill(L.counts.begin(), L.counts.end(), 0);
            }
        }
        for (u32 i = 0; i < n; ++i) {
            int l = 0, x0 = 0, x1 = 0, y0 = 0, y1 = 0;
            if (pass == 0) {
                GridItem& it = m_items[i];
                Vec2 a(it.x0, it.y0), b(it.x1, it.y1);
                it.stamp = 0;
                m_layerItems[it.info & 31].push_back((int)i);
                if (it.info & 0x100u) m_includeItems.push_back((int)i);
                for (l = 0; l < GRID_LEVELS; ++l) {
                    const GridLevel& L = m_levels[l];
                    x0 = crab_clamp((int)((a.x - mn.x) / L.cell), 0, L.w - 1);
                    x1 = crab_clamp((int)((b.x - mn.x) / L.cell), 0, L.w - 1);
                    y0 = crab_clamp((int)((a.y - mn.y) / L.cell), 0, L.h - 1);
                    y1 = crab_clamp((int)((b.y - mn.y) / L.cell), 0, L.h - 1);
                    if ((x1 - x0 + 1) * (y1 - y0 + 1) <= LEVEL_CELLS) break;
                }
                ColSpan& s = m_colLevel[i];
                s.level = l;
                s.x0 = x0; s.x1 = x1; s.y0 = y0; s.y1 = y1;
                if (l == GRID_LEVELS) {
                    m_large.push_back((int)i);
                    continue;
                }
            } else {
                const ColSpan& s = m_colLevel[i];
                l = s.level;
                if (l == GRID_LEVELS) continue;
                x0 = s.x0; x1 = s.x1; y0 = s.y0; y1 = s.y1;
            }
            GridLevel& L = m_levels[l];
            for (int y = y0; y <= y1; ++y)
                for (int x = x0; x <= x1; ++x) {
                    int c = y * L.w + x;
                    if (pass == 1) {
                        // the collider's index, with its layer (and 0x20: names include layers) above it
                        u32 info = m_items[i].info;
                        L.items[L.start[c] + L.counts[c]] = (int)(i | (info & 31) << 24 | (info & 0x100u ? 0x20u << 24 : 0u));
                        L.layers[c] |= (info & 0x100u) ? ~0u : 1u << (info & 31);
                    }
                    ++L.counts[c];
                }
        }
    }
}

template <class F>
void Physics2D::queryAabb(const Vec2& a, const Vec2& b, F& f) const {
    buildGrid();
    if (!m_gridW) return;
    ++counters.queries;
    static std::vector<u32> stamp;
    static u32 stampId = 0;
    if (stamp.size() < m_colliders.size()) stamp.resize(m_colliders.size() * 2, 0);
    ++stampId;
    if (m_inContacts) {
        // few colliders on the layers the query takes: those, else the cells (the first level's count as its cost)
        u32 listed = (u32)m_includeItems.size();
        for (int l = 0; l < 32; ++l)
            if (m_queryLayers >> l & 1) listed += (u32)m_layerItems[l].size();
        const GridLevel& L0 = m_levels[0];
        int cx = (int)((b.x - a.x) / L0.cell) + 1, cy = (int)((b.y - a.y) / L0.cell) + 1;
        if ((int)listed < cx * cy) {
            for (int l = -1; l < 32; ++l) {
                if (l >= 0 && !(m_queryLayers >> l & 1)) continue;
                const std::vector<int>& list = l < 0 ? m_includeItems : m_layerItems[l];
                for (u32 k = 0; k < list.size(); ++k) {
                    int i = list[k];
                    if (i >= (int)m_colliders.size()) continue;
                    GridItem& it = m_items[i];
                    if (it.stamp == stampId) continue;
                    it.stamp = stampId;
                    if (it.x1 < a.x || it.x0 > b.x || it.y1 < a.y || it.y0 > b.y) continue;
                    f(m_colliders[i]);
                }
            }
            return;
        }
    }
    for (u32 k = 0; k < m_large.size(); ++k) {
        int i = m_large[k];
        if (i >= (int)m_colliders.size()) continue;
        if (m_inContacts && i < (int)m_items.size()) {
            const GridItem& it = m_items[i];
            if (!(m_queryLayers >> (it.info & 31) & 1) && !(it.info & 0x100u)) continue;
            if (it.x1 < a.x || it.x0 > b.x || it.y1 < a.y || it.y0 > b.y) continue;
            f(m_colliders[i]);
            continue;
        }
        Collider2D* col = m_colliders[i];
        Vec2 mn, mx;
        col->bounds(mn, mx);
        if (mx.x < a.x || mn.x > b.x || mx.y < a.y || mn.y > b.y) continue;
        f(col);
    }
    for (int l = 0; l < GRID_LEVELS; ++l) {
        const GridLevel& L = m_levels[l];
        if (L.items.empty()) continue;
        int x0 = crab_clamp((int)((a.x - m_gridMin.x) / L.cell), 0, L.w - 1);
        int x1 = crab_clamp((int)((b.x - m_gridMin.x) / L.cell), 0, L.w - 1);
        int y0 = crab_clamp((int)((a.y - m_gridMin.y) / L.cell), 0, L.h - 1);
        int y1 = crab_clamp((int)((b.y - m_gridMin.y) / L.cell), 0, L.h - 1);
        for (int y = y0; y <= y1; ++y)
            for (int x = x0; x <= x1; ++x) {
                int c = y * L.w + x;
                if (m_inContacts && !(L.layers[c] & m_queryLayers)) continue;    // nothing here on the query's layers
                ++counters.cells;
                counters.items += L.start[c + 1] - L.start[c];
                for (int k = L.start[c]; k < L.start[c + 1]; ++k) {
                    u32 packed = (u32)L.items[k];
                    int i = (int)(packed & 0xFFFFFFu);
                    if (i >= (int)m_colliders.size()) continue;
                    if (m_inContacts) {
                        // the grid was built for this pass: its boxes, and the layer matrix (a layer the querying
                        // collider doesn't touch is out unless the candidate names include layers), the layer read
                        // from the cell's own list
                        if (!(m_queryLayers >> (packed >> 24 & 31) & 1) && !(packed >> 24 & 0x20u)) continue;
                        GridItem& it = m_items[i];
                        if (it.stamp == stampId) continue;
                        it.stamp = stampId;
                        if (it.x1 < a.x || it.x0 > b.x || it.y1 < a.y || it.y0 > b.y) continue;
                        f(m_colliders[i]);
                        continue;
                    }
                    if (stamp[i] == stampId) continue;
                    stamp[i] = stampId;
                    Collider2D* col = m_colliders[i];
                    Vec2 mn, mx;
                    col->bounds(mn, mx);
                    if (mx.x < a.x || mn.x > b.x || mx.y < a.y || mn.y > b.y) continue;
                    f(col);
                }
            }
    }
}

// ----------------------------------------------------------------- callbacks
static void send_trigger(Collider2D* self, Collider2D* other, int kind) {
    GameObject* go = self->gameObject();
    if (!go || !go->activeInHierarchy()) return;
    GameObject* targets[2] = { go, 0 };
    Rigidbody2D* rb = self->attachedRigidbody();
    if (rb && rb->gameObject() != go) targets[1] = rb->gameObject();
    for (int t = 0; t < 2; ++t) {
        GameObject* g = targets[t];
        if (!g) continue;
        // a stay goes only to objects with a component that handles it (two of the port's types do)
        if (kind == 1 && g->m_hasTriggerStay == 0 && g->m_stayMask == g->typeMask() && g->m_stayCount == g->componentCount()) continue;
        bool anyStay = false;
        for (u32 i = 0; i < g->componentCount(); ++i) {
            Component* c = g->componentAt(i);
            if (c->isDestroyed()) continue;
            if (kind == 0) c->onTriggerEnter2D(other);
            else if (kind == 1) {
                const TypeInfo* ti = c->typeInfo();
                if (ti->triggerStayKind == 1) continue;
                if (ti->triggerStayKind == 0) {
                    g_defaultTriggerStayCalled = false;
                    c->onTriggerStay2D(other);
                    ti->triggerStayKind = g_defaultTriggerStayCalled ? 1 : 2;
                } else {
                    c->onTriggerStay2D(other);
                }
                if (ti->triggerStayKind == 2) anyStay = true;
            }
            else c->onTriggerExit2D(other);
            if (other->isDestroyed() || self->isDestroyed()) return;
        }
        if (kind == 1) {
            g->m_hasTriggerStay = anyStay ? 1 : 0;
            g->m_stayMask = g->typeMask();
            g->m_stayCount = g->componentCount();
        }
    }
}

static void send_collision(Collider2D* self, Collider2D* other, const Vec2& normal, const Vec2& point, bool enter) {
    GameObject* go = self->gameObject();
    if (!go || !go->activeInHierarchy()) return;
    Collision2D c;
    c.collider = other;
    c.otherCollider = self;
    c.rigidbody = other->attachedRigidbody();
    c.normal = normal;
    c.point = point;
    for (u32 i = 0; i < go->componentCount(); ++i) {
        Component* comp = go->componentAt(i);
        if (comp->isDestroyed()) continue;
        if (enter) comp->onCollisionEnter2D(c);
        else comp->onCollisionExit2D(c);
    }
}

struct PairCollector {
    Physics2D* phys;
    Collider2D* self;
    std::vector<Collider2D*>* out;
    void operator()(Collider2D* o) { if (o != self) out->push_back(o); }
};

static bool pair_less(const std::pair<u32, u32>& a, const std::pair<u32, u32>& b) { return a < b; }
static bool pair_key_less(const Physics2D::Pair& x, const Physics2D::Pair& y) { return x.a != y.a ? x.a < y.a : x.b < y.b; }

// The narrowphase of a pair (a has the body), and for a solid contact the push apart; true = touching
bool Physics2D::contact(Collider2D* a, Collider2D* b, Rigidbody2D* ra, Rigidbody2D* rb, bool trig, bool aDyn, bool bDyn) {
    const std::vector<ConvexShape>& sa = a->shapes();
    const std::vector<ConvexShape>& sb = b->shapes();
    ++counters.narrow;
    Vec2 nrm;
    float depth = 0;
    bool hit = false;
    for (u32 x = 0; x < sa.size() && !(trig && hit); ++x)
        for (u32 y = 0; y < sb.size(); ++y) {
            Vec2 nn;
            float dd;
            if (shape_overlap(sa[x], sb[y], nn, dd)) {
                if (!hit || dd > depth) { nrm = nn; depth = dd; }
                hit = true;
                if (trig) break;
            }
        }
    if (!hit || trig) return hit;
    // resolve: push dynamic bodies apart along nrm (from a to b)
    float wa = aDyn ? 1.0f / crab_max(ra->mass, 0.001f) : 0.0f;
    float wb = bDyn ? 1.0f / crab_max(rb->mass, 0.001f) : 0.0f;
    float tot = wa + wb;
    if (tot <= 0) return true;
    float push = depth + 0.001f;
    if (aDyn) {
        Transform* t = ra->transform();
        t->setPosition2(t->position2() - nrm * (push * wa / tot));
        float vn = ra->velocity.dot(nrm);
        if (vn > 0) ra->velocity -= nrm * vn;
    }
    if (bDyn) {
        Transform* t = rb->transform();
        t->setPosition2(t->position2() + nrm * (push * wb / tot));
        float vn = rb->velocity.dot(nrm);
        if (vn < 0) rb->velocity -= nrm * vn;
    }
    return true;
}

void Physics2D::step(float dt) {
    ++counters.steps;
    // 1. integrate bodies
    CRAB_PERF_ZONE("physics: integrate");
    for (u32 i = 0; i < m_bodies.size(); ++i) {
        Rigidbody2D* b = m_bodies[i];
        if (!b->simulated || b->bodyType == Rigidbody2D::STATIC) { b->m_hasMoveTarget = false; continue; }
        Transform* t = b->transform();
        Vec2 pos = t->position2();
        if (b->m_hasMoveTarget) {
            Vec2 target = b->m_moveTarget;
            b->m_hasMoveTarget = false;
            if (b->bodyType == Rigidbody2D::DYNAMIC) b->velocity = dt > 0 ? (target - pos) / dt : Vec2();
            t->setPosition2(target);
            if (b->bodyType == Rigidbody2D::DYNAMIC) b->velocity = Vec2();   // MovePosition doesn't persist velocity
        } else {
            if (b->bodyType == Rigidbody2D::DYNAMIC) {
                b->velocity += (gravity * b->gravityScale + b->m_force / crab_max(b->mass, 0.0001f)) * dt;
                if (b->linearDamping > 0) b->velocity *= 1.0f / (1.0f + b->linearDamping * dt);
            }
            if (b->velocity.x != 0 || b->velocity.y != 0) t->setPosition2(pos + b->velocity * dt);
        }
        b->m_force = Vec2();
    }
    m_gridValid = false;
    // 2. contacts. Like Box2D's sleeping bodies, only colliders that changed since the last step (moved, resized,
    // enabled, another layer, trigger or body state, an ignore change) look for contacts; the contacts between
    // unchanged colliders carry over.
    std::sort(m_ignored.begin(), m_ignored.end(), pair_less);
    m_curPairs.clear();
    std::vector<Collider2D*> cand;
    u32 n = (u32)m_colliders.size();
    m_awake.assign(n, 0);
    // the woken colliders are read again (their shapes, boxes, bodies and state); the others are as they were
    CRAB_PERF_ZONE("physics: changed colliders");
    static std::vector<int> awakeList;
    awakeList.clear();
    for (u32 k = 0; k < m_changed.size(); ++k) {
        Collider2D* c = m_changed[k];
        c->m_changed = false;
        int i = c->m_index;
        if (i < 0 || m_awake[i]) continue;
        refreshCollider(i);
        m_awake[i] = 1;
        awakeList.push_back(i);
    }
    m_changed.clear();
    std::sort(awakeList.begin(), awakeList.end());     // (in collider order, as the full pass went)
    // contacts of two unchanged colliders: still touching (the layer and ignore rules are checked again)
    CRAB_PERF_ZONE("physics: kept contacts");
    for (u32 k = 0; k < m_prevPairs.size(); ++k) {
        const Pair& p = m_prevPairs[k];
        Collider2D** ca = g_colliderById.find(p.a);
        Collider2D** cb = g_colliderById.find(p.b);
        if (!ca || !cb) continue;
        Collider2D* a = *ca;
        Collider2D* b = *cb;
        if (a->m_index < 0 || b->m_index < 0 || m_awake[a->m_index] || m_awake[b->m_index]) continue;
        u32 sa = m_stepSig[a->m_index], sb = m_stepSig[b->m_index];
        if (!colliders_contact(*this, a, b, (int)(sa & 0xFF), (int)(sb & 0xFF))) continue;
        std::pair<u32, u32> key(p.a, p.b);
        if (!m_ignored.empty() && std::binary_search(m_ignored.begin(), m_ignored.end(), key, pair_less)) continue;
        Pair q = p;
        q.trigger = ((sa | sb) & 0x100u) != 0;
        m_curPairs.push_back(q);
    }
    CRAB_PERF_ZONE("physics: new contacts");
    m_inContacts = true;
    // the first pass finds the contacts; the second pushes the solid ones apart again (the pairs the first one
    // found, without new queries)
    m_solid.clear();
    m_gridValid = false;
    for (u32 w = 0; w < awakeList.size(); ++w) {
        u32 i = (u32)awakeList[w];
        if (i >= n || i >= m_colliders.size()) continue;
        Collider2D* self = m_colliders[i];
        Vec2 mn, mx;
        self->bounds(mn, mx);
        cand.clear();
        PairCollector pc;
        pc.phys = this;
        pc.self = self;
        pc.out = &cand;
        {
            CRAB_PERF_ZONE("physics: contact queries");
            m_queryLayers = self->includeLayers ? ~0u : m_matrix[self->gameObject()->layer() & 31];
            queryAabb(mn, mx, pc);
        }
        ++counters.awake;
        CRAB_PERF_ZONE("physics: contact pairs");
        // (bodies, layers and triggers as the changed colliders pass found them this step)
        u32 sigSelf = m_stepSig[i];
        for (u32 k = 0; k < cand.size(); ++k) {
            Collider2D* a = self;
            Collider2D* b = cand[k];
            int bi = b->m_index;
            bool bKnown = bi >= 0 && bi < (int)n;
            Rigidbody2D* ra = m_stepRb[i];
            Rigidbody2D* rb = bKnown ? m_stepRb[bi] : b->attachedRigidbody();
            u32 sa = sigSelf, sb = bKnown ? m_stepSig[bi] : ((u32)b->gameObject()->layer() | (b->isTrigger ? 0x100u : 0));
            bool aBody = ra && ra->simulated, bBody = rb && rb->simulated;
            if (!aBody && !bBody) continue;          // static against static
            if (ra == rb) continue;
            // each pair once: from the changed one, from the lower instance id when both changed
            if (bKnown && m_awake[bi] && b->instanceId() < a->instanceId()) continue;
            // the pair is handled from its body's side
            if (!aBody) {
                Collider2D* t = a; a = b; b = t;
                Rigidbody2D* tr = ra; ra = rb; rb = tr;
                u32 ts = sa; sa = sb; sb = ts;
            }
            int la = (int)(sa & 0xFF), lb = (int)(sb & 0xFF);
            if (!colliders_contact(*this, a, b, la, lb)) continue;
            std::pair<u32, u32> key(crab_min(a->instanceId(), b->instanceId()), crab_max(a->instanceId(), b->instanceId()));
            if (!m_ignored.empty() && std::binary_search(m_ignored.begin(), m_ignored.end(), key, pair_less)) continue;
            bool trig = ((sa | sb) & 0x100u) != 0;
            bool aDyn = ra->bodyType == Rigidbody2D::DYNAMIC;
            bool bDyn = rb && rb->simulated && rb->bodyType == Rigidbody2D::DYNAMIC;
            if (!trig && !aDyn && !bDyn) {
                // kinematic vs static/kinematic: no contact (useFullKinematicContacts off)
                continue;
            }
            if (!trig) m_solid.push_back(std::make_pair(a, b));
            bool hit = contact(a, b, ra, rb, trig, aDyn, bDyn);
            if (!hit) continue;
            Pair p;
            p.a = key.first;
            p.b = key.second;
            p.trigger = trig;
            m_curPairs.push_back(p);
        }
    }
    for (u32 k = 0; k < m_solid.size(); ++k) {
        Collider2D* a = m_solid[k].first;
        Collider2D* b = m_solid[k].second;
        Rigidbody2D* ra = a->attachedRigidbody();
        Rigidbody2D* rb = b->attachedRigidbody();
        if (!ra) continue;
        bool aDyn = ra->bodyType == Rigidbody2D::DYNAMIC;
        bool bDyn = rb && rb->simulated && rb->bodyType == Rigidbody2D::DYNAMIC;
        contact(a, b, ra, rb, false, aDyn, bDyn);
    }
    m_gridValid = false;
    // 3. callbacks
    m_inContacts = false;
    CRAB_PERF_ZONE("physics: callbacks");
    std::vector<Pair> prev;
    prev.swap(m_prevPairs);
    std::sort(prev.begin(), prev.end(), pair_key_less);
    std::vector<u8> seen(prev.size(), 0);
    for (u32 i = 0; i < m_curPairs.size(); ++i) {
        const Pair& p = m_curPairs[i];
        bool existed = false;
        std::vector<Pair>::iterator it = std::lower_bound(prev.begin(), prev.end(), p, pair_key_less);
        if (it != prev.end() && it->a == p.a && it->b == p.b) {
            existed = true;
            seen[it - prev.begin()] = 1;
        }
        m_prevPairs.push_back(p);
        Collider2D** ca = g_colliderById.find(p.a);
        Collider2D** cb = g_colliderById.find(p.b);
        if (!ca || !cb) continue;
        Collider2D* a = *ca;
        Collider2D* b = *cb;
        if (p.trigger) {
            send_trigger(a, b, existed ? 1 : 0);
            if (!b->isDestroyed() && !a->isDestroyed()) send_trigger(b, a, existed ? 1 : 0);
        } else if (!existed) {
            Vec2 pa = a->transform()->position2(), pb = b->transform()->position2();
            Vec2 nrm = (pb - pa).normalized();
            send_collision(a, b, -nrm, (pa + pb) * 0.5f, true);
            send_collision(b, a, nrm, (pa + pb) * 0.5f, true);
        }
    }
    for (u32 k = 0; k < prev.size(); ++k) {
        if (seen[k]) continue;
        Collider2D** ca = g_colliderById.find(prev[k].a);
        Collider2D** cb = g_colliderById.find(prev[k].b);
        if (!ca || !cb) continue;
        if (prev[k].trigger) {
            send_trigger(*ca, *cb, 2);
            send_trigger(*cb, *ca, 2);
        } else {
            send_collision(*ca, *cb, Vec2(), Vec2(), false);
            send_collision(*cb, *ca, Vec2(), Vec2(), false);
        }
    }
}

// ======================================================================= queries
struct CastQuery {
    const Physics2D* phys;
    Vec2 o, d;
    float maxDist, radius;
    u32 mask;
    bool hitTriggers;
    RaycastHit2D best;
    std::vector<RaycastHit2D>* all;
    bool found;
    void operator()(Collider2D* c) {
        if (!(mask & (1u << c->gameObject()->layer()))) return;
        if (c->isTrigger && !hitTriggers) return;
        const std::vector<ConvexShape>& sh = c->shapes();
        float bt = FLT_MAX;
        Vec2 bn;
        for (u32 i = 0; i < sh.size(); ++i) {
            float t;
            Vec2 nn;
            if (ray_shape(sh[i], radius, o, d, maxDist, t, nn) && t < bt) { bt = t; bn = nn; }
        }
        if (bt == FLT_MAX) return;
        RaycastHit2D h;
        h.collider = c;
        h.distance = bt;
        h.fraction = maxDist > 0 ? bt / maxDist : 0;
        h.normal = bn;
        h.point = o + d * bt - bn * radius;
        if (all) all->push_back(h);
        if (!found || bt < best.distance) { best = h; found = true; }
    }
};

static bool cast_any(const Physics2D* p, const Vec2& o, const Vec2& d0, float dist, float radius, u32 mask, bool trig,
                     RaycastHit2D& hit, std::vector<RaycastHit2D>* all);

bool Physics2D::raycast(const Vec2& o, const Vec2& d, float dist, u32 mask, RaycastHit2D& hit) const {
    return cast_any(this, o, d, dist, 0, mask, queriesHitTriggers, hit, 0);
}

bool Physics2D::circleCast(const Vec2& o, float r, const Vec2& d, float dist, u32 mask, RaycastHit2D& hit) const {
    return cast_any(this, o, d, dist, r, mask, queriesHitTriggers, hit, 0);
}

bool Physics2D::boxCast(const Vec2& o, const Vec2& size, float angle, const Vec2& d, float dist, u32 mask, RaycastHit2D& hit) const {
    (void)angle;
    return cast_any(this, o, d, dist, 0.5f * crab_min(size.x, size.y), mask, queriesHitTriggers, hit, 0);
}

int Physics2D::raycastAll(const Vec2& o, const Vec2& d, float dist, u32 mask, std::vector<RaycastHit2D>& out) const {
    RaycastHit2D h;
    out.clear();
    cast_any(this, o, d, dist, 0, mask, queriesHitTriggers, h, &out);
    return (int)out.size();
}

int Physics2D::circleCastAll(const Vec2& o, float r, const Vec2& d, float dist, u32 mask, std::vector<RaycastHit2D>& out) const {
    RaycastHit2D h;
    out.clear();
    cast_any(this, o, d, dist, r, mask, queriesHitTriggers, h, &out);
    return (int)out.size();
}

struct CastRunner {
    CastQuery* q;
    void operator()(Collider2D* c) { (*q)(c); }
};

static bool cast_any(const Physics2D* p, const Vec2& o, const Vec2& d0, float dist, float radius, u32 mask, bool trig,
                     RaycastHit2D& hit, std::vector<RaycastHit2D>* all) {
    Vec2 d = d0.normalized();
    if (d.sqrLength() == 0) return false;
    if (dist > 1e5f) dist = 1e5f;
    CastQuery q;
    q.phys = p;
    q.o = o;
    q.d = d;
    q.maxDist = dist;
    q.radius = radius;
    q.mask = mask;
    q.hitTriggers = trig;
    q.all = all;
    q.found = false;
    Vec2 e = o + d * dist;
    Vec2 mn(crab_min(o.x, e.x) - radius, crab_min(o.y, e.y) - radius);
    Vec2 mx(crab_max(o.x, e.x) + radius, crab_max(o.y, e.y) + radius);
    CastRunner r;
    r.q = &q;
    p->queryAabb(mn, mx, r);
    if (q.found) hit = q.best;
    return q.found;
}

struct OverlapQuery {
    ConvexShape shape;
    u32 mask;
    bool hitTriggers;
    std::vector<Collider2D*>* out;
    Collider2D* first;
    void operator()(Collider2D* c) {
        if (first && !out) return;
        if (!(mask & (1u << c->gameObject()->layer()))) return;
        if (c->isTrigger && !hitTriggers) return;
        const std::vector<ConvexShape>& sh = c->shapes();
        for (u32 i = 0; i < sh.size(); ++i) {
            Vec2 n;
            float d;
            if (shape_overlap(shape, sh[i], n, d)) {
                if (out) out->push_back(c);
                if (!first) first = c;
                return;
            }
        }
    }
};

int Physics2D::overlapCircle(const Vec2& c, float r, u32 mask, std::vector<Collider2D*>& out) const {
    out.clear();
    OverlapQuery q;
    q.shape.n = 0;
    q.shape.center = c;
    q.shape.radius = r;
    q.mask = mask;
    q.hitTriggers = queriesHitTriggers;
    q.out = &out;
    q.first = 0;
    queryAabb(c - Vec2(r, r), c + Vec2(r, r), q);
    return (int)out.size();
}

Collider2D* Physics2D::overlapCircleFirst(const Vec2& c, float r, u32 mask) const {
    OverlapQuery q;
    q.shape.n = 0;
    q.shape.center = c;
    q.shape.radius = r;
    q.mask = mask;
    q.hitTriggers = queriesHitTriggers;
    q.out = 0;
    q.first = 0;
    queryAabb(c - Vec2(r, r), c + Vec2(r, r), q);
    return q.first;
}

int Physics2D::overlapBox(const Vec2& c, const Vec2& size, float angle, u32 mask, std::vector<Collider2D*>& out) const {
    out.clear();
    OverlapQuery q;
    q.shape.n = 4;
    q.shape.radius = 0;
    Vec2 h = size * 0.5f;
    Vec2 corners[4] = { Vec2(-h.x, -h.y), Vec2(h.x, -h.y), Vec2(h.x, h.y), Vec2(-h.x, h.y) };
    float ext = 0;
    for (int i = 0; i < 4; ++i) {
        q.shape.p[i] = c + corners[i].rotatedDeg(angle);
        ext = crab_max(ext, corners[i].length());
    }
    q.mask = mask;
    q.hitTriggers = queriesHitTriggers;
    q.out = &out;
    q.first = 0;
    queryAabb(c - Vec2(ext, ext), c + Vec2(ext, ext), q);
    return (int)out.size();
}

Collider2D* Physics2D::overlapPoint(const Vec2& p, u32 mask) const {
    std::vector<Collider2D*> out;
    overlapCircle(p, 0.0001f, mask, out);
    return out.empty() ? 0 : out[0];
}

void register_physics_components() {
    ComponentRegistry::addBuiltin(CID_CircleCollider2D, &component_factory<CircleCollider2D>);
    ComponentRegistry::addBuiltin(CID_BoxCollider2D, &component_factory<BoxCollider2D>);
    ComponentRegistry::addBuiltin(CID_PolygonCollider2D, &component_factory<PolygonCollider2D>);
    ComponentRegistry::addBuiltin(CID_CapsuleCollider2D, &component_factory<CapsuleCollider2D>);
    ComponentRegistry::addBuiltin(CID_Rigidbody2D, &component_factory<Rigidbody2D>);
    physics2d().loadSettings();
    world().setPhysicsHook(&Physics2D::stepHook);
}

} // namespace crab
