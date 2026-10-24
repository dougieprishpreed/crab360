// World.Characters.Bosses.FinalBoss_Krabken: the final boss's meteor shower.
//
//   FinalBossCataclysmData -> how the shower builds up (time between meteors and meteor size over time) and how far
//                             from the target the meteors land
//   CataclysmManager       -> in the world scene: once started, drops Cataclysm_MeteorProjectiles around the player
//                             (around the boss once the player is dead), faster and bigger as time goes on
//   FinalBossCataclysm     -> on Krabken: marks the final boss fight, starts the shower (StartCataclysmEvent
//                             enragement), stops it when Krabken goes and tells the EnemyDirector whether a meteor
//                             killed Krabken (the run is then won by surviving)
//
// PENDING endless: CataclysmManager.StartEndlessCataclysm / CoEndlessFlow / ReenablePlayer (the end screen's Endless
// button: a short shower around the invulnerable player, the fade, the extinction level title, then the next
// extinction level) come with endless mode.
#ifndef CRAB_FINAL_BOSS_CATACLYSM_H
#define CRAB_FINAL_BOSS_CATACLYSM_H

#include "../../tde/tde.h"
#include "../../core/csharp.h"
#include "../../../engine/ui/localization.h"

namespace crab {

class StatCharacter;

// ------------------------------------------------------------------ FinalBossCataclysmData
class FinalBossCataclysmData : public ScriptableObject {
    CRAB_DECLARE_SO(FinalBossCataclysmData)
public:
    static const float MIN_TIME_ALLOWED_BETWEEN_METEORS;    // 0.05
    FinalBossCataclysmData()
        : _timeToReachMinTimeBetweenMeteors(100), _distanceForMeteorToTravel(20), _xRangeToSpawnMeteorAroundTargetMin(0),
          _xRangeToSpawnMeteorAroundTargetMax(15), _yRangeToSpawnMeteorAroundTargetMin(0), _yRangeToSpawnMeteorAroundTargetMax(10) {}
    void load(const Node& d);
    // x: time since the shower started, normalized by _timeToReachMinTimeBetweenMeteors; y: seconds to the next meteor
    AnimationCurve _timeBetweenMeteorsAnimCurve;
    float _timeToReachMinTimeBetweenMeteors;
    AnimationCurve _normalisedSizeOfMeteorsAnimCurve;
    float _distanceForMeteorToTravel;
    int _xRangeToSpawnMeteorAroundTargetMin, _xRangeToSpawnMeteorAroundTargetMax;    // Vector2Int (inclusive), in grid cells
    int _yRangeToSpawnMeteorAroundTargetMin, _yRangeToSpawnMeteorAroundTargetMax;
};

// ------------------------------------------------------------------ CataclysmManager
class CataclysmManager : public Singleton<CataclysmManager> {
    CRAB_DECLARE_COMPONENT(CataclysmManager)
public:
    CataclysmManager();
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    // IKilledByTextProvider
    const LocalizedStringRef& KilledByLocKey() const { return _killedByLocKey; }
    bool IsCataclysmActive() const { return _isCataclysmActive; }
    // the shower starts with a first meteor right away; a shower already falling carries on
    void StartCataclysm(StatCharacter* statCharacter);
    void StopCataclysm();
private:
    void SpawnMeteor();
    // a random cell some distance left or right and above or below the player's cell (the owner's once the player is dead)
    bool GeneratePositionForMeteor(Vec2& position) const;
    FinalBossCataclysmData* CurrentData() const { return _isEndlessStart ? _startEndlessCataclysmData : _bossCataclysmData; }
    FinalBossCataclysmData* _bossCataclysmData;
    ObjRef _meteorProjectilePrefab;
    Vec2 _meteorFallingDirection;
    LocalizedStringRef _killedByLocKey;
    FinalBossCataclysmData* _startEndlessCataclysmData;
    Ref<StatCharacter> _ownerStatCharacter;
    bool _isCataclysmActive;
    float _timePassedSinceStartingCataclysm;
    float _timeUntilNextMeteorFalls;
    bool _isEndlessStart;
};

// ------------------------------------------------------------------ FinalBossCataclysm
class FinalBossCataclysm : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(FinalBossCataclysm)
public:
    void Initialization();
    void onEnable();
    void onDisable();
    void StartCataclysm();
    void OnDeath();
private:
    Ref<StatCharacter> _ownerStatCharacter;
};

} // namespace crab

#endif
