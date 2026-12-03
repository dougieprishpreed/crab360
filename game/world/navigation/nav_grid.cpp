#include "../../core/priority_update.h"
#include "nav_grid.h"
#include "../world_events.h"
#include "../mapgen/map_generator.h"
#include "../../../engine/render/renderer2d.h"
#include <algorithm>
#include <float.h>

namespace crab {

CRAB_DEFINE_COMPONENT(NavMeshObstacle, Component)
CRAB_DEFINE_COMPONENT(NavMeshAgent, Component)

// ------------------------------------------------------------------ grid
NavGrid& NavGrid::get() {
    static NavGrid g;
    return g;
}

NavGrid::NavGrid()
    : m_version(0), m_frameLastRebuilt(0), m_cell(1.0f), m_w(192), m_h(128), m_layerMask(0xFFFFFFFFu), m_defaultArea(NAV_AREA_WALKABLE), m_agentTypeId(0), m_built(false),
      m_dirty(true), m_carveDirty(false), m_stampId(0) {}

void NavGrid::removeModifier(NavMeshModifier* m) {
    for (u32 i = 0; i < m_modifiers.size(); ++i)
        if (m_modifiers[i] == m) { m_modifiers.erase(m_modifiers.begin() + i); break; }
}

// overlapping sources: Not Walkable removes the cell, otherwise the higher area index wins (Unity NavMesh build rules)
void NavGrid::rasterizeArea(const Vec2& a, const Vec2& b, const Vec2& c, int area) {
    float minX = crab_min(a.x, crab_min(b.x, c.x)), maxX = crab_max(a.x, crab_max(b.x, c.x));
    float minY = crab_min(a.y, crab_min(b.y, c.y)), maxY = crab_max(a.y, crab_max(b.y, c.y));
    int x0 = crab_max(0, (int)floorf((minX - m_origin.x) / m_cell)), x1 = crab_min(m_w - 1, (int)floorf((maxX - m_origin.x) / m_cell));
    int y0 = crab_max(0, (int)floorf((minY - m_origin.y) / m_cell)), y1 = crab_min(m_h - 1, (int)floorf((maxY - m_origin.y) / m_cell));
    float d = (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
    if (d == 0) return;
    for (int y = y0; y <= y1; ++y)
        for (int x = x0; x <= x1; ++x) {
            Vec2 p = cellCenter(x, y);
            float w0 = ((b.x - p.x) * (c.y - p.y) - (b.y - p.y) * (c.x - p.x)) / d;
            float w1 = ((c.x - p.x) * (a.y - p.y) - (c.y - p.y) * (a.x - p.x)) / d;
            float w2 = 1.0f - w0 - w1;
            if (w0 < 0 || w1 < 0 || w2 < 0) continue;
            u8& cell = m_area[y * m_w + x];
            if (cell == NAV_AREA_NONE) continue;
            if (area == NAV_AREA_NOT_WALKABLE) cell = NAV_AREA_NONE;
            else if (area > cell) cell = (u8)area;
        }
}

// NavMeshBuilder2d_EIC.CollectSources: every NavMeshModifier on a collected layer that affects the agent type adds the
// sprite mesh of its SpriteRenderer with the modifier's area
void NavGrid::collectModifierSources() {
    for (u32 i = 0; i < m_modifiers.size(); ++i) {
        NavMeshModifier* m = m_modifiers[i];
        GameObject* go = m->gameObject();
        if (!go->activeInHierarchy() || !((m_layerMask >> (go->layer() & 31)) & 1) || !m->AffectsAgentType(m_agentTypeId)) continue;
        if (m->ignoreFromBuild || !m->enabled()) continue;          // NavMeshModifier.activeModifiers: the enabled ones
        int area = m->overrideArea ? m->area : m_defaultArea;
        SpriteRenderer* sr = m->getComponent<SpriteRenderer>();
        Sprite* sprite = sr ? sr->sprite() : 0;
        if (!sprite || sprite->indices.size() < 3) continue;
        Transform* t = sr->transform();
        for (u32 k = 0; k + 2 < sprite->indices.size(); k += 3) {
            Vec2 v[3];
            for (int j = 0; j < 3; ++j) {
                u32 vi = sprite->indices[k + j] * 4;
                v[j] = t->transformPoint(Vec3(sprite->verts[vi], sprite->verts[vi + 1], 0)).xy();
            }
            rasterizeArea(v[0], v[1], v[2], area);
        }
    }
}

void NavGrid::configure(float cellSize, int w, int h) {
    m_cell = cellSize;
    m_w = w;
    m_h = h;
    m_built = false;
    m_dirty = true;
}

void NavGrid::removeObstacle(NavMeshObstacle* o) {
    for (u32 i = 0; i < m_obstacles.size(); ++i)
        if (m_obstacles[i] == o) { m_obstacles.erase(m_obstacles.begin() + i); break; }
    m_carveDirty = true;
}

static int terrain_area(int terrain) {
    switch (terrain) {
    case TT_Grass: return NAV_AREA_GRASS;
    case TT_Sand: return NAV_AREA_SAND;
    case TT_Water: return NAV_AREA_WATER;
    case TT_Snow: return NAV_AREA_SNOW;
    }
    return NAV_AREA_WALKABLE;
}

void NavGrid::rebuild(const Vec2& center) {
    m_center = center;
    m_origin = Vec2(floorf((center.x - m_w * m_cell * 0.5f) / m_cell) * m_cell, floorf((center.y - m_h * m_cell * 0.5f) / m_cell) * m_cell);
    m_area.assign(m_w * m_h, (u8)NAV_AREA_WALKABLE);
    if (MapGenerator* mg = MapGenerator::instance()) {
        // the terrain of each map cell (looked up once per run of nav cells inside it)
        for (int y = 0; y < m_h; ++y) {
            GridCellId last(0x7fffffff, 0);
            u8 area = NAV_AREA_WALKABLE;
            for (int x = 0; x < m_w; ++x) {
                GridCellId c = mg->GetGridCellIdFromWorldPos(cellCenter(x, y));
                if (c != last) {
                    last = c;
                    area = (u8)terrain_area(mg->GetTerrainTypeAtGridCell(c));
                }
                m_area[y * m_w + x] = area;
            }
        }
    }
    collectModifierSources();
    m_base = m_area;
    carveObstacles();
    m_built = true;
    ++m_version;
    m_frameLastRebuilt = Time::frameCount;
    m_dirty = false;
    m_g.assign(m_w * m_h, 0.0f);
    m_parent.assign(m_w * m_h, -1);
    m_stamp.assign(m_w * m_h, 0);
    OnNavMeshUpdated.invoke();
}

// NavMeshObstacle carving: the built areas with every carving obstacle cut out (Unity carves without rebuilding)
void NavGrid::carveObstacles() {
    ++m_version;
    m_carveDirty = false;
    if (m_base.size() != m_area.size()) return;
    m_area = m_base;
    for (u32 i = 0; i < m_obstacles.size(); ++i) {
        NavMeshObstacle* o = m_obstacles[i];
        if (!o->carve || !o->isActiveAndEnabled()) continue;
        Transform* t = o->transform();
        Vec3 s = t->lossyScale();
        Vec2 c = t->transformPoint(o->center).xy();
        float ex = fabsf(o->extents.x * s.x), ey = fabsf(o->extents.y * s.y);
        int x0 = (int)floorf((c.x - ex - m_origin.x) / m_cell), y0 = (int)floorf((c.y - ey - m_origin.y) / m_cell);
        int x1 = (int)floorf((c.x + ex - m_origin.x) / m_cell), y1 = (int)floorf((c.y + ey - m_origin.y) / m_cell);
        if (x1 < 0 || y1 < 0 || x0 >= m_w || y0 >= m_h) continue;
        x0 = crab_clamp(x0, 0, m_w - 1), y0 = crab_clamp(y0, 0, m_h - 1), x1 = crab_clamp(x1, 0, m_w - 1), y1 = crab_clamp(y1, 0, m_h - 1);
        for (int y = y0; y <= y1; ++y)
            for (int x = x0; x <= x1; ++x) {
                if (o->shape == 0) {
                    Vec2 d = cellCenter(x, y) - c;
                    float r = crab_max(ex, ey);
                    if (d.sqrLength() > r * r) continue;
                }
                m_area[y * m_w + x] = NAV_AREA_NONE;
            }
    }
}

void NavGrid::update() {
    MapGenerator* mg = MapGenerator::instance();
    Transform* t = mg ? mg->TrackedTarget() : 0;
    Vec2 c = t ? t->position2() : m_center;
    if (!m_built || m_dirty || (c - m_center).length() > m_cell * crab_min(m_w, m_h) * 0.2f) rebuild(c);
    else if (m_carveDirty) carveObstacles();
}

bool NavGrid::toCell(const Vec2& p, int& x, int& y) const {
    x = (int)floorf((p.x - m_origin.x) / m_cell);
    y = (int)floorf((p.y - m_origin.y) / m_cell);
    return x >= 0 && y >= 0 && x < m_w && y < m_h;
}

int NavGrid::areaAt(const Vec2& p) const {
    int x, y;
    if (!m_built || !toCell(p, x, y)) return NAV_AREA_NONE;
    return m_area[y * m_w + x];
}

bool NavGrid::isWalkable(const Vec2& p, u32 mask) const {
    int x, y;
    if (!m_built || !toCell(p, x, y)) return false;
    return walk(x, y, mask);
}

bool NavGrid::samplePosition(const Vec2& p, float maxDist, u32 mask, NavHit& hit) const {
    int cx, cy;
    if (!m_built) return false;
    toCell(p, cx, cy);
    int r = (int)ceilf(maxDist / m_cell);
    float best = FLT_MAX;
    for (int y = cy - r; y <= cy + r; ++y)
        for (int x = cx - r; x <= cx + r; ++x) {
            if (!walk(x, y, mask)) continue;
            Vec2 c = cellCenter(x, y);
            // clamp the query point into the cell so on-mesh points return themselves
            Vec2 q(crab_clamp(p.x, c.x - m_cell * 0.5f, c.x + m_cell * 0.5f), crab_clamp(p.y, c.y - m_cell * 0.5f, c.y + m_cell * 0.5f));
            float d = (q - p).length();
            if (d < best && d <= maxDist) {
                best = d;
                hit.position = q;
                hit.distance = d;
                hit.area = m_area[y * m_w + x];
            }
        }
    return best < FLT_MAX;
}

bool NavGrid::lineWalkable(int x0, int y0, int x1, int y1, u32 mask) const {
    int dx = abs(x1 - x0), dy = abs(y1 - y0);
    int sx = x0 < x1 ? 1 : -1, sy = y0 < y1 ? 1 : -1;
    int err = dx - dy;
    for (;;) {
        if (!walk(x0, y0, mask)) return false;
        if (x0 == x1 && y0 == y1) return true;
        int e2 = 2 * err;
        if (e2 > -dy) { err -= dy; x0 += sx; }
        if (e2 < dx) { err += dx; y0 += sy; }
        // conservative for diagonal steps: both side cells must be open
        if (e2 > -dy && e2 < dx && (!walk(x0 - sx, y0, mask) || !walk(x0, y0 - sy, mask))) return false;
    }
}

bool NavGrid::lineWalkableCost(int x0, int y0, int x1, int y1, u32 mask, const float* areaCost, float maxCost) const {
    if (!lineWalkable(x0, y0, x1, y1, mask)) return false;
    if (!areaCost) return true;
    int dx = abs(x1 - x0), dy = abs(y1 - y0);
    int sx = x0 < x1 ? 1 : -1, sy = y0 < y1 ? 1 : -1;
    int err = dx - dy;
    for (;;) {
        if (cellCost(y0 * m_w + x0, areaCost) > maxCost) return false;
        if (x0 == x1 && y0 == y1) return true;
        int e2 = 2 * err;
        if (e2 > -dy) { err -= dy; x0 += sx; }
        if (e2 < dx) { err += dx; y0 += sy; }
    }
}

bool NavGrid::raycast(const Vec2& a, const Vec2& b, u32 mask, NavHit& hit) const {
    int x0, y0, x1, y1;
    toCell(a, x0, y0);
    toCell(b, x1, y1);
    if (lineWalkable(x0, y0, x1, y1, mask)) { hit.position = b; hit.distance = (b - a).length(); return false; }
    // march to find the blocking point
    Vec2 d = b - a;
    float len = d.length();
    int steps = crab_max(1, (int)(len / (m_cell * 0.5f)));
    for (int i = 1; i <= steps; ++i) {
        Vec2 p = a + d * ((float)i / steps);
        if (!isWalkable(p, mask)) {
            hit.position = a + d * ((float)(i - 1) / steps);
            hit.distance = (hit.position - a).length();
            return true;
        }
    }
    return true;
}

bool NavGrid::findClosestEdge(const Vec2& p, u32 mask, NavHit& hit) const {
    int cx, cy;
    if (!m_built || !toCell(p, cx, cy)) return false;
    for (int r = 1; r < 16; ++r)
        for (int y = cy - r; y <= cy + r; ++y)
            for (int x = cx - r; x <= cx + r; ++x) {
                if (crab_max(abs(x - cx), abs(y - cy)) != r) continue;
                if (walk(x, y, mask)) continue;
                hit.position = cellCenter(x, y);
                hit.distance = (hit.position - p).length();
                return true;
            }
    return false;
}

struct OpenNode {
    float f;
    int idx;
    bool operator<(const OpenNode& o) const { return f > o.f; }   // min-heap via std::push_heap
};

bool NavGrid::calculatePath(const Vec2& from, const Vec2& to, u32 mask, std::vector<Vec2>& corners, bool allowPartial,
                            const float* areaCost) const {
    corners.clear();
    if (!m_built) return false;
    int sx, sy, gx, gy;
    NavHit h;
    Vec2 start = from, goal = to;
    if (!toCell(from, sx, sy) || !walk(sx, sy, mask)) {
        if (!samplePosition(from, 4.0f, mask, h)) return false;
        start = h.position;
        if (!toCell(start, sx, sy)) return false;   // sampled point outside the grid window
    }
    bool goalOk = toCell(goal, gx, gy) && walk(gx, gy, mask);
    if (!goalOk) {
        if (samplePosition(goal, 6.0f, mask, h)) { goal = h.position; toCell(goal, gx, gy); goalOk = walk(gx, gy, mask); }
    }
    if (goalOk && lineWalkableCost(sx, sy, gx, gy, mask, areaCost,
                                   crab_max(cellCost(sy * m_w + sx, areaCost), cellCost(gy * m_w + gx, areaCost)))) {
        corners.push_back(start);
        corners.push_back(goal);
        return true;
    }
    if (!goalOk) {
        // aim for the clamped goal inside the window
        gx = crab_clamp(gx, 0, m_w - 1);
        gy = crab_clamp(gy, 0, m_h - 1);
    }
    ++m_stampId;
    std::vector<OpenNode> open;
    open.reserve(1024);
    int s = sy * m_w + sx, g = gy * m_w + gx;
    m_g[s] = 0;
    m_parent[s] = -1;
    m_stamp[s] = m_stampId;
    OpenNode n0 = { 0, s };
    open.push_back(n0);
    int best = s;
    float bestH = FLT_MAX;
    static const int DX[8] = { 1, -1, 0, 0, 1, 1, -1, -1 };
    static const int DY[8] = { 0, 0, 1, -1, 1, -1, 1, -1 };
    static const float COST[8] = { 1, 1, 1, 1, 1.41421356f, 1.41421356f, 1.41421356f, 1.41421356f };
    int expanded = 0;
    bool found = false;
    while (!open.empty() && expanded < 12000) {
        std::pop_heap(open.begin(), open.end());
        OpenNode cur = open.back();
        open.pop_back();
        int cx = cur.idx % m_w, cy = cur.idx / m_w;
        float hcur = sqrtf((float)((cx - gx) * (cx - gx) + (cy - gy) * (cy - gy)));
        if (hcur < bestH) { bestH = hcur; best = cur.idx; }
        if (cur.idx == g) { found = true; break; }
        ++expanded;
        for (int k = 0; k < 8; ++k) {
            int nx = cx + DX[k], ny = cy + DY[k];
            if (!walk(nx, ny, mask)) continue;
            if (k >= 4 && (!walk(cx + DX[k], cy, mask) || !walk(cx, cy + DY[k], mask))) continue;
            int ni = ny * m_w + nx;
            float ng = m_g[cur.idx] + COST[k] * cellCost(ny * m_w + nx, areaCost);
            if (m_stamp[ni] == m_stampId && ng >= m_g[ni]) continue;
            m_stamp[ni] = m_stampId;
            m_g[ni] = ng;
            m_parent[ni] = cur.idx;
            float hh = sqrtf((float)((nx - gx) * (nx - gx) + (ny - gy) * (ny - gy)));
            OpenNode on = { ng + hh, ni };
            open.push_back(on);
            std::push_heap(open.begin(), open.end());
        }
    }
    if (!found && !allowPartial) return false;
    int end = found ? g : best;
    std::vector<int> cells;
    for (int c = end; c != -1; c = m_parent[c]) {
        cells.push_back(c);
        if (c == s) break;
    }
    std::reverse(cells.begin(), cells.end());
    // string pulling
    corners.push_back(start);
    int anchor = 0;
    float segMaxCost = cells.empty() ? 1.0f : cellCost(cells[0], areaCost);
    for (u32 i = 1; i < cells.size(); ++i) {
        float ci = cellCost(cells[i], areaCost);
        if (i >= 2) {
            int ax = cells[anchor] % m_w, ay = cells[anchor] / m_w;
            int bx = cells[i] % m_w, by = cells[i] / m_w;
            if (!lineWalkableCost(ax, ay, bx, by, mask, areaCost, crab_max(segMaxCost, ci))) {
                anchor = (int)i - 1;
                corners.push_back(cellCenter(cells[anchor] % m_w, cells[anchor] / m_w));
                segMaxCost = cellCost(cells[anchor], areaCost);
            }
        }
        segMaxCost = crab_max(segMaxCost, ci);
    }
    corners.push_back(found ? goal : cellCenter(end % m_w, end / m_w));
    return true;
}

// ------------------------------------------------------------------ components
void NavMeshObstacle::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kShape("m_Shape"), kCenter("m_Center"), kExt("m_Extents"), kCarve("m_Carve");
    shape = d[kShape].asInt(1);
    center = d[kCenter].asVec3();
    extents = d[kExt].asVec3(Vec3(0.5f, 0.5f, 0.5f));
    carve = d[kCarve].asBool(true);
}

void NavMeshObstacle::onEnable() {
    if (!m_registered) { NavGrid::get().addObstacle(this); m_registered = true; }
}

void NavMeshObstacle::onDisable() {
    if (m_registered) { NavGrid::get().removeObstacle(this); m_registered = false; }
}

CRAB_DEFINE_COMPONENT(NavMeshModifier, Component)
CRAB_REGISTER_SCRIPT(NavMeshModifier, "NavMeshPlus.Components.NavMeshModifier")
CRAB_DEFINE_COMPONENT(NavMeshSurface, Component)
CRAB_REGISTER_SCRIPT(NavMeshSurface, "NavMeshPlus.Components.NavMeshSurface")

void NavMeshModifier::load(LoadContext&, const Node& d) {
    static const Key kOA("m_OverrideArea"), kArea("m_Area"), kIgnore("m_IgnoreFromBuild"), kAgents("m_AffectedAgents");
    overrideArea = d[kOA].asBool();
    area = d[kArea].asInt();
    ignoreFromBuild = d[kIgnore].asBool();
    Node a = d[kAgents];
    affectedAgents.clear();
    for (u32 i = 0; i < a.size(); ++i) affectedAgents.push_back(a.i32(i));
}

void NavMeshModifier::onEnable() {
    if (!m_registered) { NavGrid::get().addModifier(this); m_registered = true; }
}

void NavMeshModifier::onDisable() {
    if (m_registered) { NavGrid::get().removeModifier(this); m_registered = false; }
}

// -1 first = all agent types
bool NavMeshModifier::AffectsAgentType(int agentTypeId) const {
    if (affectedAgents.empty()) return false;
    if (affectedAgents[0] == -1) return true;
    return std::find(affectedAgents.begin(), affectedAgents.end(), agentTypeId) != affectedAgents.end();
}

void NavMeshSurface::load(LoadContext&, const Node& d) {
    static const Key kAgent("m_AgentTypeID"), kCollect("m_CollectObjects"), kMask("m_LayerMask"), kBits("m_Bits"), kGeom("m_UseGeometry"),
        kArea("m_DefaultArea");
    agentTypeID = d[kAgent].asInt();
    collectObjects = d[kCollect].asInt();
    layerMask = (u32)d[kMask][kBits].asInt64(0xFFFFFFFFll);
    useGeometry = d[kGeom].asInt();
    defaultArea = d[kArea].asInt();
    static const Key kSize("m_Size"), kCenter("m_Center");
    size = d[kSize].asVec3();
    center = d[kCenter].asVec3();
}

NavMeshAgent::NavMeshAgent()
    : speed(3.5f), acceleration(8), angularSpeed(120), stoppingDistance(0), radius(0.5f), height(2), baseOffset(0), isStopped(false),
      autoBraking(true), updatePosition(true), updateRotation(false), areaMask(0xFFFFFFFFu), obstacleAvoidanceType(0),
      avoidancePriority(50), m_boundaryVersion(0), m_boundaryValid(false), m_cornerIndex(0), m_pathStatus(2), m_repathTimer(0) {
    for (int i = 0; i < 32; ++i) areaCost[i] = 1.0f;
}

void NavMeshAgent::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kSpeed("m_Speed"), kAcc("m_Acceleration"), kAng("m_AngularSpeed"), kStop("m_StoppingDistance"),
        kRad("m_Radius"), kH("m_Height"), kBase("m_BaseOffset"), kAB("m_AutoBraking"), kMask("m_WalkableMask"),
        kOA("m_ObstacleAvoidanceType"), kPri("avoidancePriority");
    speed = d[kSpeed].asFloat(3.5f);
    acceleration = d[kAcc].asFloat(8);
    angularSpeed = d[kAng].asFloat(120);
    stoppingDistance = d[kStop].asFloat();
    radius = d[kRad].asFloat(0.5f);
    height = d[kH].asFloat(2);
    baseOffset = d[kBase].asFloat();
    autoBraking = d[kAB].asBool(true);
    areaMask = (u32)d[kMask].asInt64(-1);
    obstacleAvoidanceType = d[kOA].asInt();
    avoidancePriority = d[kPri].asInt(50);
}

static std::vector<NavMeshAgent*>& agents() {
    static std::vector<NavMeshAgent*> v;
    return v;
}

void NavMeshAgent::onEnable() { agents().push_back(this); }

void NavMeshAgent::onDisable() {
    std::vector<NavMeshAgent*>& v = agents();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i] == this) { v.erase(v.begin() + i); break; }
    velocity = Vec2();
}

bool NavMeshAgent::isOnNavMesh() const {
    NavGrid& g = NavGrid::get();
    if (!g.valid()) return false;
    NavHit h;
    return g.samplePosition(transform()->position2(), crab_max(radius, g.cellSize()), areaMask, h);
}

bool NavMeshAgent::SetDestination(const Vec2& t) {
    if (!isActiveAndEnabled()) return false;
    if (hasPath() && (t - m_destination).sqrLength() < 0.25f && m_repathTimer > 0) {
        m_destination = t;
        if (!m_corners.empty()) m_corners.back() = t;
        return true;
    }
    m_destination = t;
    repath();
    return m_pathStatus != 2;
}

void NavMeshAgent::repath() {
    NavGrid& g = NavGrid::get();
    m_corners.clear();
    m_cornerIndex = 1;
    m_repathTimer = 0.35f;
    if (!g.valid()) { m_pathStatus = 2; return; }
    bool weighted = false;
    for (int i = 0; i < 32 && !weighted; ++i) weighted = areaCost[i] != 1.0f;
    if (!g.calculatePath(transform()->position2(), m_destination, areaMask, m_corners, true, weighted ? areaCost : 0)) {
        m_pathStatus = 2;
        return;
    }
    m_pathStatus = (m_corners.back() - m_destination).sqrLength() < 1.0f ? 0 : 1;
}

void NavMeshAgent::ResetPath() {
    m_corners.clear();
    m_cornerIndex = 0;
    velocity = Vec2();
    desiredVelocity = Vec2();
}

bool NavMeshAgent::Warp(const Vec2& p) {
    transform()->setPosition2(p);
    ResetPath();
    return true;
}

void NavMeshAgent::Move(const Vec2& offset) { transform()->setPosition2(transform()->position2() + offset); }

float NavMeshAgent::remainingDistance() const {
    if (m_corners.empty()) return 0;
    float d = 0;
    Vec2 p = transform()->position2();
    for (u32 i = m_cornerIndex; i < m_corners.size(); ++i) {
        d += (m_corners[i] - p).length();
        p = m_corners[i];
    }
    return d;
}

// Unity's NavMeshAgent crowd keeps agents apart (engine code, not the game's: the game's own flocking, EIC_Flocking,
// pulls to and pushes from the same neighbour centre with equal unit vectors, so a gathered pack is held together by
// it).  Unity's crowd descends from Recast/Detour; this is Detour's dtCrowd collision resolution
// (DetourCrowd.cpp, "Handle collisions"): each agent takes its 6 nearest neighbours within 12 radii, and over 4
// passes moves by the average of half of each overlap times 0.7 (agents on the same spot part sideways to their
// desired velocity, by 0.01), all agents moving together at the end of a pass; a move that would leave the navmesh is
// dropped (Detour's corridor keeps the agent on the mesh).  Agents without avoidance (ObstacleAvoidanceType None) stay
// put but are still avoided.
static void crowd_resolve_collisions() {
    enum { MAX_NEIGHBOURS = 6, ITERATIONS = 4 };
    static const float COLLISION_RESOLVE_FACTOR = 0.7f, COLLISION_QUERY_RANGE_RADII = 12.0f;
    const std::vector<NavMeshAgent*>& v = agents();
    u32 n = (u32)v.size();
    if (n < 2) return;
    std::vector<Vec2> pos(n), disp(n);
    std::vector<float> rad(n);
    std::vector<u8> moves(n), active(n);
    for (u32 i = 0; i < n; ++i) {
        NavMeshAgent* ag = v[i];
        active[i] = ag && ag->isActiveAndEnabled() && ag->updatePosition;
        if (!active[i]) continue;
        pos[i] = ag->transform()->position2();
        rad[i] = ag->radius * fabsf(ag->transform()->lossyScale().x);
        moves[i] = ag->obstacleAvoidanceType != 0;
    }
    // neighbours (dtCrowd::updateMoveRequest / getNeighbours): the nearest few within the query range
    std::vector<int> neis(n * MAX_NEIGHBOURS, -1);
    for (u32 i = 0; i < n; ++i) {
        if (!active[i] || !moves[i]) continue;
        float range = rad[i] * COLLISION_QUERY_RANGE_RADII;
        float bestD[MAX_NEIGHBOURS];
        int cnt = 0;
        int* out = &neis[i * MAX_NEIGHBOURS];
        for (u32 j = 0; j < n; ++j) {
            if (j == i || !active[j]) continue;
            float d = (pos[i] - pos[j]).sqrLength();
            if (d > range * range) continue;
            // insert sorted (dtCrowd addNeighbour)
            int k = cnt;
            if (cnt < MAX_NEIGHBOURS) ++cnt;
            else if (d >= bestD[MAX_NEIGHBOURS - 1]) continue;
            else k = MAX_NEIGHBOURS - 1;
            while (k > 0 && bestD[k - 1] > d) {
                bestD[k] = bestD[k - 1];
                out[k] = out[k - 1];
                --k;
            }
            bestD[k] = d;
            out[k] = (int)j;
        }
    }
    NavGrid& grid = NavGrid::get();
    for (int iter = 0; iter < ITERATIONS; ++iter) {
        for (u32 i = 0; i < n; ++i) {
            disp[i] = Vec2();
            if (!active[i] || !moves[i]) continue;
            float w = 0;
            const int* nb = &neis[i * MAX_NEIGHBOURS];
            for (int k = 0; k < MAX_NEIGHBOURS && nb[k] >= 0; ++k) {
                u32 j = (u32)nb[k];
                Vec2 diff = pos[i] - pos[j];
                float reach = rad[i] + rad[j];
                float dist = diff.sqrLength();
                if (dist > reach * reach) continue;
                dist = sqrtf(dist);
                float pen = reach - dist;
                if (dist < 0.0001f) {
                    // on top of each other: diverging directions, sideways to the desired velocity
                    const Vec2& dv = v[i]->desiredVelocity;
                    diff = i > j ? Vec2(-dv.y, dv.x) : Vec2(dv.y, -dv.x);
                    pen = 0.01f;
                } else {
                    pen = (1.0f / dist) * (pen * 0.5f) * COLLISION_RESOLVE_FACTOR;
                }
                disp[i] += diff * pen;
                w += 1.0f;
            }
            if (w > 0.0001f) disp[i] = disp[i] * (1.0f / w);
        }
        for (u32 i = 0; i < n; ++i) {
            if (!active[i] || !moves[i] || disp[i].sqrLength() <= 0) continue;
            Vec2 np = pos[i] + disp[i];
            if (!grid.isWalkable(np, v[i]->areaMask)) continue;
            pos[i] = np;
        }
    }
    for (u32 i = 0; i < n; ++i)
        if (active[i] && moves[i] && (pos[i] - v[i]->transform()->position2()).sqrLength() > 0) v[i]->transform()->setPosition2(pos[i]);
}

// once a frame, before the first agent moves
void NavMeshAgent::avoidOthers(float dt) {
    static u32 s_lastFrame = 0xFFFFFFFFu;
    if (dt <= 0 || Time::frameCount == s_lastFrame) return;
    s_lastFrame = Time::frameCount;
    crowd_resolve_collisions();
}

// ------------------------------------------------------------------ agent avoidance
// Unity's NavMeshAgent crowd is derived from Recast/Detour (dtCrowd).  Its velocity planning is
// dtObstacleAvoidanceQuery::sampleVelocityAdaptive: candidate velocities on rings around the desired one, each scored by
// how far it strays from the desired and current velocities, which side it passes the neighbours on, and how soon it
// would hit a neighbour (RVO: the neighbour shares the avoiding) or a wall; the best one is refined over a few
// passes.  Unity's ObstacleAvoidanceType Low / Medium / Good / High quality are Detour's 11 / 22 / 45 / 66 sample
// presets.  An agent leaves out the neighbours of lower importance (a higher avoidancePriority), as Unity documents.

void NavGrid::collectWalls(const Vec2& p, float range, u32 areaMask, std::vector<Vec2>& out) const {
    if (!m_built) return;
    int x0 = (int)floorf((p.x - range - m_origin.x) / m_cell), x1 = (int)floorf((p.x + range - m_origin.x) / m_cell);
    int y0 = (int)floorf((p.y - range - m_origin.y) / m_cell), y1 = (int)floorf((p.y + range - m_origin.y) / m_cell);
    for (int y = y0; y <= y1; ++y)
        for (int x = x0; x <= x1; ++x) {
            if (!walk(x, y, areaMask)) continue;
            float lx = m_origin.x + x * m_cell, ly = m_origin.y + y * m_cell, hx = lx + m_cell, hy = ly + m_cell;
            // direction d = (n.y, -n.x) for the normal n into the blocked cell: the walkable cell is on the right
            if (!walk(x + 1, y, areaMask)) { out.push_back(Vec2(hx, hy)); out.push_back(Vec2(hx, ly)); }
            if (!walk(x - 1, y, areaMask)) { out.push_back(Vec2(lx, ly)); out.push_back(Vec2(lx, hy)); }
            if (!walk(x, y + 1, areaMask)) { out.push_back(Vec2(lx, hy)); out.push_back(Vec2(hx, hy)); }
            if (!walk(x, y - 1, areaMask)) { out.push_back(Vec2(hx, ly)); out.push_back(Vec2(lx, ly)); }
        }
}

namespace {

struct AvoidParams { float velBias, weightDesVel, weightCurVel, weightSide, weightToi, horizTime; int divs, rings, depth; };
// dtCrowd's weights with the sample presets of Detour's crowd tool (Low 11, Medium 22, Good 45, High 66 samples)
static const AvoidParams k_avoidParams[4] = {
    { 0.5f, 2.0f, 0.75f, 0.75f, 2.5f, 2.5f, 5, 2, 1 },
    { 0.5f, 2.0f, 0.75f, 0.75f, 2.5f, 2.5f, 5, 2, 2 },
    { 0.5f, 2.0f, 0.75f, 0.75f, 2.5f, 2.5f, 7, 2, 3 },
    { 0.5f, 2.0f, 0.75f, 0.75f, 2.5f, 2.5f, 7, 3, 3 },
};

struct ObstacleCircle { Vec2 p, vel, dvel, dp, np; float rad; };
struct ObstacleSegment { Vec2 p, q; bool touch; };

inline float dot2(const Vec2& a, const Vec2& b) { return a.x * b.x + a.y * b.y; }
inline float perp2(const Vec2& a, const Vec2& b) { return a.y * b.x - a.x * b.y; }   // dtVperp2D (x, z) -> (x, y)
inline float tri_area2(const Vec2& a, const Vec2& b, const Vec2& c) {
    return (c.x - a.x) * (b.y - a.y) - (b.x - a.x) * (c.y - a.y);
}
inline float dist_pt_seg_sqr(const Vec2& pt, const Vec2& p, const Vec2& q) {
    Vec2 pq = q - p, d = pt - p;
    float l = dot2(pq, pq), t = l > 0 ? dot2(pq, d) / l : 0;
    t = crab_clamp(t, 0.0f, 1.0f);
    Vec2 c = p + pq * t - pt;
    return dot2(c, c);
}

int sweep_circle_circle(const Vec2& c0, float r0, const Vec2& v, const Vec2& c1, float r1, float& tmin, float& tmax) {
    Vec2 s = c1 - c0;
    float r = r0 + r1;
    float c = dot2(s, s) - r * r;
    float a = dot2(v, v);
    if (a < 0.0001f) return 0;
    float b = dot2(v, s);
    float d = b * b - a * c;
    if (d < 0.0f) return 0;
    a = 1.0f / a;
    float rd = sqrtf(d);
    tmin = (b - rd) * a;
    tmax = (b + rd) * a;
    return 1;
}

int isect_ray_seg(const Vec2& ap, const Vec2& u, const Vec2& bp, const Vec2& bq, float& t) {
    Vec2 v = bq - bp, w = ap - bp;
    float d = perp2(u, v);
    if (fabsf(d) < 1e-6f) return 0;
    d = 1.0f / d;
    t = perp2(v, w) * d;
    if (t < 0 || t > 1) return 0;
    float s = perp2(u, w) * d;
    if (s < 0 || s > 1) return 0;
    return 1;
}

struct AvoidQuery {
    std::vector<ObstacleCircle> circles;
    std::vector<ObstacleSegment> segments;
    AvoidParams params;
    float invHorizTime, invVmax;

    void prepare(const Vec2& pos, const Vec2& dvel) {
        for (u32 i = 0; i < circles.size(); ++i) {
            ObstacleCircle& cir = circles[i];
            cir.dp = cir.p - pos;
            float l = cir.dp.length();
            if (l > 0) cir.dp = cir.dp * (1.0f / l);
            Vec2 dv = cir.dvel - dvel;
            float a = tri_area2(Vec2(), cir.dp, dv);
            cir.np = a < 0.01f ? Vec2(-cir.dp.y, cir.dp.x) : Vec2(cir.dp.y, -cir.dp.x);
        }
        for (u32 i = 0; i < segments.size(); ++i)
            segments[i].touch = dist_pt_seg_sqr(pos, segments[i].p, segments[i].q) < 0.01f * 0.01f;
    }

    float processSample(const Vec2& vcand, const Vec2& pos, float rad, const Vec2& vel, const Vec2& dvel, float minPenalty) {
        float vpen = params.weightDesVel * ((vcand - dvel).length() * invVmax);
        float vcpen = params.weightCurVel * ((vcand - vel).length() * invVmax);
        float minPen = minPenalty - vpen - vcpen;
        float tThreshold = (params.weightToi / minPen - 0.1f) * params.horizTime;
        if (tThreshold - params.horizTime > -FLT_EPSILON) return minPenalty;
        float tmin = params.horizTime, side = 0;
        int nside = 0;
        for (u32 i = 0; i < circles.size(); ++i) {
            const ObstacleCircle& cir = circles[i];
            Vec2 vab = vcand * 2.0f - vel - cir.vel;
            side += crab_clamp(crab_min(dot2(cir.dp, vab) * 0.5f + 0.5f, dot2(cir.np, vab) * 2.0f), 0.0f, 1.0f);
            ++nside;
            float htmin = 0, htmax = 0;
            if (!sweep_circle_circle(pos, rad, vab, cir.p, cir.rad, htmin, htmax)) continue;
            if (htmin < 0.0f && htmax > 0.0f) htmin = -htmin * 0.5f;
            if (htmin >= 0.0f && htmin < tmin) {
                tmin = htmin;
                if (tmin < tThreshold) return minPenalty;
            }
        }
        for (u32 i = 0; i < segments.size(); ++i) {
            const ObstacleSegment& seg = segments[i];
            float htmin = 0;
            if (seg.touch) {
                Vec2 sdir = seg.q - seg.p, snorm(-sdir.y, sdir.x);
                if (dot2(snorm, vcand) < 0.0f) continue;
                htmin = 0.0f;
            } else if (!isect_ray_seg(pos, vcand, seg.p, seg.q, htmin)) {
                continue;
            }
            htmin *= 2.0f;
            if (htmin < tmin) {
                tmin = htmin;
                if (tmin < tThreshold) return minPenalty;
            }
        }
        if (nside) side /= (float)nside;
        float spen = params.weightSide * side;
        float tpen = params.weightToi * (1.0f / (0.1f + tmin * invHorizTime));
        return vpen + vcpen + spen + tpen;
    }

    Vec2 sampleVelocityAdaptive(const Vec2& pos, float rad, float vmax, const Vec2& vel, const Vec2& dvel) {
        prepare(pos, dvel);
        invHorizTime = 1.0f / params.horizTime;
        invVmax = vmax > 0 ? 1.0f / vmax : FLT_MAX;
        enum { MAX_DIVS = 32, MAX_RINGS = 4 };
        float pat[(MAX_DIVS * MAX_RINGS + 1) * 2 + 4];
        int npat = 0;
        int nd = crab_clamp(params.divs, 1, (int)MAX_DIVS), nr = crab_clamp(params.rings, 1, (int)MAX_RINGS);
        float da = (1.0f / nd) * 3.14159265f * 2;
        float ca = cosf(da), sa = sinf(da);
        // the desired direction, and it turned by half a division
        Vec2 ddir0 = dvel;
        float dl = ddir0.length();
        if (dl > 0) ddir0 = ddir0 * (1.0f / dl);
        float hc = cosf(da * 0.5f), hs = sinf(da * 0.5f);
        Vec2 ddir1(ddir0.x * hc - ddir0.y * hs, ddir0.x * hs + ddir0.y * hc);
        pat[0] = 0;
        pat[1] = 0;
        npat = 1;
        for (int j = 0; j < nr; ++j) {
            float r = (float)(nr - j) / (float)nr;
            const Vec2& dd = (j % 2) ? ddir1 : ddir0;
            pat[npat * 2 + 0] = dd.x * r;
            pat[npat * 2 + 1] = dd.y * r;
            float* last1 = pat + npat * 2;
            float* last2 = last1;
            ++npat;
            for (int i = 1; i < nd - 1; i += 2) {
                pat[npat * 2 + 0] = last1[0] * ca + last1[1] * sa;
                pat[npat * 2 + 1] = -last1[0] * sa + last1[1] * ca;
                pat[npat * 2 + 2] = last2[0] * ca - last2[1] * sa;
                pat[npat * 2 + 3] = last2[0] * sa + last2[1] * ca;
                last1 = pat + npat * 2;
                last2 = last1 + 2;
                npat += 2;
            }
            if ((nd & 1) == 0) {
                // (as in Detour: written one entry further than counted)
                pat[npat * 2 + 2] = last2[0] * ca - last2[1] * sa;
                pat[npat * 2 + 3] = last2[0] * sa + last2[1] * ca;
                ++npat;
            }
        }
        float cr = vmax * (1.0f - params.velBias);
        Vec2 res = dvel * params.velBias;
        for (int k = 0; k < params.depth; ++k) {
            float minPenalty = FLT_MAX;
            Vec2 bvel;
            for (int i = 0; i < npat; ++i) {
                Vec2 vcand(res.x + pat[i * 2 + 0] * cr, res.y + pat[i * 2 + 1] * cr);
                if (vcand.x * vcand.x + vcand.y * vcand.y > (vmax + 0.001f) * (vmax + 0.001f)) continue;
                float penalty = processSample(vcand, pos, rad, vel, dvel, minPenalty);
                if (penalty < minPenalty) {
                    minPenalty = penalty;
                    bvel = vcand;
                }
            }
            res = bvel;
            cr *= 0.5f;
        }
        return res;
    }
};

} // namespace

// dtLocalBoundary::update: the 8 nearest walls within the collision query range
void NavMeshAgent::updateBoundary(float range) {
    NavGrid& grid = NavGrid::get();
    Vec2 pos = transform()->position2();
    if (m_boundaryValid && m_boundaryVersion == grid.version() && (pos - m_boundaryCenter).sqrLength() <= (range * 0.25f) * (range * 0.25f))
        return;
    m_boundaryCenter = pos;
    m_boundaryVersion = grid.version();
    m_boundaryValid = true;
    m_boundary.clear();
    static std::vector<Vec2> walls;
    walls.clear();
    grid.collectWalls(pos, range, areaMask, walls);
    enum { MAX_LOCAL_SEGS = 8 };
    float dists[MAX_LOCAL_SEGS];
    Vec2 segs[MAX_LOCAL_SEGS * 2];
    int n = 0;
    for (u32 i = 0; i + 1 < walls.size(); i += 2) {
        float d = dist_pt_seg_sqr(pos, walls[i], walls[i + 1]);
        if (d > range * range) continue;
        // dtLocalBoundary::addSegment: kept sorted by distance, the farthest dropped past 8
        int at = n;
        while (at > 0 && dists[at - 1] > d) --at;
        if (at >= MAX_LOCAL_SEGS) continue;
        int last = n < MAX_LOCAL_SEGS ? n : MAX_LOCAL_SEGS - 1;
        for (int k = last; k > at; --k) {
            dists[k] = dists[k - 1];
            segs[k * 2] = segs[(k - 1) * 2];
            segs[k * 2 + 1] = segs[(k - 1) * 2 + 1];
        }
        dists[at] = d;
        segs[at * 2] = walls[i];
        segs[at * 2 + 1] = walls[i + 1];
        if (n < MAX_LOCAL_SEGS) ++n;
    }
    for (int k = 0; k < n * 2; ++k) m_boundary.push_back(segs[k]);
}

Vec2 NavMeshAgent::planVelocity(const Vec2& dvel) {
    if (obstacleAvoidanceType <= 0) return dvel;
    static AvoidQuery q;
    q.params = k_avoidParams[crab_clamp(obstacleAvoidanceType, 1, 4) - 1];
    q.circles.clear();
    q.segments.clear();
    Vec2 pos = transform()->position2();
    float rad = radius * fabsf(transform()->lossyScale().x);
    float range = rad * 12.0f;
    // neighbours: the 6 nearest within the collision query range (dtCrowd getNeighbours)
    const std::vector<NavMeshAgent*>& v = agents();
    enum { MAX_NEIS = 6 };
    float bestD[MAX_NEIS];
    NavMeshAgent* best[MAX_NEIS];
    int nn = 0;
    for (u32 i = 0; i < v.size(); ++i) {
        NavMeshAgent* o = v[i];
        if (o == this || !o->isActiveAndEnabled() || o->avoidancePriority > avoidancePriority) continue;
        float d = (o->transform()->position2() - pos).sqrLength();
        if (d > range * range) continue;
        int at = nn;
        while (at > 0 && bestD[at - 1] > d) --at;
        if (at >= MAX_NEIS) continue;
        int last = nn < MAX_NEIS ? nn : MAX_NEIS - 1;
        for (int k = last; k > at; --k) { bestD[k] = bestD[k - 1]; best[k] = best[k - 1]; }
        bestD[at] = d;
        best[at] = o;
        if (nn < MAX_NEIS) ++nn;
    }
    for (int k = 0; k < nn; ++k) {
        ObstacleCircle c;
        c.p = best[k]->transform()->position2();
        c.rad = best[k]->radius * fabsf(best[k]->transform()->lossyScale().x);
        c.vel = best[k]->velocity;
        c.dvel = best[k]->desiredVelocity;
        q.circles.push_back(c);
    }
    // walls facing the agent
    updateBoundary(range);
    for (u32 i = 0; i + 1 < m_boundary.size(); i += 2) {
        if (tri_area2(pos, m_boundary[i], m_boundary[i + 1]) < 0.0f) continue;
        ObstacleSegment s;
        s.p = m_boundary[i];
        s.q = m_boundary[i + 1];
        s.touch = false;
        q.segments.push_back(s);
    }
    return q.sampleVelocityAdaptive(pos, rad, speed, velocity, dvel);
}

void NavMeshAgent::update() {
    float dt = Time::deltaTime;
    if (m_repathTimer > 0) m_repathTimer -= dt;
    avoidOthers(dt);
    if (m_corners.empty() || isStopped) {
        // no path: dtCrowd's integrate toward the planned velocity (still, or stepping aside for a neighbour)
        desiredVelocity = Vec2();
        Vec2 nvel = isStopped || !updatePosition ? Vec2() : planVelocity(desiredVelocity);
        Vec2 dvi = nvel - velocity;
        float maxDelta = acceleration * dt, ds = dvi.length();
        if (ds > maxDelta) dvi = dvi * (maxDelta / ds);
        velocity += dvi;
        if (isStopped || !updatePosition) return;
        if (velocity.length() > 0.0001f) transform()->setPosition2(transform()->position2() + velocity * dt);
        else velocity = Vec2();
        return;
    }
    Vec2 pos = transform()->position2();
    while (m_cornerIndex < m_corners.size() && (m_corners[m_cornerIndex] - pos).sqrLength() < 0.04f) ++m_cornerIndex;
    if (m_cornerIndex >= m_corners.size()) {
        ResetPath();
        return;
    }
    float remaining = remainingDistance();
    Vec2 target = m_corners[m_cornerIndex];
    Vec2 dir = (target - pos).normalized();
    float s = speed;
    if (autoBraking && m_cornerIndex == m_corners.size() - 1) s = crab_min(s, remaining * 4.0f);
    if (remaining <= stoppingDistance && m_cornerIndex == m_corners.size() - 1) s = 0;
    desiredVelocity = dir * s;
    Vec2 dv = planVelocity(desiredVelocity) - velocity;
    float maxDv = acceleration * dt;
    if (dv.length() > maxDv) dv = dv.normalized() * maxDv;
    velocity += dv;
    if (!updatePosition) return;
    Vec2 step = velocity * dt;
    if (step.length() > (target - pos).length() && m_cornerIndex == m_corners.size() - 1) step = target - pos;
    transform()->setPosition2(pos + step);
    if (m_repathTimer <= 0 && m_pathStatus == 1) repath();
}

// NavigationSystem: keep the grid around the target.  Driven by a tiny component that the
// world test / game bootstrap adds, or lazily from agent updates.
class NavigationUpdater : public Component {
    CRAB_DECLARE_COMPONENT(NavigationUpdater)
public:
    void update() { NavGrid::get().update(); }
    int updateFlags() const { return WANT_UPDATE; }
};
CRAB_DEFINE_COMPONENT(NavigationUpdater, Component)

// World.MapGeneration.NearbyNavMeshGenerator (on PlayerFollowingNavMesh): the navmesh is rebuilt over the default
// surface's volume, centred on the player's region, when the player changes region or a rebuild is requested.
// C#-ok: the port's grid is the navmesh (cells of one unit; obstacles carve it at the rebuild, so a changed obstacle
// rebuilds it too); the flying surface shares it.
class NearbyNavMeshGenerator : public Component, public IPriorityUpdatable {
    CRAB_DECLARE_COMPONENT(NearbyNavMeshGenerator)
public:
    NearbyNavMeshGenerator() : _defaultNavMeshSurface(0), _needsToRebuildNavMesh(true), m_bound(false), m_haveRegion(false) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kSurface("_defaultNavMeshSurface");
        _defaultNavMeshSurface = ctx.get<NavMeshSurface>(d[kSurface]);
    }
    void start() {
        NavGrid& grid = NavGrid::get();
        if (NavMeshSurface* s = _defaultNavMeshSurface) {
            grid.setBuildSettings(s->layerMask, s->defaultArea, s->agentTypeID);
            if (s->size.x > 0 && s->size.z > 0) grid.configure(1.0f, (int)ceilf(s->size.x), (int)ceilf(s->size.z));
        }
        if (MapGenerator* mg = MapGenerator::instance()) mg->ForceRebuildNavMesh.add<NearbyNavMeshGenerator, &NearbyNavMeshGenerator::onRebuild>(this);
        WorldEvents::RequestRebuildNavMesh.add<NearbyNavMeshGenerator, &NearbyNavMeshGenerator::onRebuild>(this);
        m_bound = true;
        if (PriorityUpdateManager* pum = PriorityUpdateManager::Instance()) pum->Register(this, UpdatePriority_High);
    }
    void onDestroy() {
        if (PriorityUpdateManager* pum = PriorityUpdateManager::Instance()) pum->Unregister(this);
        if (!m_bound) return;
        if (MapGenerator* mg = MapGenerator::instance()) mg->ForceRebuildNavMesh.remove<NearbyNavMeshGenerator, &NearbyNavMeshGenerator::onRebuild>(this);
        WorldEvents::RequestRebuildNavMesh.remove<NearbyNavMeshGenerator, &NearbyNavMeshGenerator::onRebuild>(this);
        m_bound = false;
    }
    void onRebuild() { _needsToRebuildNavMesh = true; }
    // C#: OnPlayerSpawned (the first nav mesh at once), OnCurrentRegionChanged (the player's region: a rebuild is due)
    void update() {
        MapGenerator* mg = MapGenerator::instance();
        Transform* t = mg ? mg->TrackedTarget() : 0;
        if (!t) return;
        RegionId region = mg->GetRegionIdFromWorldPos(t->position2());
        if (!m_haveRegion) {
            m_region = region;
            m_haveRegion = true;
            RebuildNavMesh();
        } else if (region != m_region) {
            m_region = region;
            _needsToRebuildNavMesh = true;
        }
        // NavMeshObstacle carving (Unity's own, every frame)
        NavGrid& grid = NavGrid::get();
        if (grid.valid() && !grid.dirty()) grid.refreshCarving();
    }
    int RunPriorityBasedUpdate(int numUpdatesThisFrame) {
        (void)numUpdatesThisFrame;
        if (_needsToRebuildNavMesh || NavGrid::get().dirty()) RebuildNavMesh();
        return FinishedForThisUpdate;
    }
    void RebuildNavMesh() {
        MapGenerator* mg = MapGenerator::instance();
        if (!mg || !m_haveRegion) return;
        Vec2 centre = mg->GetWorldPosFromRegionId(m_region);
        if (NavMeshSurface* s = _defaultNavMeshSurface) centre += Vec2(s->center.x, s->center.z);
        NavGrid::get().rebuild(centre);
        _needsToRebuildNavMesh = false;
    }
    int updateFlags() const { return WANT_UPDATE; }
private:
    NavMeshSurface* _defaultNavMeshSurface;
    bool _needsToRebuildNavMesh, m_bound, m_haveRegion;
    RegionId m_region;
};
CRAB_DEFINE_COMPONENT(NearbyNavMeshGenerator, Component)
CRAB_REGISTER_SCRIPT(NearbyNavMeshGenerator, "World.MapGeneration.NearbyNavMeshGenerator")

void register_navigation_components() {
    ComponentRegistry::addBuiltin(CID_NavMeshAgent, &component_factory<NavMeshAgent>);
    ComponentRegistry::addBuiltin(CID_NavMeshObstacle, &component_factory<NavMeshObstacle>);
}

} // namespace crab
