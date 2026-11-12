// World.Evolutions: evolution data, constraints, the ability base class, EvolutionHandler
// (points / levels / applying evolutions) and EvolutionManager (choice flow + picker API).
//
// A level up: EvolutionHandler -> EvolutionManager::TryStartEvolution -> EvolutionPickerUI::Show; the picker answers with
// WorldEvents::PlayerChoseEvolution / PlayerSkippedEvolution / PlayerChoseSpecializationUI.  Without the gameplay UI (tests)
// EvolutionManager::s_debugPicker / s_debugAutoPick pick instead.
#ifndef CRAB_EVOLUTION_H
#define CRAB_EVOLUTION_H

#include "../../tde/tde.h"
#include "../../save/save_data.h"
#include "../stats/world_stats.h"
#include "../../../engine/ui/localization.h"
#include "../../../engine/audio/ak_components.h"
#include <map>
#include <set>

namespace crab {

class PlayerCharacter;
class StatCharacter;
class EvolutionHandler;

enum EAbilityCategory { AbilityCategory_Attack = 0, AbilityCategory_Dash = 1, AbilityCategory_Passive = 2 };
// EEvolutionAbilityId / ESpecializationAbilityId values gameplay code refers to by name
enum { Evolution_Attack_Leech = 181, EvolutionAbility_Passive_Outlier = 1511 };
enum { Specialization_Leech_Vasodilators = 150, Specialization_Leech_Anaesthetic = 151 };
enum EEvolutionApplyMode { ApplyMode_AllowNormalEvolutions = 1, ApplyMode_AllowBranchingEvolutions = 2, ApplyMode_AllowAll = 3 };
enum EEvolutionMode { EvolutionMode_Standard = 0, EvolutionMode_Branching = 1 };
enum EEvolutionUnlockMode { UnlockMode_None = 0, UnlockMode_RegularLevelUp = 1, UnlockMode_BossEvolution = 2 };
enum EOperatorComparison { Op_Equals = 0, Op_NotEquals = 1, Op_GreaterThan = 2, Op_GreaterThanOrEquals = 3, Op_LessThan = 4,
    Op_LessThanOrEqualTo = 5 };
bool compare_op(int op, float a, float b);

// World.Evolutions.EEvolutionAbilityIdExt: which kind of ability an id is (Enum.IsDefined over EAttackAbilityId / EDashAbilityId,
// whose None = 0 counts as both)
struct EEvolutionAbilityIdExt {
    static bool IsAttack(int evolutionAbilityId);
    static bool IsDash(int evolutionAbilityId);
    static bool IsPassive(int evolutionAbilityId) { return !IsAttack(evolutionAbilityId) && !IsDash(evolutionAbilityId); }
    static bool IsUltimateAttack(int evolutionAbilityId) { return evolutionAbilityId >= 300 && evolutionAbilityId < 400 && IsAttack(evolutionAbilityId); }
};

// ------------------------------------------------------------------ constraints
class IEvolutionHandler;
class FactDB;

// World.Characters.IVisualStatCharacter (the part the visuals' constraints read): a live character, or a creature the
// codex keeps (no character: its saved evolutions and facts)
class IVisualStatCharacter {
public:
    virtual ~IVisualStatCharacter() {}
    virtual StatCharacter* VisualStatCharacter() { return 0; }
    virtual IEvolutionHandler* VisualEvolutionHandler() = 0;
    virtual FactDB* VisualFactDB() = 0;
};

class AConstraint {
public:
    virtual ~AConstraint() {}
    virtual bool PassesConstraint(StatCharacter* character) const = 0;
    // the same constraint for a visual owner (the ones that read evolutions and facts read the owner's)
    virtual bool PassesConstraintForVisual(IVisualStatCharacter* owner) const { return PassesConstraint(owner ? owner->VisualStatCharacter() : 0); }
    virtual bool IsGatedByAbility(int abilityId, int& gatedLevel) const { (void)abilityId; (void)gatedLevel; return false; }
    virtual bool TryGetGatedByAchievement(int& achievement) const { achievement = 0; return false; }
    // the item of a HasPurchasedItem_Constraint (0 for the others)
    virtual int LinkedPurchasableItem() const { return 0; }
    // [SerializeReference] factory: class name + data node (+ the owning object root for nested rids)
    static AConstraint* Create(const char* cls, const Node& data, const Node& root);
};

class ConstraintData : public ScriptableObject {
    CRAB_DECLARE_SO(ConstraintData)
public:
    ~ConstraintData();
    void load(const Node& d);
    bool HasConstraints() const { return !m_constraints.empty(); }
    bool PassesConstraints(StatCharacter* character) const;
    bool PassesConstraintsForVisual(IVisualStatCharacter* owner) const;
    bool IsGatedByAbility(int abilityId, int& gatedLevel) const;
    // C#: AAbilityIdInformationEntry.IsGatedByAchievements: the achievements the constraints are gated by
    bool IsGatedByAchievements(std::vector<int>& gatingAchievements) const;
    std::vector<AConstraint*> m_constraints;
};

// World.Evolutions.Constraints.OutlierEvolution_Constraint: the Outlier is offered while a legendary evolution can be rolled for it
class OutlierEvolution_Constraint : public AConstraint {
public:
    bool PassesConstraint(StatCharacter* character) const;
    static const std::vector<int>& BANNED_EVOLUTIONS_FOR_OUTLIER();
};

// ------------------------------------------------------------------ data
struct EvolutionAbilityIdInformationEntry {
    int id;
    ConstraintData* constraintData;
    bool isCarcinisationAbility;
    int evolutionUnlockMode;
    int evolutionFlag;
    bool hideInCodex;
    int minRarity;
    // C#: get_MinRarity, get_MaxRarity (a boss evolution only ever comes at the boss rarity)
    int MinRarity() const { return evolutionUnlockMode == UnlockMode_BossEvolution ? ERarity_Boss : minRarity; }
    int MaxRarity() const { return evolutionUnlockMode == UnlockMode_BossEvolution ? ERarity_Boss : ERarity_Legendary; }
    bool isInfinitelyUpgradeable;
    bool forceTreatAsNewEvolutionEachReroll;
    int maxNumUpgrades;
    bool shadowBanOnReroll;
    std::vector<int> banList;
    int primaryLinkedAffinity1, primaryLinkedAffinity2;     // EAffinity
    float linkedAffinityStrengthMultiplier;
    std::vector<int> hiddenLinkedAffinities;
    int specialEvolutionRollChanceType;                     // ESpecialEvolutionRollChanceType
    float primaryAffinity1WeightedSpecialRollChance, primaryAffinity2WeightedSpecialRollChance, affinityWeightedSpecialRollChanceMultiplier;
    std::string titleLocKey, descriptionLocKey;
    ObjRef icon;
    bool isIconFinal;
    bool hasSpecializations;
    int specializationLevel, specialization1, specialization2;    // ESpecializationAbilityId
    Node raw;
    // C#: get_MaxNumUpgrades
    int MaxNumUpgrades() const { return isInfinitelyUpgradeable ? 0x7fffff9b : maxNumUpgrades; }
    // the level the specialisations are offered at and the two of them (-1 / 0 without); the Expert genetic offers them a
    // level earlier (never before level 1)
    bool TryGetSpecializations(int& level, int& specialization1Out, int& specialization2Out) const;
    // C#: DoesPassConstraints
    bool DoesPassConstraints(EvolutionHandler* evolutionHandler) const;
    // the achievements its constraints are gated by (none without constraints)
    bool IsGatedByAchievements(std::vector<int>& gatingAchievements) const;
};

// World.Evolutions.Specializations.SpecializationAbilityIdInformationEntry
struct SpecializationAbilityIdInformationEntry {
    int id;
    ObjRef icon;
    bool isIconFinal;
    bool isCarcinisationAbility;
    ConstraintData* constraintData;
    std::vector<int> hiddenLinkedAffinities;
    Node raw;      // _titleLocKey, _descriptionLocKey, _unlockDescriptionLocKey
    bool DoesPassConstraints(EvolutionHandler* evolutionHandler) const;
};

// World.Evolutions.SpecializationAbilitiesData (GlobalGameDataHolder._specializationAbilitiesData)
class SpecializationAbilitiesData : public ScriptableObject {
    CRAB_DECLARE_SO(SpecializationAbilitiesData)
public:
    static SpecializationAbilitiesData* Instance();
    void load(const Node& d);
    const SpecializationAbilityIdInformationEntry* TryGetSpecializationDataEntry(int specializationAbilityId) const;
    // the evolution a specialisation belongs to (the one that offers it)
    int GetAssociatedEvolutionAbilityId(int specializationAbilityId) const;
    std::map<int, SpecializationAbilityIdInformationEntry> m_entries;
};

class EvolutionAbilitiesData : public ScriptableObject {
    CRAB_DECLARE_SO(EvolutionAbilitiesData)
public:
    static EvolutionAbilitiesData* Instance();
    void load(const Node& d);
    const EvolutionAbilityIdInformationEntry* TryGetEvolutionDataEntry(int abilityId) const;
    int GetPointsNeededToLevelUp(int evolutionLevel, bool applyDiscounts) const;
    std::map<int, EvolutionAbilityIdInformationEntry> m_entries;
    bool _determineEvolutionPointsViaCurve;
    AnimationCurve _evoPointsCurve;
    std::vector<int> _evolutionLevels;
    int _additionalXpNeededPerFutureLevel;
    bool _hasMaximumXpPerLevelLimit;
    int _maximumXpPerLevelLimit;
};

// ------------------------------------------------------------------ abilities
// IEvolutionAbility / AEvolutionAbility<TData>
class AEvolutionAbility : public Component {
    CRAB_DECLARE_COMPONENT(AEvolutionAbility)
public:
    AEvolutionAbility();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    virtual int EvolutionAbilityId() const = 0;
    virtual int AbilityCategory() const = 0;
    virtual void Initialize() {}
    void AddLevel(int levelUpRarity);
    void ResetToInitialLevel();
    int CurrentLevel() const { return m_currentLevel; }
    int CurrentRarity() const { return m_currentRarity; }
    const EvolutionAbilityIdInformationEntry* AbilityInformation() const { return m_info; }
    const Node& EvolutionAbilityData() const { return m_data; }
    // the data asset's script class (the type the descriptions read its properties from)
    const char* EvolutionAbilityDataClass() const { return m_dataClass; }
    // a level array of rarity mappings of the ability's data at its level and rarity
    float DataValueForCurrentLevel(const char* field) const { return GetValueForCurrentLevel(m_data[field]); }
    EvolutionHandler* evolutionHandler() const { return _evolutionHandler; }
    StatCharacter* statCharacter() const;
    GameObject* CharacterGameObject() const;
    int SpecializationAbilityId() const { return m_specializationAbilityId; }
    void SetSpecialization(int specializationAbilityId) {
        m_specializationAbilityId = specializationAbilityId;
        DoSetSpecialization(specializationAbilityId);
    }
protected:
    virtual void OnAddedLevel(int levelUpRarity) { (void)levelUpRarity; }
    virtual void DoSetSpecialization(int specializationAbilityId) { (void)specializationAbilityId; }
    virtual void DoResetToInitialLevel() {}
    // the ability's audio RTPCs back to their defaults (ResetToInitialLevel): the level RTPC to 0
    virtual void ResetRtpcs();
    // the global RTPC the ability's level drives (set at each level up)
    virtual const AkRtpcRef* LevelRtpc() const { return &_levelRtpc; }
    AkRtpcRef _levelRtpc;
    // AbilityDataHelper.GetDeltaValueForCurrentLevel over a level array of rarity mappings
    float GetDeltaValueForCurrentLevel(const Node& levels, float& lastSetValue, bool isIncrease) const;
    float GetValueForCurrentLevel(const Node& levels) const;
    // AttackDamageDataRarityMappings[]: the Damage range at the ability's level and rarity (def before level 1)
    Vec2 GetRangeValueForCurrentLevel(const Node& levels, const Vec2& def) const;
    // ResetStat: takes the change this ability made so far back out of the stat
    void ResetStat(AStatValue* stat, float& lastSetValue);
    void ResetStat(AStatValue* stat, int& lastSetValue);
    // a hybrid stat's flat part loses what was added so far
    void ResetHybridStat_Flat(HybridStatValue* stat, float& lastSetValue);
    EvolutionHandler* _evolutionHandler;
    Node m_data;                  // the TAbilityData ScriptableObject
    const char* m_dataClass;
    const EvolutionAbilityIdInformationEntry* m_info;
    int m_currentLevel, m_currentRarity;
    int m_specializationAbilityId;
};

// Passive abilities whose effect is a set of stat deltas per level (generated table in
// passives_gen.cpp).  Special behaviours of some passives are listed there as not ported.
struct PassiveStatEntry { const char* dataField; const char* stat; char op; bool increase; };
struct PassiveDef { const char* unityClass; int abilityId; const PassiveStatEntry* entries; int numEntries; bool partial; };
const PassiveDef* passive_defs(int& count);
int passive_def_index(const char* unityClass);     // -1 if not generated

class StatPassiveEvoAbility : public AEvolutionAbility {
    CRAB_DECLARE_COMPONENT(StatPassiveEvoAbility)
public:
    explicit StatPassiveEvoAbility(int defIndex = 0);
    int EvolutionAbilityId() const;
    int AbilityCategory() const { return AbilityCategory_Passive; }
    const PassiveDef* def() const;
protected:
    void OnAddedLevel(int rarity);
    void DoResetToInitialLevel();
private:
    AStatValue* resolveStat(const char* name) const;
    void applyDelta(const PassiveStatEntry& e, float delta);
    int m_def;
    float m_changed[8];
};

// ------------------------------------------------------------------ choices
struct EvolutionUpgradeData {
    int EvolutionAbilityId;
    int Rarity;
    int NumLevels;
    bool IsUpgrade;        // already owned -> levels up
    EvolutionUpgradeData() : EvolutionAbilityId(0), Rarity(0), NumLevels(1), IsUpgrade(false) {}
};

// World.Evolutions.IEvolutionHandler (the part the descriptions read): an evolution's level
class IEvolutionHandler {
public:
    virtual ~IEvolutionHandler() {}
    virtual int GetCurrentEvolutionAbilityLevel(int id) const = 0;
    virtual bool TryGetRarityForAbility(int abilityId, int& rarity) const = 0;
    virtual bool HasSpecialization(int specializationId) const = 0;
    // C#: get_EvolutionLevel
    virtual int CurrentEvolutionLevel() const = 0;
};

// World.Evolutions.SimulatedEvolutionHandler: evolutions at chosen levels without a character (the codex's pages)
class SimulatedEvolutionHandler : public IEvolutionHandler {
public:
    SimulatedEvolutionHandler() : EvolutionLevel(0) {}
    void ResetToInitialState() {
        m_currentEvolutions.clear();
        m_currentSpecializations.clear();
    }
    void ApplyEvolution(const EvolutionUpgradeData& evolutionUpgradeData) { m_currentEvolutions[evolutionUpgradeData.EvolutionAbilityId] = evolutionUpgradeData; }
    void ApplySpecialization(int evolutionAbilityId, int specializationAbilityId) { m_currentSpecializations[evolutionAbilityId] = specializationAbilityId; }
    int GetCurrentEvolutionAbilityLevel(int id) const {
        std::map<int, EvolutionUpgradeData>::const_iterator it = m_currentEvolutions.find(id);
        return it == m_currentEvolutions.end() ? 0 : it->second.NumLevels;
    }
    bool TryGetRarityForAbility(int abilityId, int& rarity) const {
        std::map<int, EvolutionUpgradeData>::const_iterator it = m_currentEvolutions.find(abilityId);
        rarity = it == m_currentEvolutions.end() ? 0 : it->second.Rarity;
        return it != m_currentEvolutions.end();
    }
    bool HasSpecialization(int specializationId) const {
        for (std::map<int, int>::const_iterator it = m_currentSpecializations.begin(); it != m_currentSpecializations.end(); ++it)
            if (it->second == specializationId) return true;
        return false;
    }
    int CurrentEvolutionLevel() const { return EvolutionLevel; }
    int EvolutionLevel;
private:
    std::map<int, EvolutionUpgradeData> m_currentEvolutions;
    std::map<int, int> m_currentSpecializations;      // evolution -> its specialisation
};

class EvolutionHandler : public CharacterAbility, public IEvolutionHandler {
    CRAB_DECLARE_COMPONENT(EvolutionHandler)
public:
    EvolutionHandler();
    void load(LoadContext& ctx, const Node& d);
    void PreInitialization();
    void Initialization();
    void onEnable();
    void update();
    // the HUD's evolution bar (the player's): the points of the level so far, against the points the level needs
    void UpdateProgressBar(bool animate);
    void UpdateProgressBarToSpecificAmount(float normalizedProgress, bool animate);
    int updateFlags() const { return WANT_UPDATE; }

    int CurrentEvolutionLevel() const { return EvolutionLevel; }
    const std::vector<int>& Specializations() const { return m_specializations; }
    // the run's creature kept for the codex's last runs (and saved by the caller)
    void RecordCurrentCreatureInSaveData();
    void AddEvolutionPoints(float points, bool applyGlobalTimeMultiplier);
    bool DoAddEvolutionPoints(float points);
    bool TryStartEvolution(int applyMode);
    void FinishEvolution();
    void IncreasePlayerEvolutionLevel();
    void ApplyEvolution(const EvolutionUpgradeData& up, bool shouldIncreaseLevel);
    void AddInvulnerabilityStatus();
    void RemoveInvulnerabilityStatus();
    void ResetToDefaultState();

    AEvolutionAbility* TryGetEvolutionAbility(int id) const;
    // endless: the final boss evolutions (1540, 1541) go back to their initial level and out of the unlocked ones
    void ResetFinalBossEvolutionsToDefaultState();
    int GetCurrentEvolutionAbilityLevel(int id) const;
    bool HasEvolution(int id) const { return GetCurrentEvolutionAbilityLevel(id) > 0; }
    // ESpecializationAbilityId picked at evolution upgrades
    bool HasSpecialization(int specializationId) const {
        for (u32 i = 0; i < m_specializations.size(); ++i) if (m_specializations[i] == specializationId) return true;
        return false;
    }
    // (WorldEvents.PlayerChoseSpecializationLogic)
    void ApplySpecialization(int evolutionAbilityId, int specializationId);
    const std::vector<AEvolutionAbility*>& Abilities() const { return m_abilities; }
    const std::vector<AEvolutionAbility*>& UnlockedAbilities() const { return m_unlocked; }
    // the rarity the owned evolution was last taken at
    bool TryGetRarityForAbility(int abilityId, int& rarity) const;
    // EvolutionHandler.RarityWeightingMultipliers (Grandiose sets them by the crab's size; none: every rarity counts 1)
    float RarityWeightingMultiplier(int rarity) const {
        std::map<int, float>::const_iterator it = RarityWeightingMultipliers.find(rarity);
        return it == RarityWeightingMultipliers.end() ? 1.0f : it->second;
    }
    std::map<int, float> RarityWeightingMultipliers;
    // the next level up's apply mode, whatever triggered it (Precocious, Independent)
    NullableInt ForceEvolutionApplyMode;
    // Chosen's special level: the legendary-only evolutions' weight multiplier
    float ChosenGeneticLegendaryOnlyMultiplier;
    // a boss fruit: the bar fills up and the boss (branching) evolutions are offered
    bool TryApplyBossFruitEaten();
    // C#: get_EvolutionVisualImpactData (per evolution level, the chance a regular level up offers only the evolutions that
    // change the crab's looks); tutorial runs on the first difficulty use the conference mode data
    bool UsesConferenceModeVisualImpactData() const;
    bool HasEvolutionVisualImpactData() const { return UsesConferenceModeVisualImpactData() ? m_hasConferenceVisualImpactData : m_hasVisualImpactData; }
    const std::vector<float>& VisualImpactEvolutionPerLevelPercentage() const {
        return UsesConferenceModeVisualImpactData() ? m_conferenceVisualImpactEvolutionPerLevelPercentage : m_visualImpactEvolutionPerLevelPercentage;
    }
    // the owned evolutions as upgrade data (id, rarity, level)
    void GenerateEvolutionUpgrades(std::vector<EvolutionUpgradeData>& out) const;
    int NumPointsTillNextLevel() const;
    float NormalizedProgress() const;
    bool IsPlayerCharacter() const;
    PlayerCharacter* playerCharacter() const { return m_player; }
    StatCharacter* statCharacter() const { return m_statCharacter; }

    int NumEvolutionPointsInLevel;
    int EvolutionLevel;
    // the creature's apex level: every evolution level adds its primary affinities' apex rank increase (floored, the
    // player's apex rank)
    float EvolutionApexLevel;
    void IncreaseApexScoreFromAbility(const EvolutionAbilityIdInformationEntry* evolutionAbilityData);
    bool CanAddEvoPoints;
    // Chosen's special level forbids rerolls
    bool IsAllowingRerolls;
    int MinRarityAllowed, MaxRarityAllowed;
    // (handler, abilityId, newLevel)
    Event3<EvolutionHandler*, int, int> OnEvolutionAbilityGained;
private:
    std::vector<int> m_specializations;
    std::vector<float> m_visualImpactEvolutionPerLevelPercentage;   // _regular_EvolutionVisualImpactData
    std::vector<float> m_conferenceVisualImpactEvolutionPerLevelPercentage;   // _conferenceMode_EvolutionVisualImpactData
    bool m_hasConferenceVisualImpactData;
    bool m_hasVisualImpactData;
    void collectAbilities();
    MMFeedbacks* _levelUpFeedback;
    StatCharacter* m_statCharacter;
    PlayerCharacter* m_player;
    float _excessPointsToAddAfterLevelUp, _excessPointsToAddAfterGameUnpauses;
    float _roundingPointsRollover;
    bool _isInvulnerable;
    float _invulnerabilityTimeRemaining;
    int m_pendingApplyMode;
    std::vector<AEvolutionAbility*> m_abilities;
    std::vector<AEvolutionAbility*> m_unlocked;
    bool m_collected;
};

// World.Evolutions.DeincentivisedEvolutionsData: how much the evolutions of the recent runs are pushed back in the choices
class DeincentivisedEvolutionsData : public ScriptableObject {
    CRAB_DECLARE_SO(DeincentivisedEvolutionsData)
public:
    DeincentivisedEvolutionsData();
    void load(const Node& d);
    float _minProgressTimeNeededInARunToCount;
    int _minLevelReachedInARunToCount, _maxNumberOfLifetimeRunsBeforeSystemIsDisabled, _maxLevelInCurrentRunBeforeSystemIsDisabled;
    int _maxPressureBeforeDisabling;      // EDifficulty
    float _startingDeincentivityFactorValue;
    int _maxRecentRunsToTrack;
    // x: how many runs ago (0 the last one), y: the factor added when the evolution was used in that run
    AnimationCurve _recentRunVictoryToDeincentivityFactorIncreaseCurve, _recentRunLossToDeincentivityFactorIncreaseCurve;
    // multipliers of the final factor by the lifetime runs, the current level and the evolutions across the tracked runs
    AnimationCurve _numRunsPlayedLifetimeDFMultiplierCurve, _numLevelsInCurrentRunDFMultiplierCurve, _totalNumberOfEvolutionsDFMultiplierCurve;
};

// World.Evolutions.EvolutionDeincentivisationRunData: the evolutions a finished run used, and how it ended
class EvolutionDeincentivisationRunData {
public:
    EvolutionDeincentivisationRunData() : RunEndReason(0) {}
    int RunEndReason;      // ERunEndReason
    bool IsAWin() const { return RunEndReason == 2 || RunEndReason == 3; }    // won by killing the boss / by surviving
    const std::set<int>& ChosenEvolutionsInRun() const { return _chosenEvolutionsInRun; }
    bool WasEvolutionUsedInRun(int evolutionAbility) const { return _chosenEvolutionsInRun.count(evolutionAbility) != 0; }
    int TotalNumUniqueEvolutionsInRun() const { return (int)_chosenEvolutionsInRun.size(); }
    void MarkEvolutionUsed(int evolutionAbilityId) { if (evolutionAbilityId != 0) _chosenEvolutionsInRun.insert(evolutionAbilityId); }
private:
    std::set<int> _chosenEvolutionsInRun;
};

// World.Evolutions.EvolutionManager: runs a level up (CoChooseEvolution).  The choices go to the EvolutionPickerUI, whose
// WorldEvents (PlayerChoseEvolution / PlayerSkippedEvolution / PlayerChoseSpecializationUI) apply the pick; the level up
// ends when the picker closes.  It also remembers the evolutions of the recent runs to push them back in the choices.
class EvolutionManager : public Singleton<EvolutionManager>, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(EvolutionManager)
public:
    typedef void (EvolutionHandler::*OnFinishedEvolvingDelegate)();
    EvolutionManager();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void continueOnDestroy();
    // C#: get_IsLevellingUp
    bool IsLevellingUp() const { return _handlingLevelUpCoroutine != 0; }
    bool TryStartEvolution(EvolutionHandler* playerCharacter, int evolutionApplyMode, OnFinishedEvolvingDelegate onFinishedEvolving);
    void KillOngoingEvolution();
    void ShowGainedEvolution(EvolutionHandler* evolutionHandler, const EvolutionUpgradeData& evolutionUpgradeData);
    // C#: get_CurrentRunEvolutionDeincentivisationData, get_IsEvolutionDeincentivisationEnabled, get_NumUniqueEvolutionsAcrossTrackedDeincentivisationRuns
    const EvolutionDeincentivisationRunData& CurrentRunEvolutionDeincentivisationData() const { return m_currentRunEvolutionDeincentivisationData; }
    bool IsEvolutionDeincentivisationEnabled() const { return m_isEvolutionDeincentivisationEnabled; }
    int NumUniqueEvolutionsAcrossTrackedDeincentivisationRuns() const { return m_numUniqueEvolutionsAcrossTrackedDeincentivisationRuns; }
    float CalculateDeincentivisationFactorForEvolution(int evolutionAbilityId) const;
    // C#: get_AmnesiaLocKey (the Amnesia cards' name)
    const LocalizedStringRef& AmnesiaLocKey() const { return _amnesiaLocKey; }
    // tests: s_debugPicker picks a card index of the choices (-1 skips) instead of the picker UI; without the gameplay UI
    // s_debugAutoPick picks a random one
    static int (*s_debugPicker)(const std::vector<EvolutionUpgradeData>& choices);
    static bool s_debugAutoPick;
private:
    class CoChooseEvolution;
    friend class CoChooseEvolution;
    void OnGameplayEnded_TrackDeincentivisationData();
    void RecalculateDeincentivisationState();
    void BindChoiceEvents();
    void UnbindChoiceEvents();
    // the display class callbacks of CoChooseEvolution
    void OnPlayerChoseEvolution(int evolutionMode, EvolutionUpgradeData evolution, const char* playerId2);
    void OnPlayerSkippedEvolution();
    void OnPlayerPickedSpecialization(int evolutionAbilityId, int specializationAbilityId);
    // (TrackRunData.RunEndReason)
    void OnRunEnded(int reason) { m_runEndReason = reason; }
    // clears the level up and lets the handler finish it
    void EndLevelUp();
    Task* _handlingLevelUpCoroutine;
    Ref<EvolutionHandler> _currentRequestingPlayerCharacterEvolutionHandler;
    OnFinishedEvolvingDelegate _onFinishedEvolvingDelegate;
    std::vector<EvolutionUpgradeData> _cachedEvolutionUpgradesToChooseFrom;
    DeincentivisedEvolutionsData* _deincentivisedEvolutionsData;
    LocalizedStringRef _amnesiaLocKey;
    static std::vector<EvolutionDeincentivisationRunData> _recentRunsDeincentivisationData;
    EvolutionDeincentivisationRunData m_currentRunEvolutionDeincentivisationData;
    bool m_isEvolutionDeincentivisationEnabled;
    int m_numUniqueEvolutionsAcrossTrackedDeincentivisationRuns;
    bool m_hasChosen, m_hasSkipped, m_choiceEventsBound, m_specializationEventBound;
    int m_runEndReason;
};

// Body part visuals shown/hidden by evolution constraints
class ActivateOnPlayerConstraint : public Component {
    CRAB_DECLARE_COMPONENT(ActivateOnPlayerConstraint)
public:
    ActivateOnPlayerConstraint() : _constraintData(0), _shouldDisableVisualsOnShieldedStatusAdded(false) {}
    void load(LoadContext& ctx, const Node& d);
    // shown while its constraints pass and, for parts hidden under a shield, while the owner isn't shielded
    void CheckActivationState(StatCharacter* owningCharacter);
    // C#: CheckActivationState(IVisualStatCharacter) for an owner without a character (no shield)
    void CheckActivationState(IVisualStatCharacter* owningCharacter);
    void CheckActivationStateOnShielded(StatCharacter* owningCharacter);
    ConstraintData* _constraintData;
    bool _shouldDisableVisualsOnShieldedStatusAdded;
};

// A character's evolution visuals: the body parts (its ActivateOnPlayerConstraint children and the additional ones)
// follow its evolutions, specialisations and shield.  UI copies (not real gameplay visuals) follow the player.
class VisualController : public Component {
    CRAB_DECLARE_COMPONENT(VisualController)
public:
    VisualController() : _isRealGameplayVisuals(true), _animator(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onEnable();
    void onDestroy();
    void RefreshVisuals();
    Animator* animator() const { return _animator; }
    // the parts for an owner without a character (the codex's kept creatures)
    void CheckActivationState(IVisualStatCharacter* owner);
    bool _isRealGameplayVisuals;
private:
    void CheckActivationState(StatCharacter* owningPlayer);
    void CheckActivationStateOnShielded(StatCharacter* owningPlayer);
    void OnStatusAdded(int status);
    void OnPlayerEvolutionFinished(PlayerCharacter*) { RefreshVisuals(); }
    void OnPlayerChoseSpecializationLogic(int, int) { RefreshVisuals(); }
    void OnEvolutionAbilityGained(EvolutionHandler*, int, int) { RefreshVisuals(); }
    void OnCosmeticEquipped(int, int) { RefreshVisuals(); }
    Animator* _animator;
    std::vector<ActivateOnPlayerConstraint*> _additionalConstraints, _knownConstraints;
    Ref<StatCharacter> _owningCharacter;
    Ref<EvolutionHandler> m_evolutionHandler;
    bool m_bound;
};

} // namespace crab

#endif
