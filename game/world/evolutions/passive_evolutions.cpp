#include "passive_evolutions.h"
#include "../characters/stat_character.h"
#include "../combat/combat.h"
#include "../damage/damage_status.h"

namespace crab {

CRAB_DEFINE_COMPONENT(APassiveEvoAbility, StatPassiveEvoAbility)

// ======================================================================= PoisonousSaliva_EvoAbility
CRAB_DEFINE_COMPONENT(PoisonousSaliva_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(PoisonousSaliva_EvoAbility, "World.Evolutions.Abilities.Passive.PoisonousSaliva_EvoAbility")

// C#: get_PoisonDamageMultiplier, set_PoisonDamageMultiplier, get_DurationOfPoisonDamage, set_DurationOfPoisonDamage
PoisonousSaliva_EvoAbility::PoisonousSaliva_EvoAbility()
    : APassiveEvoAbility("World.Evolutions.Abilities.Passive.PoisonousSaliva_EvoAbility"), PoisonDamageMultiplier(0, 0),
      DurationOfPoisonDamage(0) {}

float PoisonousSaliva_EvoAbility::TimeBetweenPoisonDamageApplications() const {
    static const Key k("_timeBetweenPoisonDamageApplications");
    return m_data[k].asFloat();
}

void PoisonousSaliva_EvoAbility::OnAddedLevel(int rarity) {
    static const Key kDmg("_poisonDamageMultiplierPerLevel"), kDur("_durationOfPoisonDamagePerLevel");
    APassiveEvoAbility::OnAddedLevel(rarity);
    PoisonDamageMultiplier = GetRangeValueForCurrentLevel(m_data[kDmg], Vec2(0, 0));    // DEFAULT_DAMAGE
    DurationOfPoisonDamage = GetValueForCurrentLevel(m_data[kDur]);
}

void PoisonousSaliva_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    PoisonDamageMultiplier = Vec2(0, 0);
    DurationOfPoisonDamage = 0;
}

void apply_poisonous_saliva(AEvolutionAbility* ability, EICCharacterAttack* weapon, Health* enemyHealth) {
    EvolutionHandler* eh = ability ? ability->evolutionHandler() : 0;
    if (!eh || !enemyHealth || !eh->HasEvolution(EvoId_Passive_PoisonousSaliva)) return;
    AEvolutionAbility* a = eh->TryGetEvolutionAbility(EvoId_Passive_PoisonousSaliva);
    if (!a || !a->typeInfo()->isA(&PoisonousSaliva_EvoAbility::s_type)) return;
    PoisonousSaliva_EvoAbility* saliva = static_cast<PoisonousSaliva_EvoAbility*>(a);
    StatCharacter* sc = eh->statCharacter();
    if (!sc) return;
    float base = sc->CalculateDamageValue(weapon, AttackDamage_Ability, 1 /* EDamageMode.DamageOverTime */, 0);
    float roll = Random::range(saliva->PoisonDamageMultiplier.x, saliva->PoisonDamageMultiplier.y);
    CharacterAttackManager* am = sc->AttackManager();
    float global = am ? am->GlobalAttackDamageMultiplier : 1.0f;
    float interval = saliva->TimeBetweenPoisonDamageApplications();
    int repeats = RoundingHelpers::RoundWithChanceToInt(saliva->DurationOfPoisonDamage / interval);
    DamageStatusController* dsc = enemyHealth->gameObject()->getComponent<DamageStatusController>();
    if (!dsc) return;
    dsc->ApplyPoisonDamage(roll * base * global, ability->CharacterGameObject(), Vec3(), repeats, interval, true, 0);
}

} // namespace crab
