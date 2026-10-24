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
#include "../../helpers/bezier.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class Rigidbody2D;
class DamageOnTouchDamageModifier;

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
    virtual void OnReturnedBackToSpawningPool();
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
    void ClearAttackableEntityOwner() { m_attackableEntityOwner = EntityRef(); }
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

// ------------------------------------------------------------------ SplineBasedProjectile
// lobbed along a DynamicBezierCurve from the thrower to InitializeSpline's end point
class SplineBasedProjectile : public AEICProjectile {
    CRAB_DECLARE_COMPONENT(SplineBasedProjectile)
public:
    SplineBasedProjectile()
        : _landingPointVisualRoot(0), _xControlPointNormalizedPos(0.3f), _heightOffsetAtApexOfSpline(0.3f), _normalizedTimeToEnableDamageArea(0.95f),
          _numFramesBeforeArrivalToTriggerImpact(0), _additionalTimeToShowAfterLanding(0.3f), _normalizedProgress(0), _hasReachedEndPosition(false),
          _timeRemainingToDisappear(0), _hasEnabledDamageArea(false), _hasTriggeredImpactAnimation(false), _normalizedTimeToTriggerImpactAnimation(0) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_FIXED_UPDATE; }
    void fixedUpdate();
    void InitializeSpline(const Vec3& startPos, const Vec3& endPos);
    void OnReturnedBackToSpawningPool();
protected:
    void DoInitialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage, float sizeModifier,
                      float maxDistance);
private:
    void TriggerLandingAnimationAndAudio();
    ObjRef _splinePrefab;
    Ref<DynamicBezierCurve> _splineInstance;
    Transform* _landingPointVisualRoot;
    float _xControlPointNormalizedPos, _heightOffsetAtApexOfSpline, _normalizedTimeToEnableDamageArea;
    int _numFramesBeforeArrivalToTriggerImpact;
    float _additionalTimeToShowAfterLanding;
    AkEventRef _landingSfx;
    Vec3 _startPosition, _endPosition;
    float _normalizedProgress;
    bool _hasReachedEndPosition;
    float _timeRemainingToDisappear;
    bool _hasEnabledDamageArea, _hasTriggeredImpactAnimation;
    float _normalizedTimeToTriggerImpactAnimation;
};

// ------------------------------------------------------------------ StonerProjectile
// a stone lobbed MaxDistance along the aim: the body waits at the landing point (warning sprite) while the visual
// flies; the damage area turns on just before it lands, then it impacts (and thumps the sand for sandsharks)
class StonerProjectile : public AEICProjectile {
    CRAB_DECLARE_COMPONENT(StonerProjectile)
public:
    StonerProjectile()
        : _xControlPointNormalizedPos(0.3f), _heightOffsetAtApexOfSpline(0.3f), _normalizedProgressToEnableDamageArea(0.95f), _warningSprite(0),
          _damageAreaEnabledSprite(0), _stoneVisualsRoot(0), _soundWaveNoiseEmissionLevel(10), _hasEnabledDamageArea(false), _timeToLand(0),
          _timeFallenSoFar(0) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_FIXED_UPDATE; }
    void fixedUpdate();
    void OnReturnedBackToSpawningPool();
protected:
    void DoInitialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage, float sizeModifier,
                      float maxDistance);
private:
    void ReturnDiveAttackAreaPrefabInstanceToPool();
    void TriggerSoundwave();
    float _xControlPointNormalizedPos, _heightOffsetAtApexOfSpline, _normalizedProgressToEnableDamageArea;
    ObjRef _splinePrefab;
    Ref<DynamicBezierCurve> _splineInstance;
    SpriteRenderer* _warningSprite;
    SpriteRenderer* _damageAreaEnabledSprite;
    Transform* _stoneVisualsRoot;
    float _soundWaveNoiseEmissionLevel;
    bool _hasEnabledDamageArea;
    Vec2 _landingPos;
    float _timeToLand, _timeFallenSoFar;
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
