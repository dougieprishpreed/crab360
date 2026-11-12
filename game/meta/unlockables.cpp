#include "unlockables.h"
#include "runtime_data.h"
#include "achievements.h"
#include "challenges.h"
#include "difficulties.h"
#include "meta_enums.h"
#include "../world/evolutions/evolution.h"
#include "../world/characters/enemies/enemies.h"
#include <math.h>
#include <string.h>

namespace crab {

bool runtime_data_is_in_exploration_mode_run() { return RuntimeDataManager::IsInExplorationModeRun(); }

namespace {

// Unlockables.UnlockRequirements.AvailableAtStart_UnlockableRequirement
struct AvailableAtStart_UnlockableRequirement : AUnlockableRequirement {
    bool IsUnlockedAtStart() const { return true; }
    bool IsRequirementMet(int) const { return true; }
    int GetProgressNeeded() const { return 0; }
    const char* ClassName() const { return "AvailableAtStart_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.NotUnlockable_UnlockableRequirement
struct NotUnlockable_UnlockableRequirement : AUnlockableRequirement {
    bool IsRequirementMet(int) const { return false; }
    int GetProgressNeeded() const { return 9999; }
    const char* ClassName() const { return "NotUnlockable_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.EventUnlock_UnlockableRequirement: unlocked by an event (progress 1)
struct EventUnlock_UnlockableRequirement : AUnlockableRequirement {
    bool IsDirectProgressBased() const { return true; }
    bool IsRequirementMet(int progress) const { return progress >= 1; }
    int GetProgressNeeded() const { return 1; }
    const char* ClassName() const { return "EventUnlock_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.NumericalProgress_UnlockableRequirement (a single run's progress starts over)
struct NumericalProgress_UnlockableRequirement : AUnlockableRequirement {
    int _progressNeededToUnlock;
    bool _achievedInSingleRun;
    explicit NumericalProgress_UnlockableRequirement(const Node& d) {
        static const Key kNeeded("_progressNeededToUnlock"), kSingle("_achievedInSingleRun");
        _progressNeededToUnlock = d[kNeeded].asInt();
        _achievedInSingleRun = d[kSingle].asBool();
    }
    bool IsDirectProgressBased() const { return true; }
    bool IsRequirementMet(int progress) const { return progress >= _progressNeededToUnlock; }
    int GetProgressNeeded() const { return _progressNeededToUnlock; }
    void PrepareForSaveData(const CoreSaveDataSnapshot&, AUnlockableSavableData& data) const {
        if (_achievedInSingleRun && data.Progress < GetProgressNeeded()) data.Progress = 0;
    }
    const char* ClassName() const { return "NumericalProgress_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.DealDamageInSingleHit_UnlockableRequirement
struct DealDamageInSingleHit_UnlockableRequirement : AUnlockableRequirement {
    float _minDamageToDealInSingleHit;
    explicit DealDamageInSingleHit_UnlockableRequirement(const Node& d) {
        static const Key kMin("_minDamageToDealInSingleHit");
        _minDamageToDealInSingleHit = d[kMin].asFloat();
    }
    bool IsDirectProgressBased() const { return true; }
    bool IsRequirementMet(int progress) const { return _minDamageToDealInSingleHit <= (float)progress; }
    int GetProgressNeeded() const { return (int)ceil((double)_minDamageToDealInSingleHit); }
    float GetDamageNeeded() const { return _minDamageToDealInSingleHit; }
    const char* ClassName() const { return "DealDamageInSingleHit_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.StatValueReached_UnlockableRequirement (the achievements manager checks the stat)
struct StatValueReached_UnlockableRequirement : AUnlockableRequirement {
    StatValueReachedData _statToReachData;
    explicit StatValueReached_UnlockableRequirement(const Node& d) {
        static const Key kData("_statToReachData"), kStat("StatToReach"), kOp("Operator"), kValue("Value");
        Node s = d[kData];
        _statToReachData.StatToReach = s[kStat].asInt();
        _statToReachData.Operator = s[kOp].asInt();
        _statToReachData.Value = s[kValue].asFloat();
    }
    bool IsRequirementMet(int progress) const { return progress >= 1; }
    int GetProgressNeeded() const { return 1; }
    const char* ClassName() const { return "StatValueReached_UnlockableRequirement"; }
    const StatValueReachedData* StatToReachData() const { return &_statToReachData; }
};

// Unlockables.UnlockRequirements.BeatHighestDifficulty_UnlockableRequirement
struct BeatHighestDifficulty_UnlockableRequirement : AUnlockableRequirement {
    bool IsRequirementMet(int) const {
        const NullableInt& h = SaveManager::Instance().CurrentCoreSaveData.HighestBeatenDifficulty;
        return h.hasValue && HighestDifficulty <= h.value;
    }
    int GetProgressNeeded() const { return HighestDifficulty; }
    void PrepareForSaveData(const CoreSaveDataSnapshot& save, AUnlockableSavableData& data) const {
        int v = save.HighestBeatenDifficulty.hasValue ? save.HighestBeatenDifficulty.value : 0;
        data.Progress = v < HighestDifficulty ? v : HighestDifficulty;
    }
    const char* ClassName() const { return "BeatHighestDifficulty_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.DefeatAllUniqueBossesWithinTime_UnlockableRequirement
struct DefeatAllUniqueBossesWithinTime_UnlockableRequirement : AUnlockableRequirement {
    float _timeToDefeatBossesWithin;
    explicit DefeatAllUniqueBossesWithinTime_UnlockableRequirement(const Node& d) {
        static const Key kTime("_timeToDefeatBossesWithin");
        _timeToDefeatBossesWithin = d[kTime].asFloat();
    }
    // C#: EBossExt.AllBossGroups without None
    static int NumActualBossGroups() {
        u32 n = 0;
        EBossGroup_values(n);
        return (int)n - 1;
    }
    bool IsRequirementMet(int) const {
        return NumActualBossGroups() <= SaveManager::Instance().CurrentCoreSaveData.BossesDefeated.NumUniqueBossesKilledWithinTime(_timeToDefeatBossesWithin);
    }
    int GetProgressNeeded() const { return NumActualBossGroups(); }
    void PrepareForSaveData(const CoreSaveDataSnapshot& save, AUnlockableSavableData& data) const {
        int n = save.BossesDefeated.NumUniqueBossesKilledWithinTime(_timeToDefeatBossesWithin);
        int need = NumActualBossGroups();
        data.Progress = n < need ? n : need;
    }
    const char* ClassName() const { return "DefeatAllUniqueBossesWithinTime_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.DiscoveredNumberOfEvolutions_UnlockableRequirement: the codex's evolutions of the
// apply mode (normal / branching) seen, or picked in a regular run
struct DiscoveredNumberOfEvolutions_UnlockableRequirement : AUnlockableRequirement {
    int _numberOfUniqueEvolutionsNeeded;
    int _applyMode;
    bool _hasToHaveChosenEvolutionsToCount;
    explicit DiscoveredNumberOfEvolutions_UnlockableRequirement(const Node& d) {
        static const Key kNeeded("_numberOfUniqueEvolutionsNeeded"), kMode("_applyMode"), kChosen("_hasToHaveChosenEvolutionsToCount");
        _numberOfUniqueEvolutionsNeeded = d[kNeeded].asInt();
        _applyMode = d[kMode].asInt();
        _hasToHaveChosenEvolutionsToCount = d[kChosen].asBool(true);
    }
    int CalculateNumberDiscovered() const {
        const CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
        EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
        if (codex.EvolutionsCodexMappings.empty() || !data) return 0;
        int n = 0;
        for (std::map<int, Evolution_CodexSaveDataEntry>::const_iterator it = codex.EvolutionsCodexMappings.begin(); it != codex.EvolutionsCodexMappings.end(); ++it) {
            if (it->first == 0) continue;
            const EvolutionAbilityIdInformationEntry* info = data->TryGetEvolutionDataEntry(it->first);
            if (!info) continue;
            int mode = info->evolutionUnlockMode;
            if (mode == 0 || !((mode == 1 && (_applyMode & 1)) || (mode == 2 && (_applyMode & 2)))) continue;
            bool counts = _hasToHaveChosenEvolutionsToCount ? it->second.NumTimesPickedInRegularRun != 0 : it->second.HasBeenSeen;
            if (counts) ++n;
        }
        return n;
    }
    bool IsRequirementMet(int) const { return _numberOfUniqueEvolutionsNeeded <= CalculateNumberDiscovered(); }
    int GetProgressNeeded() const { return _numberOfUniqueEvolutionsNeeded; }
    void PrepareForSaveData(const CoreSaveDataSnapshot&, AUnlockableSavableData& data) const {
        int n = CalculateNumberDiscovered();
        data.Progress = n < _numberOfUniqueEvolutionsNeeded ? n : _numberOfUniqueEvolutionsNeeded;
    }
    const char* ClassName() const { return "DiscoveredNumberOfEvolutions_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.DiscoveredNumberOfPois_UnlockableRequirement
struct DiscoveredNumberOfPois_UnlockableRequirement : AUnlockableRequirement {
    int _numberOfUniquePoisNeededToDiscover;
    bool _includePickedInRegularRuns, _includePickedInChallengeRuns, _includePickedInExplorationMode, _includePickedInEndlessnMode;
    explicit DiscoveredNumberOfPois_UnlockableRequirement(const Node& d) {
        static const Key kNeeded("_numberOfUniquePoisNeededToDiscover"), kReg("_includePickedInRegularRuns"), kCh("_includePickedInChallengeRuns"),
            kExp("_includePickedInExplorationMode"), kEnd("_includePickedInEndlessnMode");
        _numberOfUniquePoisNeededToDiscover = d[kNeeded].asInt();
        _includePickedInRegularRuns = d[kReg].asBool(true);
        _includePickedInChallengeRuns = d[kCh].asBool();
        _includePickedInExplorationMode = d[kExp].asBool();
        _includePickedInEndlessnMode = d[kEnd].asBool();
    }
    int Count(const CoreSaveDataSnapshot& save) const {
        return save.PoisEncountered.GetNumUniquePointsOfInterestUsed(_includePickedInRegularRuns, _includePickedInChallengeRuns, _includePickedInExplorationMode,
                                                                     _includePickedInEndlessnMode);
    }
    bool IsRequirementMet(int) const { return _numberOfUniquePoisNeededToDiscover <= Count(SaveManager::Instance().CurrentCoreSaveData); }
    int GetProgressNeeded() const { return _numberOfUniquePoisNeededToDiscover; }
    void PrepareForSaveData(const CoreSaveDataSnapshot& save, AUnlockableSavableData& data) const {
        int n = Count(save);
        data.Progress = n < _numberOfUniquePoisNeededToDiscover ? n : _numberOfUniquePoisNeededToDiscover;
    }
    const char* ClassName() const { return "DiscoveredNumberOfPois_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.HasAchievement_UnlockableRequirement
struct HasAchievement_UnlockableRequirement : AUnlockableRequirement {
    int _achievement;
    explicit HasAchievement_UnlockableRequirement(const Node& d) {
        static const Key kAch("_achievement");
        _achievement = d[kAch].asInt();
    }
    bool IsRequirementMet(int) const {
        AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
        return a && a->IsUnlocked(_achievement);
    }
    int GetProgressNeeded() const {
        AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
        AchievementUnlockableInfoEntry* e = a ? a->GetData(_achievement) : 0;
        return e ? e->GetProgressNeeded() : 0;
    }
    void PrepareForSaveData(const CoreSaveDataSnapshot&, AUnlockableSavableData& data) const {
        AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
        if (a) data.Progress = a->GetProgress(_achievement);
    }
    const char* ClassName() const { return "HasAchievement_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.UniqueSpecializationsPicked_UnlockableRequirement
struct UniqueSpecializationsPicked_UnlockableRequirement : AUnlockableRequirement {
    int _numberOfUniqueSpecializationsPickedNeeded;
    bool _includePickedInRegularRuns, _includePickedInChallengeRuns, _includePickedInExplorationMode;
    explicit UniqueSpecializationsPicked_UnlockableRequirement(const Node& d) {
        static const Key kNeeded("_numberOfUniqueSpecializationsPickedNeeded"), kReg("_includePickedInRegularRuns"),
            kCh("_includePickedInChallengeRuns"), kExp("_includePickedInExplorationMode");
        _numberOfUniqueSpecializationsPickedNeeded = d[kNeeded].asInt(1);
        _includePickedInRegularRuns = d[kReg].asBool(true);
        _includePickedInChallengeRuns = d[kCh].asBool();
        _includePickedInExplorationMode = d[kExp].asBool();
    }
    int Count(const CoreSaveDataSnapshot& save) const {
        return save.SpecializationsPicked.GetNumUniqueSpecializationsPicked(_includePickedInRegularRuns, _includePickedInChallengeRuns, _includePickedInExplorationMode);
    }
    bool IsRequirementMet(int) const { return _numberOfUniqueSpecializationsPickedNeeded <= Count(SaveManager::Instance().CurrentCoreSaveData); }
    int GetProgressNeeded() const { return _numberOfUniqueSpecializationsPickedNeeded; }
    void PrepareForSaveData(const CoreSaveDataSnapshot& save, AUnlockableSavableData& data) const {
        int n = Count(save);
        data.Progress = n < _numberOfUniqueSpecializationsPickedNeeded ? n : _numberOfUniqueSpecializationsPickedNeeded;
    }
    const char* ClassName() const { return "UniqueSpecializationsPicked_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.UnlockedChallenge_UnlockableRequirement (the challenge tree's rules)
struct UnlockedChallenge_UnlockableRequirement : AUnlockableRequirement {
    int _challenge;
    explicit UnlockedChallenge_UnlockableRequirement(const Node& d) {
        static const Key kCh("_challenge");
        _challenge = d[kCh].asInt();
    }
    bool IsRequirementMet(int) const { return ChallengeRuntimeManager::IsChallengeTierUnlocked(_challenge); }
    int GetProgressNeeded() const { return 1; }
    void PrepareForSaveData(const CoreSaveDataSnapshot&, AUnlockableSavableData& data) const { data.Progress = IsRequirementMet(data.Progress) ? 1 : 0; }
    const char* ClassName() const { return "UnlockedChallenge_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.UnlockedDifficulty_UnlockableRequirement
struct UnlockedDifficulty_UnlockableRequirement : AUnlockableRequirement {
    int _difficulty;
    explicit UnlockedDifficulty_UnlockableRequirement(const Node& d) {
        static const Key kD("_difficulty");
        _difficulty = d[kD].asInt();
    }
    bool IsRequirementMet(int) const {
        DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
        return drm && _difficulty <= drm->HighestUnlockedRegularDifficulty();
    }
    int GetProgressNeeded() const { return _difficulty - 1; }
    void PrepareForSaveData(const CoreSaveDataSnapshot&, AUnlockableSavableData& data) const {
        DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
        int v = drm ? drm->HighestUnlockedRegularDifficulty() : (int)LowestRegularDifficulty;
        if (v - 1 >= _difficulty - 1) v = _difficulty;
        data.Progress = v - 1;
    }
    const char* ClassName() const { return "UnlockedDifficulty_UnlockableRequirement"; }
};

// Unlockables.UnlockRequirements.WitnessAllEnemies_UnlockableRequirement: every codex enemy seen (shiny ones when set)
struct WitnessAllEnemies_UnlockableRequirement : AUnlockableRequirement {
    int _shinyState;
    explicit WitnessAllEnemies_UnlockableRequirement(const Node& d) {
        static const Key kShiny("_shinyState");
        _shinyState = d[kShiny].asInt();
    }
    int GetNumEnemiesSeen(int& allEnemies) const {
        allEnemies = 0;
        const CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
        EnemyMappings* mappings = EnemyMappings::Instance();
        int seen = 0;
        u32 n = 0;
        const EnumValue* all = EEnemyArchetype_values(n);
        for (u32 i = 0; i < n; ++i) {
            int archetype = all[i].value;
            if (archetype == 0 || !mappings) continue;
            EnemyLoadout loadout;
            if (!mappings->TryGetEnemyLoadout(archetype, loadout) || loadout.IsHiddenInCodex()) continue;
            NullableInt shiny;
            if (_shinyState == Shiny_Shiny) shiny = NullableInt(Shiny_Shiny);
            if (codex.HasSeenEnemy(archetype, shiny)) ++seen;
            ++allEnemies;
        }
        return seen;
    }
    bool IsRequirementMet(int) const {
        int all = 0;
        int seen = GetNumEnemiesSeen(all);
        return all <= seen;
    }
    int GetProgressNeeded() const {
        int all = 0;
        GetNumEnemiesSeen(all);
        return all;
    }
    void PrepareForSaveData(const CoreSaveDataSnapshot&, AUnlockableSavableData& data) const {
        int all = 0;
        int seen = GetNumEnemiesSeen(all);
        data.Progress = seen < all ? seen : all;
    }
    const char* ClassName() const { return "WitnessAllEnemies_UnlockableRequirement"; }
};

} // namespace

AUnlockableRequirement* AUnlockableRequirement::Create(const ManagedRef& ref) {
    if (!ref.valid() && !*ref.cls) return 0;
    const char* c = ref.cls;
    const Node& d = ref.data;
    if (!strcmp(c, "AvailableAtStart_UnlockableRequirement")) return new AvailableAtStart_UnlockableRequirement();
    if (!strcmp(c, "NotUnlockable_UnlockableRequirement")) return new NotUnlockable_UnlockableRequirement();
    if (!strcmp(c, "EventUnlock_UnlockableRequirement")) return new EventUnlock_UnlockableRequirement();
    if (!strcmp(c, "NumericalProgress_UnlockableRequirement")) return new NumericalProgress_UnlockableRequirement(d);
    if (!strcmp(c, "DealDamageInSingleHit_UnlockableRequirement")) return new DealDamageInSingleHit_UnlockableRequirement(d);
    if (!strcmp(c, "StatValueReached_UnlockableRequirement")) return new StatValueReached_UnlockableRequirement(d);
    if (!strcmp(c, "BeatHighestDifficulty_UnlockableRequirement")) return new BeatHighestDifficulty_UnlockableRequirement();
    if (!strcmp(c, "DefeatAllUniqueBossesWithinTime_UnlockableRequirement")) return new DefeatAllUniqueBossesWithinTime_UnlockableRequirement(d);
    if (!strcmp(c, "DiscoveredNumberOfEvolutions_UnlockableRequirement")) return new DiscoveredNumberOfEvolutions_UnlockableRequirement(d);
    if (!strcmp(c, "DiscoveredNumberOfPois_UnlockableRequirement")) return new DiscoveredNumberOfPois_UnlockableRequirement(d);
    if (!strcmp(c, "HasAchievement_UnlockableRequirement")) return new HasAchievement_UnlockableRequirement(d);
    if (!strcmp(c, "UniqueSpecializationsPicked_UnlockableRequirement")) return new UniqueSpecializationsPicked_UnlockableRequirement(d);
    if (!strcmp(c, "UnlockedChallenge_UnlockableRequirement")) return new UnlockedChallenge_UnlockableRequirement(d);
    if (!strcmp(c, "UnlockedDifficulty_UnlockableRequirement")) return new UnlockedDifficulty_UnlockableRequirement(d);
    if (!strcmp(c, "WitnessAllEnemies_UnlockableRequirement")) return new WitnessAllEnemies_UnlockableRequirement(d);
    if (*c) CRAB_LOG("[AUnlockableRequirement] unknown requirement %s\n", c);
    return 0;
}

// ======================================================================= AUnlockableInfoEntry
void AUnlockableInfoEntry::load(const Node& objectRoot, const Node& d) {
    static const Key kTitle("_titleLocKey"), kDesc("_descriptionLocKey"), kReq("_unlockRequirementsDescriptionLocKey"), kRequirement("_unlockableRequirement"),
        kIcon("_icon");
    _titleLocKey.load(d[kTitle]);
    _descriptionLocKey.load(d[kDesc]);
    _unlockRequirementsDescriptionLocKey.load(d[kReq]);
    delete _unlockableRequirement;
    _unlockableRequirement = AUnlockableRequirement::Create(resolve_managed_ref(objectRoot, d[kRequirement]));
    _icon = d[kIcon].asRef();
}

std::string AUnlockableInfoEntry::Title() const { return loc().get(_titleLocKey); }
std::string AUnlockableInfoEntry::Description() const { return loc().get(_descriptionLocKey); }
// C#: empty unless the requirement has a description to show (HasUnlockableRequirements)
std::string AUnlockableInfoEntry::UnlockRequirementDescription() const { return _unlockableRequirement ? loc().get(_unlockRequirementsDescriptionLocKey) : std::string(); }

} // namespace crab
