// Unlockables.Challenges: run modifiers picked before a run (EChallenge flags).  The selection screen and
// ChallengeRuntimeManager's unlock bookkeeping live with the meta screens; gameplay code only asks which
// challenges the current run uses.
#ifndef CRAB_CHALLENGES_H
#define CRAB_CHALLENGES_H

#include "../../engine/core/base.h"

namespace crab {

enum EChallenge {
    Challenge_None = 0, Challenge_DryAge = 1, Challenge_IceAge = 2, Challenge_OddMutations = 4, Challenge_WildWildWorld = 8,
    Challenge_Amnesia = 16, Challenge_Oversized = 32, Challenge_Wounded = 64, Challenge_ChaosTheory = 128, Challenge_Harmless = 256,
    Challenge_Frenzy = 512, Challenge_BossRush = 1024, Challenge_EvenOdds = 2048
};

struct ChallengeRuntimeManager {
    static u32 s_activeChallenges;          // EChallenge flags of the current run
    static bool IsInChallenge(int challenge) { return (s_activeChallenges & (u32)challenge) != 0; }
    static bool IsInChallengeRun() { return s_activeChallenges != 0; }
};

} // namespace crab

#endif
