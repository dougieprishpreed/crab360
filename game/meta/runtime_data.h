// RuntimeDataManager (Preload scene): the run being set up or played: its seed, difficulty, genetics, challenge and
// tutorial (RunData); the personal records that apply to it.
#ifndef CRAB_META_RUNTIME_DATA_H
#define CRAB_META_RUNTIME_DATA_H

#include "../core/csharp.h"
#include "../save/save_manager.h"
#include "../world/mapgen/seeds.h"

namespace crab {

// RunData (the seed lives in RunSeed::current())
struct RunData {
    int Genetic_1;
    NullableInt Genetic_2;
    int Difficulty;
    int Challenge;
    bool ShouldPlayTutorial;
    int TutorialStepIndex;
    RunData() : Genetic_1(0), Difficulty(1), Challenge(0), ShouldPlayTutorial(false), TutorialStepIndex(0) {}
    const RunSeed& RunSeed_() const { return RunSeed::current(); }      // C#: RunSeed
    bool IsChallenge() const { return Challenge != 0; }
};

class RuntimeDataManager : public Singleton<RuntimeDataManager>, public ISaveDataUser {
    CRAB_DECLARE_COMPONENT(RuntimeDataManager)
public:
    void load(LoadContext&, const Node&) {}
    void continueAwake();
    void continueOnDestroy();
    static bool IsSessionStillRunning() { return true; }
    static bool IsInRun();
    static bool IsInExplorationModeRun() { return exists() && s_runData.Difficulty == 0; }
    static bool IsInEndlessMode();
    static bool IsInChallengeRun() { return exists() && s_runData.IsChallenge(); }
    static const RunData& Run() { return s_runData; }        // C#: RunData
    PersonalRunRecords* FetchOrCreatePersonalRunRecordsForCurrentState();
    PersonalRunRecords* FetchOrCreatePersonalRunRecords(int difficulty, int challenge);
    PersonalRunRecords* FetchOrCreateDifficultySpecificPersonalRunRecords(int difficulty);
    void GenerateNewRunSeed();
    void SetRunSeed(const std::string& seed);
    void SetRegularRunDifficulty(int difficulty);
    void SetRunGenetics(int initialGenetic, const NullableInt& secondGenetic);
    void SetRunChallenge(int challenge);
    void SetPlayTutorialInRun(bool shouldPlayTutorial, int index);
    int TotalRunsAttempted() const;
    // ISaveDataUser (the run data isn't saved)
    void PrepareSaveData(CoreSaveDataSnapshot&) {}
    void LoadFromSaveData(const CoreSaveDataSnapshot&) {}
private:
    static RunData s_runData;
};

} // namespace crab

#endif
