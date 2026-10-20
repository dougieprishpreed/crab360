// World.WorldEvents: global gameplay events (subset used so far).
#ifndef CRAB_WORLD_EVENTS_H
#define CRAB_WORLD_EVENTS_H

#include "../core/csharp.h"

namespace crab {

class PlayerCharacter;

struct WorldEvents {
    // (evolutionLevel, player, EEvolutionApplyMode)
    static Event3<int, PlayerCharacter*, int> PlayerEvolutionStarted;
    static Event1<PlayerCharacter*> PlayerEvolutionFinished;
    // (abilityId, rarity, newLevel)
    static Event3<int, int, int> PlayerGainedEvolution;
};

} // namespace crab

#endif
