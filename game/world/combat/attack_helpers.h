// World.Evolutions.Abilities.Attacks: small components that sit next to the attacks.
//
//   AAttackReactor                      -> reacts once its attack is initialized
//   AddStatusWhileCharging_AttackReactor -> holds a status on the owner while its charge attack is charging
//   SetFacingDirectionAnimationParam    -> "FacingDirection" animator int (up/straight/down) towards the AI target
//   AttackArea                          -> warning visual / damage area pair driven by state (deployables, uniques)
//   PreventFleeingIfAttackIsAvailable   -> the AI stands its ground while an attack slot is off cooldown
#ifndef CRAB_ATTACK_HELPERS_H
#define CRAB_ATTACK_HELPERS_H

#include "combat.h"

namespace crab {

class CharacterChargeAttack;
class DamageOnTouchDamageModifier;
class EnemyAttackManager;

// ------------------------------------------------------------------ AAttackReactor
class AAttackReactor : public Component {
    CRAB_DECLARE_COMPONENT(AAttackReactor)
public:
    AAttackReactor() : _attack(0) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
protected:
    StatCharacter* Owner() const { return _attack ? _attack->StatCharacterOwner() : 0; }
    virtual void OnAttackInitialized() {}
    EICCharacterAttack* _attack;
private:
    void AttackInitialized() { OnAttackInitialized(); }
};

// ------------------------------------------------------------------ AddStatusWhileCharging_AttackReactor
class AddStatusWhileCharging_AttackReactor : public AAttackReactor {
    CRAB_DECLARE_COMPONENT(AddStatusWhileCharging_AttackReactor)
public:
    AddStatusWhileCharging_AttackReactor() : _status(0), _removeStatusOnDisable(true), m_boundAttack(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
protected:
    void OnAttackInitialized();
private:
    void OnChargingStateChanged(bool isCharging);
    void AddStatus();
    void RemoveStatus();
    int _status;
    bool _removeStatusOnDisable;
    Ref<CharacterChargeAttack> _chargeAttack;
    bool m_boundAttack;
};

// ------------------------------------------------------------------ SetFacingDirectionAnimationParam
class SetFacingDirectionAnimationParam : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(SetFacingDirectionAnimationParam)
public:
    enum { DIRECTION_STRAIGHT = 0, DIRECTION_UP = 1, DIRECTION_DOWN = -1 };
    SetFacingDirectionAnimationParam()
        : _aiDetectionController(0), _currentDirection(0), _lastSetAngleToTarget(0), _minAngleForFacingUpwards(-30), _minAngleForFacingDownwards(30) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void UpdateAnimator();
    // up when the target is at least -minAngleForFacingUpwards degrees above the horizontal, down below it
    static int CalculateDiveFacingDirection(const Vec2& ownPosition, const Vec2& targetPosition, float& angleToTarget,
                                            float minAngleForFacingDownwards = 30, float minAngleForFacingUpwards = -30);
private:
    void SetDirection(int direction);
    AIDetectionController* _aiDetectionController;
    int _currentDirection;
    float _lastSetAngleToTarget;
    float _minAngleForFacingUpwards, _minAngleForFacingDownwards;
};

// ------------------------------------------------------------------ AttackArea
class AttackArea : public Component {
    CRAB_DECLARE_COMPONENT(AttackArea)
public:
    enum EAttackAreaState { Disabled = 0, Warning = 1, Damaging = 2 };
    AttackArea() : _warningAreaVisualTemplate(0), _damageArea(0), _damageModifier(0), __currentState(Disabled) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    int CurrentState() const { return __currentState; }
    void SetCurrentState(int value);
    void SetContextualDeathTip(int contextualDeathTip);
    void SetDamage(StatCharacter* statCharacter);
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void IgnoreGameObject(GameObject* characterHealthGameObject);
private:
    void ApplyState();
    SpriteRenderer* _warningAreaVisualTemplate;
    DamageOnTouch* _damageArea;
    DamageOnTouchDamageModifier* _damageModifier;
    int __currentState;
};

// ------------------------------------------------------------------ PreventFleeingIfAttackIsAvailable
class PreventFleeingIfAttackIsAvailable : public CharacterAbility {
    CRAB_DECLARE_COMPONENT(PreventFleeingIfAttackIsAvailable)
public:
    PreventFleeingIfAttackIsAvailable() : _linkedAttackSlot(0), _attackManager(0), _aIDetectionController(0) {}
    void load(LoadContext& ctx, const Node& d);
    void ProcessAbility();
private:
    int _linkedAttackSlot;
    EnemyAttackManager* _attackManager;
    AIDetectionController* _aIDetectionController;
};

} // namespace crab

#endif
