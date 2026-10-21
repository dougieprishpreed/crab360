#include "boss_tier_data.h"
#include "../stats/world_stats.h"

namespace crab {

static bool s_loaded = false;
static std::map<int, std::vector<int> > s_bossGroups;
static std::map<int, int> s_reverseBossToBossGroupMappings;

void BossTierData::load() {
    if (s_loaded) return;
    s_loaded = true;
    static const Key kGroups("_bossGroups"), kKeys("m_keys"), kValues("m_values"), kLinked("_linkedBosses");
    Node groups = GlobalGameData::field("_bossTierData")[kGroups];
    Node keys = groups[kKeys], values = groups[kValues];
    for (u32 i = 0; i < keys.size() && i < values.size(); ++i) {
        int group = keys.at(i).asInt();
        Node linked = values.at(i)[kLinked];
        std::vector<int>& bosses = s_bossGroups[group];
        for (u32 j = 0; j < linked.size(); ++j) {
            int boss = linked.at(j).asInt();
            bosses.push_back(boss);
            s_reverseBossToBossGroupMappings[boss] = group;
        }
    }
}

int BossTierData::GetBossGroupForBoss(int boss) {
    load();
    std::map<int, int>::const_iterator it = s_reverseBossToBossGroupMappings.find(boss);
    if (it != s_reverseBossToBossGroupMappings.end()) return it->second;
    CRAB_LOG("[BossTierData] no boss group for boss %d\n", boss);
    return BossGroup_None;
}

const std::vector<int>& BossTierData::GetLinkedBosses(int bossGroup) {
    load();
    static const std::vector<int> none;
    std::map<int, std::vector<int> >::const_iterator it = s_bossGroups.find(bossGroup);
    return it != s_bossGroups.end() ? it->second : none;
}

} // namespace crab
