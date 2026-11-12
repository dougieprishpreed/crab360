#include "run_id_tracker.h"
#include "achievements.h"
#include "../save/save_manager.h"
#include "../world/world_events.h"
#include "../world/time/time_manager.h"

namespace crab {

int RunIDTracker::RunIDSession = 0;
CoreSaveDataSnapshot RunIDTracker::CoreSaveDataSnapshotAtStartOfRun;
bool RunIDTracker::HasCoreSaveDataSnapshotAtStartOfRun = false;
std::vector<std::pair<RunData, int> > RunIDTracker::LastRunsData;
int RunIDTracker::CurrentRunEndReason = RunEndReason_Unknown;

int RunIDTracker::RunIDLifetime() { return SaveManager::Instance().CurrentCoreSaveData.NumTotalRuns; }

static bool is_a_win(int reason) { return reason == RunEndReason_WonByKillingBoss || reason == RunEndReason_WonBySurviving; }

// the run count up (saved at once, with the pressure run's seed); the save as it is now; the codex's chosen pressure or
// challenge
void RunIDTracker::MarkNewRunStarted() {
    ++RunIDSession;
    CurrentRunEndReason = RunEndReason_Unknown;
    SaveManager& save = SaveManager::Instance();
    save.MarkRunStarted();
    CoreSaveDataSnapshotAtStartOfRun = save.CurrentCoreSaveData;
    HasCoreSaveDataSnapshotAtStartOfRun = true;
    const RunData& run = RuntimeDataManager::Run();
    if (run.IsChallenge()) save.CurrentCodexSaveData.MarkChallengeChosen(run.Challenge);
    else save.CurrentCodexSaveData.MarkDifficultyChosen(run.Difficulty);
}

// a won run (outside endless) marks the codex's pressure or challenge; the easy achievements follow the run
void RunIDTracker::MarkRunEnded(int reason) {
    const RunData run = RuntimeDataManager::Run();
    LastRunsData.push_back(std::make_pair(run, reason));
    if (reason == RunEndReason_Died || is_a_win(reason)) CurrentRunEndReason = reason;
    bool isWin = is_a_win(reason);
    TimeManager* tm = TimeManager::instance();
    if (isWin && tm && !tm->IsInEndlessMode()) {
        CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
        if (run.IsChallenge()) codex.MarkWonWithChallenge(run.Challenge, reason);
        else codex.MarkWonWithDifficulty(run.Difficulty, reason);
    }
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (arm && !arm->IsUnlocked(923)) TryUnlockEasyAchievements(isWin, run);
}

// the hardest pressure (20) won in a row: three achievements count the wins, a lost run starts them over
void RunIDTracker::TryUnlockEasyAchievements(bool isWin, const RunData& runData) {
    TimeManager* tm = TimeManager::instance();
    if (!tm) return;
    if (runData.Difficulty != 20 || tm->IsInEndlessMode() || runData.IsChallenge()) return;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    static const int kAchievements[3] = { 923, 922, 921 };
    for (int i = 0; i < 3; ++i) {
        if (arm->IsUnlocked(kAchievements[i])) continue;
        if (isWin) arm->AddProgress(kAchievements[i], 1, false);
        else arm->ClearProgress(kAchievements[i], false);
    }
}

void RunIDTracker::OnQuitGameplayScene() {
    if (CurrentRunEndReason != RunEndReason_Unknown) return;
    CurrentRunEndReason = RunEndReason_Quit;
    MarkRunEnded(RunEndReason_Quit);
}

} // namespace crab
