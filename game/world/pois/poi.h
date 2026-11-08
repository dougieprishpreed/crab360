// World.POIs: the points of interest the map generator places in regions.  The player interacts with one (PlayerInteraction):
// it raises WorldEvents.PoiInteraction with its choices, the POI choice picker shows them, and the chosen one is applied
// (WorldEvents.PoiWasUsed): the POI is then used.
//
//   APointOfInterestChoiceData -> one choice: its costs, constraints and effect (DoApply)
//   AInteractablePoi           -> an interactable POI and its choices (the POI data asset's fields)
#ifndef CRAB_POI_H
#define CRAB_POI_H

#include "../mapgen/map_elements.h"
#include "../interactable.h"
#include "../stats/stats.h"
#include "../characters/attackable.h"
#include "../../../engine/audio/ak_components.h"
#include "../../../engine/ui/localization.h"
#include <string>
#include <vector>
#include <map>

namespace crab {

class Animator;
class CircleCollider2D;
class ConstraintData;
class EvolutionHandler;
class FoodDropChancesData;
class BossEntity;
class AIDetectionController;
class Health;
class WorldMapGridCellTrackable;
struct EvolutionUpgradeData;
struct GridCellId;
class InteractableElementPopup;

enum EPointOfInterest {
    Poi_GrowingTree = 0, Poi_HealingPond = 1, Poi_LotusPlant = 2, Poi_ChaosTree = 3, Poi_CarvedTree = 4, Poi_MudPond = 5, Poi_Oasis = 6,
    Poi_FrozenSpecimen = 7, Poi_AlgaeReef = 8, Poi_GiantMushroom = 9, Poi_EmptyNest = 10, Poi_CalendarStone = 11
};
enum EInteractionType { InteractionType_Interactable = 0, InteractionType_AreaBased = 1 };

// ======================================================================= choices
class APointOfInterestChoiceData {
public:
    APointOfInterestChoiceData();
    virtual ~APointOfInterestChoiceData() {}
    virtual void load(const Node& d);
    // C#: get_ChoiceShortNameForTelemetry, get_NameLocKey, get_IsIconFinal, get_UseablePrerequisitesLocKey
    const std::string& ChoiceShortNameForTelemetry() const { return _choiceShortNameForTelemetry; }
    const LocalizedStringRef& NameLocKey() const { return _nameLocKey; }
    bool IsIconFinal() const { return _isIconFinal; }
    const LocalizedStringRef& UseablePrerequisitesLocKey() const { return _useablePrerequisitesLocKey; }
    // C#: get_Description
    std::string Description() const { return GenerateDescription(); }
    virtual std::string GenerateDescription() const;
    // C#: get_IsUseable, get_IsRevealed, get_HasMutagenCost, get_MutagenCost
    virtual bool IsUseable() const;
    virtual bool IsRevealed() const;
    virtual bool HasMutagenCost() const { return _mutagenCost > 0; }
    virtual int MutagenCost() const { return _mutagenCost; }
    // pays the mutagen cost, then the choice's effect
    void Apply();
    void Reject() { DoReject(); }
    ObjRef ChoiceImage;
protected:
    virtual void DoApply() = 0;
    virtual void DoReject() {}
    static bool DoesPassConstraints(EvolutionHandler* evolutionHandler, ConstraintData* constraints);
    std::string _choiceShortNameForTelemetry;
    LocalizedStringRef _nameLocKey, _descriptionLocKey;
    bool _isIconFinal;
    ConstraintData* _useableConstraints;
    std::string _useablePrerequisites;
    LocalizedStringRef _useablePrerequisitesLocKey;
    ConstraintData* _revealedConstraints;
    int _mutagenCost;
};

// experience: to the next level, a flat amount, a jump of a level, or a share of what is left in the level
class GainExp_PoiChoiceData : public APointOfInterestChoiceData {
public:
    enum EExpMode { ProgressToNextLevel = 0, FlatValue = 1, JumpLevel = 2, PercentageOfProgressRemainingInLevel = 3 };
    GainExp_PoiChoiceData() : _typeExpGain(ProgressToNextLevel), _deltaFlatValue(0), _percentageRemainingGainValue(0) {}
    void load(const Node& d);
    std::string GenerateDescription() const;
protected:
    void DoApply();
private:
    int _typeExpGain;
    int _deltaFlatValue;
    float _percentageRemainingGainValue;
};

class GainMutagen_PoiChoiceData : public APointOfInterestChoiceData {
public:
    GainMutagen_PoiChoiceData() : _mutagenGainedMin(0), _mutagenGainedMax(0) {}
    void load(const Node& d);
protected:
    void DoApply();
private:
    int _mutagenGainedMin, _mutagenGainedMax;
};

class HealHp_PoiChoiceData : public APointOfInterestChoiceData {
public:
    HealHp_PoiChoiceData() : _percentMaxHpToHeal(0), _resetTemperature(false) {}
    void load(const Node& d);
protected:
    void DoApply();
private:
    float _percentMaxHpToHeal;
    bool _resetTemperature;
};

// the Calendar Stone: a longer day (or night), the other shorter, also in the current cycle
class IncreaseDayOrNighttime_PoiChoiceData : public APointOfInterestChoiceData {
public:
    IncreaseDayOrNighttime_PoiChoiceData() : _timeOfDayToIncrease(0), _timeIncrease(0), _banPoiThreshold(0) {}
    void load(const Node& d);
    // C#: get_TimeOfDayToIncrease, get_BanPoiThreshold
    int TimeOfDayToIncrease() const { return _timeOfDayToIncrease; }
    int BanPoiThreshold();
protected:
    void DoApply();
private:
    int _timeOfDayToIncrease;
    float _timeIncrease;
    int _banPoiThreshold;
};

// stat increases of the player: all of them, or a random number of them
class IncreaseStat_PoiChoiceData : public APointOfInterestChoiceData {
public:
    enum EApplyMode { ApplyToAll = 0, ApplyToRandomNumber = 1 };
    IncreaseStat_PoiChoiceData() : _applyMode(ApplyToAll), _numberOfStatsToApplyMin(0), _numberOfStatsToApplyMax(0) {}
    void load(const Node& d);
protected:
    void DoApply();
private:
    void AccountForSize(std::vector<StatIncreaseInfo>& statsToAffect) const;
    void AccountForWounded(std::vector<StatIncreaseInfo>& statsToAffect) const;
    int _applyMode;
    int _numberOfStatsToApplyMin, _numberOfStatsToApplyMax;
    std::vector<StatIncreaseInfo> _statsToAffect;
};

class TemporaryResistance_PoiChoiceData : public APointOfInterestChoiceData {
public:
    struct DamageReductionInfo {
        int DamageType;
        float DeltaResistancePercentage;
        DamageReductionInfo() : DamageType(0), DeltaResistancePercentage(0) {}
    };
    TemporaryResistance_PoiChoiceData() : _damageResistanceTime(0) {}
    void load(const Node& d);
protected:
    void DoApply();
private:
    std::vector<DamageReductionInfo> _damageTypesToAffect;
    float _damageResistanceTime;
};

class MushroomChanceIncrease_PoiChoiceData : public APointOfInterestChoiceData {
public:
    MushroomChanceIncrease_PoiChoiceData()
        : _isAffectingIdentificationChanceMultiplier(false), _mushroomIdentificationChanceIncrease(0), _isAffectingSpawningRate(false),
          _mushroomDensityMultiplierIncrease(0) {}
    void load(const Node& d);
protected:
    void DoApply();
private:
    bool _isAffectingIdentificationChanceMultiplier;
    float _mushroomIdentificationChanceIncrease;
    bool _isAffectingSpawningRate;
    float _mushroomDensityMultiplierIncrease;
};

// the Frozen Specimen's evolution for sale: shown as a gained evolution, applied when the player takes it
class PurchaseNewEvolution_PoiChoiceData : public APointOfInterestChoiceData {
public:
    PurchaseNewEvolution_PoiChoiceData() : EvolutionAbilityId(0), _rarity(0) {}
    void load(const Node& d);
    std::string GenerateDescription() const;
    // C#: get_EvolutionAbilityId, set_EvolutionAbilityId (the Frozen Specimen picks it), get_Rarity
    int EvolutionAbilityId;
    int Rarity() const { return _rarity; }
    void OnPlayerChoseEvolution(int evolutionMode, EvolutionUpgradeData evolutionUpgradeData, const char* playerId);
protected:
    void DoApply();
    void DoReject();
private:
    int _rarity;
    // C#: _eventBinder (static: the one purchase waiting for the player's choice)
    static PurchaseNewEvolution_PoiChoiceData* s_bound;
};

// the Frozen Specimen's ally: an enemy of the time bracket that lives in the snow, next to the player, charmed
class SpawnCharmedAlly_PoiChoiceData : public APointOfInterestChoiceData {
public:
    SpawnCharmedAlly_PoiChoiceData() : _numMutagensToAddIfCouldNotSpawn(0) {}
    void load(const Node& d);
protected:
    void DoApply();
private:
    bool TryGetSpawnPosFromGridCellId(const GridCellId& gridCellIdToCheck, GridCellId& gridCellIdToSpawn) const;
    bool SpawnAlly(int archetype, int rank, const GridCellId& gridCellIdToSpawn) const;
    int _numMutagensToAddIfCouldNotSpawn;
};

// the Empty Nest's crack: food around the player and maybe a land boss (aggroed for a while); data only
class SpawnFoodAndBoss_PoiChoiceData : public APointOfInterestChoiceData {
public:
    SpawnFoodAndBoss_PoiChoiceData() : _foodDropChances(0), _chanceToSpawnBoss(0), _bossAggroTime(0) {}
    void load(const Node& d);
    FoodDropChancesData* _foodDropChances;
    Vec2 _dropRadius;
    float _chanceToSpawnBoss;
    std::map<int, AnimationCurve> _landBossSpawnChances;     // EBoss -> chance over the run's progress
    float _bossAggroTime;
protected:
    void DoApply() {}
};

// the Empty Nest's protection: the nest's health over the run, the enemies it draws and the baby boss ally it gives
class DefendPoi_PoiChoiceData : public APointOfInterestChoiceData {
public:
    DefendPoi_PoiChoiceData() : _enemiesAggroTime(0) {}
    void load(const Node& d);
    AnimationCurve _poiHealth;
    float _enemiesAggroTime;
    std::map<int, AnimationCurve> _landBabyBossSpawnChances;  // EEnemyArchetype -> chance over the run's progress
    std::vector<int> _enemyArchetypesToAvoidAttractingWhenProtecting;
protected:
    void DoApply() {}
};

// ======================================================================= the POI data assets
class AInteractablePoiData : public ScriptableObject {
    CRAB_DECLARE_SO(AInteractablePoiData)
public:
    virtual void load(const Node&) {}
};

#define CRAB_POI_DATA_BEGIN(Class, Base) \
    class Class : public Base {          \
        CRAB_DECLARE_SO(Class)           \
    public:                              \
        void load(const Node& d);

CRAB_POI_DATA_BEGIN(AlgaeReef_PoiData, AInteractablePoiData)
    IncreaseStat_PoiChoiceData MunchChoice, PlayChoice;
};
CRAB_POI_DATA_BEGIN(CalendarStone_PoiData, AInteractablePoiData)
    IncreaseDayOrNighttime_PoiChoiceData WishForSummer, WishForWinter;
};
CRAB_POI_DATA_BEGIN(CarvedTree_PoiData, AInteractablePoiData)
    GainExp_PoiChoiceData InvestigateChoice, InvestigateEndlessChoice;
    IncreaseStat_PoiChoiceData SharpenChoice;
};
CRAB_POI_DATA_BEGIN(ChaosTree_PoiData, AInteractablePoiData)
    IncreaseStat_PoiChoiceData EatFruitChoice;
    GainMutagen_PoiChoiceData LetItBeChoice;
};
CRAB_POI_DATA_BEGIN(EmptyNest_PoiData, AInteractablePoiData)
    SpawnFoodAndBoss_PoiChoiceData Crack;
    IncreaseStat_PoiChoiceData Hide;
    DefendPoi_PoiChoiceData Protect;
};
CRAB_POI_DATA_BEGIN(FrozenSpecimen_PoiData, AInteractablePoiData)
    SpawnCharmedAlly_PoiChoiceData Crack;
    PurchaseNewEvolution_PoiChoiceData Lick, Chomp;
};
CRAB_POI_DATA_BEGIN(GiantMushroom_PoiData, AInteractablePoiData)
    MushroomChanceIncrease_PoiChoiceData Study;
    IncreaseStat_PoiChoiceData Dip;
    MushroomChanceIncrease_PoiChoiceData Spread;
};
CRAB_POI_DATA_BEGIN(GrowingTree_PoiData, AInteractablePoiData)
    IncreaseStat_PoiChoiceData BPDIncreaseChoice, BADIncreaseChoice, RandomStatIncreaseChoice;
};
CRAB_POI_DATA_BEGIN(HealingPond_PoiData, AInteractablePoiData)
    HealHp_PoiChoiceData BathingChoice;
    IncreaseStat_PoiChoiceData DrinkingChoice;
};
CRAB_POI_DATA_BEGIN(LotusPlant_PoiData, AInteractablePoiData)
    GainExp_PoiChoiceData EatPlantChoice, EatPlantEndlessChoice;
    IncreaseStat_PoiChoiceData RestOnTopChoice;
};
CRAB_POI_DATA_BEGIN(MudPond_PoiData, AInteractablePoiData)
    TemporaryResistance_PoiChoiceData MudBathChoice;
    IncreaseStat_PoiChoiceData ThermoregulateChoice, ScentMarkChoice;
};
CRAB_POI_DATA_BEGIN(Oasis_PoiData, HealingPond_PoiData)
    Oasis_PoiData() : _foodDropChancesData(0) {}
    FoodDropChancesData* _foodDropChancesData;
};

// ======================================================================= World.POIs.PoiMappings (GlobalGameDataHolder._poiMappings)
struct PoiMappingData {
    LocalizedStringRef _titleLocKey;
    ObjRef _prefab;
    std::vector<int> _supportedTerrainsToSpawnIn;
    bool _requireMinDepth, _requireMaxDepth;
    int _minDepth, _maxDepth;
    PoiMappingData() : _requireMinDepth(false), _requireMaxDepth(false), _minDepth(0), _maxDepth(10) {}
    void load(const Node& d);
    // C#: get_IsValid, get_RequiresBiomeDepthCheck
    bool IsValid() const { return !_prefab.isNull(); }
    bool RequiresBiomeDepthCheck() const { return _requireMinDepth || _requireMaxDepth; }
    bool CanSpawnInTerrainDepth(int terrainDepth) const {
        return (!_requireMinDepth || _minDepth <= terrainDepth) && (!_requireMaxDepth || terrainDepth <= _maxDepth);
    }
    bool CanSpawnInTerrainType(int terrainType) const;
};

class PoiMappings : public ScriptableObject {
    CRAB_DECLARE_SO(PoiMappings)
public:
    PoiMappings() : _poiPityTimerSpawnChanceIncrease(0) {}
    static PoiMappings* Instance();
    void load(const Node& d);
    bool TryGetPoiMapping(int poi, const PoiMappingData*& loadout) const;
    float _poiPityTimerSpawnChanceIncrease;
    std::map<int, PoiMappingData> _poiMappings;
};

// ======================================================================= the POIs
class PointOfInterest_PersistentData;

class APointOfInterest : public AMapElement {
    CRAB_DECLARE_COMPONENT(APointOfInterest)
public:
    APointOfInterest()
        : IsUsed(false), _collider(0), _animator(0), _minRadiusToNextObject(12), _isPlayingSfx(false), _poiRegistrationId(0), m_hooked(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    // C#: get_PoiType, get_InteractionType
    virtual int PoiType() const = 0;
    virtual int InteractionType() const = 0;
    float RadiusOfSpaceToNextObjectNeeded() const { return _minRadiusToNextObject; }
    bool CanBeRemovedByBramble() const { return true; }
    // C#: get_IsUsed, set_IsUsed
    bool IsUsed;
    void OnReturnedBackToSpawningPool();
    void OnPulledFromSpawningPool();
    // C#: get_PoiSpecificData (a boxed value: false when there is none)
    virtual bool PoiSpecificData(int& data) const {
        (void)data;
        return false;
    }
    APersistentMapElementData* GenerateMapElementData();
    virtual void InitializeFromMapElementData(const PointOfInterest_PersistentData& mapElementPersistentData) = 0;
protected:
    void SetIsPlayingSFX(bool isPlaying);
    void RegisterTracking();
    void UnregisterTracking();
    CircleCollider2D* _collider;
    Animator* _animator;
    float _minRadiusToNextObject;
    AkEventRef _startPlayingSfx, _stopPlayingSfx;
    bool _isPlayingSfx;
    u32 _poiRegistrationId;
    bool m_hooked;
};

// World.POIs.PointOfInterest_PersistentData: the POI type, whether it was used, its own state
class PointOfInterest_PersistentData : public APersistentMapElementData {
public:
    PointOfInterest_PersistentData(Transform* transform, int pointOfInterest, bool isUsed, bool hasPoiSpecificData, int poiSpecificData)
        : APersistentMapElementData(transform), PointOfInterest(pointOfInterest), IsUsed(isUsed), HasPoiSpecificData(hasPoiSpecificData),
          PoiSpecificData(poiSpecificData) {}
    int MapElement() const { return 40; }        // EMapElement.PointOfInterest
    const char* TypeName() const { return "PointOfInterest_PersistentData"; }
    int PointOfInterest;
    bool IsUsed;
    bool HasPoiSpecificData;
    int PoiSpecificData;
protected:
    ObjRef GetAssociatedPrefab() const;
    void DoRegenerateMapElement(AMapElement* mapElement);
};

// C#: AInteractablePoi<TPoiData> (the data asset is the subclass's)
class AInteractablePoi : public APointOfInterest, public IPlayerInteractable {
    CRAB_DECLARE_COMPONENT(AInteractablePoi)
public:
    AInteractablePoi() : _interactableElementPopup(0), m_boundPoiWasUsed(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDisable();
    void onDestroy();
    void OnPulledFromSpawningPool();
    void OnReturnedBackToSpawningPool();
    int InteractionType() const { return InteractionType_Interactable; }
    // IPlayerInteractable
    bool CanInteract() const { return !IsUsed && isActiveAndEnabled(); }
    Event1<IPlayerInteractable*>& OnInteractStateChanged() { return m_onInteractStateChanged; }
    void SetIsFocusedInteractable(bool isFocused);
    void InteractWithPlayer();
    Component* InteractableComponent() { return this; }
    // the used state of a regenerated POI (map persistence)
    void InitializeFromMapElementData(const PointOfInterest_PersistentData& mapElementPersistentData);
protected:
    virtual void GetChoiceData(std::vector<APointOfInterestChoiceData*>& choices) = 0;
    virtual void OnPoiUsed(int poi, APointOfInterestChoiceData* choice);
    virtual void PrepareForInteraction() {}
    // the delegate TriggerWhenGameReady calls (the tracker icon)
    void OnGameReady();
    InteractableElementPopup* _interactableElementPopup;
    Event1<IPlayerInteractable*> m_onInteractStateChanged;
    std::vector<APointOfInterestChoiceData*> m_choices;
    bool m_boundPoiWasUsed;
};

#define CRAB_SIMPLE_POI(Class, Data, Type)                                       \
    class Class : public AInteractablePoi {                                       \
        CRAB_DECLARE_COMPONENT(Class)                                             \
    public:                                                                       \
        Class() : _data(0) {}                                                     \
        void load(LoadContext& ctx, const Node& d);                               \
        int PoiType() const { return Type; }                                      \
    protected:                                                                    \
        void GetChoiceData(std::vector<APointOfInterestChoiceData*>& choices);    \
        Data* _data;                                                              \
    };

CRAB_SIMPLE_POI(AlgaeReef_Poi, AlgaeReef_PoiData, Poi_AlgaeReef)
CRAB_SIMPLE_POI(CarvedTree_Poi, CarvedTree_PoiData, Poi_CarvedTree)
CRAB_SIMPLE_POI(ChaosTree_Poi, ChaosTree_PoiData, Poi_ChaosTree)
CRAB_SIMPLE_POI(GiantMushroom_Poi, GiantMushroom_PoiData, Poi_GiantMushroom)
CRAB_SIMPLE_POI(GrowingTree_Poi, GrowingTree_PoiData, Poi_GrowingTree)
CRAB_SIMPLE_POI(HealingPond_Poi, HealingPond_PoiData, Poi_HealingPond)
CRAB_SIMPLE_POI(LotusPlant_Poi, LotusPlant_PoiData, Poi_LotusPlant)
CRAB_SIMPLE_POI(MudPond_Poi, MudPond_PoiData, Poi_MudPond)

// the Calendar Stone: wish for summer or winter (longer days or nights); banned from the map after its sixth use
class CalendarStone_Poi : public AInteractablePoi {
    CRAB_DECLARE_COMPONENT(CalendarStone_Poi)
public:
    CalendarStone_Poi() : _data(0), _usedShadowRoot(0), _summerShadow(0), _winterShadow(0), _isWishForSummer(false) {}
    void load(LoadContext& ctx, const Node& d);
    int PoiType() const { return Poi_CalendarStone; }
    void OnReturnedBackToSpawningPool();
    bool IsWishForSummer() const { return _isWishForSummer; }
    bool PoiSpecificData(int& data) const {
        data = _isWishForSummer;
        return true;
    }
    void InitializeFromMapElementData(const PointOfInterest_PersistentData& mapElementPersistentData);
protected:
    void GetChoiceData(std::vector<APointOfInterestChoiceData*>& choices);
    void OnPoiUsed(int poi, APointOfInterestChoiceData* choice);
private:
    void ShowShadow();
    CalendarStone_PoiData* _data;
    GameObject* _usedShadowRoot;
    GameObject* _summerShadow;
    GameObject* _winterShadow;
    bool _isWishForSummer;
};

// World.POIs.DummyTarget_EmptyNest: what the enemies attack while the player protects the nest (a charmed ally of the
// player, apex rank 1)
class DummyTarget_EmptyNest : public Component, public IAttackableEntity {
    CRAB_DECLARE_COMPONENT(DummyTarget_EmptyNest)
public:
    DummyTarget_EmptyNest() : _collider(0), _gridCellTrackable(0), _health(0) {}
    void load(LoadContext& ctx, const Node& d);
    // IAttackableEntity
    Component* EntityComponent() const { return const_cast<DummyTarget_EmptyNest*>(this); }
    int ApexRank() const { return 1; }
    bool ShouldConsiderFleeingFrom() const { return false; }
    int EntityCharacterType() const { return CharacterType_AI_NormalEnemy; }
    StatCharacter* CharmedBy() const;
    StatCharacter* RootCharmedBy() const { return CharmedBy(); }
    bool IsCharmed() const { return true; }
    bool IsCharmedByPlayer() const { return true; }
    StatCharacter* EntityStatCharacter() const { return 0; }
    int EnemyArchetype() const { return 0; }
    int EnemyRank() const { return 0; }
    Health* EntityHealth() const { return _health; }
    // C#: get_Radius
    float EntityRadius() const;
    WorldMapGridCellTrackable* EntityGridCellTrackable() const { return _gridCellTrackable; }
    Health* health() const { return _health; }
private:
    CircleCollider2D* _collider;
    WorldMapGridCellTrackable* _gridCellTrackable;
    Health* _health;
};

// the Empty Nest: crack it (food, maybe a land boss), hide in it (its stats) or protect it (the nearby enemies attack
// it for a while; a surviving nest gives a baby boss ally)
class EmptyNest_Poi : public AInteractablePoi, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(EmptyNest_Poi)
public:
    enum EAnimatorState { State_Full = 0, State_Covered = 1, State_Cracked = 2 };
    enum EChoice { Choice_None = 0, Choice_Crack = 1, Choice_Hide = 2, Choice_Protect = 3 };
    EmptyNest_Poi()
        : _data(0), _dummyTarget(0), _gridCellTrackable(0), _visualState(State_Full), _usedChoice(Choice_None), _timePerCrack(0.1f),
          _enemiesAggroEndTime(0), _isAggroed(false), _crackEggCoroutine(0), m_boundDeath(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    int PoiType() const { return Poi_EmptyNest; }
    bool PoiSpecificData(int& data) const {
        data = _visualState;
        return true;
    }
    void InitializeFromMapElementData(const PointOfInterest_PersistentData& mapElementPersistentData);
    void OnPulledFromSpawningPool();
    void OnReturnedBackToSpawningPool();
protected:
    void GetChoiceData(std::vector<APointOfInterestChoiceData*>& choices);
    void OnPoiUsed(int poi, APointOfInterestChoiceData* choice);
private:
    class CoCrackOverTime;
    static bool OnCanIgnoreDamageFromTarget(void* nest, GameObject* targetGo);
    static void HandleBossSpawned(BossEntity* bossEntity, void* nest);
    void StopCrackCoroutine();
    void UpdateCrack();
    void ApplyCrackedUsedEffect();
    void UpdateProtect();
    void ApplyProtectUsedEffect();
    void OnDeath(Health* affectedHealth);
    void LoseAggro();
    void SpawnBabyBossAlly();
    bool SpawnAlly(int archetype, int enemyRank, const GridCellId& gridCellIdToSpawn);
    bool TryGetSpawnPosFromGridCellId(const GridCellId& gridCellIdToCheck, GridCellId& gridCellIdToSpawn) const;
    void PlayUsedAnimation();
    void BindDeath(bool bind);
    EmptyNest_PoiData* _data;
    DummyTarget_EmptyNest* _dummyTarget;
    WorldMapGridCellTrackable* _gridCellTrackable;
    AkEventRef _crackSfx;
    int _visualState;
    int _usedChoice;
    float _timePerCrack;
    std::vector<Ref<AIDetectionController> > _aggroedEnemies;
    float _enemiesAggroEndTime;
    bool _isAggroed;
    Ref<BossEntity> _bossEntity;
    Task* _crackEggCoroutine;
    bool m_boundDeath;
};

// the Frozen Specimen: crack it (a charmed ally) or buy an evolution of the lick / chomp rarity the player doesn't have
class FrozenSpecimen_Poi : public AInteractablePoi {
    CRAB_DECLARE_COMPONENT(FrozenSpecimen_Poi)
public:
    FrozenSpecimen_Poi() : _data(0) {}
    void load(LoadContext& ctx, const Node& d);
    int PoiType() const { return Poi_FrozenSpecimen; }
protected:
    void GetChoiceData(std::vector<APointOfInterestChoiceData*>& choices);
    void PrepareForInteraction();
private:
    FrozenSpecimen_PoiData* _data;
};

// the Oasis: a healing pond whose food comes out the first time the player walks in
class Oasis_Poi : public AInteractablePoi {
    CRAB_DECLARE_COMPONENT(Oasis_Poi)
public:
    Oasis_Poi() : _data(0), _hasSpawnedFood(false) {}
    void load(LoadContext& ctx, const Node& d);
    int PoiType() const { return Poi_Oasis; }
    void onTriggerEnter2D(Collider2D* other);
    bool HasSpawnedFood() const { return _hasSpawnedFood; }
    bool PoiSpecificData(int& data) const {
        data = _hasSpawnedFood;
        return true;
    }
    void InitializeFromMapElementData(const PointOfInterest_PersistentData& mapElementPersistentData);
protected:
    void GetChoiceData(std::vector<APointOfInterestChoiceData*>& choices);
private:
    Oasis_PoiData* _data;
    Vec2 _dropRadius;
    bool _hasSpawnedFood;
};

} // namespace crab

#endif
