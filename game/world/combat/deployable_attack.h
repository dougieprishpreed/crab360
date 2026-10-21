// World.Evolutions.Abilities.Attacks: deployable attacks (the attacker drops a pooled damaging object).
//
//   CharacterDeployableAttack   -> telegraph, pull its ADeployableAttackController from the pool at the position
//                                  its ADetermineSpawnPosition picks, then recover
//   ADeployableAttackController -> the deployed object; its hits count as its owner's
//   ADetermineSpawnPosition     -> ExplicitPosition / AIAimAtTarget / SpawnInRadiusAroundTarget
#ifndef CRAB_DEPLOYABLE_ATTACK_H
#define CRAB_DEPLOYABLE_ATTACK_H

#include "combat.h"
#include "../characters/attackable.h"
#include "../../core/spawning_pool.h"

namespace crab {

class CharacterDeployableAttack;

// ------------------------------------------------------------------ ADeployableAttackController
class ADeployableAttackController : public Component, public ISpawningPoolBehaviour, public IOwnedByAttackableEntity {
    CRAB_DECLARE_COMPONENT(ADeployableAttackController)
public:
    ADeployableAttackController() : ContextualDeathTip(0) {}
    int ContextualDeathTip;
    IAttackableEntity* OwnerCharacter() const { return m_ownerCharacter.get(); }
    IAttackableEntity* OwnerAttackableEntity() const { return OwnerCharacter(); }
    virtual bool IsConsideredAPhysicalContactAttack() const = 0;
    StatCharacter* CharmedBy() const;
    StatCharacter* RootCharmedBy() const;
    bool IsCharmed() const;
    bool IsCharmedByPlayer() const;
    virtual Health* GetHealth() const;
    void InitAttack(Character* owner);
    virtual void OnReturnedBackToSpawningPool() {}
    virtual void OnPulledFromSpawningPool() {}
    virtual void ListenForHitHealthDamageable(CharacterHandleWeapon* listener) = 0;
    virtual void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) = 0;
protected:
    virtual void DoInitAttack(Character* owner) = 0;
private:
    EntityRef m_ownerCharacter;
};

// ------------------------------------------------------------------ ADetermineSpawnPosition
class ADetermineSpawnPosition : public Component {
    CRAB_DECLARE_COMPONENT(ADetermineSpawnPosition)
public:
    virtual Vec2 DetermineSpawnPosition(CharacterDeployableAttack* attack) = 0;
};

class ExplicitPosition_DetermineSpawnPosition : public ADetermineSpawnPosition {
    CRAB_DECLARE_COMPONENT(ExplicitPosition_DetermineSpawnPosition)
public:
    ExplicitPosition_DetermineSpawnPosition() : _spawnPosition(0) {}
    void load(LoadContext& ctx, const Node& d);
    Vec2 DetermineSpawnPosition(CharacterDeployableAttack* attack);
private:
    Transform* _spawnPosition;
};

// at the AI's target, at most _maxDistanceToTarget away (plus an offset when it is further)
class AIAimAtTarget_DetermineSpawnPosition : public ADetermineSpawnPosition {
    CRAB_DECLARE_COMPONENT(AIAimAtTarget_DetermineSpawnPosition)
public:
    AIAimAtTarget_DetermineSpawnPosition() : _maxDistanceToTarget(4), _useRandomOffset(false), _randomOffsetRangeFromTarget(0, 1) {}
    void load(LoadContext& ctx, const Node& d);
    Vec2 DetermineSpawnPosition(CharacterDeployableAttack* attack);
private:
    Vec2 CalculateOffset() const;
    float _maxDistanceToTarget;
    bool _useRandomOffset;
    Vec2 _offset;
    Vec2 _randomOffsetRangeFromTarget;
};

// somewhere around the AI's target (outside its radius), avoiding some terrain types (10 tries)
class SpawnInRadiusAroundTarget_DetermineSpawnPosition : public ADetermineSpawnPosition {
    CRAB_DECLARE_COMPONENT(SpawnInRadiusAroundTarget_DetermineSpawnPosition)
public:
    SpawnInRadiusAroundTarget_DetermineSpawnPosition() : _rangeSurroundingTarget(5, 10) {}
    void load(LoadContext& ctx, const Node& d);
    Vec2 DetermineSpawnPosition(CharacterDeployableAttack* attack);
private:
    Vec2 GetRandomPosition(const Vec2& targetPosition, float radiusOfTarget) const;
    Vec2 _rangeSurroundingTarget;
    std::vector<int> _terrainTypesToTryToAvoid;
};

// ------------------------------------------------------------------ CharacterDeployableAttack
class CharacterDeployableAttack : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(CharacterDeployableAttack)
public:
    CharacterDeployableAttack();
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
    void TurnWeaponOff();
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    const Vec2& LastDeployedPosition() const { return m_lastDeployedPosition; }
    IAttackableEntity* AttackableEntityOwner() const;
protected:
    friend class DeployableLaunchAttackCo;
    friend class DeployableCreateCo;
    Task* CoLaunchAttack();
    Task* CoCreateDeployable();
    ObjRef _attackPrefab;
    ADetermineSpawnPosition* _determineSpawnPoint;
    float _attackIntroAnimationTelegraphingDuration;
    float _additionalAttackTelegraphingDuration;
    float _attackDurationAfterDeploying;
    UnityEvent _onAttackStarted, _onAttackFinished;
    AttackAudioDriver* _attackAudioDriver;
    bool _attackInProgress;
    Vec2 m_lastDeployedPosition;
    Vec2 _damage;
    std::vector<CharacterHandleWeapon*> _hitHealthDamageableListeners;
};

} // namespace crab

#endif
