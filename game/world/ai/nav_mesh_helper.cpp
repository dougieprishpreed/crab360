#include "nav_mesh_helper.h"
#include "../mapgen/map_generator.h"
#include "../navigation/nav_grid.h"

namespace crab {

// InitializeNavMeshSettings (NavMesh.pathfindingIterationsPerFrame = 500) has no counterpart: grid paths are solved
// synchronously.
u32 NavMeshHelper::GetTerrainTypeAsNavMeshAreaBit(int terrainType) {
    switch (terrainType) {
    case TT_Grass: return GRASS_NAVMESH_AREA;
    case TT_Sand: return SAND_NAVMESH_AREA;
    case TT_Water: return WATER_NAVMESH_AREA;
    case TT_Snow: return SNOW_NAVMESH_AREA;
    }
    return WALKABLE_NAVMESH_AREA;
}

CRAB_DEFINE_COMPONENT(OverrideNavMeshAreaCost, Component)
CRAB_REGISTER_SCRIPT(OverrideNavMeshAreaCost, "World.AI.OverrideNavMeshAreaCost")

void OverrideNavMeshAreaCost::load(LoadContext& ctx, const Node& d) {
    static const Key kAgent("_agent"), kOverrides("_areaOverrides"), kArea("NavMeshArea"), kCost("AreaOverrideCost");
    _agent = ctx.get<NavMeshAgent>(d[kAgent]);
    Node a = d[kOverrides];
    _areaOverrides.clear();
    for (u32 i = 0; i < a.size(); ++i) {
        NavMeshAreaOverride o;
        o.NavMeshArea = a.at(i)[kArea].asInt();
        o.AreaOverrideCost = a.at(i)[kCost].asFloat(1);
        _areaOverrides.push_back(o);
    }
}

// NavMesh area costs can't go below 1
void OverrideNavMeshAreaCost::onEnable() {
    for (u32 i = 0; i < _areaOverrides.size(); ++i) {
        if (!_agent) break;
        _agent->SetAreaCost(_areaOverrides[i].NavMeshArea, crab_max(1.0f, _areaOverrides[i].AreaOverrideCost));
    }
}

} // namespace crab
