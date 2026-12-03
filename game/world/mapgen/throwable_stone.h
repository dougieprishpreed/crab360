// World.MapGeneration.MapElements: throwable stones lying on the map (picked up as ammo by stone throwers).
//
//   ThrowableStone          -> the map element; RemoveFromMap takes it off its region and back to its pool
//   ThrowableStoneGenerator -> drops a random stone kind at a position inside the generated map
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
    APersistentMapElementData* GenerateMapElementData();
private:
    float _radiusOfObject;
    int _mapElementType;
};

// World.MapGeneration.MapElements.ThrowableStoneMapElement_PersistentData: the stone's kind
class ThrowableStoneMapElement_PersistentData : public APersistentMapElementData {
public:
    ThrowableStoneMapElement_PersistentData(Transform* transform, int throwableStoneType)
        : APersistentMapElementData(transform), ThrowableStoneType(throwableStoneType) {}
    int MapElement() const { return ThrowableStoneType; }
    const char* TypeName() const { return "ThrowableStoneMapElement_PersistentData"; }
    int ThrowableStoneType;
protected:
    void DoRegenerateMapElement(AMapElement*) {}
};

// C#: ThrowableStoneGenerator.TryGenerate (randomIntProvider 0: ChanceHelpers.PureRandom)
bool throwable_stone_try_generate(const Vec3& spawnPos, ThrowableStone*& stone, IRandomIntProvider* randomIntProvider = 0);

} // namespace crab

#endif
