// SaveSystem: the game's save data snapshots.
//
//   ASaveDataSnapshot                 -> version, dirty flag; the run-mode guards the codex uses
//   PersonalRunRecords                -> a mode's personal bests
//   CoreSaveDataSnapshot              -> the meta progression: counters, records, unlock progress, tutorial, notices
//   BossesDefeatedSaveData / PoisEncounteredSaveData / SpecializationsPickedSaveData -> per-kind tallies
//   CodexSaveDataSnapshot             -> what the codex shows: seen, picked and won with, per enemy / evolution / ...
//   ContextualDeathTipsSaveDataSnapshot -> the death tips shown
//   A*CreatureCreationsSaveDataSnapshot -> the last runs' and the favourite creatures (codex "my creations")
//   AUnlockableSavableData<T> subclasses -> an unlockable's progress (difficulty, genetic, challenge, achievement)
//
// The game writes these as JSON files; the port keeps them in its own little-endian binary save (save_manager.cpp).
#ifndef CRAB_SAVE_DATA_H
#define CRAB_SAVE_DATA_H

#include "../../engine/core/base.h"
#include <map>
#include <string>
#include <vector>

namespace crab {

class BinWriter;
class BinReader;

// optional ints (C# Nullable<T>)
struct NullableInt {
    bool hasValue;
    int value;
    NullableInt() : hasValue(false), value(0) {}
    explicit NullableInt(int v) : hasValue(true), value(v) {}
};

// SaveSystem.ASaveDataSnapshot
struct ASaveDataSnapshot {
    int SaveDataVersion;
    bool IsDirty;
    bool HasDetectedTamperingWithFile;
    ASaveDataSnapshot() : SaveDataVersion(1), IsDirty(false), HasDetectedTamperingWithFile(false) {}
    // the run's mode (RuntimeDataManager): endless, exploration or a challenge
    static bool IsInEndless();
    static bool IsInExplorationModeOrChallenge();
};

// SaveSystem.PersonalRunRecords
struct PersonalRunRecords {
    int HighestPlayerLevelAchieved, FastestTimeAchievedWin, MostMutagensAchieved, MostKills, LowestDamageTakenOnWin,
        HighestDamageDealtAcrossRun, HighestDamageDealtAcrossRunExcludingEndless, HighestDamageDealtInASingleAttack, MostPOIsFound,
        ConsecutiveWins, MaxConsecutiveWins, BestExtinctionLevelReached, BestTimeIntoExtinctionLevelReached;
    PersonalRunRecords();
    void write(BinWriter& w) const;
    void read(BinReader& r);
};

// SaveSystem.TutorialSaveData
enum ETutorialSaveState { TutorialSave_InProgress = 0, TutorialSave_Completed = 1, TutorialSave_Skipped = 2 };
struct TutorialSaveData {
    int CurrentTutorialStepIndex;
    int SaveState;
    TutorialSaveData() : CurrentTutorialStepIndex(0), SaveState(0) {}
};

// SaveSystem.NewContentNotifications
struct NewContentNotifications {
    bool ChallengesMainMenu, CodexMainMenu, NewCosmeticsAvailable, HasShownSplicingInfo, HasShownChallengeInfo;
    NewContentNotifications()
        : ChallengesMainMenu(false), CodexMainMenu(false), NewCosmeticsAvailable(false), HasShownSplicingInfo(false), HasShownChallengeInfo(false) {}
};

// SaveSystem.BossesDefeatedSaveData
struct BossesDefeatedSaveData {
    struct BossesDefeatedSaveDataEntry {
        int Boss;
        float BestKillTime;
        int NumTimesKilled, NumTimesSurvived, LastRunId;
        BossesDefeatedSaveDataEntry() : Boss(0), BestKillTime(0), NumTimesKilled(0), NumTimesSurvived(0), LastRunId(0) {}
    };
    std::vector<BossesDefeatedSaveDataEntry> _bosses;
    void TriggerBossKilled(int boss, float timeAlive);
    void TriggerBossTimedOut(int boss);
    int NumUniqueBossesKilled() const;
    int NumUniqueBossesKilledWithinTime(float timeLimit) const;
private:
    BossesDefeatedSaveDataEntry& GetBossDataEntry(int boss);
    bool TryGetAssociatedBoss(int boss, BossesDefeatedSaveDataEntry*& bossData);
    void TryUnlockAchievements(int boss, float timeAlive);
};

// SaveSystem.PoisEncounteredSaveData
struct PoisEncounteredSaveData {
    struct PoisEncounteredSaveDataEntry {
        int PointOfInterest, NumTimesPickedExplorationMode, NumTimesPickedRegularRuns, NumTimesPickedChallenges, NumTimesPickedEndless, LastRunId;
        PoisEncounteredSaveDataEntry()
            : PointOfInterest(0), NumTimesPickedExplorationMode(0), NumTimesPickedRegularRuns(0), NumTimesPickedChallenges(0), NumTimesPickedEndless(0),
              LastRunId(0) {}
    };
    std::vector<PoisEncounteredSaveDataEntry> _pois;
    int GetNumUniquePointsOfInterestUsed(bool countRegularRuns, bool countChallenges, bool countExplorationMode, bool countEndless) const;
    void TriggerPoiUsed(int pointOfInterest);
};

// SaveSystem.SpecializationsPickedSaveData
struct SpecializationsPickedSaveData {
    struct SpecializationsPickedSaveDataEntry {
        int SpecializationAbilityId, NumTimesPickedExplorationMode, NumTimesPickedRegularRuns, NumTimesPickedChallenges, LastRunId;
        SpecializationsPickedSaveDataEntry()
            : SpecializationAbilityId(0), NumTimesPickedExplorationMode(0), NumTimesPickedRegularRuns(0), NumTimesPickedChallenges(0), LastRunId(0) {}
    };
    std::vector<SpecializationsPickedSaveDataEntry> _specializations;
    int GetNumUniqueSpecializationsPicked(bool countRegularRuns, bool countChallenges, bool countExplorationMode) const;
    void TriggerSpecializationsPicked(int specialization);
};

// Unlockables.AUnlockableSavableData<TType>: an unlockable's progress
struct AUnlockableSavableData {
    int _type;
    int Progress;
    explicit AUnlockableSavableData(int type = 0) : _type(type), Progress(0) {}
    virtual ~AUnlockableSavableData() {}
    int Type() const { return _type; }
    virtual void write(BinWriter& w) const;
    virtual void read(BinReader& r);
};
// Unlockables.Difficulties.DifficultySavableData
struct DifficultySavableData : AUnlockableSavableData {
    bool HasBeatenDifficulty;
    int NumTimesBeatenDifficulty;
    PersonalRunRecords PersonalBestRecords;
    explicit DifficultySavableData(int type = 0) : AUnlockableSavableData(type), HasBeatenDifficulty(false), NumTimesBeatenDifficulty(0) {}
    void write(BinWriter& w) const;
    void read(BinReader& r);
};
// Unlockables.Genetics.GeneticSavableData
struct GeneticSavableData : AUnlockableSavableData {
    NullableInt HighestDifficultyBeatenOn;
    explicit GeneticSavableData(int type = 0) : AUnlockableSavableData(type) {}
    void write(BinWriter& w) const;
    void read(BinReader& r);
};
// Unlockables.Challenges.ChallengeSavableData
struct ChallengeSavableData : AUnlockableSavableData {
    bool HasBeatenChallenge;
    int NumTimesBeatenChallenge;
    bool HasFinalisedChallenge;
    std::vector<int> _geneticsUsedToBeatChallenge;
    PersonalRunRecords PersonalBestRecords;
    explicit ChallengeSavableData(int type = 0) : AUnlockableSavableData(type), HasBeatenChallenge(false), NumTimesBeatenChallenge(0), HasFinalisedChallenge(false) {}
    void write(BinWriter& w) const;
    void read(BinReader& r);
};
// Unlockables.Achievements.AchievementSavableData
struct AchievementSavableData : AUnlockableSavableData {
    explicit AchievementSavableData(int type = 0) : AUnlockableSavableData(type) {}
};

// SaveSystem.CoreSaveDataSnapshot
struct CoreSaveDataSnapshot : ASaveDataSnapshot {
    std::string PreviousPressureRunSeed;
    bool SaveScumActive;
    u32 TotalPlayTimeMins, TotalPlayTimeSeconds;
    int NumTotalRuns, NumWinsBySurviving, NumWinsByKills, NumLossesByDeath, ConsecutiveWins, MaxConsecutiveWins;
    bool ShowEndingTeaser;
    TutorialSaveData GameplayTutorial;
    NullableInt HighestBeatenDifficulty;
    bool HasUnlockedChallenges, HasUnlockedCodex, HasUnlockedSplicing, HasUnlockedEndless, HasUnlockedCosmetics;
    int RequestReviewState;
    bool HasShownFinalisedAllChallengesPopup, HasShownUnlockedAllAchievementsPopup;
    PersonalRunRecords RegularRunPersonalRunRecords, ExplorationModePersonalRunRecords;
    int BestExtinctionLevelReached, BestTimeIntoExtinctionLevelReached;
    std::vector<DifficultySavableData> UnlockableDifficultiesProgress;
    std::vector<GeneticSavableData> UnlockableGeneticsProgress;
    std::vector<ChallengeSavableData> UnlockableChallengesProgress;
    std::vector<AchievementSavableData> UnlockableAchievementsProgress;
    PoisEncounteredSaveData PoisEncountered;
    BossesDefeatedSaveData BossesDefeated;
    SpecializationsPickedSaveData SpecializationsPicked;
    NewContentNotifications NewContentNotifications_;      // C#: NewContentNotifications
    std::vector<int> DynamicTutorialStepsSeen;
    int TotalKills;            // port: the old save's kill total (the game counts kills per enemy in the codex)

    CoreSaveDataSnapshot();
    int TotalNumWins() const { return NumWinsBySurviving + NumWinsByKills; }
    CoreSaveDataSnapshot Clone() const { return *this; }
    bool TryFetchExistingPersonalBestRunRecords(int difficulty, int challenge, const PersonalRunRecords*& runRecords) const;
    void MarkSeenDynamicTutorialStep(int tutorialStep);
    bool HasSeenDynamicTutorialStep(int tutorialStep) const;
    void LockSplicingState(bool setSaveScumActive);
    void ResetSplicingState();
    void write(BinWriter& w) const;
    void read(BinReader& r);
};

// SaveSystem codex entries
struct Challenge_CodexSaveDataEntry { int Challenge; u32 NumTimesPicked, NumTimesWonByKilling, NumTimesWonBySurviving;
    Challenge_CodexSaveDataEntry() : Challenge(0), NumTimesPicked(0), NumTimesWonByKilling(0), NumTimesWonBySurviving(0) {} };
struct Difficulty_CodexSaveDataEntry { int Difficulty; u32 NumTimesPicked, NumTimesWonByKilling, NumTimesWonBySurviving;
    Difficulty_CodexSaveDataEntry() : Difficulty(0), NumTimesPicked(0), NumTimesWonByKilling(0), NumTimesWonBySurviving(0) {} };
struct Enemy_CodexSaveDataEntry {
    int Archetype;
    bool HasBeenViewedInCodex, HasSeenRegular, HasSeenShiny;
    u32 NumRegularKilled, NumShinyKilled, NumRegularKilledBy, NumShinyKilledBy;
    Enemy_CodexSaveDataEntry()
        : Archetype(0), HasBeenViewedInCodex(false), HasSeenRegular(false), HasSeenShiny(false), NumRegularKilled(0), NumShinyKilled(0),
          NumRegularKilledBy(0), NumShinyKilledBy(0) {}
};
struct Evolution_CodexSaveDataEntry {
    int EvolutionAbilityId;
    bool HasBeenViewedInCodex, HasBeenSeen, HasBeenPickedInAnyMode;
    u32 NumTimesPickedInRegularRun, NumTimesWonByKilling, NumTimesWonBySurviving;
    Evolution_CodexSaveDataEntry()
        : EvolutionAbilityId(0), HasBeenViewedInCodex(false), HasBeenSeen(false), HasBeenPickedInAnyMode(false), NumTimesPickedInRegularRun(0),
          NumTimesWonByKilling(0), NumTimesWonBySurviving(0) {}
};
struct GeneticSplicingDataEntry { int Genetic; u32 Count; };
struct Genetic_CodexSaveDataEntry {
    int Genetic;
    bool HasBeenViewedInCodex;
    u32 NumTimesPicked, NumTimesWonByKilling, NumTimesWonBySurviving;
    std::vector<GeneticSplicingDataEntry> SplicingInfo;
    Genetic_CodexSaveDataEntry() : Genetic(0), HasBeenViewedInCodex(false), NumTimesPicked(0), NumTimesWonByKilling(0), NumTimesWonBySurviving(0) {}
};
struct POI_CodexSaveDataEntry {
    int POI;
    bool HasBeenViewedInCodex;
    int NumTimesSeen;
    std::map<std::string, int> Choices;
    POI_CodexSaveDataEntry() : POI(0), HasBeenViewedInCodex(false), NumTimesSeen(0) {}
};
struct Specialization_CodexSaveDataEntry {
    int SpecializationAbilityId;
    bool HasBeenViewedInCodex;
    u32 NumTimesPicked, NumTimesWonByKilling, NumTimesWonBySurviving;
    Specialization_CodexSaveDataEntry() : SpecializationAbilityId(0), HasBeenViewedInCodex(false), NumTimesPicked(0), NumTimesWonByKilling(0), NumTimesWonBySurviving(0) {}
};

// SaveSystem.CodexSaveDataSnapshot (the dictionaries keep the entries; the lists are their serialized form)
struct CodexSaveDataSnapshot : ASaveDataSnapshot {
    struct AffinityPointsData {
        int PredatorAffinityPoints, PreyAffinityPoints, TricksterAffinityPoints, ImposingAffinityPoints, GregariousAffinityPoints;
        AffinityPointsData() : PredatorAffinityPoints(0), PreyAffinityPoints(0), TricksterAffinityPoints(0), ImposingAffinityPoints(0), GregariousAffinityPoints(0) {}
    };
    std::map<int, Difficulty_CodexSaveDataEntry> DifficultiesCodexMappings;
    std::map<int, Challenge_CodexSaveDataEntry> ChallengesCodexMappings;
    std::map<int, Enemy_CodexSaveDataEntry> EnemyCodexMappings;
    std::map<int, Genetic_CodexSaveDataEntry> GeneticsCodexMappings;
    std::map<int, Evolution_CodexSaveDataEntry> EvolutionsCodexMappings;
    std::map<int, Specialization_CodexSaveDataEntry> SpecialisationsCodexMappings;
    std::map<int, POI_CodexSaveDataEntry> PoiCodexMappings;
    AffinityPointsData AffinityPoints;
    int _numTimesSurvivedABoss, _numTimesKilledABoss;

    CodexSaveDataSnapshot() : _numTimesSurvivedABoss(0), _numTimesKilledABoss(0) {}
    CodexSaveDataSnapshot Clone() const { return *this; }
    void MarkAffinityPointChosen(int affinity);
    // challenges
    void MarkChallengeChosen(int challenge);
    u32 GetNumTimesChosenChallenge(int challenge) const;                         // C#: GetNumTimesChosen(EChallenge)
    void GetNumTimesWonWithChallenge(int challenge, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const;
    void MarkWonWithChallenge(int challenge, int winReason);
    // difficulties
    void MarkDifficultyChosen(int difficulty);
    u32 GetNumTimesChosenDifficulty(int difficulty) const;                       // C#: GetNumTimesChosen(EDifficulty)
    void GetNumTimesWonWithDifficulty(int difficulty, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const;
    void MarkWonWithDifficulty(int difficulty, int winReason);
    // bosses
    int NumTimesSurvivedABoss() const { return _numTimesSurvivedABoss; }
    int NumTimesKilledABoss() const { return _numTimesKilledABoss; }
    void MarkKilledARegularBossEncounter() { ++_numTimesKilledABoss; }
    void MarkSurvivedARegularBossEncounter() { ++_numTimesSurvivedABoss; }
    // enemies
    bool HasAtLeastOneEnemyAsNewContent() const;
    bool HasSeenEnemyInCodex(int archetype) const;
    void MarkHasSeenEnemyInCodex(int archetype);
    void MarkEnemySeen(int archetype, int shinyState);
    bool HasSeenEnemy(int archetype, const NullableInt& shinyState) const;
    void MarkKilledEnemy(int archetype, int shinyState);
    u32 GetKilledEnemyCount(int archetype, const NullableInt& checkShinyState);
    void MarkKilledByEnemy(int archetype, int shinyState);
    u32 GetKilledByEnemyCount(int archetype, const NullableInt& checkShinyState);
    std::vector<const Enemy_CodexSaveDataEntry*> GetEnemiesByMostKilled() const;
    std::vector<const Enemy_CodexSaveDataEntry*> GetEnemiesByMostKilledBy() const;
    // evolutions
    void MarkEvolutionSeen(int evolutionAbilityId);
    bool HasSeenEvolution(int evolutionAbilityId) const;
    void MarkEvolutionChosenFor1stTimeInRun(int evolutionAbilityId);
    bool HasAtLeastOneEvolutionAsNewContent() const;
    bool ShouldShowAsRevealedInCodex(int evolutionAbilityId) const;
    u32 GetNumTimesChosenEvolution(int evolutionAbilityId) const;                // C#: GetNumTimesChosen(EEvolutionAbilityId)
    void GetNumTimesWonWithEvolution(int evolutionAbilityId, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const;
    void MarkWonWithEvolution(int evolutionAbilityId, int winReason);
    bool HasSeenEvolutionInCodex(int evolutionAbilityId) const;
    void MarkHasSeenEvolutionInCodex(int evolutionAbilityId);
    std::vector<const Evolution_CodexSaveDataEntry*> GetEvolutionsByMostPicked() const;
    std::vector<const Evolution_CodexSaveDataEntry*> GetEvolutionsByMostSuccessful() const;
    // genetics
    bool HasAtLeastOneGeneticAsNewContent() const;
    void MarkGeneticChosen(int genetic);
    u32 GetNumTimesChosenGenetic(int genetic) const;                             // C#: GetNumTimesChosen(EGenetic)
    void GetNumTimesWonWithGenetic(int genetic, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const;
    void MarkWonWithGenetic(int genetic, int winReason);
    bool HasSeenGeneticInCodex(int genetic) const;
    void MarkHasSeenGeneticInCodex(int genetic);
    void MarkGeneticSplicing(int genetic1, int genetic2);
    u32 GetNumTimesSplicedWithGenetic(int genetic1, int genetic2) const;
    bool TryGetHighestSplicedWithForGenetic(int genetic, int& mostSplicedGenetic) const;
    // points of interest
    bool HasSeenPoiInCodex(int poi) const;
    void MarkHasSeenPoiInCodex(int poi);
    void MarkPoiChosen(int poi, const std::string& choiceChosen);
    bool HasSeenPoi(int poi) const;
    // specialisations
    void MarkSpecializationChosenFor1stTimeInRun(int specializationAbilityId);
    u32 GetNumTimesChosenSpecialization(int specializationAbilityId) const;      // C#: GetNumTimesChosen(ESpecializationAbilityId)
    void GetNumTimesWonWithSpecialization(int specializationAbilityId, u32& numTimesWonByKilling, u32& numTimesWonBySurviving) const;
    void MarkWonWithSpecialization(int specializationAbilityId, int winReason);
    bool HasSeenSpecializationInCodex(int specializationAbilityId) const;
    void MarkHasSeenSpecializationInCodex(int specializationAbilityId);

    void write(BinWriter& w) const;
    void read(BinReader& r);
private:
    void DoMarkGeneticSplicing(int genetic1, int genetic2);
};

// SaveSystem.ContextualDeathTipSaveDataEntry / ContextualDeathTipsSaveDataSnapshot (the game keeps it in a file of its own)
struct ContextualDeathTipSaveDataEntry {
    int DeathTip;
    int NumTimesShown;
    int LastRunIdShown;
    ContextualDeathTipSaveDataEntry() : DeathTip(0), NumTimesShown(0), LastRunIdShown(0) {}
};
struct ContextualDeathTipsSaveDataSnapshot : ASaveDataSnapshot {
    std::vector<ContextualDeathTipSaveDataEntry> ContextualDeathTips;
};

// SaveableCreature: a run's creature as the codex shows it (its facts, evolutions, specialisations and affinities)
struct SaveableCreature {
    std::string UID;
    int RunId;
    std::vector<std::pair<std::string, int> > IntFacts;
    std::vector<std::pair<std::string, std::string> > StringFacts;
    struct Evolution { int EvolutionAbilityId, Rarity, NumLevels; };
    std::vector<Evolution> Evolutions;
    std::vector<int> Specialisations;
    std::vector<std::pair<int, int> > AffinityPoints;       // (affinity, points)
    std::vector<std::pair<int, float> > PlayerStats;        // (EStat, value): the stats the codex shows
    SaveableCreature() : RunId(0) {}
    // C#: GenerateSavableCreature: the run's creature (a new UID; its facts, evolutions, specialisations, affinities)
    static SaveableCreature GenerateSavableCreature(int runId, const class FactDB& factDB, const class EvolutionHandler& evolutionHandler,
                                                    const class AffinityPointsSnapshot& affinityPointsSnapshot);
};
// SaveSystem.ACreatureCreationsSaveDataSnapshot
struct ACreatureCreationsSaveDataSnapshot : ASaveDataSnapshot {
    std::vector<SaveableCreature> _creatures;
    virtual ~ACreatureCreationsSaveDataSnapshot() {}
    virtual int GetMaxAllowedToSave() const = 0;
    const std::vector<SaveableCreature>& Creatures() const { return _creatures; }
    bool IsAtCapacity() const { return (int)_creatures.size() >= GetMaxAllowedToSave(); }
    void ForceAdd(const SaveableCreature& creature, bool insertAtFront, bool removeSameRunId);
    bool RemoveByRunId(int runId);
    bool ContainsRunId(int runId) const;
    bool RemoveByUID(const std::string& uid);
    bool ContainsUID(const std::string& uid) const;
    void write(BinWriter& w) const;
    void read(BinReader& r);
};
struct Favourites_CreatureCreationsSaveDataSnapshot : ACreatureCreationsSaveDataSnapshot {
    enum { MAX_TO_SAVE = 20 };
    int GetMaxAllowedToSave() const { return MAX_TO_SAVE; }
};
struct LastRuns_CreatureCreationsSaveDataSnapshot : ACreatureCreationsSaveDataSnapshot {
    enum { MAX_TO_SAVE = 6 };
    int GetMaxAllowedToSave() const { return MAX_TO_SAVE; }
};

// the save's blob streams (little-endian; a reader past the end yields zeros and marks itself failed)
class BinWriter {
public:
    explicit BinWriter(std::vector<u8>& out) : m_out(out) {}
    void u8_(u8 v) { m_out.push_back(v); }
    void b(bool v) { u8_(v ? 1 : 0); }
    void u32_(u32 v) { u8 t[4]; store_le32(t, v); m_out.insert(m_out.end(), t, t + 4); }
    void i32(int v) { u32_((u32)v); }
    void f32(float v) { u8 t[4]; store_lef32(t, v); m_out.insert(m_out.end(), t, t + 4); }
    void str(const std::string& s) { u32_((u32)s.size()); m_out.insert(m_out.end(), s.begin(), s.end()); }
    void nint(const NullableInt& n) { b(n.hasValue); i32(n.value); }
private:
    std::vector<u8>& m_out;
};
class BinReader {
public:
    BinReader(const u8* data, u32 size) : m_p(data), m_end(data + size), m_failed(false) {}
    u8 u8_() { if (m_p >= m_end) { m_failed = true; return 0; } return *m_p++; }
    bool b() { return u8_() != 0; }
    u32 u32_() { if (m_end - m_p < 4) { m_failed = true; m_p = m_end; return 0; } u32 v = load_le32(m_p); m_p += 4; return v; }
    int i32() { return (int)u32_(); }
    float f32() { if (m_end - m_p < 4) { m_failed = true; m_p = m_end; return 0; } float v = load_lef32(m_p); m_p += 4; return v; }
    std::string str() { u32 n = u32_(); if ((u32)(m_end - m_p) < n) { m_failed = true; m_p = m_end; return std::string(); } std::string s((const char*)m_p, n); m_p += n; return s; }
    NullableInt nint() { NullableInt n; n.hasValue = b(); n.value = i32(); return n; }
    // a count, bounded by what's left (each element at least minBytes long)
    u32 count(u32 minBytes) { u32 n = u32_(); if (minBytes && n > (u32)(m_end - m_p) / minBytes) { m_failed = true; m_p = m_end; return 0; } return n; }
    bool failed() const { return m_failed; }
    void fail() { m_failed = true; m_p = m_end; }
private:
    const u8* m_p;
    const u8* m_end;
    bool m_failed;
};

} // namespace crab

#endif
