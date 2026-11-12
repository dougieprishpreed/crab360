// World.Characters.Enemies.ForceFaceTarget: while not attacking, an enemy faces (or faces away from) what it flees, or
// else its attack target.
// World.Biomes.DynamicWeatherCover: a weather cover that moves (on a creature) re-evaluates itself as the terrain under it
// changes.
#ifndef CRAB_FORCE_FACE_TARGET_H
#define CRAB_FORCE_FACE_TARGET_H

#include "../../../core/csharp.h"

namespace crab {

class AIDetectionController;
class EnemyAttackManager;
class CharacterOrientation2D;
class WeatherCover;
class WorldMapGridCellTrackable;

class ForceFaceTarget : public Component {
    CRAB_DECLARE_COMPONENT(ForceFaceTarget)
public:
    ForceFaceTarget()
        : _aIDetectionController(0), _attackManager(0), _orientation(0), _faceTowardsTarget(true), _affectChasingAttackTarget(true),
          _affectFleeingTarget(true) {}
    void load(LoadContext& ctx, const Node& d);
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }
private:
    void FaceTarget(Transform* target);
    AIDetectionController* _aIDetectionController;
    EnemyAttackManager* _attackManager;
    CharacterOrientation2D* _orientation;
    bool _faceTowardsTarget, _affectChasingAttackTarget, _affectFleeingTarget;
};

// C#: OnCurrentCustomRuleTileChanged (the cover only depends on the terrain under it, so the terrain change drives it)
class DynamicWeatherCover : public Component {
    CRAB_DECLARE_COMPONENT(DynamicWeatherCover)
public:
    DynamicWeatherCover() : _weatherCover(0), _gridCellTrackable(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
private:
    void OnTerrainChanged(WorldMapGridCellTrackable*, int);
    WeatherCover* _weatherCover;
    WorldMapGridCellTrackable* _gridCellTrackable;
    bool m_bound;
};

} // namespace crab

#endif
