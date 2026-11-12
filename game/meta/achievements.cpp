#include "achievements.h"
#include "runtime_data.h"
#include "challenges.h"
#include "difficulties.h"
#include "meta_enums.h"
#include "../world/world_events.h"
#include "../ui/rewards.h"
#include "../../engine/data/assets.h"
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AchievementsRuntimeManager, Component)
CRAB_REGISTER_SCRIPT(AchievementsRuntimeManager, "Unlockables.Achievements.AchievementsRuntimeManager")

// ======================================================================= AchievementUnlockableInfoEntry
// C#-ok: _platformAchievementName, _platformStatName, _epicGamesServiceXpAwarded, _stovePlatformAchievementName (PC platforms)
void AchievementUnlockableInfoEntry::load(const Node& objectRoot, const Node& d) {
    AUnlockableInfoEntry::load(objectRoot, d);
    static const Key kLocked("_lockedIcon"), kCat("_category"), kHasInfo("_hasAdditionalInfo"), kInfo("_additionalInfoLocKey"), kPlatform("_isPlatformAchievement"),
        kType("_platformAchievementType"), kMode("_unlockMode"), kRewards("_rewards");
    _lockedIcon = d[kLocked].asRef();
    _category = d[kCat].asInt();
    _hasAdditionalInfo = d[kHasInfo].asBool();
    _additionalInfoLocKey.load(d[kInfo]);
    _isPlatformAchievement = d[kPlatform].asBool();
    _platformAchievementType = d[kType].asInt();
    _unlockMode = d[kMode].asInt();
    m_root = objectRoot;
    _rewards.clear();
    for (Node::Iter it = d[kRewards].iter(); it.valid(); it.next()) _rewards.push_back(resolve_managed_ref(objectRoot, it.value()));
}

// ======================================================================= AchievementsRuntimeManager
void AchievementsRuntimeManager::load(LoadContext& ctx, const Node& d) {
    static const Key kData("_data"), kToast("_toastNotification");
    _data.load(assets().node(d[kData].asRef()));
    _toastNotification = ctx.get<AchievementToast>(d[kToast]);
}

// C#-ok: _achievementSink, MarkPlatformStatusChanged, EnsurePlatformUnlockedAchievementsAreUnlocked (no platform achievements on
// the console: the save is the record)
void AchievementsRuntimeManager::ContinueAwake() {
    if (_toastNotification) _toastNotification->OnToastReady.add<AchievementsRuntimeManager, &AchievementsRuntimeManager::TryShowNextToast>(this);
    SaveManager::Instance().OnLoadedSaveData.TriggerWhenReady<AchievementsRuntimeManager, &AchievementsRuntimeManager::OnSaveDataReady>(this);
}

void AchievementsRuntimeManager::ContinueOnDestroy() {
    if (_toastNotification) _toastNotification->OnToastReady.remove<AchievementsRuntimeManager, &AchievementsRuntimeManager::TryShowNextToast>(this);
    if (m_playerWonBound) WorldEvents::PlayerWon.remove<AchievementsRuntimeManager, &AchievementsRuntimeManager::OnPlayerWon>(this);
    m_playerWonBound = false;
}

// endless unlocks with achievement 924 (checked at each win until then)
void AchievementsRuntimeManager::OnSaveDataReady() {
    if (!SaveManager::Instance().CurrentCoreSaveData.HasUnlockedEndless && !m_playerWonBound) {
        WorldEvents::PlayerWon.add<AchievementsRuntimeManager, &AchievementsRuntimeManager::OnPlayerWon>(this);
        m_playerWonBound = true;
    }
}

void AchievementsRuntimeManager::OnPlayerWon(int) { TryUnlockEndless(); }

void AchievementsRuntimeManager::TryUnlockEndless() {
    CoreSaveDataSnapshot& core = SaveManager::Instance().CurrentCoreSaveData;
    if (core.HasUnlockedEndless || !IsUnlocked(924)) return;
    core.HasUnlockedEndless = true;
    if (m_playerWonBound) WorldEvents::PlayerWon.remove<AchievementsRuntimeManager, &AchievementsRuntimeManager::OnPlayerWon>(this);
    m_playerWonBound = false;
}

bool AchievementsRuntimeManager::SetProgressIfHigher(int achievement, int newAmount) {
    int current = GetProgress(achievement);
    if (current >= newAmount) return false;
    return AddProgress(achievement, newAmount - current, false);
}

bool AchievementsRuntimeManager::AddProgress(int achievement, int amount, bool) {
    if (achievement == 0) return false;
    AchievementUnlockableInfoEntry* data = GetData(achievement);
    if (!data) return false;
    if (!(data->_unlockMode & AchievementUnlock_AllowInChallenges) && ChallengeRuntimeManager::IsInChallengeRun()) return false;
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    if (!(data->_unlockMode & AchievementUnlock_AllowInExploration) && drm && drm->IsInExplorationMode()) return false;
    if (!(data->_unlockMode & AchievementUnlock_AllowInEndless) && RuntimeDataManager::IsInEndlessMode()) return false;
    return DoAddProgress(achievement, amount, data);
}

bool AchievementsRuntimeManager::DoAddProgress(int achievement, int amount, const AchievementUnlockableInfoEntry*) {
    bool unlocked = AUnlockableRuntimeManager<AchievementsRuntimeManager, AchievementUnlockableInfoEntry, AchievementSavableData>::AddProgress(achievement, amount, true);
    if (unlocked) TriggerEventsIfNewlyUnlocked(achievement);
    return unlocked;
}

void AchievementsRuntimeManager::ForceUnlock(int achievement) {
    if (IsUnlocked(achievement)) return;
    AchievementUnlockableInfoEntry* data = GetData(achievement);
    if (!data) return;
    int amount = data->GetProgressNeeded() - GetProgress(achievement);
    if (amount < 1) amount = 1;
    DoAddProgress(achievement, amount, data);
}

int AchievementsRuntimeManager::GetProgressNeeded(int unlockable) const {
    AchievementUnlockableInfoEntry* data = GetData(unlockable);
    return data ? data->GetProgressNeeded() : 0;
}

void AchievementsRuntimeManager::ClearProgress(int achievement, bool allowIfUnlocked) {
    if (achievement == 0) return;
    if (!allowIfUnlocked && IsUnlocked(achievement)) {
        CRAB_LOG("[AchievementsRuntimeManager] Unable to clear progress for already unlocked Achievement %d\n", achievement);
        return;
    }
    GetOrCreateSavedData(achievement).Progress = 0;
}

int AchievementsRuntimeManager::GetAchievements(int category, std::vector<int>& unlockedAchievements) const {
    unlockedAchievements.clear();
    u32 n = 0;
    const EnumValue* all = EAchievement_values(n);
    for (u32 i = 0; i < n; ++i) {
        if (all[i].value == 0) continue;
        AchievementUnlockableInfoEntry* data = GetData(all[i].value);
        if (data && data->_category == category) unlockedAchievements.push_back(all[i].value);
    }
    return (int)unlockedAchievements.size();
}

bool AchievementsRuntimeManager::HasFinalisedAllAchievements(int& numFinalised, int& numAvailable) const {
    numFinalised = 0;
    numAvailable = 0;
    u32 n = 0;
    const EnumValue* all = EAchievement_values(n);
    for (u32 i = 0; i < n; ++i) {
        if (all[i].value == 0) continue;
        ++numAvailable;
        if (IsUnlocked(all[i].value)) ++numFinalised;
    }
    return numAvailable <= numFinalised;
}

bool AchievementsRuntimeManager::IsStatBasedUnlockableRequirement(int achievement) const {
    AchievementUnlockableInfoEntry* data = GetData(achievement);
    if (!data) {
        CRAB_LOG("[AchievementsRuntimeManager] No data for achievement %d\n", achievement);
        return false;
    }
    return data->_unlockableRequirement && !strcmp(data->_unlockableRequirement->ClassName(), "StatValueReached_UnlockableRequirement");
}

const StatValueReachedData* AchievementsRuntimeManager::StatBasedUnlockableRequirement(int achievement) const {
    if (!IsStatBasedUnlockableRequirement(achievement)) return 0;
    AchievementUnlockableInfoEntry* data = GetData(achievement);
    return data && data->_unlockableRequirement ? data->_unlockableRequirement->StatToReachData() : 0;
}

// C#-ok: _noisyAchievements (which progress isn't logged)
void AchievementsRuntimeManager::LogProgress(int achievement, int amount, int previousProgress, int currentProgress) {
    AUnlockableRuntimeManager<AchievementsRuntimeManager, AchievementUnlockableInfoEntry, AchievementSavableData>::LogProgress(achievement, amount, previousProgress, currentProgress);
}

void AchievementsRuntimeManager::OnLoadedSaveData(const AchievementSavableData& savableData) {
    if (IsUnlocked(savableData.Type())) _knownUnlockedAchievements.insert(savableData.Type());
}

void AchievementsRuntimeManager::OnPrepareSaveData(AchievementSavableData& savableData) { TriggerEventsIfNewlyUnlocked(savableData.Type()); }

// a newly unlocked achievement is toasted (C#-ok: AchievementUnlockedEvent.Record, the platform sink: analytics, PC platforms)
void AchievementsRuntimeManager::TriggerEventsIfNewlyUnlocked(int achievement) {
    if (_knownUnlockedAchievements.count(achievement) || !IsUnlocked(achievement)) return;
    _knownUnlockedAchievements.insert(achievement);
    CRAB_LOG("[AchievementsRuntimeManager] Unlocked %d\n", achievement);
    _newlyUnlockedAchievementsToToast.push_back(achievement);
    TryShowNextToast();
}

void AchievementsRuntimeManager::TryShowNextToast() {
    if (_newlyUnlockedAchievementsToToast.empty() || !_toastNotification) return;
    if (_toastNotification->TryShow(_newlyUnlockedAchievementsToToast.front())) _newlyUnlockedAchievementsToToast.pop_front();
}

} // namespace crab
