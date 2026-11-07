// World.Characters.Bosses.FinalBoss_Krabken: the Krabken's tentacles.
//
//   KrabkenTentacleSpawner -> every so often (sooner with the More Tentacles effect) a tentacle enemy rises around the
//                             player, away from the boss and inside its bramble arena; touching the boss sinks one
//   Tentacle               -> rooted, slams towards its target (direction animator int), drops fruit when it
//                             attacks, passes damage it takes on to the Krabken, and sinks after a while; Protected
//                             and Poisonous Tentacles effects shield it or poison its slam
#ifndef CRAB_KRABKEN_TENTACLES_H
#define CRAB_KRABKEN_TENTACLES_H

#include "../../tde/tde.h"
#include "../../../engine/audio/ak_components.h"
#include <vector>

namespace crab {

class AIDetectionController;
class EnemyAttackManager;
class EICCharacterAttack;
class FoodDropChancesData;
class NavMeshController;
class StatCharacter;
class Tentacle;
struct GridCellId;
struct HitResponseInfo;

class KrabkenTentacleSpawnerData : public ScriptableObject {
    CRAB_DECLARE_SO(KrabkenTentacleSpawnerData)
public:
    KrabkenTentacleSpawnerData()
        : _tentacleArchetypeToSpawn(0), _chanceToSpawnTentacleAsAlpha(0), _maxTentacles(0), _maxTentaclesWithExtraTentaclesEffect(0),
          _minTimeBetweenRespawningATentacleOnCollision(0), _tentacleMinSpawnDistanceFromBoss(0) {}
    void load(const Node& d);
    int _tentacleArchetypeToSpawn;
    float _chanceToSpawnTentacleAsAlpha;
    int _maxTentacles, _maxTentaclesWithExtraTentaclesEffect;
    Vec2 _minTimeBetweenTentacleSpawning, _minTimeBetweenTentacleSpawningWithMoreTentaclesEffect;
    float _minTimeBetweenRespawningATentacleOnCollision;
    float _tentacleMinSpawnDistanceFromBoss;
    Vec2 _tentacleSpawnRangeFromPlayer;
};

class TentacleData : public ScriptableObject {
    CRAB_DECLARE_SO(TentacleData)
public:
    TentacleData() : _damageTakenToReturnToBoss(0), _chanceToDropFruitOnAttack(0), _foodDropChancesData(0), _timeBeforeAutoDisappearing(0) {}
    void load(const Node& d);
    float _damageTakenToReturnToBoss;
    MinMaxInt _numPiecesOfFruitToSpawnWith;
    float _chanceToDropFruitOnAttack;
    FoodDropChancesData* _foodDropChancesData;
    Vec2 _distanceFromTentacleToSpawnFruit;
    float _timeBeforeAutoDisappearing;
};

class KrabkenTentacleSpawner : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(KrabkenTentacleSpawner)
public:
    KrabkenTentacleSpawner() : _statCharacterOwner(0), _krabkenTentacleSpawnerData(0), _timeTillNextTentacleSpawn(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void OnDeath();
    void onTriggerEnter2D(Collider2D* other);
    StatCharacter* StatCharacterOwner() const { return _statCharacterOwner; }
    void InformTentacleGone(Tentacle* tentacle);
private:
    void TrySpawnTentacle();
    bool TryGetTentacleGridCellSpawnPos(GridCellId& spawnPos);
    StatCharacter* _statCharacterOwner;
    KrabkenTentacleSpawnerData* _krabkenTentacleSpawnerData;
    std::vector<Ref<Tentacle> > _activeTentacles;     // (a HashSet in the game)
    float _timeTillNextTentacleSpawn;
};

class Tentacle : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(Tentacle)
public:
    Tentacle()
        : _navMeshController(0), _aiDetectionController(0), _attackManager(0), _tentacleData(0), _axisDominance(1),
          _remainingPiecesOfFruit(0), _timeWhenShouldAutoDisappear(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void SetKrabkenOwner(KrabkenTentacleSpawner* krabkenTentacleSpawner);
private:
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void OnAfterAttack(EICCharacterAttack* attack);
    void UpdateFacingDirection();
    NavMeshController* _navMeshController;
    AIDetectionController* _aiDetectionController;
    EnemyAttackManager* _attackManager;
    TentacleData* _tentacleData;
    float _axisDominance;
    int _remainingPiecesOfFruit;
    AkEventRef _tentacleAppearSfx, _tentacleDisappearSfx;
    Ref<KrabkenTentacleSpawner> _krabkenTentacleSpawner;
    float _timeWhenShouldAutoDisappear;
    bool m_bound;
};

} // namespace crab

#endif
