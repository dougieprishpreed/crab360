#include "runtime_data.h"
#include "challenges.h"
#include "difficulties.h"
#include "../save/save_manager.h"
#include "../world/mapgen/map_generator.h"
#include "../world/time/time_manager.h"

namespace crab {

CRAB_DEFINE_COMPONENT(RuntimeDataManager, Component)
CRAB_REGISTER_SCRIPT(RuntimeDataManager, "RuntimeDataManager")

RunData RuntimeDataManager::s_runData;

// C#-ok: FpsManager.RefreshFPS, Start's localisation / platform-support chain and StartLoadingSaveData, OnSaveDataInitiallyLoaded
// (GameFlowController.Boot loads the save once the Preload scene's managers are awake, then starts the game)
void RuntimeDataManager::continueAwake() { SaveManager::Instance().RegisterSaveDataUser(this); }

void RuntimeDataManager::continueOnDestroy() { SaveManager::Instance().UnregisterSaveDataUser(this); }

// a map is being played
bool RuntimeDataManager::IsInRun() {
    MapGenerator* map = MapGenerator::instance();
    return map != 0;
}

bool RuntimeDataManager::IsInEndlessMode() {
    if (!exists()) return false;
    TimeManager* tm = TimeManager::instance();
    return tm && tm->ExtinctionLevel > 0;
}

PersonalRunRecords* RuntimeDataManager::FetchOrCreatePersonalRunRecordsForCurrentState() {
    return FetchOrCreatePersonalRunRecords(s_runData.Difficulty, s_runData.Challenge);
}

// the mode's records: exploration, regular runs, or the challenge's
PersonalRunRecords* RuntimeDataManager::FetchOrCreatePersonalRunRecords(int difficulty, int challenge) {
    CoreSaveDataSnapshot& core = SaveManager::Instance().CurrentCoreSaveData;
    if (challenge == 0) return difficulty == 0 ? &core.ExplorationModePersonalRunRecords : &core.RegularRunPersonalRunRecords;
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    if (!crm) return 0;
    return crm->FetchOrCreatePersonalRunRecords(challenge);
}

PersonalRunRecords* RuntimeDataManager::FetchOrCreateDifficultySpecificPersonalRunRecords(int difficulty) {
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    return drm ? drm->FetchOrCreateDifficultySpecificPersonalRunRecords(difficulty) : 0;
}

void RuntimeDataManager::GenerateNewRunSeed() { RunSeed::current() = RunSeed::random(); }

void RuntimeDataManager::SetRunSeed(const std::string& seed) {
    RunSeed s;
    if (RunSeed::fromString(seed.c_str(), s)) RunSeed::current() = s;
    else CRAB_LOG("[RuntimeDataManager] Unable to read seed '%s'\n", seed.c_str());
}

// a regular run: no challenge
void RuntimeDataManager::SetRegularRunDifficulty(int difficulty) {
    s_runData.Difficulty = difficulty;
    s_runData.Challenge = 0;
}

void RuntimeDataManager::SetRunGenetics(int initialGenetic, const NullableInt& secondGenetic) {
    s_runData.Genetic_1 = initialGenetic;
    s_runData.Genetic_2 = secondGenetic;
}

// a challenge run plays at its pressure level's difficulty, without the tutorial
void RuntimeDataManager::SetRunChallenge(int challenge) {
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    if (!crm) return;
    NullableInt difficulty = crm->GetPressureLevelDifficultyAssociatedWithChallenge(challenge);
    s_runData.Difficulty = difficulty.value;
    s_runData.Challenge = challenge;
    s_runData.ShouldPlayTutorial = false;
}

void RuntimeDataManager::SetPlayTutorialInRun(bool shouldPlayTutorial, int index) {
    s_runData.ShouldPlayTutorial = shouldPlayTutorial;
    s_runData.TutorialStepIndex = index;
}

int RuntimeDataManager::TotalRunsAttempted() const { return SaveManager::Instance().CurrentCoreSaveData.NumTotalRuns; }

} // namespace crab
