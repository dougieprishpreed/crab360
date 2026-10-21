// World.AI.NavMeshHelper (terrain type -> NavMesh area bit) and World.AI.OverrideNavMeshAreaCost (per-agent area costs).
#ifndef CRAB_NAV_MESH_HELPER_H
#define CRAB_NAV_MESH_HELPER_H

#include "../../core/csharp.h"

namespace crab {

class NavMeshAgent;

struct NavMeshHelper {
    enum { WALKABLE_NAVMESH_AREA = 1, GRASS_NAVMESH_AREA = 16, WATER_NAVMESH_AREA = 32, SAND_NAVMESH_AREA = 64, SNOW_NAVMESH_AREA = 128 };
    static u32 GetTerrainTypeAsNavMeshAreaBit(int terrainType);
};

class OverrideNavMeshAreaCost : public Component {
    CRAB_DECLARE_COMPONENT(OverrideNavMeshAreaCost)
public:
    OverrideNavMeshAreaCost() : _agent(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
private:
    struct NavMeshAreaOverride { int NavMeshArea; float AreaOverrideCost; };
    NavMeshAgent* _agent;
    std::vector<NavMeshAreaOverride> _areaOverrides;
};

} // namespace crab

#endif
