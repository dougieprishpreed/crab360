// NavMesh replacement: a walkability grid around the tracked target (the game builds a
// runtime NavMesh around the player with NavMeshPlus), A* path queries and
// NavMeshAgent / NavMeshObstacle components with the Unity API subset the game uses.
#ifndef CRAB_NAV_GRID_H
#define CRAB_NAV_GRID_H

#include "../../core/csharp.h"
#include <vector>

namespace crab {

class NavMeshObstacle;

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
    // rebuild the window around 'center' (called automatically by update when the target moves)
    void rebuild(const Vec2& center);
    void update();                       // called from NavigationSystem each frame
    void markDirty() { m_dirty = true; }
    bool valid() const { return m_built; }

    int areaAt(const Vec2& p) const;     // NAV_AREA_NONE if outside / blocked
    bool isWalkable(const Vec2& p, u32 areaMask) const;
    // NavMesh.SamplePosition
    bool samplePosition(const Vec2& p, float maxDistance, u32 areaMask, NavHit& hit) const;
    // NavMesh.CalculatePath: returns corners (first = start, last = end).  false if no path.
    bool calculatePath(const Vec2& from, const Vec2& to, u32 areaMask, std::vector<Vec2>& corners, bool allowPartial = true) const;
    // NavMesh.Raycast: true if blocked between a and b
    bool raycast(const Vec2& a, const Vec2& b, u32 areaMask, NavHit& hit) const;
    // NavMesh.FindClosestEdge (approximate: nearest non-walkable cell)
    bool findClosestEdge(const Vec2& p, u32 areaMask, NavHit& hit) const;

    void addObstacle(NavMeshObstacle* o) { m_obstacles.push_back(o); m_dirty = true; }
    void removeObstacle(NavMeshObstacle* o);
    Vec2 origin() const { return m_origin; }
    float cellSize() const { return m_cell; }
private:
    bool toCell(const Vec2& p, int& x, int& y) const;
    Vec2 cellCenter(int x, int y) const { return Vec2(m_origin.x + (x + 0.5f) * m_cell, m_origin.y + (y + 0.5f) * m_cell); }
    bool walk(int x, int y, u32 mask) const {
        if (x < 0 || y < 0 || x >= m_w || y >= m_h) return false;
        u8 a = m_area[y * m_w + x];
        return a != NAV_AREA_NONE && (mask & (1u << a)) != 0;
    }
    bool lineWalkable(int x0, int y0, int x1, int y1, u32 mask) const;
    float m_cell;
    int m_w, m_h;
    Vec2 m_origin;
    Vec2 m_center;
    std::vector<u8> m_area;
    std::vector<NavMeshObstacle*> m_obstacles;
    bool m_built, m_dirty;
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

class NavMeshAgent : public Component {
    CRAB_DECLARE_COMPONENT(NavMeshAgent)
public:
    NavMeshAgent();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void update();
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
    float areaCost[32];
    void SetAreaCost(int area, float cost) { if (area >= 0 && area < 32) areaCost[area] = cost; }
    Vec2 nextPosition() const { return transform()->position2(); }
private:
    void repath();
    Vec2 m_destination;
    std::vector<Vec2> m_corners;
    u32 m_cornerIndex;
    int m_pathStatus;
    float m_repathTimer;
};

void register_navigation_components();

} // namespace crab

#endif
