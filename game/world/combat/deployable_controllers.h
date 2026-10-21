// World.Evolutions.Abilities.Attacks: deployed attack objects (pulled from the pool by CharacterDeployableAttack).
//
//   ExpandingOverTimeDamageableAttackController -> damage area scaled by a growth curve over its lifetime (tail
//                                                  slams, farts...)
//   KrabkenStomp_DamageableAttackController     -> warning, the giant foot comes down (damage), then pushes until
//                                                  its "Push" state ends
//   SpitfishTrap_Deployable                     -> waits for something to step in (or times out), stuns it
#ifndef CRAB_DEPLOYABLE_CONTROLLERS_H
#define CRAB_DEPLOYABLE_CONTROLLERS_H

#include "deployable_attack.h"
#include "../../helpers/animation_events.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class DamageOnTouchDamageModifier;

// ------------------------------------------------------------------ ExpandingOverTimeDamageableAttackController
class ExpandingOverTimeDamageableAttackController : public ADeployableAttackController {
    CRAB_DECLARE_COMPONENT(ExpandingOverTimeDamageableAttackController)
public:
    enum EAttackState { None = 0, Attacking = 1, Stopping = 2 };
    ExpandingOverTimeDamageableAttackController()
        : _isConsideredAPhysicalContactAttack(false), _warningAreaVisuals(0), _maxTimeToShowWarningArea(0), _durationOfAttackUntilItBeginsStopping(2),
          _damageArea(0), _damageModifier(0), _animator(0), _attackAudioDriver(0), _timePassed(0), _durationOfEntireAttack(0), _attackState(None) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    bool IsConsideredAPhysicalContactAttack() const { return _isConsideredAPhysicalContactAttack; }
    DamageOnTouch* DamageArea() const { return _damageArea; }
    DamageOnTouchDamageModifier* DamageModifier() const { return _damageModifier; }
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    void DoInitAttack(Character* owner);
private:
    void UpdateVisuals();
    void FinishAttack();
    bool _isConsideredAPhysicalContactAttack;
    AnimationCurve _growthCurve;
    SpriteRenderer* _warningAreaVisuals;
    float _maxTimeToShowWarningArea;
    float _durationOfAttackUntilItBeginsStopping;
    DamageOnTouch* _damageArea;
    DamageOnTouchDamageModifier* _damageModifier;
    Animator* _animator;
    AttackAudioDriver* _attackAudioDriver;
    float _timePassed;
    float _durationOfEntireAttack;
    int _attackState;
};

// ------------------------------------------------------------------ KrabkenStomp_DamageableAttackController
class KrabkenStomp_DamageableAttackController : public ADeployableAttackController {
    CRAB_DECLARE_COMPONENT(KrabkenStomp_DamageableAttackController)
public:
    enum EAttackState { None = 0, Warning = 1, FootComingDown = 2, Damaging = 3, Pushing = 4 };
    KrabkenStomp_DamageableAttackController()
        : _durationToShowWarningArea(0.2f), _durationOfAttackBeforeItTriggersDamage(0.4f), _durationOfDamageBeforeItTriggersPush(0.1f), _damageArea(0),
          _damageAreaVisualTemplate(0), _damageCollider(0), _damageModifier(0), _giantFootTransform(0), _animator(0),
          _animationStateChangedEventReceiver(0), _attackAudioDriver(0), _timePassed(0), _attackState(None), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    DamageOnTouch* DamageArea() const { return _damageArea; }
    DamageOnTouchDamageModifier* DamageModifier() const { return _damageModifier; }
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    void DoInitAttack(Character* owner);
private:
    void OnStateReachedEndEvent(const AnimatorStateEventInfo& state);
    void FinishAttack();
    float _durationToShowWarningArea, _durationOfAttackBeforeItTriggersDamage, _durationOfDamageBeforeItTriggersPush;
    DamageOnTouch* _damageArea;
    SpriteRenderer* _damageAreaVisualTemplate;
    Collider2D* _damageCollider;
    DamageOnTouchDamageModifier* _damageModifier;
    Transform* _giantFootTransform;
    Animator* _animator;
    AnimationStateChangedEventReceiver* _animationStateChangedEventReceiver;
    AttackAudioDriver* _attackAudioDriver;
    float _timePassed;
    int _attackState;
    bool m_bound;
};

// ------------------------------------------------------------------ SpitfishTrap_Deployable
class SpitfishTrap_Deployable : public ADeployableAttackController {
    CRAB_DECLARE_COMPONENT(SpitfishTrap_Deployable)
public:
    SpitfishTrap_Deployable()
        : _damageArea(0), _damageCollider(0), _damageModifier(0), _stunDuration(2), _animator(0), _autoTimeout(20), _timeToAutoTrigger(0),
          _durationForTriggerAnimation(0.4f), _ownerDetectionController(0), _initialAnimationHash(0), _isTrapActive(false), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable();
    void onDisable();
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    bool onObjectMessage(const char* fn, Object* arg);
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    DamageOnTouch* DamageArea() const { return _damageArea; }
    DamageOnTouchDamageModifier* DamageModifier() const { return _damageModifier; }
    static int ActiveTraps() { return s_activeTraps; }
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void EXT_OnTriggerEnter2D(Collider2D* collider);
protected:
    void DoInitAttack(Character* owner);
private:
    void ReturnToSpawningPoolAfterDelay();
    void OnTrapDamageTriggerAttempted(GameObject* affectedGameObject);
    void TriggerTrap();
    DamageOnTouch* _damageArea;
    Collider2D* _damageCollider;
    DamageOnTouchDamageModifier* _damageModifier;
    float _stunDuration;
    Animator* _animator;
    float _autoTimeout;
    float _timeToAutoTrigger;
    float _durationForTriggerAnimation;
    AkEventRef _spawnSfx, _triggeredTrapSfx;
    AIDetectionController* _ownerDetectionController;
    u32 _initialAnimationHash;
    bool _isTrapActive;
    bool m_bound;
    static int s_activeTraps;
};

} // namespace crab

#endif
