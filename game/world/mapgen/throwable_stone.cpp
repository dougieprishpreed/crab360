#include "throwable_stone.h"
#include "map_generator.h"
#include "seeds.h"
#include "../../core/spawning_pool.h"

namespace crab {

CRAB_DEFINE_COMPONENT(ThrowableStone, AMapElement)
CRAB_REGISTER_SCRIPT(ThrowableStone, "World.MapGeneration.MapElements.ThrowableStone")

void ThrowableStone::load(LoadContext& ctx, const Node& d) {
    AMapElement::load(ctx, d);
    static const Key kR("_radiusOfObject"), kT("_mapElementType");
    _radiusOfObject = d[kR].asFloat(2);
    _mapElementType = d[kT].asInt();
}

// picked up: no longer part of its region's elements
void ThrowableStone::RemoveFromMap() {
    MapGenerator* map = MapGenerator::instance();
    Region* r = AssociatedRegion;
    if (!r && map) r = map->GetRegionFromWorldPos(transform()->position2());
    if (r) {
        for (u32 i = 0; i < r->mapElements.size(); ++i)
            if (r->mapElements[i].get() == gameObject()) {
                r->mapElements.erase(r->mapElements.begin() + i);
                break;
            }
    }
    AssociatedRegion = 0;
    return_to_spawning_pool(this);
}

namespace {
// ChanceHelpers.PureRandom
struct PureRandomInts : public IRandomIntProvider {
    int nextInt(int maxExclusive) { return Random::range(0, maxExclusive); }
    int nextInt(int lo, int hiExclusive) { return Random::range(lo, hiExclusive); }
};
}

// EMapElementExt.ThrowableStoneMapElements: ThrowableStone_0 .. ThrowableStone_9
enum { THROWABLE_STONE_START_INDEX = 200, THROWABLE_STONE_COUNT = 10 };

// a random stone kind, from its pool, at spawnPos; only inside a generated region
bool throwable_stone_try_generate(const Vec3& spawnPos, ThrowableStone*& stone, IRandomIntProvider* randomIntProvider) {
    stone = 0;
    PureRandomInts pure;
    IRandomIntProvider& rnd = randomIntProvider ? *randomIntProvider : pure;
    int element = THROWABLE_STONE_START_INDEX + rnd.nextInt(0, THROWABLE_STONE_COUNT);
    MapGenerator* map = MapGenerator::instance();
    if (!map) return false;
    Vec2 p(spawnPos.x, spawnPos.y);
    if (!map->GetRegionFromWorldPos(p)) return false;
    ObjRef prefab = map->GetMapElementPrefab(element);
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (prefab.isNull() || !pool) return false;
    stone = pool->GetInstance<ThrowableStone>(prefab, 0, &spawnPos);
    if (!stone) return false;
    map->AssociateMapElementToRegion(stone->gameObject(), p);
    stone->AssociatedRegion = map->GetRegionFromWorldPos(p);
    return true;
}

} // namespace crab
