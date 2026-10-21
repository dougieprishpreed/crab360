#include "sprint_ai.h"
#include "ai_detection.h"
#include "../combat/combat.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../../ai/bd/bd.h"

namespace crab {

// ======================================================================= AInjectAiCharacterAbilityIntoBT
CRAB_DEFINE_COMPONENT(AInjectAiCharacterAbilityIntoBT, Component)

void AInjectAiCharacterAbilityIntoBT::load(LoadContext& ctx, const Node& d) {
    static const Key kAi("_aiDetectionController"), kA("_characterAbility");
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _characterAbility = ctx.component(d[kA]);
}

void AInjectAiCharacterAbilityIntoBT::onEnable() {
    if (_aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<AInjectAiCharacterAbilityIntoBT, &AInjectAiCharacterAbilityIntoBT::OnAiBtReady>(this);
}

void AInjectAiCharacterAbilityIntoBT::OnAiBtReady() {
    BehaviorTree* bt = _aiDetectionController ? _aiDetectionController->behaviourTree() : 0;
    bd::SharedVar* v = bt ? bt->GetVariable(GetAbilityNameForBt()) : 0;
    if (v) v->component = _characterAbility;
    SetData();
}

// ======================================================================= InjectSprintAbilityDataIntoBT
CRAB_DEFINE_COMPONENT(InjectSprintAbilityDataIntoBT, AInjectAiCharacterAbilityIntoBT)
CRAB_REGISTER_SCRIPT(InjectSprintAbilityDataIntoBT, "World.AI.Custom_BT_Support.UseCharacterAbility.InjectSprintAbilityDataIntoBT")

void InjectSprintAbilityDataIntoBT::load(LoadContext& ctx, const Node& d) {
    AInjectAiCharacterAbilityIntoBT::load(ctx, d);
    static const Key kS("_sprintDuration"), kR("_recoveryDuration"), kC("_cooldownAfterRecovery");
    _sprintDuration = d[kS].asFloat();
    _recoveryDuration = d[kR].asFloat();
    _cooldownAfterRecovery = d[kC].asFloat(0.1f);
}

void InjectSprintAbilityDataIntoBT::SetData() {
    if (_characterAbility && _characterAbility->typeInfo()->isA(&SprintDashCharacterAbility::s_type))
        static_cast<SprintDashCharacterAbility*>(_characterAbility)->SetData(_sprintDuration, _recoveryDuration, _cooldownAfterRecovery);
}

// ======================================================================= AutoActivateSprinting
CRAB_DEFINE_COMPONENT(AutoActivateSprinting, Component)
CRAB_REGISTER_SCRIPT(AutoActivateSprinting, "World.Characters.Enemies.AutoActivateSprinting")

void AutoActivateSprinting::load(LoadContext& ctx, const Node& d) {
    static const Key kAi("_aIDetectionController"), kAm("_attackManager"), kChase("_affectChasingAttackTarget"), kFlee("_affectFleeingTarget"),
        kReq("_requiresMinDistanceToActivate"), kMin("_minDistanceToActivate");
    _aIDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _attackManager = ctx.get<EnemyAttackManager>(d[kAm]);
    _affectChasingAttackTarget = d[kChase].asBool();
    _affectFleeingTarget = d[kFlee].asBool();
    _requiresMinDistanceToActivate = d[kReq].asBool();
    _minDistanceToActivate = d[kMin].asFloat(3);
}

// sprint while fleeing from or chasing a target in range; never while an attack runs (the sprint state is left as is)
void AutoActivateSprinting::lateUpdate() {
    if (!_attackManager || !_aIDetectionController) return;
    if (_attackManager->IsCurrentlyAttacking()) return;
    IAttackableEntity* flee = _affectFleeingTarget ? _aIDetectionController->CurrentFleeTarget() : 0;
    if (flee && IsWithinMinDistanceToActivate(flee)) { SetSprintMode(true); return; }
    IAttackableEntity* chase = _affectChasingAttackTarget ? _aIDetectionController->CurrentAttackTarget() : 0;
    SetSprintMode(chase && IsWithinMinDistanceToActivate(chase));
}

bool AutoActivateSprinting::IsWithinMinDistanceToActivate(IAttackableEntity* entity) const {
    if (!_requiresMinDistanceToActivate) return true;
    Transform* t = entity ? entity->EntityTransform() : 0;
    if (!t) return false;
    Vec3 a = t->position(), b = _aIDetectionController->transform()->position();
    return Vec2(a.x - b.x, a.y - b.y).length() <= _minDistanceToActivate;
}

void AutoActivateSprinting::SetSprintMode(bool isSprinting) {
    if (BasicEnemyCharacter* e = _aIDetectionController ? _aIDetectionController->EnemyCharacter() : 0)
        e->SetSprintMode(isSprinting ? Sprint_Sprinting : Sprint_None);
}

} // namespace crab
