// World.Characters.Bosses.BossTierData (GlobalGameDataHolder._bossTierData): which bosses (EBoss, the boss
// archetypes and their baby versions) belong to which boss group (EBossGroup).
#ifndef CRAB_BOSS_TIER_DATA_H
#define CRAB_BOSS_TIER_DATA_H

#include "../../core/csharp.h"
#include <map>

namespace crab {

enum EBossGroup { BossGroup_None = 0, BossGroup_Shellephant = 13 };

struct BossTierData {
    // C#: EBossExt.ToBossGroup, BossTierData.GetBossGroupForBoss (0 when the boss is in no group)
    static int GetBossGroupForBoss(int boss);
    static const std::vector<int>& GetLinkedBosses(int bossGroup);
private:
    static void load();
};

} // namespace crab

#endif
