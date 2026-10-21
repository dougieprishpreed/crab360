#include "attackable.h"
#include "stat_character.h"
#include "../ai/ai_detection.h"
#include "enemies/enemies.h"

namespace crab {

CRAB_DEFINE_COMPONENT(APreventBeingAttackedOnSight, Component)
CRAB_DEFINE_COMPONENT(PoisonousSkin_PreventBeingAttackedOnSight, APreventBeingAttackedOnSight)
CRAB_REGISTER_SCRIPT(PoisonousSkin_PreventBeingAttackedOnSight, "World.AI.PreventBeingAttackedOnSight.PoisonousSkin_PreventBeingAttackedOnSight")

const std::vector<APreventBeingAttackedOnSight*>& IAttackableEntity::PreventBeingAttackedOnSight() const {
    static const std::vector<APreventBeingAttackedOnSight*> none;
    return none;
}

IAttackableEntity* get_attackable(GameObject* go) {
    return go && !go->isDestroyed() ? go->getInterface<IAttackableEntity>() : 0;
}

IAttackableEntity* try_get_attackable(GameObject* go) {
    if (!go || go->isDestroyed()) return 0;
    for (Transform* t = go->transform(); t; t = t->parent())
        if (IAttackableEntity* e = t->gameObject()->getInterface<IAttackableEntity>()) return e;
    for (Transform* t = go->transform(); t; t = t->parent())
        if (IOwnedByAttackableEntity* o = t->gameObject()->getInterface<IOwnedByAttackableEntity>()) return o->OwnerAttackableEntity();
    return 0;
}

ISeeminglyEdibleItem* get_edible(GameObject* go) {
    return go && !go->isDestroyed() ? go->getInterface<ISeeminglyEdibleItem>() : 0;
}

// ---------------------------------------------------------------- APreventBeingAttackedOnSight
void APreventBeingAttackedOnSight::awake() { _owner = gameObject()->getComponentInParent<StatCharacter>(); }

void PoisonousSkin_PreventBeingAttackedOnSight::load(LoadContext&, const Node& d) {
    static const Key kMin("_minPoisonResistanceNeededToAttackOnSight");
    _minPoisonResistanceNeededToAttackOnSight = d[kMin].asFloat(0.5f);
}

// attackers without enough poison resistance stay away
bool PoisonousSkin_PreventBeingAttackedOnSight::ShouldPreventBeingAttackedOnSight(AIDetectionController* attacker) {
    StatCharacter* c = attacker ? attacker->EnemyCharacter() : 0;
    if (!c || !c->EntityStats()) return false;
    return c->EntityStats()->PoisonReductionPercentage.value() < _minPoisonResistanceNeededToAttackOnSight;
}

} // namespace crab
