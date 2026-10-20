// TEMPORARY stubs so the tree links while the player/evolution track is paused.
// Delete this file when game/world/evolutions/evolution.cpp is written.
#include "evolution.h"
#include "../characters/stat_character.h"

namespace crab {

CRAB_DEFINE_COMPONENT(EvolutionHandler, CharacterAbility)

void EvolutionHandler::AddEvolutionPoints(float points, bool applyGlobalTimeMultiplier) {
    (void)points; (void)applyGlobalTimeMultiplier;
}

bool EvolutionHandler::IsPlayerCharacter() const { return false; }

int PlayerCharacter::EvolutionLevel() const { return 0; }

} // namespace crab
