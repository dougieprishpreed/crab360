// Unlockables.Achievements: the game's achievements (the codex lists them; several unlock genetics, difficulties and
// cosmetics).  The console keeps them in the save (no platform achievements).
#ifndef CRAB_META_ACHIEVEMENTS_H
#define CRAB_META_ACHIEVEMENTS_H

#include "unlockables.h"
#include <deque>
#include <set>

namespace crab {

// Unlockables.Achievements.EUnlockMode: where an achievement may progress
enum EAchievementUnlockMode { AchievementUnlock_AllowInExploration = 2, AchievementUnlock_AllowInChallenges = 4, AchievementUnlock_AllowInEndless = 8 };

// Unlockables.Achievements.AchievementUnlockableInfoEntry
struct AchievementUnlockableInfoEntry : AUnlockableInfoEntry {
    ObjRef _lockedIcon;
    int _category;                  // EAchievementCategory
    bool _hasAdditionalInfo;
    LocalizedStringRef _additionalInfoLocKey;
    bool _isPlatformAchievement;
    int _platformAchievementType;   // EPlatformAchievementType
    int _unlockMode;                // EUnlockMode flags
    std::vector<ManagedRef> _rewards;
    Node m_root;                    // the holder (the rewards' references)
    AchievementUnlockableInfoEntry() : _category(0), _hasAdditionalInfo(false), _isPlatformAchievement(false), _platformAchievementType(0), _unlockMode(0) {}
    void load(const Node& objectRoot, const Node& d);
};

class AchievementToast;

// Unlockables.Achievements.AchievementsRuntimeManager
// C#: AchievementsRuntimeManager.IsUnlocked, AchievementsRuntimeManager.GetProgress (the game asks the platform's store (Steam)
// first; the console has none, so the saved progress decides, as in AUnlockableRuntimeManager)
class AchievementsRuntimeManager : public AUnlockableRuntimeManager<AchievementsRuntimeManager, AchievementUnlockableInfoEntry, AchievementSavableData> {
    CRAB_DECLARE_COMPONENT(AchievementsRuntimeManager)
public:
    AchievementsRuntimeManager() : _toastNotification(0), m_playerWonBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    bool SetProgressIfHigher(int achievement, int newAmount);
    // the achievement's mode decides if it may progress in a challenge, exploration or endless
    bool AddProgress(int achievement, int amount = 1, bool forceAllowUnlockingInExplorationMode = false);
    void ForceUnlock(int achievement);
    int GetProgressNeeded(int unlockable) const;
    void ClearProgress(int achievement, bool allowIfUnlocked);
    // the achievements of a category
    int GetAchievements(int category, std::vector<int>& unlockedAchievements) const;
    bool HasFinalisedAllAchievements(int& numFinalised, int& numAvailable) const;
    bool IsStatBasedUnlockableRequirement(int achievement) const;
    // C#: IsStatBasedUnlockableRequirement(achievement, out requirement): the stat to reach (0 when not stat based)
    const StatValueReachedData* StatBasedUnlockableRequirement(int achievement) const;
    void TryShowNextToast();
protected:
    void ContinueAwake();
    void ContinueOnDestroy();
    bool IsSupportedTypeToSave(int type) const { return type != 0; }
    bool IsWorthSaving(int, const AchievementUnlockableInfoEntry*, const AchievementSavableData& savableData) const { return savableData.Progress > 0; }
    std::vector<AchievementSavableData>& GetSaveDataListRef(CoreSaveDataSnapshot& saveData) { return saveData.UnlockableAchievementsProgress; }
    void LogProgress(int achievement, int amount, int previousProgress, int currentProgress);
    void OnLoadedSaveData(const AchievementSavableData& savableData);
    void OnPrepareSaveData(AchievementSavableData& savableData);
private:
    bool DoAddProgress(int achievement, int amount, const AchievementUnlockableInfoEntry* data);
    void TriggerEventsIfNewlyUnlocked(int achievement);
    void OnSaveDataReady();
    void OnPlayerWon(int runEndReason);
    void TryUnlockEndless();
    std::set<int> _knownUnlockedAchievements;
    std::deque<int> _newlyUnlockedAchievementsToToast;
    AchievementToast* _toastNotification;
    bool m_playerWonBound;
};

} // namespace crab

#endif
