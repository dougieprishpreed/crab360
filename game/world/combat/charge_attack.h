// World.Evolutions.Abilities.Attacks: the charge (the owner dashes along its aim with a damage area on).
//
//   CharacterChargeAttack -> waits for the charge-start animator state, drives the owner's body (kinematic) for
//                            _chargeDistance over _chargeDuration, stops at that distance, off the navmesh, or on
//                            an obstacle (self damage + stun), then waits for the charge-end state
//   ChargeAttackAttachableVisual -> pooled telegraph arrow scaled to the charge distance
#ifndef CRAB_CHARGE_ATTACK_H
#define CRAB_CHARGE_ATTACK_H

#include "combat.h"
#include "../../core/spawning_pool.h"
#include "../../helpers/animation_events.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class Rigidbody2D;
struct Collision2D;

// ------------------------------------------------------------------ ChargeAttackAttachableVisual
class ChargeAttackAttachableVisual : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(ChargeAttackAttachableVisual)
public:
    ChargeAttackAttachableVisual() : _pivotToScale(0), _chargeVisualRenderer(0), _scaleMultiplier(4), _xOffsetMultiplier(4) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialize(float distanceToCharge);
    void OnReturnedBackToSpawningPool() {}
    void OnPulledFromSpawningPool() {}
    Transform* _pivotToScale;
    SpriteRenderer* _chargeVisualRenderer;
    float _scaleMultiplier;
    float _xOffsetMultiplier;
};

// ------------------------------------------------------------------ CharacterChargeAttack
class CharacterChargeAttack : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(CharacterChargeAttack)
public:
    enum EHitObstacleStateDuringCharge { NotHitObstacle = 0, HitNonDamagingObstacle = 1, HitDamagingObstacleThatStuns = 2 };
    CharacterChargeAttack();
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return EICCharacterAttack::updateFlags() | WANT_FIXED_UPDATE; }
    void Initialization();
    void onEnable();
    void onDisable();
    void onDestroy();
    void fixedUpdate();
    void SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon);
    void TurnWeaponOff();
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    bool IsCharging() const { return __isCharging; }
    Event1<bool> OnChargingStateChanged;
protected:
    friend class ChargeLaunchAttackCo;
    Task* CoLaunchAttack();
    virtual void CreateDamageArea();
    virtual void StartAttackSignalling();
    virtual void EndAttackSignalling();
    virtual void EnableDamageArea();
    virtual void DisableDamageArea();
    DamageOnTouch* _existingDamageArea;
    ObjRef _damageAreaVisualTemplatePrefab;
    Ref<ChargeAttackAttachableVisual> _damageAreaVisualTemplateInstance;
    std::vector<SpriteRenderer*> _additionalDamageAreaVisualTemplates;
    Vec3 _initialDamageAreaSize;
    float _chargeDuration;
    float _chargeDistance;
    float _stunDurationAfterHittingObstacle;
    Vec2 _selfDamageIfCollidingWithTrees;
    AttackAudioDriver* _attackAudioDriver;
    AkEventRef _startStunSfxEvent;
    UnityEvent _onAttackStarted, _onAttackFinished;
    u32 _attackBoolToSet;           // animator bool hash, 0 = none
    bool _usingAnimDrivenAnimatorControls;
    std::string _chargeStartFinishedAnimatorDataKeyword, _chargeEndFinishedAnimatorDataKeyword;
    Collider2D* _damageAreaCollider2D;
    bool _attackInProgress;
    int _hasHitObstacleDuringCharge;
    bool __isCharging;
    float _distancePerSecondToCharge;
    Vec2 _startingPositionOfCharge;
    Vec2 _directionToCharge;
    float _totalChargeDistanceSoFarInTheory;
    float _totalChargeTimeSoFar;
    bool _chargeStartAnimationComplete;
    bool _chargeEndAnimationComplete;
    DamageOnTouch* _damageOnTouch;
    Ref<GameObject> _damageArea;
    Rigidbody2D* _ownerRigidbody;
    std::vector<DamageOnTouch*> _additionalDamageOnTouchPoints;
    std::vector<Collider2D*> _additionalDamageAreaColliders2D;
private:
    void SetIsCharging(bool value);
    void StopCharging();
    void ReturnChargePrefabInstanceToPool();
    void InitializeChargePrefabFromSpawningPool();
    void OnPlayerAttackAreaModifierStatChanged();
    void SetOwnerMovementEnabled(bool enabled);
    void OnOwnerDied(Health* health);
    // a group 10 (not wild) boss's charge: the player hitting it mid-charge counts for an achievement
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    bool m_boundTookHit;
    void OnAnimatorStateExitEvent(const AnimatorStateEventInfo& stateEventInfo);
    void OnOwnerCollidedWithObject(const Collision2D* collision);
    void UnbindOwner();
    Ref<AnimationStateChangedEventReceiver> m_boundReceiver;
    Ref<Health> m_boundHealth;
    Ref<StatCharacter> m_boundCollisionOwner;
    bool m_boundPlayerAttackArea;
};

} // namespace crab

#endif
