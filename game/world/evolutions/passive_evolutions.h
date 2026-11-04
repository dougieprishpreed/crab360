// Passive evolution abilities with behaviour beyond their stat changes (World.Evolutions.Abilities.Passive.*).
// Each derives from StatPassiveEvoAbility, so the stat part generated in passives_gen.cpp still applies, and
// registers under its Unity class, replacing the generated stand-in.
#ifndef CRAB_PASSIVE_EVOLUTIONS_H
#define CRAB_PASSIVE_EVOLUTIONS_H

#include "evolution.h"
#include "ability_ids.h"

namespace crab {

class EICCharacterAttack;
class Health;

// A passive with a class of its own: the generated stat part (if any) by its Unity class name
class APassiveEvoAbility : public StatPassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(APassiveEvoAbility)
public:
    explicit APassiveEvoAbility(const char* unityClass = "") : StatPassiveEvoAbility(passive_def_index(unityClass)) {}
};

class PoisonousSaliva_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(PoisonousSaliva_EvoAbility)
public:
    PoisonousSaliva_EvoAbility();
    Vec2 PoisonDamageMultiplier;
    float DurationOfPoisonDamage;
    float TimeBetweenPoisonDamageApplications() const;
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
};

// The poison an attack evolution adds to a hit while the character has Poisonous Saliva (Jaws_EvoAbilityAttack,
// and the other attacks' DamageEnemy): the poison multiplier's random roll of the attack's base damage
void apply_poisonous_saliva(AEvolutionAbility* attackAbility, EICCharacterAttack* weapon, Health* enemyHealth);

} // namespace crab

#endif
