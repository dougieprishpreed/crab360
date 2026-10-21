#include "damage_status.h"
#include "../characters/stat_character.h"
#include "../stats/world_stats.h"

namespace crab {

CRAB_DEFINE_SO(DamageTypes, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(DamageTypes, "World.Damage.DamageTypes")
CRAB_DEFINE_COMPONENT(DamageStatusController, Component)
CRAB_REGISTER_SCRIPT(DamageStatusController, "World.Damage.DamageStatusController")

// ---------------------------------------------------------------- DamageTypes
DamageTypes* DamageTypes::Instance() {
    static DamageTypes* s = 0;
    if (!s) s = load_so<DamageTypes>(GlobalGameData::ref("_damageTypes"));
    return s;
}

void DamageTypes::load(const Node& d) {
    static const Key kP("_poisonDamageType"), kH("_heatDamageType"), kC("_coldDamageType"), kX("_cataclysmDamageType");
    _poisonDamageType = load_so<DamageType>(d[kP]);
    _heatDamageType = load_so<DamageType>(d[kH]);
    _coldDamageType = load_so<DamageType>(d[kC]);
    _cataclysmDamageType = load_so<DamageType>(d[kX]);
}

DamageType* DamageTypes::GetDamageType(int t) const {
    switch (t) {
    case DamageType_Poison: return _poisonDamageType;
    case DamageType_Heat: return _heatDamageType;
    case DamageType_Cold: return _coldDamageType;
    case DamageType_Cataclysm: return _cataclysmDamageType;
    }
    return 0;
}

// ---------------------------------------------------------------- DamageStatusController
void DamageStatusController::load(LoadContext& ctx, const Node& d) {
    static const Key kH("_health");
    _health = ctx.get<Health>(d[kH]);
}

void DamageStatusController::awake() { _statCharacter = gameObject()->getComponentInParent<StatCharacter>(); }

void DamageStatusController::onDisable() {
    if (_hasAddedPoisonStatus && _statCharacter) _statCharacter->Status().RemoveStatus(Status_Poisoned, this);
    _hasAddedPoisonStatus = false;
}

// the status goes once the poison has run its course
void DamageStatusController::update() {
    if (!_hasAddedPoisonStatus) return;
    DamageTypes* types = DamageTypes::Instance();
    if (!_health || !types) return;
    if (!_health->HasDamageOverTimeOfType(types->PoisonDamageType())) {
        if (_statCharacter) _statCharacter->Status().RemoveStatus(Status_Poisoned, this);
        _hasAddedPoisonStatus = false;
    }
}

void DamageStatusController::ApplyPoisonDamage(float damage, GameObject* instigator, const Vec3& dir, int repeats, float between,
                                               bool interruptible, int contextualTip) {
    if (!_statCharacter) return;
    float reduction = _statCharacter->EntityStats()->PoisonReductionPercentage.value();
    if (reduction > 0) damage -= clamp01(reduction) * damage;
    if (damage <= 0) return;
    // the poisoner's evolutions add ticks, speed them up and scale the damage
    StatCharacter* source = instigator ? instigator->getComponentInParent<StatCharacter>() : 0;
    if (source) {
        int extraTicks = source->EntityStats()->NumExtraPoisonTics.value();
        damage = source->ApplyPoisonDamageModifier(damage);
        repeats += extraTicks;
        between *= source->EntityStats()->PoisonTicksSpeedModifier.value();
    }
    DamageTypes* types = DamageTypes::Instance();
    if (!_health || !types) return;
    _health->DamageOverTime(damage, instigator, 0.1f, 0.0f, dir, 0, repeats, between, interruptible, types->PoisonDamageType(),
                            contextualTip);
    _statCharacter->Status().AddStatus(Status_Poisoned, this);
    _hasAddedPoisonStatus = true;
}

} // namespace crab
