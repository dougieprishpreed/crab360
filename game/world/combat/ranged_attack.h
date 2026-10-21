// World.Evolutions.Abilities.Attacks: projectile attacks.
//
//   CharacterRangedAttack -> pulls an AEICProjectile from the SpawningPoolManager per shot (1..n shots per attack)
//   AEICProjectile        -> DamageOnTouch + DamageOnTouchDamageModifier carried by a kinematic body; on impact it
//                            plays its "Impact" animator state and goes back to its pool when that state exits
//   SpitProjectile        -> straight line until MaxDistance is covered
#ifndef CRAB_RANGED_ATTACK_H
#define CRAB_RANGED_ATTACK_H

#include "combat.h"
#include "../characters/attackable.h"
#include "../../core/spawning_pool.h"
#include "../../helpers/animation_events.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class Rigidbody2D;
class DamageOnTouchDamageModifier;

// A coroutine yielded by another one (yield return IEnumerator): started at once, then stepped by its parent
struct NestedCoroutine {
    Task* t;
    NestedCoroutine() : t(0) {}
    ~NestedCoroutine() { delete t; }
    bool start(Task* task) { delete t; t = task; return step(0); }    // true while it still runs
    bool step(float dt) {
        if (!t) return false;
        if (!t->step(dt)) return true;
        delete t;
        t = 0;
        return false;
    }
private:
    NestedCoroutine(const NestedCoroutine&);
    NestedCoroutine& operator=(const NestedCoroutine&);
};

// ------------------------------------------------------------------ AEICProjectile
class AEICProjectile : public Component, public ISpawningPoolBehaviour, public IOwnedByAttackableEntity {
    CRAB_DECLARE_COMPONENT(AEICProjectile)
public:
    AEICProjectile();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onTriggerEnter2D(Collider2D* other);

    bool IsConsideredAPhysicalContactAttack() const { return false; }
    int ContextualDeathTip;
    DamageOnTouch* GetDamageOnTouch() const { return _damageOnTouch; }
    DamageOnTouchDamageModifier* DamageModifier() const { return _damageModifier; }
    IAttackableEntity* AttackableEntityOwner() const { return m_attackableEntityOwner.get(); }
    IAttackableEntity* OwnerAttackableEntity() const { return AttackableEntityOwner(); }
    const Vec2& Velocity() const { return m_velocity; }

    void MarkAsExpired();
    void Initialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage, float sizeModifier,
                    float maxDistance);
    void SetDamage(const Vec2& damageRangeMultiplier);
    void OnReturnedBackToSpawningPool();
    void OnPulledFromSpawningPool() {}

    Event1<Health*> OnDamagedEntity;
    Event1<AEICProjectile*> OnReturnedToPool;
protected:
    virtual void DoInitialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage,
                              float sizeModifier, float maxDistance) {
        (void)owner; (void)spawnPosition; (void)direction; (void)damage; (void)sizeModifier; (void)maxDistance;
    }
    virtual void TriggerImpact();
    void TriggerImpactAnimationAndAudio();
    Collider2D* _collider;
    DamageOnTouch* _damageOnTouch;
    Rigidbody2D* _rigidbody;
    bool _isMoving;
    float _projectileSpeed;
    Animator* _animator;
private:
    void OnStateMachineEventExited(const AnimatorStateEventInfo& stateEventInfo);
    void OnDamageAreaTriggeredDamage(Health* health) { OnDamagedEntity.invoke(health); }
    void DelayedReturnToSpawningPool();
    DamageOnTouchDamageModifier* _damageModifier;
    AnimationStateChangedEventReceiver* _animationStateChangedEventReceiver;
    AkEventRef _impactSfx;
    EntityRef m_attackableEntityOwner;
    Vec2 m_velocity;
    bool m_bound;
};

// ------------------------------------------------------------------ SpitProjectile
class SpitProjectile : public AEICProjectile {
    CRAB_DECLARE_COMPONENT(SpitProjectile)
public:
    SpitProjectile() : _rotateToFaceDirection(false), _forcePoison(false), _visualsRegular(0), _visualsPoison(0),
        _triggerImpactOnTimeout(false), _remainingDistance(0) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_FIXED_UPDATE; }
    void fixedUpdate();
protected:
    virtual bool ShowPoisonState(IAttackableEntity* owner);
    void DoInitialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage, float sizeModifier,
                      float maxDistance);
    bool _rotateToFaceDirection;
    bool _forcePoison;
    SpriteRenderer* _visualsRegular;
    SpriteRenderer* _visualsPoison;
    bool _triggerImpactOnTimeout;
    float _remainingDistance;
};

// ------------------------------------------------------------------ CharacterRangedAttack
class CharacterRangedAttack : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(CharacterRangedAttack)
public:
    CharacterRangedAttack();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDisable();
    void onDestroy();
    void TurnWeaponOff();
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void ForceSpawnPosition(const Vec2* position);
    void CleanupCurrentProjectileInstance();
    float MaxDistance;
protected:
    friend class RangedLaunchAttackCo;
    friend class RangedFireProjectileCo;
    Task* CoLaunchAttack();
    // one shot; a coroutine so that subclasses can wait before or after spawning their projectile
    virtual Task* CoFireProjectile(const Vec2& direction);
    virtual Vec2 GetAimDirection() const;
    virtual void StartAttackWarningSignalling();
    virtual void EndAttackSignalling();
    void DoFinishAttack();
    void DoSetDamageInternal(const Vec2& damageRange);
    // CoFireProjectile body: spawn, bind and launch the projectile
    AEICProjectile* FireProjectile(const Vec2& direction);
    ObjRef _projectilePrefab;
    Ref<AEICProjectile> _currentProjectileInstance;
    Transform* _projectileSpawnPosition;
    SpriteRenderer* _directionOfProjectileTemplate;
    float _initialDelayBeforeSpawningProjectile;
    float _additionalWaitTimeToHoldIntroAnimation;
    float _durationAfterSpawningProjectile;
    int _numberOfProjectilesMin, _numberOfProjectilesMax;
    float _timeBetweenProjectiles;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
    bool _attackInProgress;
    bool m_hasForcedSpawnPosition;
    Vec2 _forcedSpawnPosition;
    float _sizeModifier;
    bool m_hasRealDamageRangeOverride, m_hasDamageRangeOverrideToUse;
    Vec2 _lastSetRealDamageRangeOverride, _lastSetDamageRangeOverrideToUse;
private:
    void OnPlayerAttackAreaModifierStatChanged();
    void OnDealtDamage(Health* health);
    std::vector<CharacterHandleWeapon*> _onDamaged;
    bool m_boundPlayerAttackArea;
};

} // namespace crab

#endif
