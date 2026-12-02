// NavMesh replacement: a walkability grid over the default NavMeshSurface's volume, centred on the player's region
// (the game's NearbyNavMeshGenerator rebuilds a NavMeshPlus navmesh there whenever the player changes region or a
// rebuild is requested), A* path queries and NavMeshAgent / NavMeshObstacle components with the Unity API subset the
// game uses.
#ifndef CRAB_NAV_GRID_H
#define CRAB_NAV_GRID_H

#include "../../core/csharp.h"
#include <vector>

namespace crab {

class NavMeshObstacle;
class NavMeshModifier;

// NavMesh area indices used by the game (MapGeneratorNavMeshSourceProvider)
enum NavArea { NAV_AREA_WALKABLE = 0, NAV_AREA_NOT_WALKABLE = 1, NAV_AREA_GRASS = 4, NAV_AREA_WATER = 5, NAV_AREA_SAND = 6,
               NAV_AREA_SNOW = 7, NAV_AREA_NONE = 31 };

struct NavHit {
    Vec2 position;
    float distance;
    int area;
    NavHit() : distance(0), area(0) {}
};

class NavGrid {
public:
    static NavGrid& get();
    NavGrid();
    // grid parameters: cell size in world units and window size in cells
    void configure(float cellSize, int width, int height);
    // rebuild the window around 'center'
    void rebuild(const Vec2& center);
    // without a NearbyNavMeshGenerator (tests): the window follows the map's tracked target
    void update();
    void markDirty() { m_dirty = true; }
    bool dirty() const { return m_dirty; }
    // NearbyNavMeshGenerator.NavMeshUpdated: after every rebuild
    Event0 OnNavMeshUpdated;
    bool valid() const { return m_built; }

    int areaAt(const Vec2& p) const;     // NAV_AREA_NONE if outside / blocked
    bool isWalkable(const Vec2& p, u32 areaMask) const;
    // NavMesh.SamplePosition
    bool samplePosition(const Vec2& p, float maxDistance, u32 areaMask, NavHit& hit) const;
    // NavMesh.CalculatePath: returns corners (first = start, last = end).  false if no path.  areaCost (32 entries, >= 1, may
    // be null) weights each cell by its area like NavMeshAgent.SetAreaCost.
    bool calculatePath(const Vec2& from, const Vec2& to, u32 areaMask, std::vector<Vec2>& corners, bool allowPartial = true,
                       const float* areaCost = 0) const;
    // NavMesh.Raycast: true if blocked between a and b
    bool raycast(const Vec2& a, const Vec2& b, u32 areaMask, NavHit& hit) const;
    // NavMesh.FindClosestEdge (approximate: nearest non-walkable cell)
    bool findClosestEdge(const Vec2& p, u32 areaMask, NavHit& hit) const;

    void addObstacle(NavMeshObstacle* o) { m_obstacles.push_back(o); m_carveDirty = true; }
    // obstacles that changed are carved again (the built areas stay)
    void refreshCarving() {
        if (m_built && m_carveDirty) carveObstacles();
    }
    // NavMeshModifier sources are collected at build time, like the game's NavMeshSurface rebuilds (no rebuild on add)
    void addModifier(NavMeshModifier* m) { m_modifiers.push_back(m); }
    void removeModifier(NavMeshModifier* m);
    // build settings of the default NavMeshSurface (layers whose modifiers are collected, area of unmarked sources)
    void setBuildSettings(u32 layerMask, int defaultArea, int agentTypeId) { m_layerMask = layerMask; m_defaultArea = defaultArea; m_agentTypeId = agentTypeId; m_dirty = true; }
    void removeObstacle(NavMeshObstacle* o);
    Vec2 origin() const { return m_origin; }
    float cellSize() const { return m_cell; }
    // the walls (edges between walkable and blocked cells) within range of p, each as two points oriented with the
    // walkable side on the right (Detour's poly edge winding), appended to out
    void collectWalls(const Vec2& p, float range, u32 areaMask, std::vector<Vec2>& out) const;
    // bumped by every rebuild and carve (agents' cached local boundaries go stale)
    u32 version() const { return m_version; }
    // NearbyNavMeshGenerator.FrameLastRebuiltNavMesh: the frame of the last rebuild
    u32 frameLastRebuilt() const { return m_frameLastRebuilt; }
private:
    u32 m_version;
    u32 m_frameLastRebuilt;
    bool toCell(const Vec2& p, int& x, int& y) const;
    Vec2 cellCenter(int x, int y) const { return Vec2(m_origin.x + (x + 0.5f) * m_cell, m_origin.y + (y + 0.5f) * m_cell); }
    bool walk(int x, int y, u32 mask) const {
        if (x < 0 || y < 0 || x >= m_w || y >= m_h) return false;
        u8 a = m_area[y * m_w + x];
        return a != NAV_AREA_NONE && (mask & (1u << a)) != 0;
    }
    bool lineWalkable(int x0, int y0, int x1, int y1, u32 mask) const;
    // lineWalkable that also refuses cells costing more than maxCost (keeps path smoothing from cutting through expensive areas)
    bool lineWalkableCost(int x0, int y0, int x1, int y1, u32 mask, const float* areaCost, float maxCost) const;
    float cellCost(int idx, const float* areaCost) const { return areaCost ? areaCost[m_area[idx]] : 1.0f; }
    float m_cell;
    int m_w, m_h;
    Vec2 m_origin;
    Vec2 m_center;
    std::vector<u8> m_area;
    std::vector<u8> m_base;              // m_area before the obstacles carve it
    std::vector<NavMeshObstacle*> m_obstacles;
    std::vector<NavMeshModifier*> m_modifiers;
    u32 m_layerMask;
    int m_defaultArea, m_agentTypeId;
    void collectModifierSources();
    void rasterizeArea(const Vec2& a, const Vec2& b, const Vec2& c, int area);
    void carveObstacles();
    bool m_built, m_dirty, m_carveDirty;
    // A* scratch
    mutable std::vector<float> m_g;
    mutable std::vector<int> m_parent;
    mutable std::vector<u32> m_stamp;
    mutable u32 m_stampId;
};

class NavMeshObstacle : public Component {
    CRAB_DECLARE_COMPONENT(NavMeshObstacle)
public:
    NavMeshObstacle() : shape(1), carve(true), m_registered(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    int shape;          // 0 capsule, 1 box
    Vec3 center, extents;
    bool carve;
private:
    bool m_registered;
};

// NavMeshPlus.Components.NavMeshModifier: the SpriteRenderer on this object is rasterised into the nav grid with
// m_Area (or the surface's default area) when the grid is built (NavMeshBuilder2d_EIC, "Render Meshes" geometry)
class NavMeshModifier : public Component {
    CRAB_DECLARE_COMPONENT(NavMeshModifier)
public:
    NavMeshModifier() : overrideArea(false), area(0), ignoreFromBuild(false), m_registered(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void onDestroy() { onDisable(); }
    bool AffectsAgentType(int agentTypeId) const;
    bool overrideArea;
    int area;
    bool ignoreFromBuild;
    std::vector<int> affectedAgents;
private:
    bool m_registered;
};

// NavMeshPlus.Components.NavMeshSurface: build settings only (the grid replaces the baked NavMesh)
class NavMeshSurface : public Component {
    CRAB_DECLARE_COMPONENT(NavMeshSurface)
public:
    NavMeshSurface() : agentTypeID(0), collectObjects(0), layerMask(0xFFFFFFFFu), useGeometry(0), defaultArea(0) {}
    void load(LoadContext& ctx, const Node& d);
    int agentTypeID, collectObjects;
    u32 layerMask;
    int useGeometry, defaultArea;
    // the volume (CollectObjects.Volume) around the surface's position: x and z of the 3D box are the map's x and y
    // (NavMeshPlus turns the surface onto the 2D plane)
    Vec3 size, center;
};

class NavMeshAgent : public Component {
    CRAB_DECLARE_COMPONENT(NavMeshAgent)
public:
    NavMeshAgent();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void update();
    void avoidOthers(float dt);
    int updateFlags() const { return WANT_UPDATE; }

    // Unity API
    bool SetDestination(const Vec2& target);
    Vec2 destination() const { return m_destination; }
    void ResetPath();
    bool Warp(const Vec2& p);
    void Move(const Vec2& offset);
    bool isOnNavMesh() const;
    bool hasPath() const { return !m_corners.empty(); }
    bool pathPending() const { return false; }
    bool isPathStale() const { return false; }
    int pathStatus() const { return m_pathStatus; }       // 0 complete, 1 partial, 2 invalid
    float remainingDistance() const;
    const std::vector<Vec2>& corners() const { return m_corners; }
    Vec2 velocity;
    Vec2 desiredVelocity;
    float speed, acceleration, angularSpeed, stoppingDistance, radius, height, baseOffset;
    bool isStopped, autoBraking, updatePosition, updateRotation;
    u32 areaMask;
    int obstacleAvoidanceType;
    int avoidancePriority;               // NavMeshAgent.avoidancePriority: 0 most important .. 99
    float areaCost[32];
    void SetAreaCost(int area, float cost) { if (area >= 0 && area < 32) areaCost[area] = cost; }
    Vec2 nextPosition() const { return transform()->position2(); }
private:
    void repath();
    // Detour's velocity planning (dtObstacleAvoidanceQuery::sampleVelocityAdaptive) around the desired velocity
    Vec2 planVelocity(const Vec2& dvel);
    void updateBoundary(float range);
    std::vector<Vec2> m_boundary;        // dtLocalBoundary: up to 8 wall segments (point pairs)
    Vec2 m_boundaryCenter;
    u32 m_boundaryVersion;
    bool m_boundaryValid;
    Vec2 m_destination;
    std::vector<Vec2> m_corners;
    u32 m_cornerIndex;
    int m_pathStatus;
    float m_repathTimer;
};

void register_navigation_components();

} // namespace crab

#endif
