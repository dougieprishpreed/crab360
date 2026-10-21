// World.MapGeneration.MapElements: throwable stones lying on the map (picked up as ammo by stone throwers).
//
//   ThrowableStone          -> the map element; RemoveFromMap takes it off its region and back to its pool
//   ThrowableStoneGenerator -> drops a random stone kind at a position inside the generated map
// PENDING map persistence: ThrowableStoneMapElement_PersistentData (regenerating stones from a saved region) waits for
// the port's map-element persistence.
#ifndef CRAB_THROWABLE_STONE_H
#define CRAB_THROWABLE_STONE_H

#include "map_elements.h"

namespace crab {

class IRandomIntProvider;

class ThrowableStone : public AMapElement {
    CRAB_DECLARE_COMPONENT(ThrowableStone)
public:
    ThrowableStone() : _radiusOfObject(2), _mapElementType(0) {}
    void load(LoadContext& ctx, const Node& d);
    float RadiusOfSpaceToNextObjectNeeded() const { return _radiusOfObject; }
    bool CanBeRemovedByBramble() const { return false; }
    bool CanAffectTutorialText() const { return false; }
    int MapElementType() const { return _mapElementType; }
    void RemoveFromMap();
private:
    float _radiusOfObject;
    int _mapElementType;
};

// ThrowableStoneGenerator.TryGenerate (randomIntProvider 0: ChanceHelpers.PureRandom)
bool throwable_stone_try_generate(const Vec3& spawnPos, ThrowableStone*& stone, IRandomIntProvider* randomIntProvider = 0);

} // namespace crab

#endif
