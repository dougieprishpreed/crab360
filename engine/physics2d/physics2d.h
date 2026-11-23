// Lightweight 2D physics replacing Unity's Box2D-based Physics2D for a top-down game:
// colliders (circle/box/polygon/capsule), rigidbodies, penetration resolution,
// trigger/collision callbacks and spatial queries.
#ifndef CRAB_PHYSICS2D_H
#define CRAB_PHYSICS2D_H

#include "../scene/scene.h"
#include <vector>

namespace crab {

class Rigidbody2D;

enum ShapeType { SHAPE_CIRCLE = 0, SHAPE_POLY = 1 };

// Convex piece in world space: polygon (n >= 2 points) or circle (n == 0), optionally rounded by radius
struct ConvexShape {
    int n;
    Vec2 p[8];
    Vec2 center;      // for circles
    float radius;
};

struct RaycastHit2D {
    class Collider2D* collider;
    Vec2 point;
    Vec2 normal;
    float distance;
    float fraction;
    RaycastHit2D() : collider(0), distance(0), fraction(0) {}
    Rigidbody2D* rigidbody() const;
    Transform* transform() const;
};

class Collider2D : public Component {
    CRAB_DECLARE_COMPONENT(Collider2D)
public:
    Collider2D();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    bool isTrigger;
    Vec2 offset;
    // Collider2D.includeLayers / excludeLayers / layerOverridePriority: per-collider additions to the layer matrix
    u32 includeLayers, excludeLayers;
    int layerOverridePriority;
    Rigidbody2D* attachedRigidbody() const;
    // world-space shape pieces (rebuilt lazily when the transform changes)
    const std::vector<ConvexShape>& shapes() const;
    void bounds(Vec2& mn, Vec2& mx) const;
    bool overlapPoint(const Vec2& p) const;
    Vec2 closestPoint(const Vec2& p) const;
    void markShapeDirty() { m_shapeVersion = 0; }
    int physicsIndex() const { return m_index; }
protected:
    virtual void buildLocal(std::vector<ConvexShape>& out) const = 0;
    // a value that changes with the local shape (size, radius, offset): scripts set those fields directly
    virtual float localKey() const { return offset.x * 7.0f + offset.y * 13.0f; }
    friend class Physics2D;
    int m_index;
    mutable std::vector<ConvexShape> m_world;
    mutable u32 m_shapeVersion;
    mutable float m_localKey;
    // sleeping: shape rebuilds, and the state the last physics step saw
    mutable u32 m_builds;
    u32 m_stepBuilds, m_stepSig;
    bool m_fresh;
    mutable Vec2 m_min, m_max;
    mutable Rigidbody2D* m_rbCache;
    mutable bool m_rbCacheValid;
};

class CircleCollider2D : public Collider2D {
    CRAB_DECLARE_COMPONENT(CircleCollider2D)
public:
    CircleCollider2D() : radius(0.5f) {}
    void load(LoadContext& ctx, const Node& d);
    float radius;
    float worldRadius() const;
protected:
    void buildLocal(std::vector<ConvexShape>& out) const;
    float localKey() const { return Collider2D::localKey() + radius * 31.0f; }
};

class BoxCollider2D : public Collider2D {
    CRAB_DECLARE_COMPONENT(BoxCollider2D)
public:
    BoxCollider2D() : size(1, 1), edgeRadius(0) {}
    void load(LoadContext& ctx, const Node& d);
    Vec2 size;
    float edgeRadius;
protected:
    void buildLocal(std::vector<ConvexShape>& out) const;
    float localKey() const { return Collider2D::localKey() + size.x * 31.0f + size.y * 37.0f + edgeRadius * 41.0f; }
};

class CapsuleCollider2D : public Collider2D {
    CRAB_DECLARE_COMPONENT(CapsuleCollider2D)
public:
    CapsuleCollider2D() : size(1, 1), vertical(true) {}
    void load(LoadContext& ctx, const Node& d);
    Vec2 size;
    bool vertical;
protected:
    void buildLocal(std::vector<ConvexShape>& out) const;
    float localKey() const { return Collider2D::localKey() + size.x * 31.0f + size.y * 37.0f + (vertical ? 43.0f : 0.0f); }
};

class PolygonCollider2D : public Collider2D {
    CRAB_DECLARE_COMPONENT(PolygonCollider2D)
public:
    void load(LoadContext& ctx, const Node& d);
    std::vector<std::vector<Vec2> > paths;
    void setPath(int i, const std::vector<Vec2>& pts);
protected:
    void buildLocal(std::vector<ConvexShape>& out) const;
    std::vector<std::vector<Vec2> > m_convex;   // decomposed local pieces
    void decompose();
};

class Rigidbody2D : public Component {
    CRAB_DECLARE_COMPONENT(Rigidbody2D)
public:
    enum BodyType { DYNAMIC = 0, KINEMATIC = 1, STATIC = 2 };
    Rigidbody2D();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    int bodyType;
    bool simulated;
    float mass;
    float linearDamping;
    float gravityScale;
    bool freezeRotation;
    Vec2 velocity;
    float angularVelocity;
    Vec2 position() const;
    void setPosition(const Vec2& p);
    void movePosition(const Vec2& p) { m_moveTarget = p; m_hasMoveTarget = true; }
    void addForce(const Vec2& f, bool impulse = false);
    bool isKinematic() const { return bodyType == KINEMATIC; }
    void setKinematic(bool k) { bodyType = k ? KINEMATIC : DYNAMIC; }
private:
    friend class Physics2D;
    Vec2 m_moveTarget;
    bool m_hasMoveTarget;
    Vec2 m_force;
    int m_index;
};

struct Collision2D {
    Collider2D* collider;       // the other collider
    Collider2D* otherCollider;  // our collider
    Rigidbody2D* rigidbody;
    Vec2 point;
    Vec2 normal;
};

class Physics2D {
public:
    static Physics2D& get();
    void loadSettings();          // layer collision matrix etc. from globalgamemanagers
    void step(float dt);          // FixedUpdate physics step
    static void stepHook(float dt) { get().step(dt); }

    // Queries.  layerMask = bitmask of layers; ~0 = all.
    bool raycast(const Vec2& origin, const Vec2& dir, float distance, u32 layerMask, RaycastHit2D& hit) const;
    bool circleCast(const Vec2& origin, float radius, const Vec2& dir, float distance, u32 layerMask, RaycastHit2D& hit) const;
    bool boxCast(const Vec2& origin, const Vec2& size, float angle, const Vec2& dir, float distance, u32 layerMask, RaycastHit2D& hit) const;
    bool linecast(const Vec2& a, const Vec2& b, u32 layerMask, RaycastHit2D& hit) const {
        Vec2 d = b - a;
        float l = d.length();
        return raycast(a, l > 0 ? d / l : Vec2(1, 0), l, layerMask, hit);
    }
    int overlapCircle(const Vec2& c, float r, u32 layerMask, std::vector<Collider2D*>& out) const;
    Collider2D* overlapCircleFirst(const Vec2& c, float r, u32 layerMask) const;
    int overlapBox(const Vec2& c, const Vec2& size, float angle, u32 layerMask, std::vector<Collider2D*>& out) const;
    Collider2D* overlapPoint(const Vec2& p, u32 layerMask) const;
    int raycastAll(const Vec2& origin, const Vec2& dir, float distance, u32 layerMask, std::vector<RaycastHit2D>& out) const;
    int circleCastAll(const Vec2& origin, float radius, const Vec2& dir, float distance, u32 layerMask, std::vector<RaycastHit2D>& out) const;

    bool layersCollide(int a, int b) const { return (m_matrix[a & 31] >> (b & 31)) & 1; }
    void setIgnoreLayerCollision(int a, int b, bool ignore);
    bool queriesHitTriggers;
    Vec2 gravity;

    // registration (called by components)
    void addCollider(Collider2D* c);
    void removeCollider(Collider2D* c);
    void addBody(Rigidbody2D* b);
    void removeBody(Rigidbody2D* b);
    void ignoreCollision(Collider2D* a, Collider2D* b, bool ignore);
    // visit colliders whose bounds overlap [mn, mx]
    template <class F> void queryAabb(const Vec2& mn, const Vec2& mx, F& f) const;
    // --profile counters (summed since the last reset)
    struct Counters { u32 steps, gridBuilds, queries, narrow, awake, cells, items; };
    mutable Counters counters;
    u32 colliderCount() const { return (u32)m_colliders.size(); }
    u32 bodyCount() const { return (u32)m_bodies.size(); }
    u32 pairCount() const { return (u32)m_prevPairs.size(); }
    float cellSize() const { return m_cellSize; }
    int gridW() const { return m_gridW; }
    int gridH() const { return m_gridH; }
private:
    Physics2D();
    void buildGrid() const;
    bool contact(Collider2D* a, Collider2D* b, Rigidbody2D* ra, Rigidbody2D* rb, bool trig, bool aDyn, bool bDyn);
    std::vector<std::pair<Collider2D*, Collider2D*> > m_solid;   // the step's solid candidate pairs
    std::vector<Collider2D*> m_colliders;
    std::vector<Rigidbody2D*> m_bodies;
    u32 m_matrix[32];
public:
    // contact tracking
    struct Pair { u32 a, b; bool trigger; };
private:
    std::vector<Pair> m_prevPairs, m_curPairs;
    std::vector<u8> m_awake;      // per collider: changed since the last step
    std::vector<Rigidbody2D*> m_stepRb;   // per collider, this step: its body (attachedRigidbody), and
    std::vector<u32> m_stepSig;           // its layer | trigger 0x100 | body 0x200 | simulated 0x400 | body type << 12
    std::vector<std::pair<u32, u32> > m_ignored;
    // broadphase grid
    enum { GRID_LEVELS = 3 };
    struct GridLevel {
        float cell;
        int w, h;
        std::vector<int> start, items, counts;
        std::vector<u32> layers;      // per cell: the layers of its colliders (every bit for one naming include layers)
        GridLevel() : cell(4), w(0), h(0) {}
    };
    struct ColSpan { int level, x0, x1, y0, y1; };
    mutable GridLevel m_levels[GRID_LEVELS];
    mutable std::vector<ColSpan> m_colLevel;
    mutable std::vector<int> m_large;      // colliders too big for the coarsest level: checked by every query
    // each layer's colliders, and the ones that name include layers: a query whose layers hold few colliders checks
    // those, not the cells it covers (an enemy's 70 x 70 attacking detection trigger finds the player in a handful)
    mutable std::vector<int> m_layerItems[32];
    mutable std::vector<int> m_includeItems;
    // the colliders' bounds when the grid was built: the contact phase (which rebuilds the grid each pass) tests
    // these before the colliders' own (a collider's memory is far, and these sit together)
    // a collider's box, its layer (| 0x100 when it names include layers) and the query stamp, side by side: a candidate
    // costs one cache line
    struct GridItem {
        float x0, y0, x1, y1;
        u32 info, stamp;
    };
    mutable std::vector<GridItem> m_items;
    bool m_inContacts;
    u32 m_queryLayers;                     // contact phase: the layers the querying collider may touch
    mutable bool m_gridValid;
    mutable Vec2 m_gridMin;
    mutable int m_gridW, m_gridH;
    float m_cellSize;
};

inline Physics2D& physics2d() { return Physics2D::get(); }

void register_physics_components();

// shape math helpers (exposed for tests)
bool shape_overlap(const ConvexShape& a, const ConvexShape& b, Vec2& normal, float& depth);

} // namespace crab

#endif
