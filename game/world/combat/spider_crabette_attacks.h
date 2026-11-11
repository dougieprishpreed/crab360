// World.Evolutions.Abilities.Attacks.Unique: the spider crab boss's nests.
//
//   SpiderCrabette_CreateNestEggDeployableAttack -> sprints to spots around it near its target and lays a nest at each
//   SpiderNestDeployable                         -> a breakable nest: releases spiderlings on its owner's target
//                                                   for a while, then crumbles
//   SpiderNestData                               -> what hatches, how many, how often, how long the nest lasts
#ifndef CRAB_SPIDER_CRABETTE_ATTACKS_H
#define CRAB_SPIDER_CRABETTE_ATTACKS_H

#include "deployable_attack.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class BasicEnemyCharacter;

// ------------------------------------------------------------------ SpiderNestData
class SpiderNestData : public ScriptableObject {
    CRAB_DECLARE_SO(SpiderNestData)
public:
    SpiderNestData() : _enemyToSpawn(0), _maxTimeToExist(10, 15), _numSpidersToSpawnMin(3), _numSpidersToSpawnMax(7), _timeBetweenSpawns(3, 7) {}
    void load(const Node& d);
    int _enemyToSpawn;              // EEnemyArchetype
    Vec2 _maxTimeToExist;
    int _numSpidersToSpawnMin, _numSpidersToSpawnMax;      // Vector2Int (inclusive)
    Vec2 _timeBetweenSpawns;
};

// ------------------------------------------------------------------ SpiderNestDeployable
// Attackable on its own health; everything else about it (rank, side, charm...) is its owner's.
class SpiderNestDeployable : public ADeployableAttackController, public IAttackableEntity {
    CRAB_DECLARE_COMPONENT(SpiderNestDeployable)
public:
    SpiderNestDeployable()
        : _health(0), _spiderNestData(0), _timeToSpawnToNextSpider(0), _numSpidersToSpawn(0), _timeToTriggerDying(0), _ownerDetectionController(0),
          _initialAnimationHash(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable();
    void onDisable();
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    static int ActiveSpiderNests() { return s_activeSpiderNests; }
    bool IsConsideredAPhysicalContactAttack() const { return false; }
    Health* GetHealth() const { return _health; }
    void ListenForHitHealthDamageable(CharacterHandleWeapon*) {}
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon*) {}
    // IAttackableEntity
    Component* EntityComponent() const { return const_cast<SpiderNestDeployable*>(this); }
    int ApexRank() const;
    bool ShouldConsiderFleeingFrom() const { return false; }
    int EntityCharacterType() const;
    bool IsPlayer() const;
    StatCharacter* CharmedBy() const { return ADeployableAttackController::CharmedBy(); }
    StatCharacter* RootCharmedBy() const { return ADeployableAttackController::RootCharmedBy(); }
    bool IsCharmed() const { return ADeployableAttackController::IsCharmed(); }
    bool IsCharmedByPlayer() const { return ADeployableAttackController::IsCharmedByPlayer(); }
    StatCharacter* EntityStatCharacter() const;
    int EnemyArchetype() const;
    int EnemyRank() const;
    Health* EntityHealth() const { return _health; }
    float EntityRadius() const;
    WorldMapGridCellTrackable* EntityGridCellTrackable() const;
    const std::vector<int>* ContextualDeathTips() const { return &_lazyCDTs; }
protected:
    void DoInitAttack(Character* owner);
private:
    void OnDeath(Health* affectedHealth);
    void OnHit(float damage, GameObject* instigator, Health* health);
    void ReturnToSpawningPoolAfterDelay();
    void SpawnSpider();
    static void OnSpawnedSpiderling(Component* listener, BasicEnemyCharacter* spiderling);
    Health* _health;
    SpiderNestData* _spiderNestData;
    AkEventRef _nestSpawnSfx, _damagedSfx, _destroyedSfx, _releaseSpiderSfx;
    float _timeToSpawnToNextSpider;
    int _numSpidersToSpawn;
    float _timeToTriggerDying;
    AIDetectionController* _ownerDetectionController;
    u32 _initialAnimationHash;
    std::vector<int> _lazyCDTs;
    bool m_bound;
    static int s_activeSpiderNests;
};

// ------------------------------------------------------------------ SpiderCrabette_CreateNestEggDeployableAttack
class SpiderCrabette_CreateNestEggDeployableAttack : public CharacterDeployableAttack {
    CRAB_DECLARE_COMPONENT(SpiderCrabette_CreateNestEggDeployableAttack)
public:
    SpiderCrabette_CreateNestEggDeployableAttack()
        : _numEggsToCreateMin(1), _numEggsToCreateMax(1), _timeDelayBetweenLayingEggs(0.5f), _distanceToMoveBeforeLayingEggs(5, 30),
          _distanceFromPlayerAllowed(8, 15), _maxTimeToReachDestinationBeforeGivingUp(4), _chanceToSpawnSpiderwebUnderNestEgg(0.5f) {}
    void load(LoadContext& ctx, const Node& d);
    void TurnWeaponOff();
protected:
    friend class NestEggLaunchAttackCo;
    Task* CoLaunchAttack();
private:
    // a free cell around the owner, near enough its target, on the owner's side of an arena wall
    bool TryGetEggLayingSpot(Vec2& spawnPosition);
    int _numEggsToCreateMin, _numEggsToCreateMax;           // Vector2Int (inclusive)
    float _timeDelayBetweenLayingEggs;
    Vec2 _distanceToMoveBeforeLayingEggs, _distanceFromPlayerAllowed;
    float _maxTimeToReachDestinationBeforeGivingUp;
    float _chanceToSpawnSpiderwebUnderNestEgg;              // serialized; the game doesn't use it
};

} // namespace crab

#endif
