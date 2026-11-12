// General.RunIDTracker: a run starting (the run count, the pressure run's seed kept against save scumming, the save's
// state at the start, the codex's chosen difficulty or challenge) and ending (the codex's won difficulty or challenge,
// the easy achievements of the hardest pressure).  C#-ok: the analytics events and Twitch's rich presence.
#ifndef CRAB_GAME_RUN_ID_TRACKER_H
#define CRAB_GAME_RUN_ID_TRACKER_H

#include "runtime_data.h"
#include "../save/save_data.h"

namespace crab {

struct RunIDTracker {
    static int RunIDSession;
    static int RunIDLifetime();
    static CoreSaveDataSnapshot CoreSaveDataSnapshotAtStartOfRun;
    static bool HasCoreSaveDataSnapshotAtStartOfRun;
    static std::vector<std::pair<RunData, int> > LastRunsData;
    static void MarkNewRunStarted();
    static void MarkRunEnded(int reason);          // ERunEndReason (world_events.h)
    // EIC.Analytics.TrackRunData.RunEndReason: set when the run died or was won; leaving the scene before that is a quit
    static int CurrentRunEndReason;
    static void OnQuitGameplayScene();
private:
    static void TryUnlockEasyAchievements(bool isWin, const RunData& runData);
};

} // namespace crab

#endif
