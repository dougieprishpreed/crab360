#include "attack_helpers.h"
#include "charge_attack.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../../../engine/render/renderer2d.h"
#include <math.h>

namespace crab {

// ======================================================================= AAttackReactor
CRAB_DEFINE_COMPONENT(AAttackReactor, Component)

void AAttackReactor::load(LoadContext& ctx, const Node& d) {
    static const Key kAttack("_attack");
    _attack = ctx.get<EICCharacterAttack>(d[kAttack]);
}

void AAttackReactor::start() {
    if (_attack) _attack->OnAttackInitialized.TriggerWhenReady<AAttackReactor, &AAttackReactor::AttackInitialized>(this);
}

// ======================================================================= AddStatusWhileCharging_AttackReactor
CRAB_DEFINE_COMPONENT(AddStatusWhileCharging_AttackReactor, AAttackReactor)
CRAB_REGISTER_SCRIPT(AddStatusWhileCharging_AttackReactor, "World.Evolutions.Abilities.Attacks.AddStatusWhileCharging_AttackReactor")

void AddStatusWhileCharging_AttackReactor::load(LoadContext& ctx, const Node& d) {
    AAttackReactor::load(ctx, d);
    static const Key kStatus("_status"), kRemove("_removeStatusOnDisable");
    _status = d[kStatus].asInt();
    _removeStatusOnDisable = d[kRemove].asBool(true);
}

void AddStatusWhileCharging_AttackReactor::OnAttackInitialized() {
    CharacterChargeAttack* charge = _attack && _attack->typeInfo()->isA(&CharacterChargeAttack::s_type) ? static_cast<CharacterChargeAttack*>(_attack) : 0;
    _chargeAttack = charge;
    if (!charge || m_boundAttack) return;
    charge->OnChargingStateChanged.add<AddStatusWhileCharging_AttackReactor, &AddStatusWhileCharging_AttackReactor::OnChargingStateChanged>(this);
    m_boundAttack = true;
}

void AddStatusWhileCharging_AttackReactor::OnChargingStateChanged(bool isCharging) {
    if (isCharging) AddStatus();
    else RemoveStatus();
}

void AddStatusWhileCharging_AttackReactor::onDisable() {
    if (m_boundAttack) {
        if (CharacterChargeAttack* charge = _chargeAttack.get())
            charge->OnChargingStateChanged.remove<AddStatusWhileCharging_AttackReactor, &AddStatusWhileCharging_AttackReactor::OnChargingStateChanged>(this);
        m_boundAttack = false;
    }
    if (_removeStatusOnDisable) RemoveStatus();
}

void AddStatusWhileCharging_AttackReactor::AddStatus() {
    if (StatCharacter* o = Owner()) o->Status().AddStatus(_status, this);
}

void AddStatusWhileCharging_AttackReactor::RemoveStatus() {
    if (StatCharacter* o = Owner()) o->Status().RemoveStatus(_status, this);
}

// ======================================================================= SetFacingDirectionAnimationParam
CRAB_DEFINE_COMPONENT(SetFacingDirectionAnimationParam, CharacterAbility)
CRAB_REGISTER_SCRIPT(SetFacingDirectionAnimationParam, "World.Evolutions.Abilities.Attacks.SetFacingDirectionAnimationParam")

static u32 facing_direction_animation_param() {
    static const u32 h = crc32_str("FacingDirection");
    return h;
}

void SetFacingDirectionAnimationParam::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kAi("_aiDetectionController"), kUp("_minAngleForFacingUpwards"), kDown("_minAngleForFacingDownwards");
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _minAngleForFacingUpwards = d[kUp].asFloat(-30);
    _minAngleForFacingDownwards = d[kDown].asFloat(30);
}

void SetFacingDirectionAnimationParam::onEnable() {
    CharacterAbility::onEnable();
    _currentDirection = DIRECTION_STRAIGHT;
    if (_animator) _animator->setInteger(facing_direction_animation_param(), DIRECTION_STRAIGHT);
}

void SetFacingDirectionAnimationParam::UpdateAnimator() {
    if (!_aiDetectionController) return;
    int direction = DIRECTION_STRAIGHT;
    if (IAttackableEntity* target = _aiDetectionController->CurrentAttackTarget()) {
        Transform* tt = target->EntityTransform();
        if (!tt) return;
        Vec3 own = transform()->position(), tp = tt->position();
        direction = CalculateDiveFacingDirection(Vec2(own.x, own.y), Vec2(tp.x, tp.y), _lastSetAngleToTarget,
                                                 _minAngleForFacingDownwards, _minAngleForFacingUpwards);
    }
    if (direction != _currentDirection) SetDirection(direction);
}

// Vector2.SignedAngle(direction mirrored to the right, right): negative when the target is above
int SetFacingDirectionAnimationParam::CalculateDiveFacingDirection(const Vec2& ownPosition, const Vec2& targetPosition, float& angleToTarget,
                                                                   float minAngleForFacingDownwards, float minAngleForFacingUpwards) {
    Vec2 from(fabsf(targetPosition.x - ownPosition.x), targetPosition.y - ownPosition.y);
    from = from.normalized();
    angleToTarget = (from.x == 0 && from.y == 0) ? 0.0f : -atan2f(from.y, from.x) * (180.0f / 3.14159265f);
    if (angleToTarget <= minAngleForFacingUpwards) return DIRECTION_UP;
    return angleToTarget < minAngleForFacingDownwards ? DIRECTION_STRAIGHT : DIRECTION_DOWN;
}

void SetFacingDirectionAnimationParam::SetDirection(int direction) {
    _currentDirection = direction;
    if (_animator) _animator->setInteger(facing_direction_animation_param(), direction);
}

// ======================================================================= AttackArea
CRAB_DEFINE_COMPONENT(AttackArea, Component)
CRAB_REGISTER_SCRIPT(AttackArea, "World.Evolutions.Abilities.Attacks.AttackArea")

void AttackArea::load(LoadContext& ctx, const Node& d) {
    static const Key kWarn("_warningAreaVisualTemplate"), kArea("_damageArea"), kMod("_damageModifier");
    _warningAreaVisualTemplate = ctx.get<SpriteRenderer>(d[kWarn]);
    _damageArea = ctx.get<DamageOnTouch>(d[kArea]);
    _damageModifier = ctx.get<DamageOnTouchDamageModifier>(d[kMod]);
}

void AttackArea::awake() {
    __currentState = Disabled;
    ApplyState();
}

// the warning visual shows while warning, the damage area is live while damaging, nothing while disabled
void AttackArea::ApplyState() {
    if (!_warningAreaVisualTemplate) return;
    _warningAreaVisualTemplate->gameObject()->setActive(__currentState == Warning);
    if (!_damageArea) return;
    _damageArea->gameObject()->setActive(__currentState == Damaging);
    gameObject()->setActive(__currentState != Disabled);
}

void AttackArea::SetCurrentState(int value) {
    __currentState = value;
    // DamageOnTouch.OnDisable resets the per-hit bookkeeping before the area can hit again
    if (value == Damaging && _damageArea) _damageArea->onDisable();
    ApplyState();
}

void AttackArea::SetContextualDeathTip(int contextualDeathTip) {
    if (_damageArea) _damageArea->ContextualDeathTip = contextualDeathTip;
}

void AttackArea::SetDamage(StatCharacter* statCharacter) {
    if (_damageModifier) _damageModifier->SetDamage(statCharacter);
}

void AttackArea::SetDamage(const Vec2& damageRange) {
    if (_damageModifier) _damageModifier->SetDamage(damageRange);
}

void AttackArea::ListenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (_damageArea && listener) _damageArea->HitDamageableEvent.add<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

void AttackArea::UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener) {
    if (_damageArea && listener) _damageArea->HitDamageableEvent.remove<CharacterHandleWeapon, &CharacterHandleWeapon::HitHealthDamageable>(listener);
}

void AttackArea::IgnoreGameObject(GameObject* characterHealthGameObject) {
    if (_damageArea) _damageArea->IgnoreGameObject(characterHealthGameObject);
}

// ======================================================================= PreventFleeingIfAttackIsAvailable
CRAB_DEFINE_COMPONENT(PreventFleeingIfAttackIsAvailable, CharacterAbility)
CRAB_REGISTER_SCRIPT(PreventFleeingIfAttackIsAvailable, "World.Characters.Enemies.General.PreventFleeingIfAttackIsAvailable")

void PreventFleeingIfAttackIsAvailable::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kSlot("_linkedAttackSlot"), kMgr("_attackManager"), kAi("_aIDetectionController");
    _linkedAttackSlot = d[kSlot].asInt();
    _attackManager = ctx.get<EnemyAttackManager>(d[kMgr]);
    _aIDetectionController = ctx.get<AIDetectionController>(d[kAi]);
}

void PreventFleeingIfAttackIsAvailable::ProcessAbility() {
    if (!_attackManager || !_aIDetectionController) return;
    _aIDetectionController->SetPreventFleeing(_attackManager->CanUseAttackOfType(_linkedAttackSlot));
}

} // namespace crab
