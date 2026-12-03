#include "save_data.h"
#include "save_manager.h"
#include "../meta/runtime_data.h"
#include "../meta/achievements.h"
#include "../world/bosses/boss_tier_data.h"
#include "../world/evolutions/affinities.h"
#include "../world/time/time_manager.h"
#include "../world/world_events.h"
#include "../world/characters/enemies/enemies.h"
#include <algorithm>
#include <float.h>
#include <math.h>
#include <set>

namespace crab {

// ======================================================================= ASaveDataSnapshot
bool ASaveDataSnapshot::IsInEndless() { return RuntimeDataManager::IsInEndlessMode(); }
bool ASaveDataSnapshot::IsInExplorationModeOrChallenge() { return RuntimeDataManager::IsInExplorationModeRun() || RuntimeDataManager::IsInChallengeRun(); }

// ======================================================================= PersonalRunRecords
PersonalRunRecords::PersonalRunRecords()
    : HighestPlayerLevelAchieved(0), FastestTimeAchievedWin(0x7fffffff), MostMutagensAchieved(0), MostKills(0), LowestDamageTakenOnWin(0x7fffffff),
      HighestDamageDealtAcrossRun(0), HighestDamageDealtAcrossRunExcludingEndless(0), HighestDamageDealtInASingleAttack(0), MostPOIsFound(0),
      ConsecutiveWins(0), MaxConsecutiveWins(0), BestExtinctionLevelReached(0), BestTimeIntoExtinctionLevelReached(0) {}

void PersonalRunRecords::write(BinWriter& w) const {
    w.i32(HighestPlayerLevelAchieved); w.i32(FastestTimeAchievedWin); w.i32(MostMutagensAchieved); w.i32(MostKills);
    w.i32(LowestDamageTakenOnWin); w.i32(HighestDamageDealtAcrossRun); w.i32(HighestDamageDealtAcrossRunExcludingEndless);
    w.i32(HighestDamageDealtInASingleAttack); w.i32(MostPOIsFound); w.i32(ConsecutiveWins); w.i32(MaxConsecutiveWins);
    w.i32(BestExtinctionLevelReached); w.i32(BestTimeIntoExtinctionLevelReached);
}

void PersonalRunRecords::read(BinReader& r) {
    HighestPlayerLevelAchieved = r.i32(); FastestTimeAchievedWin = r.i32(); MostMutagensAchieved = r.i32(); MostKills = r.i32();
    LowestDamageTakenOnWin = r.i32(); HighestDamageDealtAcrossRun = r.i32(); HighestDamageDealtAcrossRunExcludingEndless = r.i32();
    HighestDamageDealtInASingleAttack = r.i32(); MostPOIsFound = r.i32(); ConsecutiveWins = r.i32(); MaxConsecutiveWins = r.i32();
    BestExtinctionLevelReached = r.i32(); BestTimeIntoExtinctionLevelReached = r.i32();
}

// ======================================================================= BossesDefeatedSaveData
// the entry for a boss (a new one remembers the run it was first met in)
BossesDefeatedSaveData::BossesDefeatedSaveDataEntry& BossesDefeatedSaveData::GetBossDataEntry(int boss) {
    for (u32 i = 0; i < _bosses.size(); ++i)
        if (_bosses[i].Boss == boss) return _bosses[i];
    BossesDefeatedSaveDataEntry e;
    e.BestKillTime = FLT_MAX;
    e.Boss = boss;
    e.LastRunId = SaveManager::Instance().CurrentCoreSaveData.NumTotalRuns;
    _bosses.push_back(e);
    return _bosses.back();
}

bool BossesDefeatedSaveData::TryGetAssociatedBoss(int boss, BossesDefeatedSaveDataEntry*& bossData) {
    for (u32 i = 0; i < _bosses.size(); ++i)
        if (_bosses[i].Boss == boss) {
            bossData = &_bosses[i];
            return true;
        }
    bossData = 0;
    return false;
}

// EAchievement 903 / 904: a boss killed within 15 / 5 seconds; 905: EBoss 1180 within 15
void BossesDefeatedSaveData::TryUnlockAchievements(int boss, float timeAlive) {
    AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
    if (!a) return;
    if (timeAlive <= 15.0f) a->AddProgress(903, 1, false);
    if (timeAlive <= 5.0f) a->AddProgress(904, 1, false);
    if (boss == 1180 && timeAlive <= 15.0f) a->AddProgress(905, 1, false);
}

void BossesDefeatedSaveData::TriggerBossKilled(int boss, float timeAlive) {
    BossesDefeatedSaveDataEntry& e = GetBossDataEntry(boss);
    TryUnlockAchievements(boss, timeAlive);
    if (timeAlive < e.BestKillTime) e.BestKillTime = timeAlive;
    ++e.NumTimesKilled;
}

void BossesDefeatedSaveData::TriggerBossTimedOut(int boss) { ++GetBossDataEntry(boss).NumTimesSurvived; }

int BossesDefeatedSaveData::NumUniqueBossesKilled() const {
    std::set<int> groups;
    for (u32 i = 0; i < _bosses.size(); ++i) groups.insert(BossTierData::GetBossGroupForBoss(_bosses[i].Boss));
    return (int)groups.size();
}

int BossesDefeatedSaveData::NumUniqueBossesKilledWithinTime(float timeLimit) const {
    std::set<int> groups;
    for (u32 i = 0; i < _bosses.size(); ++i)
        if (_bosses[i].BestKillTime <= timeLimit) groups.insert(BossTierData::GetBossGroupForBoss(_bosses[i].Boss));
    return (int)groups.size();
}

// ======================================================================= PoisEncounteredSaveData
int PoisEncounteredSaveData::GetNumUniquePointsOfInterestUsed(bool countRegularRuns, bool countChallenges, bool countExplorationMode, bool countEndless) const {
    int n = 0;
    for (u32 i = 0; i < _pois.size(); ++i) {
        const PoisEncounteredSaveDataEntry& e = _pois[i];
        if ((countRegularRuns && e.NumTimesPickedRegularRuns > 0) || (countChallenges && e.NumTimesPickedChallenges > 0) ||
            (countExplorationMode && e.NumTimesPickedExplorationMode > 0) || (countEndless && e.NumTimesPickedEndless > 0))
            ++n;
    }
    return n;
}

// tallied by the run's mode: a challenge, exploration, endless or a regular run
void PoisEncounteredSaveData::TriggerPoiUsed(int pointOfInterest) {
    PoisEncounteredSaveDataEntry* e = 0;
    for (u32 i = 0; i < _pois.size(); ++i)
        if (_pois[i].PointOfInterest == pointOfInterest) e = &_pois[i];
    if (!e) {
        _pois.push_back(PoisEncounteredSaveDataEntry());
        e = &_pois.back();
        e->PointOfInterest = pointOfInterest;
    }
    const RunData& run = RuntimeDataManager::Run();
    TimeManager* tm = TimeManager::instance();
    if (run.IsChallenge()) ++e->NumTimesPickedChallenges;
    else if (run.Difficulty == 0) ++e->NumTimesPickedExplorationMode;
    else if (tm && tm->IsInEndlessMode()) ++e->NumTimesPickedEndless;
    else ++e->NumTimesPickedRegularRuns;
    e->LastRunId = SaveManager::Instance().CurrentCoreSaveData.NumTotalRuns;
}

// ======================================================================= SpecializationsPickedSaveData
int SpecializationsPickedSaveData::GetNumUniqueSpecializationsPicked(bool countRegularRuns, bool countChallenges, bool countExplorationMode) const {
    int n = 0;
    for (u32 i = 0; i < _specializations.size(); ++i) {
        const SpecializationsPickedSaveDataEntry& e = _specializations[i];
        if ((countRegularRuns && e.NumTimesPickedRegularRuns > 0) || (countChallenges && e.NumTimesPickedChallenges > 0) ||
            (countExplorationMode && e.NumTimesPickedExplorationMode > 0))
            ++n;
    }
    return n;
}

void SpecializationsPickedSaveData::TriggerSpecializationsPicked(int specialization) {
    SpecializationsPickedSaveDataEntry* e = 0;
    for (u32 i = 0; i < _specializations.size(); ++i)
        if (_specializations[i].SpecializationAbilityId == specialization) e = &_specializations[i];
    if (!e) {
        _specializations.push_back(SpecializationsPickedSaveDataEntry());
        e = &_specializations.back();
        e->SpecializationAbilityId = specialization;
    }
    const RunData& run = RuntimeDataManager::Run();
    if (run.IsChallenge()) ++e->NumTimesPickedChallenges;
    else if (run.Difficulty == 0) ++e->NumTimesPickedExplorationMode;
    else ++e->NumTimesPickedRegularRuns;
    e->LastRunId = SaveManager::Instance().CurrentCoreSaveData.NumTotalRuns;
}

// ======================================================================= savable data
void AUnlockableSavableData::write(BinWriter& w) const { w.i32(_type); w.i32(Progress); }
void AUnlockableSavableData::read(BinReader& r) { _type = r.i32(); Progress = r.i32(); }

void DifficultySavableData::write(BinWriter& w) const {
    AUnlockableSavableData::write(w);
    w.b(HasBeatenDifficulty);
    w.i32(NumTimesBeatenDifficulty);
    PersonalBestRecords.write(w);
}
void DifficultySavableData::read(BinReader& r) {
    AUnlockableSavableData::read(r);
    HasBeatenDifficulty = r.b();
    NumTimesBeatenDifficulty = r.i32();
    PersonalBestRecords.read(r);
}

void GeneticSavableData::write(BinWriter& w) const { AUnlockableSavableData::write(w); w.nint(HighestDifficultyBeatenOn); }
void GeneticSavableData::read(BinReader& r) { AUnlockableSavableData::read(r); HighestDifficultyBeatenOn = r.nint(); }

void ChallengeSavableData::write(BinWriter& w) const {
    AUnlockableSavableData::write(w);
    w.b(HasBeatenChallenge);
    w.i32(NumTimesBeatenChallenge);
    w.b(HasFinalisedChallenge);
    w.u32_((u32)_geneticsUsedToBeatChallenge.size());
    for (u32 i = 0; i < _geneticsUsedToBeatChallenge.size(); ++i) w.i32(_geneticsUsedToBeatChallenge[i]);
    PersonalBestRecords.write(w);
}
void ChallengeSavableData::read(BinReader& r) {
    AUnlockableSavableData::read(r);
    HasBeatenChallenge = r.b();
    NumTimesBeatenChallenge = r.i32();
    HasFinalisedChallenge = r.b();
    u32 n = r.count(4);
    _geneticsUsedToBeatChallenge.resize(n);
    for (u32 i = 0; i < n; ++i) _geneticsUsedToBeatChallenge[i] = r.i32();
    PersonalBestRecords.read(r);
}

template <class T> static void write_list(BinWriter& w, const std::vector<T>& list) {
    w.u32_((u32)list.size());
    for (u32 i = 0; i < list.size(); ++i) list[i].write(w);
}
template <class T> static void read_list(BinReader& r, std::vector<T>& list) {
    u32 n = r.count(8);
    list.clear();
    for (u32 i = 0; i < n && !r.failed(); ++i) {
        list.push_back(T());
        list.back().read(r);
    }
}

// ======================================================================= CoreSaveDataSnapshot
CoreSaveDataSnapshot::CoreSaveDataSnapshot()
    : SaveScumActive(false), TotalPlayTimeMins(0), TotalPlayTimeSeconds(0), NumTotalRuns(0), NumWinsBySurviving(0), NumWinsByKills(0),
      NumLossesByDeath(0), ConsecutiveWins(0), MaxConsecutiveWins(0), ShowEndingTeaser(false), HasUnlockedChallenges(false),
      HasUnlockedCodex(false), HasUnlockedSplicing(false), HasUnlockedEndless(false), HasUnlockedCosmetics(false), RequestReviewState(0),
      HasShownFinalisedAllChallengesPopup(false), HasShownUnlockedAllAchievementsPopup(false), BestExtinctionLevelReached(0),
      BestTimeIntoExtinctionLevelReached(0), TotalKills(0) {}

// a regular or exploration run's records, or the challenge's
bool CoreSaveDataSnapshot::TryFetchExistingPersonalBestRunRecords(int difficulty, int challenge, const PersonalRunRecords*& runRecords) const {
    static const PersonalRunRecords empty;
    runRecords = &empty;
    if (challenge == 0) {
        runRecords = difficulty == 0 ? &ExplorationModePersonalRunRecords : &RegularRunPersonalRunRecords;
        return true;
    }
    for (u32 i = 0; i < UnlockableChallengesProgress.size(); ++i)
        if (UnlockableChallengesProgress[i].Type() == challenge) {
            runRecords = &UnlockableChallengesProgress[i].PersonalBestRecords;
            return true;
        }
    return false;
}

void CoreSaveDataSnapshot::MarkSeenDynamicTutorialStep(int tutorialStep) {
    if (std::find(DynamicTutorialStepsSeen.begin(), DynamicTutorialStepsSeen.end(), tutorialStep) != DynamicTutorialStepsSeen.end()) return;
    DynamicTutorialStepsSeen.push_back(tutorialStep);
    IsDirty = true;
}

bool CoreSaveDataSnapshot::HasSeenDynamicTutorialStep(int tutorialStep) const {
    return std::find(DynamicTutorialStepsSeen.begin(), DynamicTutorialStepsSeen.end(), tutorialStep) != DynamicTutorialStepsSeen.end();
}

void CoreSaveDataSnapshot::LockSplicingState(bool setSaveScumActive) {
    if (PreviousPressureRunSeed.empty()) PreviousPressureRunSeed = RunSeed::current().toString();
    if (setSaveScumActive) SaveScumActive = true;
}

void CoreSaveDataSnapshot::ResetSplicingState() {
    PreviousPressureRunSeed.clear();
    SaveScumActive = false;
}

enum { CORE_BLOB_VERSION = 1, CODEX_BLOB_VERSION = 1, CREATURES_BLOB_VERSION = 1 };

void CoreSaveDataSnapshot::write(BinWriter& w) const {
    w.u32_(CORE_BLOB_VERSION);
    w.str(PreviousPressureRunSeed);
    w.b(SaveScumActive);
    w.u32_(TotalPlayTimeMins); w.u32_(TotalPlayTimeSeconds);
    w.i32(NumTotalRuns); w.i32(NumWinsBySurviving); w.i32(NumWinsByKills); w.i32(NumLossesByDeath); w.i32(ConsecutiveWins); w.i32(MaxConsecutiveWins);
    w.b(ShowEndingTeaser);
    w.i32(GameplayTutorial.CurrentTutorialStepIndex); w.i32(GameplayTutorial.SaveState);
    w.nint(HighestBeatenDifficulty);
    w.b(HasUnlockedChallenges); w.b(HasUnlockedCodex); w.b(HasUnlockedSplicing); w.b(HasUnlockedEndless); w.b(HasUnlockedCosmetics);
    w.i32(RequestReviewState);
    w.b(HasShownFinalisedAllChallengesPopup); w.b(HasShownUnlockedAllAchievementsPopup);
    RegularRunPersonalRunRecords.write(w);
    ExplorationModePersonalRunRecords.write(w);
    w.i32(BestExtinctionLevelReached); w.i32(BestTimeIntoExtinctionLevelReached);
    write_list(w, UnlockableDifficultiesProgress);
    write_list(w, UnlockableGeneticsProgress);
    write_list(w, UnlockableChallengesProgress);
    write_list(w, UnlockableAchievementsProgress);
    w.u32_((u32)PoisEncountered._pois.size());
    for (u32 i = 0; i < PoisEncountered._pois.size(); ++i) {
        const PoisEncounteredSaveData::PoisEncounteredSaveDataEntry& e = PoisEncountered._pois[i];
        w.i32(e.PointOfInterest); w.i32(e.NumTimesPickedExplorationMode); w.i32(e.NumTimesPickedRegularRuns); w.i32(e.NumTimesPickedChallenges);
        w.i32(e.NumTimesPickedEndless); w.i32(e.LastRunId);
    }
    w.u32_((u32)BossesDefeated._bosses.size());
    for (u32 i = 0; i < BossesDefeated._bosses.size(); ++i) {
        const BossesDefeatedSaveData::BossesDefeatedSaveDataEntry& e = BossesDefeated._bosses[i];
        w.i32(e.Boss); w.f32(e.BestKillTime); w.i32(e.NumTimesKilled); w.i32(e.NumTimesSurvived); w.i32(e.LastRunId);
    }
    w.u32_((u32)SpecializationsPicked._specializations.size());
    for (u32 i = 0; i < SpecializationsPicked._specializations.size(); ++i) {
        const SpecializationsPickedSaveData::SpecializationsPickedSaveDataEntry& e = SpecializationsPicked._specializations[i];
        w.i32(e.SpecializationAbilityId); w.i32(e.NumTimesPickedExplorationMode); w.i32(e.NumTimesPickedRegularRuns); w.i32(e.NumTimesPickedChallenges);
        w.i32(e.LastRunId);
    }
    const NewContentNotifications& n = NewContentNotifications_;
    w.b(n.ChallengesMainMenu); w.b(n.CodexMainMenu); w.b(n.NewCosmeticsAvailable); w.b(n.HasShownSplicingInfo); w.b(n.HasShownChallengeInfo);
    w.u32_((u32)DynamicTutorialStepsSeen.size());
    for (u32 i = 0; i < DynamicTutorialStepsSeen.size(); ++i) w.i32(DynamicTutorialStepsSeen[i]);
    w.i32(TotalKills);
}

void CoreSaveDataSnapshot::read(BinReader& r) {
    u32 version = r.u32_();
    if (version == 0 || version > CORE_BLOB_VERSION) {
        r.fail();
        return;
    }
    PreviousPressureRunSeed = r.str();
    SaveScumActive = r.b();
    TotalPlayTimeMins = r.u32_(); TotalPlayTimeSeconds = r.u32_();
    NumTotalRuns = r.i32(); NumWinsBySurviving = r.i32(); NumWinsByKills = r.i32(); NumLossesByDeath = r.i32(); ConsecutiveWins = r.i32();
    MaxConsecutiveWins = r.i32();
    ShowEndingTeaser = r.b();
    GameplayTutorial.CurrentTutorialStepIndex = r.i32(); GameplayTutorial.SaveState = r.i32();
    HighestBeatenDifficulty = r.nint();
    HasUnlockedChallenges = r.b(); HasUnlockedCodex = r.b(); HasUnlockedSplicing = r.b(); HasUnlockedEndless = r.b(); HasUnlockedCosmetics = r.b();
    RequestReviewState = r.i32();
    HasShownFinalisedAllChallengesPopup = r.b(); HasShownUnlockedAllAchievementsPopup = r.b();
    RegularRunPersonalRunRecords.read(r);
    ExplorationModePersonalRunRecords.read(r);
    BestExtinctionLevelReached = r.i32(); BestTimeIntoExtinctionLevelReached = r.i32();
    read_list(r, UnlockableDifficultiesProgress);
    read_list(r, UnlockableGeneticsProgress);
    read_list(r, UnlockableChallengesProgress);
    read_list(r, UnlockableAchievementsProgress);
    u32 n = r.count(24);
    PoisEncountered._pois.resize(n);
    for (u32 i = 0; i < n; ++i) {
        PoisEncounteredSaveData::PoisEncounteredSaveDataEntry& e = PoisEncountered._pois[i];
        e.PointOfInterest = r.i32(); e.NumTimesPickedExplorationMode = r.i32(); e.NumTimesPickedRegularRuns = r.i32();
        e.NumTimesPickedChallenges = r.i32(); e.NumTimesPickedEndless = r.i32(); e.LastRunId = r.i32();
    }
    n = r.count(20);
    BossesDefeated._bosses.resize(n);
    for (u32 i = 0; i < n; ++i) {
        BossesDefeatedSaveData::BossesDefeatedSaveDataEntry& e = BossesDefeated._bosses[i];
        e.Boss = r.i32(); e.BestKillTime = r.f32(); e.NumTimesKilled = r.i32(); e.NumTimesSurvived = r.i32(); e.LastRunId = r.i32();
    }
    n = r.count(20);
    SpecializationsPicked._specializations.resize(n);
    for (u32 i = 0; i < n; ++i) {
        SpecializationsPickedSaveData::SpecializationsPickedSaveDataEntry& e = SpecializationsPicked._specializations[i];
        e.SpecializationAbilityId = r.i32(); e.NumTimesPickedExplorationMode = r.i32(); e.NumTimesPickedRegularRuns = r.i32();
        e.NumTimesPickedChallenges = r.i32(); e.LastRunId = r.i32();
    }
    NewContentNotifications& nc = NewContentNotifications_;
    nc.ChallengesMainMenu = r.b(); nc.CodexMainMenu = r.b(); nc.NewCosmeticsAvailable = r.b(); nc.HasShownSplicingInfo = r.b(); nc.HasShownChallengeInfo = r.b();
    n = r.count(4);
    DynamicTutorialStepsSeen.resize(n);
    for (u32 i = 0; i < n; ++i) DynamicTutorialStepsSeen[i] = r.i32();
    TotalKills = r.i32();
}

// ======================================================================= CodexSaveDataSnapshot
void CodexSaveDataSnapshot::MarkAffinityPointChosen(int affinity) {
    if (IsInExplorationModeOrChallenge() || affinity == 0 || !EAffinityExt::IsPrimaryAffinity(affinity)) return;
    switch (affinity) {
    case Affinity_Predator: ++AffinityPoints.PredatorAffinityPoints; break;
    case Affinity_Prey: ++AffinityPoints.PreyAffinityPoints; break;
    case Affinity_Trickster: ++AffinityPoints.TricksterAffinityPoints; break;
    case Affinity_Imposing: ++AffinityPoints.ImposingAffinityPoints; break;
    default: ++AffinityPoints.GregariousAffinityPoints; break;
    }
}

// --- challenges
void CodexSaveDataSnapshot::MarkChallengeChosen(int challenge) {
    Challenge_CodexSaveDataEntry& e = ChallengesCodexMappings[challenge];
    e.Challenge = challenge;
    ++e.NumTimesPicked;
}

// C#: CodexSaveDataSnapshot.GetNumTimesChosen, CodexSaveDataSnapshot.TryGetRelevantCodexEntry (the overloads per id type:
// the port's maps find or create the entry where it is used)
u32 CodexSaveDataSnapshot::GetNumTimesChosenChallenge(int challenge) const {
    std::map<int, Challenge_CodexSaveDataEntry>::const_iterator it = ChallengesCodexMappings.find(challenge);
    return it == ChallengesCodexMappings.end() ? 0 : it->second.NumTimesPicked;
}

void CodexSaveDataSnapshot::GetNumTimesWonWithChallenge(int challenge, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const {
    std::map<int, Challenge_CodexSaveDataEntry>::const_iterator it = ChallengesCodexMappings.find(challenge);
    numTimesWonByKilling = it == ChallengesCodexMappings.end() ? 0 : it->second.NumTimesWonByKilling;
    numTimesWonBySurviving = it == ChallengesCodexMappings.end() ? 0 : it->second.NumTimesWonBySurviving;
}

void CodexSaveDataSnapshot::MarkWonWithChallenge(int challenge, int winReason) {
    if (IsInEndless()) return;
    Challenge_CodexSaveDataEntry& e = ChallengesCodexMappings[challenge];
    e.Challenge = challenge;
    if (winReason == RunEndReason_WonByKillingBoss) ++e.NumTimesWonByKilling;
    else if (winReason == RunEndReason_WonBySurviving) ++e.NumTimesWonBySurviving;
    else CRAB_LOG("[CodexSaveDataSnapshot] Challenge %d won with %d: not a win\n", challenge, winReason);
}

// --- difficulties
void CodexSaveDataSnapshot::MarkDifficultyChosen(int difficulty) {
    Difficulty_CodexSaveDataEntry& e = DifficultiesCodexMappings[difficulty];
    e.Difficulty = difficulty;
    ++e.NumTimesPicked;
}

u32 CodexSaveDataSnapshot::GetNumTimesChosenDifficulty(int difficulty) const {
    std::map<int, Difficulty_CodexSaveDataEntry>::const_iterator it = DifficultiesCodexMappings.find(difficulty);
    return it == DifficultiesCodexMappings.end() ? 0 : it->second.NumTimesPicked;
}

void CodexSaveDataSnapshot::GetNumTimesWonWithDifficulty(int difficulty, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const {
    std::map<int, Difficulty_CodexSaveDataEntry>::const_iterator it = DifficultiesCodexMappings.find(difficulty);
    numTimesWonByKilling = it == DifficultiesCodexMappings.end() ? 0 : it->second.NumTimesWonByKilling;
    numTimesWonBySurviving = it == DifficultiesCodexMappings.end() ? 0 : it->second.NumTimesWonBySurviving;
}

void CodexSaveDataSnapshot::MarkWonWithDifficulty(int difficulty, int winReason) {
    if (IsInEndless()) return;
    Difficulty_CodexSaveDataEntry& e = DifficultiesCodexMappings[difficulty];
    e.Difficulty = difficulty;
    if (winReason == RunEndReason_WonByKillingBoss) ++e.NumTimesWonByKilling;
    else if (winReason == RunEndReason_WonBySurviving) ++e.NumTimesWonBySurviving;
    else CRAB_LOG("[CodexSaveDataSnapshot] Difficulty %d won with %d: not a win\n", difficulty, winReason);
}

// --- enemies
bool CodexSaveDataSnapshot::HasAtLeastOneEnemyAsNewContent() const {
    for (std::map<int, Enemy_CodexSaveDataEntry>::const_iterator it = EnemyCodexMappings.begin(); it != EnemyCodexMappings.end(); ++it)
        if (!it->second.HasBeenViewedInCodex && (it->second.HasSeenRegular || it->second.HasSeenShiny)) return true;
    return false;
}

bool CodexSaveDataSnapshot::HasSeenEnemyInCodex(int archetype) const {
    std::map<int, Enemy_CodexSaveDataEntry>::const_iterator it = EnemyCodexMappings.find(archetype);
    return it != EnemyCodexMappings.end() && it->second.HasBeenViewedInCodex;
}

void CodexSaveDataSnapshot::MarkHasSeenEnemyInCodex(int archetype) {
    Enemy_CodexSaveDataEntry& e = EnemyCodexMappings[archetype];
    e.Archetype = archetype;
    if (e.HasBeenViewedInCodex) return;
    e.HasBeenViewedInCodex = true;
    SaveManager::Instance().SaveIfNotInGameplay();
}

void CodexSaveDataSnapshot::MarkEnemySeen(int archetype, int shinyState) {
    if (archetype == 0) return;
    Enemy_CodexSaveDataEntry& e = EnemyCodexMappings[archetype];
    e.Archetype = archetype;
    if (shinyState == Shiny_Shiny) {
        // a first shiny (outside exploration runs): two achievements count them
        if (e.HasSeenShiny || RuntimeDataManager::IsInExplorationModeRun()) return;
        e.HasSeenShiny = true;
        if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) {
            arm->AddProgress(912, 1, false);
            arm->AddProgress(913, 1, false);
        }
        IsDirty = true;
    } else {
        if (!e.HasSeenRegular) IsDirty = true;
        e.HasSeenRegular = true;
    }
}

bool CodexSaveDataSnapshot::HasSeenEnemy(int archetype, const NullableInt& shinyState) const {
    std::map<int, Enemy_CodexSaveDataEntry>::const_iterator it = EnemyCodexMappings.find(archetype);
    if (it == EnemyCodexMappings.end()) return false;
    if (!shinyState.hasValue) return it->second.HasSeenRegular || it->second.HasSeenShiny;
    return shinyState.value == Shiny_Shiny ? it->second.HasSeenShiny : it->second.HasSeenRegular;
}

void CodexSaveDataSnapshot::MarkKilledEnemy(int archetype, int shinyState) {
    if (IsInExplorationModeOrChallenge() || archetype == 0) return;
    Enemy_CodexSaveDataEntry& e = EnemyCodexMappings[archetype];
    e.Archetype = archetype;
    if (shinyState == Shiny_Shiny) ++e.NumShinyKilled;
    else ++e.NumRegularKilled;
}

u32 CodexSaveDataSnapshot::GetKilledEnemyCount(int archetype, const NullableInt& checkShinyState) {
    Enemy_CodexSaveDataEntry& e = EnemyCodexMappings[archetype];
    e.Archetype = archetype;
    if (!checkShinyState.hasValue) return e.NumRegularKilled + e.NumShinyKilled;
    return checkShinyState.value == Shiny_Shiny ? e.NumShinyKilled : e.NumRegularKilled;
}

void CodexSaveDataSnapshot::MarkKilledByEnemy(int archetype, int shinyState) {
    if (IsInExplorationModeOrChallenge() || archetype == 0) return;
    Enemy_CodexSaveDataEntry& e = EnemyCodexMappings[archetype];
    e.Archetype = archetype;
    if (shinyState == Shiny_Shiny) ++e.NumShinyKilledBy;
    else ++e.NumRegularKilledBy;
}

u32 CodexSaveDataSnapshot::GetKilledByEnemyCount(int archetype, const NullableInt& checkShinyState) {
    Enemy_CodexSaveDataEntry& e = EnemyCodexMappings[archetype];
    e.Archetype = archetype;
    if (!checkShinyState.hasValue) return e.NumRegularKilledBy + e.NumShinyKilledBy;
    return checkShinyState.value == Shiny_Shiny ? e.NumShinyKilledBy : e.NumRegularKilledBy;
}

namespace {
bool by_most_killed(const Enemy_CodexSaveDataEntry* x, const Enemy_CodexSaveDataEntry* y) {
    return x->NumShinyKilled + x->NumRegularKilled > y->NumShinyKilled + y->NumRegularKilled;
}
bool by_most_killed_by(const Enemy_CodexSaveDataEntry* x, const Enemy_CodexSaveDataEntry* y) {
    return x->NumShinyKilledBy + x->NumRegularKilledBy > y->NumShinyKilledBy + y->NumRegularKilledBy;
}
bool by_most_picked(const Evolution_CodexSaveDataEntry* x, const Evolution_CodexSaveDataEntry* y) {
    return x->NumTimesPickedInRegularRun > y->NumTimesPickedInRegularRun;
}
float win_rate(const Evolution_CodexSaveDataEntry* e) {
    return e->NumTimesPickedInRegularRun == 0 ? 0.0f : (float)(e->NumTimesWonBySurviving + e->NumTimesWonByKilling) / (float)e->NumTimesPickedInRegularRun;
}
// by win rate, then (rates equal within a float epsilon) by times picked
bool by_most_successful(const Evolution_CodexSaveDataEntry* x, const Evolution_CodexSaveDataEntry* y) {
    float a = win_rate(x), b = win_rate(y);
    float m = fabsf(a) > fabsf(b) ? fabsf(a) : fabsf(b);
    float eps = m * 1e-06f > FLT_MIN * 8.0f ? m * 1e-06f : FLT_MIN * 8.0f;
    if (fabsf(b - a) < eps) return x->NumTimesPickedInRegularRun > y->NumTimesPickedInRegularRun;
    return a > b;
}
} // namespace

std::vector<const Enemy_CodexSaveDataEntry*> CodexSaveDataSnapshot::GetEnemiesByMostKilled() const {
    std::vector<const Enemy_CodexSaveDataEntry*> out;
    for (std::map<int, Enemy_CodexSaveDataEntry>::const_iterator it = EnemyCodexMappings.begin(); it != EnemyCodexMappings.end(); ++it) out.push_back(&it->second);
    std::stable_sort(out.begin(), out.end(), by_most_killed);
    return out;
}

std::vector<const Enemy_CodexSaveDataEntry*> CodexSaveDataSnapshot::GetEnemiesByMostKilledBy() const {
    std::vector<const Enemy_CodexSaveDataEntry*> out;
    for (std::map<int, Enemy_CodexSaveDataEntry>::const_iterator it = EnemyCodexMappings.begin(); it != EnemyCodexMappings.end(); ++it) out.push_back(&it->second);
    std::stable_sort(out.begin(), out.end(), by_most_killed_by);
    return out;
}

// --- evolutions
void CodexSaveDataSnapshot::MarkEvolutionSeen(int evolutionAbilityId) {
    if (evolutionAbilityId == 0) return;
    Evolution_CodexSaveDataEntry& e = EvolutionsCodexMappings[evolutionAbilityId];
    e.EvolutionAbilityId = evolutionAbilityId;
    if (!e.HasBeenSeen) IsDirty = true;
    e.HasBeenSeen = true;
}

bool CodexSaveDataSnapshot::HasSeenEvolution(int evolutionAbilityId) const {
    std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = EvolutionsCodexMappings.find(evolutionAbilityId);
    return it != EvolutionsCodexMappings.end() && it->second.HasBeenSeen;
}

void CodexSaveDataSnapshot::MarkEvolutionChosenFor1stTimeInRun(int evolutionAbilityId) {
    if (evolutionAbilityId == 0) return;
    Evolution_CodexSaveDataEntry& e = EvolutionsCodexMappings[evolutionAbilityId];
    e.EvolutionAbilityId = evolutionAbilityId;
    bool isNew = !e.HasBeenPickedInAnyMode;
    e.HasBeenPickedInAnyMode = true;
    if (!IsInEndless() && !IsInExplorationModeOrChallenge()) {
        ++e.NumTimesPickedInRegularRun;
        IsDirty = true;
    } else if (isNew) {
        IsDirty = true;
    }
}

bool CodexSaveDataSnapshot::HasAtLeastOneEvolutionAsNewContent() const {
    for (std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = EvolutionsCodexMappings.begin(); it != EvolutionsCodexMappings.end(); ++it)
        if (it->second.HasBeenSeen && !it->second.HasBeenViewedInCodex) return true;
    return false;
}

bool CodexSaveDataSnapshot::ShouldShowAsRevealedInCodex(int evolutionAbilityId) const {
    std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = EvolutionsCodexMappings.find(evolutionAbilityId);
    if (it == EvolutionsCodexMappings.end()) return false;
    return it->second.NumTimesPickedInRegularRun != 0 || it->second.HasBeenPickedInAnyMode;
}

u32 CodexSaveDataSnapshot::GetNumTimesChosenEvolution(int evolutionAbilityId) const {
    std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = EvolutionsCodexMappings.find(evolutionAbilityId);
    return it == EvolutionsCodexMappings.end() ? 0 : it->second.NumTimesPickedInRegularRun;
}

void CodexSaveDataSnapshot::GetNumTimesWonWithEvolution(int evolutionAbilityId, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const {
    std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = EvolutionsCodexMappings.find(evolutionAbilityId);
    numTimesWonByKilling = it == EvolutionsCodexMappings.end() ? 0 : it->second.NumTimesWonByKilling;
    numTimesWonBySurviving = it == EvolutionsCodexMappings.end() ? 0 : it->second.NumTimesWonBySurviving;
}

void CodexSaveDataSnapshot::MarkWonWithEvolution(int evolutionAbilityId, int winReason) {
    if (IsInEndless() || IsInExplorationModeOrChallenge() || evolutionAbilityId == 0) return;
    Evolution_CodexSaveDataEntry& e = EvolutionsCodexMappings[evolutionAbilityId];
    e.EvolutionAbilityId = evolutionAbilityId;
    if (winReason == RunEndReason_WonByKillingBoss) ++e.NumTimesWonByKilling;
    else if (winReason == RunEndReason_WonBySurviving) ++e.NumTimesWonBySurviving;
    else CRAB_LOG("[CodexSaveDataSnapshot] Evolution %d won with %d: not a win\n", evolutionAbilityId, winReason);
    IsDirty = true;
}

bool CodexSaveDataSnapshot::HasSeenEvolutionInCodex(int evolutionAbilityId) const {
    std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = EvolutionsCodexMappings.find(evolutionAbilityId);
    return it != EvolutionsCodexMappings.end() && it->second.HasBeenViewedInCodex;
}

void CodexSaveDataSnapshot::MarkHasSeenEvolutionInCodex(int evolutionAbilityId) {
    if (evolutionAbilityId == 0) return;
    Evolution_CodexSaveDataEntry& e = EvolutionsCodexMappings[evolutionAbilityId];
    e.EvolutionAbilityId = evolutionAbilityId;
    if (e.HasBeenViewedInCodex) return;
    e.HasBeenViewedInCodex = true;
    SaveManager::Instance().SaveIfNotInGameplay();
}

// C#-ok: RemoteConfigManager.BannedEvolutions (remote config: none banned)
std::vector<const Evolution_CodexSaveDataEntry*> CodexSaveDataSnapshot::GetEvolutionsByMostPicked() const {
    std::vector<const Evolution_CodexSaveDataEntry*> out;
    for (std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = EvolutionsCodexMappings.begin(); it != EvolutionsCodexMappings.end(); ++it)
        out.push_back(&it->second);
    std::stable_sort(out.begin(), out.end(), by_most_picked);
    return out;
}

std::vector<const Evolution_CodexSaveDataEntry*> CodexSaveDataSnapshot::GetEvolutionsByMostSuccessful() const {
    std::vector<const Evolution_CodexSaveDataEntry*> out;
    for (std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = EvolutionsCodexMappings.begin(); it != EvolutionsCodexMappings.end(); ++it)
        out.push_back(&it->second);
    std::stable_sort(out.begin(), out.end(), by_most_successful);
    return out;
}

// --- genetics
bool CodexSaveDataSnapshot::HasAtLeastOneGeneticAsNewContent() const {
    for (std::map<int, Genetic_CodexSaveDataEntry>::const_iterator it = GeneticsCodexMappings.begin(); it != GeneticsCodexMappings.end(); ++it)
        if (!it->second.HasBeenViewedInCodex) return true;
    return false;
}

void CodexSaveDataSnapshot::MarkGeneticChosen(int genetic) {
    if (IsInEndless() || IsInExplorationModeOrChallenge()) return;
    Genetic_CodexSaveDataEntry& e = GeneticsCodexMappings[genetic];
    e.Genetic = genetic;
    ++e.NumTimesPicked;
    IsDirty = true;
}

u32 CodexSaveDataSnapshot::GetNumTimesChosenGenetic(int genetic) const {
    std::map<int, Genetic_CodexSaveDataEntry>::const_iterator it = GeneticsCodexMappings.find(genetic);
    return it == GeneticsCodexMappings.end() ? 0 : it->second.NumTimesPicked;
}

void CodexSaveDataSnapshot::GetNumTimesWonWithGenetic(int genetic, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const {
    std::map<int, Genetic_CodexSaveDataEntry>::const_iterator it = GeneticsCodexMappings.find(genetic);
    numTimesWonByKilling = it == GeneticsCodexMappings.end() ? 0 : it->second.NumTimesWonByKilling;
    numTimesWonBySurviving = it == GeneticsCodexMappings.end() ? 0 : it->second.NumTimesWonBySurviving;
}

void CodexSaveDataSnapshot::MarkWonWithGenetic(int genetic, int winReason) {
    if (IsInEndless() || IsInExplorationModeOrChallenge()) return;
    Genetic_CodexSaveDataEntry& e = GeneticsCodexMappings[genetic];
    e.Genetic = genetic;
    if (winReason == RunEndReason_WonByKillingBoss) ++e.NumTimesWonByKilling;
    else if (winReason == RunEndReason_WonBySurviving) ++e.NumTimesWonBySurviving;
    else CRAB_LOG("[CodexSaveDataSnapshot] Genetic %d won with %d: not a win\n", genetic, winReason);
    IsDirty = true;
}

bool CodexSaveDataSnapshot::HasSeenGeneticInCodex(int genetic) const {
    std::map<int, Genetic_CodexSaveDataEntry>::const_iterator it = GeneticsCodexMappings.find(genetic);
    return it != GeneticsCodexMappings.end() && it->second.HasBeenViewedInCodex;
}

void CodexSaveDataSnapshot::MarkHasSeenGeneticInCodex(int genetic) {
    Genetic_CodexSaveDataEntry& e = GeneticsCodexMappings[genetic];
    e.Genetic = genetic;
    if (e.HasBeenViewedInCodex) return;
    e.HasBeenViewedInCodex = true;
    SaveManager::Instance().SaveIfNotInGameplay();
}

// both genetics count the other (not in exploration)
void CodexSaveDataSnapshot::MarkGeneticSplicing(int genetic1, int genetic2) {
    if (RuntimeDataManager::IsInExplorationModeRun() || genetic1 == genetic2) return;
    DoMarkGeneticSplicing(genetic1, genetic2);
    DoMarkGeneticSplicing(genetic2, genetic1);
}

void CodexSaveDataSnapshot::DoMarkGeneticSplicing(int genetic1, int genetic2) {
    Genetic_CodexSaveDataEntry& e = GeneticsCodexMappings[genetic1];
    e.Genetic = genetic1;
    for (u32 i = 0; i < e.SplicingInfo.size(); ++i)
        if (e.SplicingInfo[i].Genetic == genetic2) {
            ++e.SplicingInfo[i].Count;
            return;
        }
    GeneticSplicingDataEntry s = { genetic2, 1 };
    e.SplicingInfo.push_back(s);
}

u32 CodexSaveDataSnapshot::GetNumTimesSplicedWithGenetic(int genetic1, int genetic2) const {
    std::map<int, Genetic_CodexSaveDataEntry>::const_iterator it = GeneticsCodexMappings.find(genetic1);
    if (it == GeneticsCodexMappings.end()) return 0;
    for (u32 i = 0; i < it->second.SplicingInfo.size(); ++i)
        if (it->second.SplicingInfo[i].Genetic == genetic2) return it->second.SplicingInfo[i].Count;
    return 0;
}

bool CodexSaveDataSnapshot::TryGetHighestSplicedWithForGenetic(int genetic, int& mostSplicedGenetic) const {
    mostSplicedGenetic = 0;
    std::map<int, Genetic_CodexSaveDataEntry>::const_iterator it = GeneticsCodexMappings.find(genetic);
    if (it == GeneticsCodexMappings.end() || it->second.SplicingInfo.empty()) return false;
    u32 best = 0;
    for (u32 i = 0; i < it->second.SplicingInfo.size(); ++i)
        if (best < it->second.SplicingInfo[i].Count) {
            best = it->second.SplicingInfo[i].Count;
            mostSplicedGenetic = it->second.SplicingInfo[i].Genetic;
        }
    return best > 0;
}

// --- points of interest
bool CodexSaveDataSnapshot::HasSeenPoiInCodex(int poi) const {
    std::map<int, POI_CodexSaveDataEntry>::const_iterator it = PoiCodexMappings.find(poi);
    return it != PoiCodexMappings.end() && it->second.HasBeenViewedInCodex;
}

void CodexSaveDataSnapshot::MarkHasSeenPoiInCodex(int poi) {
    POI_CodexSaveDataEntry& e = PoiCodexMappings[poi];
    e.POI = poi;
    if (e.HasBeenViewedInCodex) return;
    e.HasBeenViewedInCodex = true;
    SaveManager::Instance().SaveIfNotInGameplay();
}

void CodexSaveDataSnapshot::MarkPoiChosen(int poi, const std::string& choiceChosen) {
    if (IsInExplorationModeOrChallenge()) return;
    POI_CodexSaveDataEntry& e = PoiCodexMappings[poi];
    e.POI = poi;
    ++e.NumTimesSeen;
    bool blank = true;
    for (u32 i = 0; i < choiceChosen.size(); ++i)
        if (choiceChosen[i] != ' ' && choiceChosen[i] != '\t' && choiceChosen[i] != '\n' && choiceChosen[i] != '\r') blank = false;
    if (!blank) ++e.Choices[choiceChosen];
}

bool CodexSaveDataSnapshot::HasSeenPoi(int poi) const {
    std::map<int, POI_CodexSaveDataEntry>::const_iterator it = PoiCodexMappings.find(poi);
    return it != PoiCodexMappings.end() && it->second.NumTimesSeen > 0;
}

// --- specialisations
void CodexSaveDataSnapshot::MarkSpecializationChosenFor1stTimeInRun(int specializationAbilityId) {
    if (IsInEndless() || IsInExplorationModeOrChallenge() || specializationAbilityId == 0) return;
    Specialization_CodexSaveDataEntry& e = SpecialisationsCodexMappings[specializationAbilityId];
    e.SpecializationAbilityId = specializationAbilityId;
    ++e.NumTimesPicked;
    IsDirty = true;
}

u32 CodexSaveDataSnapshot::GetNumTimesChosenSpecialization(int specializationAbilityId) const {
    std::map<int, Specialization_CodexSaveDataEntry>::const_iterator it = SpecialisationsCodexMappings.find(specializationAbilityId);
    return it == SpecialisationsCodexMappings.end() ? 0 : it->second.NumTimesPicked;
}

void CodexSaveDataSnapshot::GetNumTimesWonWithSpecialization(int specializationAbilityId, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const {
    std::map<int, Specialization_CodexSaveDataEntry>::const_iterator it = SpecialisationsCodexMappings.find(specializationAbilityId);
    numTimesWonByKilling = it == SpecialisationsCodexMappings.end() ? 0 : it->second.NumTimesWonByKilling;
    numTimesWonBySurviving = it == SpecialisationsCodexMappings.end() ? 0 : it->second.NumTimesWonBySurviving;
}

void CodexSaveDataSnapshot::MarkWonWithSpecialization(int specializationAbilityId, int winReason) {
    if (IsInEndless() || IsInExplorationModeOrChallenge() || specializationAbilityId == 0) return;
    Specialization_CodexSaveDataEntry& e = SpecialisationsCodexMappings[specializationAbilityId];
    e.SpecializationAbilityId = specializationAbilityId;
    if (winReason == RunEndReason_WonByKillingBoss) ++e.NumTimesWonByKilling;
    else if (winReason == RunEndReason_WonBySurviving) ++e.NumTimesWonBySurviving;
    IsDirty = true;
}

bool CodexSaveDataSnapshot::HasSeenSpecializationInCodex(int specializationAbilityId) const {
    std::map<int, Specialization_CodexSaveDataEntry>::const_iterator it = SpecialisationsCodexMappings.find(specializationAbilityId);
    return it != SpecialisationsCodexMappings.end() && it->second.HasBeenViewedInCodex;
}

void CodexSaveDataSnapshot::MarkHasSeenSpecializationInCodex(int specializationAbilityId) {
    Specialization_CodexSaveDataEntry& e = SpecialisationsCodexMappings[specializationAbilityId];
    e.SpecializationAbilityId = specializationAbilityId;
    if (e.HasBeenViewedInCodex) return;
    e.HasBeenViewedInCodex = true;
    SaveManager::Instance().SaveIfNotInGameplay();
}

// --- serialization
// C#: CodexSaveDataSnapshot.OnBeforeSerialize, ASaveDataSnapshot.OnBeforeSerialize (the dictionaries' values go to the
// serialized lists: the port writes the maps directly)
void CodexSaveDataSnapshot::write(BinWriter& w) const {
    w.u32_(CODEX_BLOB_VERSION);
    w.u32_((u32)DifficultiesCodexMappings.size());
    for (std::map<int, Difficulty_CodexSaveDataEntry>::const_iterator it = DifficultiesCodexMappings.begin(); it != DifficultiesCodexMappings.end(); ++it) {
        w.i32(it->second.Difficulty); w.u32_(it->second.NumTimesPicked); w.u32_(it->second.NumTimesWonByKilling); w.u32_(it->second.NumTimesWonBySurviving);
    }
    w.u32_((u32)ChallengesCodexMappings.size());
    for (std::map<int, Challenge_CodexSaveDataEntry>::const_iterator it = ChallengesCodexMappings.begin(); it != ChallengesCodexMappings.end(); ++it) {
        w.i32(it->second.Challenge); w.u32_(it->second.NumTimesPicked); w.u32_(it->second.NumTimesWonByKilling); w.u32_(it->second.NumTimesWonBySurviving);
    }
    w.u32_((u32)EnemyCodexMappings.size());
    for (std::map<int, Enemy_CodexSaveDataEntry>::const_iterator it = EnemyCodexMappings.begin(); it != EnemyCodexMappings.end(); ++it) {
        const Enemy_CodexSaveDataEntry& e = it->second;
        w.i32(e.Archetype); w.b(e.HasBeenViewedInCodex); w.b(e.HasSeenRegular); w.b(e.HasSeenShiny);
        w.u32_(e.NumRegularKilled); w.u32_(e.NumShinyKilled); w.u32_(e.NumRegularKilledBy); w.u32_(e.NumShinyKilledBy);
    }
    w.u32_((u32)GeneticsCodexMappings.size());
    for (std::map<int, Genetic_CodexSaveDataEntry>::const_iterator it = GeneticsCodexMappings.begin(); it != GeneticsCodexMappings.end(); ++it) {
        const Genetic_CodexSaveDataEntry& e = it->second;
        w.i32(e.Genetic); w.b(e.HasBeenViewedInCodex); w.u32_(e.NumTimesPicked); w.u32_(e.NumTimesWonByKilling); w.u32_(e.NumTimesWonBySurviving);
        w.u32_((u32)e.SplicingInfo.size());
        for (u32 i = 0; i < e.SplicingInfo.size(); ++i) { w.i32(e.SplicingInfo[i].Genetic); w.u32_(e.SplicingInfo[i].Count); }
    }
    w.u32_((u32)EvolutionsCodexMappings.size());
    for (std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = EvolutionsCodexMappings.begin(); it != EvolutionsCodexMappings.end(); ++it) {
        const Evolution_CodexSaveDataEntry& e = it->second;
        w.i32(e.EvolutionAbilityId); w.b(e.HasBeenViewedInCodex); w.b(e.HasBeenSeen); w.b(e.HasBeenPickedInAnyMode);
        w.u32_(e.NumTimesPickedInRegularRun); w.u32_(e.NumTimesWonByKilling); w.u32_(e.NumTimesWonBySurviving);
    }
    w.u32_((u32)SpecialisationsCodexMappings.size());
    for (std::map<int, Specialization_CodexSaveDataEntry>::const_iterator it = SpecialisationsCodexMappings.begin(); it != SpecialisationsCodexMappings.end(); ++it) {
        const Specialization_CodexSaveDataEntry& e = it->second;
        w.i32(e.SpecializationAbilityId); w.b(e.HasBeenViewedInCodex); w.u32_(e.NumTimesPicked); w.u32_(e.NumTimesWonByKilling); w.u32_(e.NumTimesWonBySurviving);
    }
    w.u32_((u32)PoiCodexMappings.size());
    for (std::map<int, POI_CodexSaveDataEntry>::const_iterator it = PoiCodexMappings.begin(); it != PoiCodexMappings.end(); ++it) {
        const POI_CodexSaveDataEntry& e = it->second;
        w.i32(e.POI); w.b(e.HasBeenViewedInCodex); w.i32(e.NumTimesSeen);
        w.u32_((u32)e.Choices.size());
        for (std::map<std::string, int>::const_iterator c = e.Choices.begin(); c != e.Choices.end(); ++c) { w.str(c->first); w.i32(c->second); }
    }
    const AffinityPointsData& a = AffinityPoints;
    w.i32(a.PredatorAffinityPoints); w.i32(a.PreyAffinityPoints); w.i32(a.TricksterAffinityPoints); w.i32(a.ImposingAffinityPoints); w.i32(a.GregariousAffinityPoints);
    w.i32(_numTimesSurvivedABoss); w.i32(_numTimesKilledABoss);
}

void CodexSaveDataSnapshot::read(BinReader& r) {
    u32 version = r.u32_();
    if (version == 0 || version > CODEX_BLOB_VERSION) {
        r.fail();
        return;
    }
    u32 n = r.count(16);
    for (u32 i = 0; i < n; ++i) {
        Difficulty_CodexSaveDataEntry e;
        e.Difficulty = r.i32(); e.NumTimesPicked = r.u32_(); e.NumTimesWonByKilling = r.u32_(); e.NumTimesWonBySurviving = r.u32_();
        DifficultiesCodexMappings[e.Difficulty] = e;
    }
    n = r.count(16);
    for (u32 i = 0; i < n; ++i) {
        Challenge_CodexSaveDataEntry e;
        e.Challenge = r.i32(); e.NumTimesPicked = r.u32_(); e.NumTimesWonByKilling = r.u32_(); e.NumTimesWonBySurviving = r.u32_();
        ChallengesCodexMappings[e.Challenge] = e;
    }
    n = r.count(23);
    for (u32 i = 0; i < n; ++i) {
        Enemy_CodexSaveDataEntry e;
        e.Archetype = r.i32(); e.HasBeenViewedInCodex = r.b(); e.HasSeenRegular = r.b(); e.HasSeenShiny = r.b();
        e.NumRegularKilled = r.u32_(); e.NumShinyKilled = r.u32_(); e.NumRegularKilledBy = r.u32_(); e.NumShinyKilledBy = r.u32_();
        EnemyCodexMappings[e.Archetype] = e;
    }
    n = r.count(21);
    for (u32 i = 0; i < n && !r.failed(); ++i) {
        Genetic_CodexSaveDataEntry e;
        e.Genetic = r.i32(); e.HasBeenViewedInCodex = r.b(); e.NumTimesPicked = r.u32_(); e.NumTimesWonByKilling = r.u32_(); e.NumTimesWonBySurviving = r.u32_();
        u32 s = r.count(8);
        for (u32 k = 0; k < s; ++k) {
            GeneticSplicingDataEntry g;
            g.Genetic = r.i32();
            g.Count = r.u32_();
            e.SplicingInfo.push_back(g);
        }
        GeneticsCodexMappings[e.Genetic] = e;
    }
    n = r.count(19);
    for (u32 i = 0; i < n; ++i) {
        Evolution_CodexSaveDataEntry e;
        e.EvolutionAbilityId = r.i32(); e.HasBeenViewedInCodex = r.b(); e.HasBeenSeen = r.b(); e.HasBeenPickedInAnyMode = r.b();
        e.NumTimesPickedInRegularRun = r.u32_(); e.NumTimesWonByKilling = r.u32_(); e.NumTimesWonBySurviving = r.u32_();
        EvolutionsCodexMappings[e.EvolutionAbilityId] = e;
    }
    n = r.count(17);
    for (u32 i = 0; i < n; ++i) {
        Specialization_CodexSaveDataEntry e;
        e.SpecializationAbilityId = r.i32(); e.HasBeenViewedInCodex = r.b(); e.NumTimesPicked = r.u32_(); e.NumTimesWonByKilling = r.u32_();
        e.NumTimesWonBySurviving = r.u32_();
        SpecialisationsCodexMappings[e.SpecializationAbilityId] = e;
    }
    n = r.count(13);
    for (u32 i = 0; i < n && !r.failed(); ++i) {
        POI_CodexSaveDataEntry e;
        e.POI = r.i32(); e.HasBeenViewedInCodex = r.b(); e.NumTimesSeen = r.i32();
        u32 c = r.count(8);
        for (u32 k = 0; k < c && !r.failed(); ++k) {
            std::string key = r.str();
            e.Choices[key] = r.i32();
        }
        PoiCodexMappings[e.POI] = e;
    }
    AffinityPointsData& a = AffinityPoints;
    a.PredatorAffinityPoints = r.i32(); a.PreyAffinityPoints = r.i32(); a.TricksterAffinityPoints = r.i32(); a.ImposingAffinityPoints = r.i32();
    a.GregariousAffinityPoints = r.i32();
    _numTimesSurvivedABoss = r.i32(); _numTimesKilledABoss = r.i32();
}

// ======================================================================= ACreatureCreationsSaveDataSnapshot
// at capacity the oldest goes (the last one, or the first when inserting at the front... C#: the one at the far end)
void ACreatureCreationsSaveDataSnapshot::ForceAdd(const SaveableCreature& creature, bool insertAtFront, bool removeSameRunId) {
    IsDirty = true;
    if (removeSameRunId)
        for (int i = (int)_creatures.size() - 1; i >= 0; --i)
            if (_creatures[i].RunId == creature.RunId) _creatures.erase(_creatures.begin() + i);
    if (insertAtFront) _creatures.insert(_creatures.begin(), creature);
    else _creatures.push_back(creature);
    while ((int)_creatures.size() > GetMaxAllowedToSave()) {
        if (insertAtFront) _creatures.pop_back();
        else _creatures.erase(_creatures.begin());
    }
}

bool ACreatureCreationsSaveDataSnapshot::RemoveByRunId(int runId) {
    bool removed = false;
    for (int i = (int)_creatures.size() - 1; i >= 0; --i)
        if (_creatures[i].RunId == runId) {
            _creatures.erase(_creatures.begin() + i);
            IsDirty = true;
            removed = true;
        }
    return removed;
}

bool ACreatureCreationsSaveDataSnapshot::ContainsRunId(int runId) const {
    for (u32 i = 0; i < _creatures.size(); ++i)
        if (_creatures[i].RunId == runId) return true;
    return false;
}

// C#: ACreatureCreationsSaveDataSnapshot.Remove (by reference in the game; the port's lists hold copies, so the creature's
// UID picks it)
bool ACreatureCreationsSaveDataSnapshot::RemoveByUID(const std::string& uid) {
    bool removed = false;
    for (int i = (int)_creatures.size() - 1; i >= 0; --i)
        if (_creatures[i].UID == uid) {
            _creatures.erase(_creatures.begin() + i);
            IsDirty = true;
            removed = true;
        }
    return removed;
}

bool ACreatureCreationsSaveDataSnapshot::ContainsUID(const std::string& uid) const {
    for (u32 i = 0; i < _creatures.size(); ++i)
        if (_creatures[i].UID == uid) return true;
    return false;
}

void ACreatureCreationsSaveDataSnapshot::write(BinWriter& w) const {
    w.u32_(CREATURES_BLOB_VERSION);
    w.u32_((u32)_creatures.size());
    for (u32 i = 0; i < _creatures.size(); ++i) {
        const SaveableCreature& c = _creatures[i];
        w.str(c.UID);
        w.i32(c.RunId);
        w.u32_((u32)c.IntFacts.size());
        for (u32 k = 0; k < c.IntFacts.size(); ++k) { w.str(c.IntFacts[k].first); w.i32(c.IntFacts[k].second); }
        w.u32_((u32)c.StringFacts.size());
        for (u32 k = 0; k < c.StringFacts.size(); ++k) { w.str(c.StringFacts[k].first); w.str(c.StringFacts[k].second); }
        w.u32_((u32)c.Evolutions.size());
        for (u32 k = 0; k < c.Evolutions.size(); ++k) { w.i32(c.Evolutions[k].EvolutionAbilityId); w.i32(c.Evolutions[k].Rarity); w.i32(c.Evolutions[k].NumLevels); }
        w.u32_((u32)c.Specialisations.size());
        for (u32 k = 0; k < c.Specialisations.size(); ++k) w.i32(c.Specialisations[k]);
        w.u32_((u32)c.AffinityPoints.size());
        for (u32 k = 0; k < c.AffinityPoints.size(); ++k) { w.i32(c.AffinityPoints[k].first); w.i32(c.AffinityPoints[k].second); }
        w.u32_((u32)c.PlayerStats.size());
        for (u32 k = 0; k < c.PlayerStats.size(); ++k) { w.i32(c.PlayerStats[k].first); w.f32(c.PlayerStats[k].second); }
    }
}

void ACreatureCreationsSaveDataSnapshot::read(BinReader& r) {
    _creatures.clear();
    u32 version = r.u32_();
    if (version == 0 || version > CREATURES_BLOB_VERSION) {
        r.fail();
        return;
    }
    u32 n = r.count(32);
    for (u32 i = 0; i < n && !r.failed(); ++i) {
        SaveableCreature c;
        c.UID = r.str();
        c.RunId = r.i32();
        u32 m = r.count(8);
        for (u32 k = 0; k < m && !r.failed(); ++k) { std::string key = r.str(); c.IntFacts.push_back(std::make_pair(key, r.i32())); }
        m = r.count(8);
        for (u32 k = 0; k < m && !r.failed(); ++k) { std::string key = r.str(); c.StringFacts.push_back(std::make_pair(key, r.str())); }
        m = r.count(12);
        for (u32 k = 0; k < m; ++k) {
            SaveableCreature::Evolution e;
            e.EvolutionAbilityId = r.i32();
            e.Rarity = r.i32();
            e.NumLevels = r.i32();
            c.Evolutions.push_back(e);
        }
        m = r.count(4);
        for (u32 k = 0; k < m; ++k) c.Specialisations.push_back(r.i32());
        m = r.count(8);
        for (u32 k = 0; k < m; ++k) { int a = r.i32(); c.AffinityPoints.push_back(std::make_pair(a, r.i32())); }
        m = r.count(8);
        for (u32 k = 0; k < m; ++k) { int s = r.i32(); c.PlayerStats.push_back(std::make_pair(s, r.f32())); }
        _creatures.push_back(c);
    }
}

} // namespace crab
