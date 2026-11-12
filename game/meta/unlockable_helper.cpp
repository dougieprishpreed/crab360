// Unlockables.UnlockableHelper (on the player): the achievements a stat reaching a value unlocks (Grandiose / Minimalist /
// Chonkers / Dechonked by size, Shifty / Dodgy by dodge chance, You Show Speed by movement speed) and the Half Plated
// one (plating at least half the max HP).  Each listens to its stat until it unlocks (then its handler does nothing).
#include "achievements.h"
#include "unlockables.h"
#include "../world/stats/stats.h"
#include "../world/characters/stat_character.h"
#include "../world/evolutions/evolution.h"
#include <math.h>

namespace crab {

class UnlockableHelper : public Component {
    CRAB_DECLARE_COMPONENT(UnlockableHelper)
public:
    UnlockableHelper() : m_stats(0), m_bound(false), m_halfPlatedActive(false) {}
    void start();
    void onDestroy();
private:
    enum { GRANDIOSE = 22, MINIMALIST = 23, SHIFTY = 313, DODGY = 704, CHONKERS = 705, DECHONKED = 706, YOU_SHOW_SPEED = 909, FULL_PLATED = 946 };
    struct Watch {
        int achievement;
        StatValueReachedData data;
        AStatValue* stat;
        bool active;
        Watch() : achievement(0), stat(0), active(false) {}
    };
    // the achievement's stat requirement, on the stat it should name (a warning otherwise)
    bool Setup(Watch& w, int achievement, AStatValue* stat, int expectedStat);
    void Check(Watch& w);
    void OnSizeChanged_Grandiose() { Check(m_grandiose); }
    void OnSizeChanged_Minimalist() { Check(m_minimalist); }
    void OnDodgeChanceChanged_Shifty() { Check(m_shifty); }
    void OnDodgeChanceChanged_Dodgy() { Check(m_dodgy); }
    void OnSizeChanged_Chonkers() { Check(m_chonkers); }
    void OnSizeChanged_Dechonked() { Check(m_dechonked); }
    void OnMovementSpeedChanged_YouShowSpeed() { Check(m_youShowSpeed); }
    void OnHpOrPlatingChanged_HalfPlated();
    Watch m_grandiose, m_minimalist, m_shifty, m_dodgy, m_chonkers, m_dechonked, m_youShowSpeed;
    PlayerStats* m_stats;
    bool m_bound, m_halfPlatedActive;
};

CRAB_DEFINE_COMPONENT(UnlockableHelper, Component)
CRAB_REGISTER_SCRIPT(UnlockableHelper, "Unlockables.UnlockableHelper")

void UnlockableHelper::start() {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    m_stats = PlayerStats::Instance();
    if (!arm || !m_stats) return;
    m_stats->Size.OnChanged.add<UnlockableHelper, &UnlockableHelper::OnSizeChanged_Grandiose>(this);
    m_stats->Size.OnChanged.add<UnlockableHelper, &UnlockableHelper::OnSizeChanged_Minimalist>(this);
    m_stats->DodgeChance.OnChanged.add<UnlockableHelper, &UnlockableHelper::OnDodgeChanceChanged_Shifty>(this);
    m_stats->DodgeChance.OnChanged.add<UnlockableHelper, &UnlockableHelper::OnDodgeChanceChanged_Dodgy>(this);
    m_stats->Size.OnChanged.add<UnlockableHelper, &UnlockableHelper::OnSizeChanged_Chonkers>(this);
    m_stats->Size.OnChanged.add<UnlockableHelper, &UnlockableHelper::OnSizeChanged_Dechonked>(this);
    m_stats->MovementSpeed.OnChanged.add<UnlockableHelper, &UnlockableHelper::OnMovementSpeedChanged_YouShowSpeed>(this);
    m_stats->MaxHp.OnChanged.add<UnlockableHelper, &UnlockableHelper::OnHpOrPlatingChanged_HalfPlated>(this);
    m_stats->MaxPlating.OnChanged.add<UnlockableHelper, &UnlockableHelper::OnHpOrPlatingChanged_HalfPlated>(this);
    m_bound = true;
    if (Setup(m_grandiose, GRANDIOSE, &m_stats->Size, EStat_Size)) Check(m_grandiose);
    if (Setup(m_minimalist, MINIMALIST, &m_stats->Size, EStat_Size)) Check(m_minimalist);
    if (Setup(m_shifty, SHIFTY, &m_stats->DodgeChance, EStat_DodgeChance)) Check(m_shifty);
    if (Setup(m_dodgy, DODGY, &m_stats->DodgeChance, EStat_DodgeChance)) Check(m_dodgy);
    if (Setup(m_chonkers, CHONKERS, &m_stats->Size, EStat_Size)) Check(m_chonkers);
    if (Setup(m_dechonked, DECHONKED, &m_stats->Size, EStat_Size)) Check(m_dechonked);
    if (Setup(m_youShowSpeed, YOU_SHOW_SPEED, &m_stats->MovementSpeed, EStat_MovementSpeed)) Check(m_youShowSpeed);
    if (!arm->IsUnlocked(FULL_PLATED)) {
        m_halfPlatedActive = true;
        OnHpOrPlatingChanged_HalfPlated();
    }
}

bool UnlockableHelper::Setup(Watch& w, int achievement, AStatValue* stat, int expectedStat) {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    w.achievement = achievement;
    if (!arm || arm->IsUnlocked(achievement)) return false;
    const StatValueReachedData* data = arm->StatBasedUnlockableRequirement(achievement);
    if (!data) return false;
    if (data->StatToReach != expectedStat) {
        CRAB_LOG("[UnlockableHelper] Wrong EStat assigned for %d, it requires %d\n", achievement, expectedStat);
        return false;
    }
    w.data = *data;
    w.stat = stat;
    w.active = true;
    return true;
}

void UnlockableHelper::Check(Watch& w) {
    if (!w.active || !w.stat) return;
    if (!compare_op(w.data.Operator, w.stat->floatValue(), w.data.Value)) return;
    w.active = false;
    if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(w.achievement, 1, false);
}

// the plating at least half the max HP (both rounded)
void UnlockableHelper::OnHpOrPlatingChanged_HalfPlated() {
    if (!m_halfPlatedActive || !m_stats) return;
    int halfHp = (int)floor(m_stats->MaxHp.floatValue() * 0.5 + 0.5);
    int plating = (int)floor(m_stats->MaxPlating.floatValue() + 0.5);
    if (plating < halfHp) return;
    m_halfPlatedActive = false;
    if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(FULL_PLATED, 1, false);
}

void UnlockableHelper::onDestroy() {
    if (!m_bound || !m_stats) return;
    m_stats->Size.OnChanged.remove<UnlockableHelper, &UnlockableHelper::OnSizeChanged_Grandiose>(this);
    m_stats->Size.OnChanged.remove<UnlockableHelper, &UnlockableHelper::OnSizeChanged_Minimalist>(this);
    m_stats->DodgeChance.OnChanged.remove<UnlockableHelper, &UnlockableHelper::OnDodgeChanceChanged_Shifty>(this);
    m_stats->DodgeChance.OnChanged.remove<UnlockableHelper, &UnlockableHelper::OnDodgeChanceChanged_Dodgy>(this);
    m_stats->Size.OnChanged.remove<UnlockableHelper, &UnlockableHelper::OnSizeChanged_Chonkers>(this);
    m_stats->Size.OnChanged.remove<UnlockableHelper, &UnlockableHelper::OnSizeChanged_Dechonked>(this);
    m_stats->MovementSpeed.OnChanged.remove<UnlockableHelper, &UnlockableHelper::OnMovementSpeedChanged_YouShowSpeed>(this);
    m_stats->MaxHp.OnChanged.remove<UnlockableHelper, &UnlockableHelper::OnHpOrPlatingChanged_HalfPlated>(this);
    m_stats->MaxPlating.OnChanged.remove<UnlockableHelper, &UnlockableHelper::OnHpOrPlatingChanged_HalfPlated>(this);
    m_bound = false;
}

} // namespace crab
