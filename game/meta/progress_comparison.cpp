#include "progress_comparison.h"
#include "runtime_data.h"
#include "achievements.h"
#include "genetics.h"
#include "challenges.h"
#include "difficulties.h"
#include "../world/time/time_manager.h"
#include <algorithm>
#include <string.h>

namespace crab {

ProgressUnlockedSnapshotComparison::ProgressUnlockedSnapshotComparison()
    : HasJustUnlockedChallenges(false), HasJustUnlockedSplicing(false), HasJustUnlockedEndless(false), HasJustUnlockedCodex(false),
      HasJustUnlockedCosmetics(false), HasBeatenThisDifficultyForFirstTime(false), HasRecordHighestPlayerLevelAchieved(false),
      HasRecordFastestTimeAchievedNonEndlessWin(false), HasBeatenEndlessBestTime(false), HasRecordMostMutagensAchieved(false), HasRecordMostKills(false),
      HasRecordLowestDamageTakenOnWin(false), HasRecordHighestDamageDealtAcrossRun(false), HasRecordMostPOIsFound(false) {}

bool ProgressUnlockedSnapshotComparison::HasAnyShowableProgression() const {
    return DifficultyUnlocked.hasValue || HasJustUnlockedChallenges || HasJustUnlockedSplicing || HasJustUnlockedCodex || HasJustUnlockedEndless ||
           HasJustUnlockedCosmetics || !GeneticProgress.empty() || !ChallengeProgress.empty() || !EvolutionAbilitiesUnlocked.empty() ||
           !SpecialisationsUnlocked.empty() || !CosmeticsUnlocked.empty();
}

// C#-ok: TotalPlaytimeTrackedEvent.Record (analytics)
ProgressUnlockedSnapshotComparison ProgressUnlockedSnapshotComparison::Generate(const CoreSaveDataSnapshot& previous, const CoreSaveDataSnapshot& current,
                                                                                const std::vector<ManagedRef>* additionalRewards) {
    ProgressUnlockedSnapshotComparison c;
    if (additionalRewards) c.ParseRewardsData(*additionalRewards);
    const RunData& run = RuntimeDataManager::Run();
    // a regular run that beat a new pressure level unlocks the next one (and its rewards)
    if (!run.IsChallenge()) {
        const NullableInt& now = current.HighestBeatenDifficulty;
        const NullableInt& before = previous.HighestBeatenDifficulty;
        if ((now.value != before.value || now.hasValue != before.hasValue) && now.hasValue && now.value < (int)HighestDifficulty) {
            c.DifficultyUnlocked = NullableInt(now.value + 1);
            c.DetermineRewardsUnlockedByBeatingDifficulty(now.value);
        }
    }
    c.GenerateAchievementsComparison(previous, current);
    c.GenerateGeneticsComparison(previous, current);
    c.HasJustUnlockedChallenges = !previous.HasUnlockedChallenges && current.HasUnlockedChallenges;
    c.GenerateChallengesComparison(previous, current);
    c.HasJustUnlockedCodex = !previous.HasUnlockedCodex && current.HasUnlockedCodex;
    c.HasJustUnlockedSplicing = !previous.HasUnlockedSplicing && current.HasUnlockedSplicing;
    c.HasJustUnlockedCosmetics = !previous.HasUnlockedCosmetics && current.HasUnlockedCosmetics;
    c.HasJustUnlockedEndless = !previous.HasUnlockedEndless && current.HasUnlockedEndless;
    if (current.HighestBeatenDifficulty.hasValue)
        c.HasBeatenThisDifficultyForFirstTime = !previous.HighestBeatenDifficulty.hasValue || previous.HighestBeatenDifficulty.value < current.HighestBeatenDifficulty.value;
    const PersonalRunRecords* before = 0;
    const PersonalRunRecords* now = 0;
    static const PersonalRunRecords empty;
    if (!previous.TryFetchExistingPersonalBestRunRecords(run.Difficulty, run.Challenge, before)) before = &empty;
    if (!current.TryFetchExistingPersonalBestRunRecords(run.Difficulty, run.Challenge, now)) now = &empty;
    c.GenerateHasNewPersonalRunProgressRecords(*before, *now);
    TimeManager* tm = TimeManager::instance();
    if (tm && tm->IsInEndlessMode()) {
        if (previous.BestExtinctionLevelReached < current.BestExtinctionLevelReached ||
            (previous.BestExtinctionLevelReached <= current.BestExtinctionLevelReached &&
             previous.BestTimeIntoExtinctionLevelReached < current.BestTimeIntoExtinctionLevelReached))
            c.HasBeatenEndlessBestTime = true;
    }
    return c;
}

void ProgressUnlockedSnapshotComparison::DetermineRewardsUnlockedByBeatingDifficulty(int difficultyBeaten) {
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    DifficultyUnlockableInfoEntry* info = drm ? drm->GetData(difficultyBeaten) : 0;
    if (info && !info->_rewards.empty()) ParseRewardsData(info->_rewards);
}

// the evolutions, specialisations and cosmetics rewards unlock
void ProgressUnlockedSnapshotComparison::ParseRewardsData(const std::vector<ManagedRef>& rewards) {
    static const Key kEvo("_evolutionAbilityId"), kSpec("_specializationAbilityId"), kCos("_cosmetic");
    for (u32 i = 0; i < rewards.size(); ++i) {
        const ManagedRef& r = rewards[i];
        if (!strcmp(r.cls, "EvolutionReward")) {
            int id = r.data[kEvo].asInt();
            if (std::find(EvolutionAbilitiesUnlocked.begin(), EvolutionAbilitiesUnlocked.end(), id) == EvolutionAbilitiesUnlocked.end())
                EvolutionAbilitiesUnlocked.push_back(id);
        } else if (!strcmp(r.cls, "SpecialisationReward")) {
            int id = r.data[kSpec].asInt();
            if (std::find(SpecialisationsUnlocked.begin(), SpecialisationsUnlocked.end(), id) == SpecialisationsUnlocked.end()) SpecialisationsUnlocked.push_back(id);
        } else if (!strcmp(r.cls, "CosmeticReward")) {
            std::pair<int, int> item(r.data[kCos].asInt(), r.data[kEvo].asInt());
            if (std::find(CosmeticsUnlocked.begin(), CosmeticsUnlocked.end(), item) == CosmeticsUnlocked.end()) CosmeticsUnlocked.push_back(item);
        }
    }
}

template <class T> static int find_progress(const std::vector<T>& list, int type) {
    for (u32 i = 0; i < list.size(); ++i)
        if (list[i].Type() == type) return list[i].Progress;
    return 0;
}

// the achievements that moved (an unlock's rewards with them)
void ProgressUnlockedSnapshotComparison::GenerateAchievementsComparison(const CoreSaveDataSnapshot& previous, const CoreSaveDataSnapshot& current) {
    AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
    if (!a) return;
    for (u32 i = 0; i < current.UnlockableAchievementsProgress.size(); ++i) {
        const AchievementSavableData& d = current.UnlockableAchievementsProgress[i];
        AchievementUnlockableInfoEntry* info = a->GetData(d.Type());
        if (!info || info->IsUnlockedAtStart()) continue;
        int before = find_progress(previous.UnlockableAchievementsProgress, d.Type());
        if (before == d.Progress) continue;
        int needed = info->GetProgressNeeded();
        if (needed <= d.Progress && !info->_rewards.empty()) ParseRewardsData(info->_rewards);
        AchievementProgressComparison p = { d.Type(), before, d.Progress, needed };
        AchievementsProgress.push_back(p);
    }
}

void ProgressUnlockedSnapshotComparison::GenerateGeneticsComparison(const CoreSaveDataSnapshot& previous, const CoreSaveDataSnapshot& current) {
    GeneticsRuntimeManager* g = GeneticsRuntimeManager::instance();
    if (!g) return;
    for (u32 i = 0; i < current.UnlockableGeneticsProgress.size(); ++i) {
        const GeneticSavableData& d = current.UnlockableGeneticsProgress[i];
        GeneticUnlockableInfoEntry* info = g->GetData(d.Type());
        if (!info || info->IsUnlockedAtStart()) continue;
        int before = find_progress(previous.UnlockableGeneticsProgress, d.Type());
        if (before == d.Progress) continue;
        GeneticProgressComparison p = { d.Type(), before, before, d.Progress, info->GetProgressNeeded() };
        GeneticProgress.push_back(p);
    }
}

void ProgressUnlockedSnapshotComparison::GenerateChallengesComparison(const CoreSaveDataSnapshot& previous, const CoreSaveDataSnapshot& current) {
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    if (!crm) return;
    for (u32 i = 0; i < current.UnlockableChallengesProgress.size(); ++i) {
        const ChallengeSavableData& d = current.UnlockableChallengesProgress[i];
        ChallengeUnlockableInfoEntry* info = crm->GetData(d.Type());
        if (!info || info->IsUnlockedAtStart()) continue;
        int before = find_progress(previous.UnlockableChallengesProgress, d.Type());
        if (before == d.Progress) continue;
        ChallengeProgressComparison p = { d.Type(), before, d.Progress };
        ChallengeProgress.push_back(p);
    }
}

void ProgressUnlockedSnapshotComparison::GenerateHasNewPersonalRunProgressRecords(const PersonalRunRecords& previous, const PersonalRunRecords& current) {
    HasRecordHighestPlayerLevelAchieved = previous.HighestPlayerLevelAchieved < current.HighestPlayerLevelAchieved;
    HasRecordFastestTimeAchievedNonEndlessWin = current.FastestTimeAchievedWin < previous.FastestTimeAchievedWin;
    HasRecordMostMutagensAchieved = previous.MostMutagensAchieved < current.MostMutagensAchieved;
    HasRecordMostKills = previous.MostKills < current.MostKills;
    HasRecordLowestDamageTakenOnWin = current.LowestDamageTakenOnWin < previous.LowestDamageTakenOnWin;
    HasRecordHighestDamageDealtAcrossRun = previous.HighestDamageDealtAcrossRun < current.HighestDamageDealtAcrossRun;
    HasRecordMostPOIsFound = previous.MostPOIsFound < current.MostPOIsFound;
}

} // namespace crab
