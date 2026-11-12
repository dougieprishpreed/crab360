// World.UI.ProgressScreen.ProgressUnlockedSnapshotComparison: what a run changed in the core save (the end screen's
// records and the progress screen's unlocks): the pressure level unlocked, achievement / genetic / challenge progress,
// the features unlocked, the personal records beaten.
#ifndef CRAB_META_PROGRESS_COMPARISON_H
#define CRAB_META_PROGRESS_COMPARISON_H

#include "../save/save_data.h"
#include "../core/csharp.h"
#include <vector>

namespace crab {

struct AchievementProgressComparison { int Achievement, PreviousValue, NewValue, RequiredValue; };
struct GeneticProgressComparison { int Genetic, StartingValue, CurrentShowingValue, TargetValue, RequiredValue; };
struct ChallengeProgressComparison { int Challenge, PreviousValue, NewValue; };

class ProgressUnlockedSnapshotComparison {
public:
    ProgressUnlockedSnapshotComparison();
    static ProgressUnlockedSnapshotComparison Generate(const CoreSaveDataSnapshot& previous, const CoreSaveDataSnapshot& current,
                                                       const std::vector<ManagedRef>* additionalRewards);
    bool HasUnlockedNewDifficulty() const { return DifficultyUnlocked.hasValue; }
    bool HasAnyShowableProgression() const;
    NullableInt DifficultyUnlocked;
    std::vector<AchievementProgressComparison> AchievementsProgress;
    std::vector<GeneticProgressComparison> GeneticProgress;
    bool HasJustUnlockedChallenges;
    std::vector<ChallengeProgressComparison> ChallengeProgress;
    bool HasJustUnlockedSplicing, HasJustUnlockedEndless;
    std::vector<int> EvolutionAbilitiesUnlocked, SpecialisationsUnlocked;
    std::vector<std::pair<int, int> > CosmeticsUnlocked;       // (ECosmetic, EEvolutionAbilityId)
    bool HasJustUnlockedCodex, HasJustUnlockedCosmetics;
    bool HasBeatenThisDifficultyForFirstTime, HasRecordHighestPlayerLevelAchieved, HasRecordFastestTimeAchievedNonEndlessWin, HasBeatenEndlessBestTime,
        HasRecordMostMutagensAchieved, HasRecordMostKills, HasRecordLowestDamageTakenOnWin, HasRecordHighestDamageDealtAcrossRun, HasRecordMostPOIsFound;
    void DetermineRewardsUnlockedByBeatingDifficulty(int difficultyBeaten);
    void GenerateHasNewPersonalRunProgressRecords(const PersonalRunRecords& previous, const PersonalRunRecords& current);
private:
    void ParseRewardsData(const std::vector<ManagedRef>& rewards);
    void GenerateAchievementsComparison(const CoreSaveDataSnapshot& previous, const CoreSaveDataSnapshot& current);
    void GenerateGeneticsComparison(const CoreSaveDataSnapshot& previous, const CoreSaveDataSnapshot& current);
    void GenerateChallengesComparison(const CoreSaveDataSnapshot& previous, const CoreSaveDataSnapshot& current);
};

} // namespace crab

#endif
