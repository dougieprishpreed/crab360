// World.Mushrooms: the mushrooms growing around the map, each run's secret effects and their logic.
//   MushroomManager   -> the run's mushroom variants and the effects each one has (from the run seed), the mushrooms
//                        out, identifying them and the effects triggered by eating one
//   EdibleMushroom    -> the map element (IPlayerInteractable: the player eats it with Interact)
//   *_Data / *_Logic  -> the effects (World.Mushrooms.Effects.*): their data assets and what they do
#ifndef CRAB_MUSHROOMS_H
#define CRAB_MUSHROOMS_H

#include "../../core/csharp.h"
#include "../../core/spawning_pool.h"
#include "../mapgen/map_elements.h"
#include "../mapgen/seeds.h"
#include "../interactable.h"
#include "../../../engine/audio/ak_components.h"
#include "../../../engine/ui/localization.h"

namespace crab {

class CircleCollider2D;
class EdibleMushroom;
struct GridCellId;

// World.Mushrooms.EMushroomVariant
enum EMushroomVariant {
    A_Mushroom = 0, B_Mushroom = 1, C_Mushroom = 2, D_Mushroom = 3, E_Mushroom = 4, F_Mushroom = 5, G_Mushroom = 6, H_Mushroom = 7,
    I_Mushroom = 8, J_Mushroom = 9
};

// World.Mushrooms.Effects.EMushroomEffect
enum EMushroomEffect {
    MushroomEffect_Invalid = 0, MushroomEffect_Stinging = 10, MushroomEffect_Poisonous = 20, MushroomEffect_Lethal = 30,
    MushroomEffect_Hallucinogen = 40, MushroomEffect_Deafening = 60, MushroomEffect_Spicy = 500, MushroomEffect_Refreshing = 505,
    MushroomEffect_Yummy = 1000, MushroomEffect_Delicious = 1010, MushroomEffect_Medicinal = 1020, MushroomEffect_Amusing = 1030,
    MushroomEffect_Mystical = 1040, MushroomEffect_Nutritious = 1050, MushroomEffect_Prolific = 1060
};

enum EMushroomEffectAlignment { MushroomEffectAlignment_Positive = 0, MushroomEffectAlignment_Neutral = 1, MushroomEffectAlignment_Negative = 2 };
enum EMushroomEffectRarity { MushroomEffectRarity_Common = 0, MushroomEffectRarity_Rare = 1 };

// EMushroomVariantExt.AllMushroomVariants / EMushroomEffectExt.AllMushroomEffects (Enum.GetValues: by value)
struct EMushroomVariantExt { enum { Count = 10 }; static const int AllMushroomVariants[Count]; };
struct EMushroomEffectExt { enum { Count = 15 }; static const int AllMushroomEffects[Count]; };

// ======================================================================= effect data
class AMushroomEffect_Data : public ScriptableObject {
    CRAB_DECLARE_SO(AMushroomEffect_Data)
public:
    AMushroomEffect_Data() : _alignment(0), _rarity(0), _limitToOneMushroom(false), _minPressureToAppear(0), _canAppearInTutorialRuns(false) {}
    virtual void load(const Node& d);
    LocalizedStringRef _nameLocKey;
    int _alignment, _rarity;
    bool _limitToOneMushroom;
    int _minPressureToAppear;
    bool _canAppearInTutorialRuns;
};

// the poison effects: a number of poison ticks of a flat amount plus a share of the current health
class APoisonRelatedEffect_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(APoisonRelatedEffect_Data)
public:
    APoisonRelatedEffect_Data() : _currentHpPercentageDamageEachTick(0), _canReduceNumberOfTicksToPreventFullHpLoss(false) {}
    void load(const Node& d);
    MinMaxInt _numTicks;
    MinMaxFloat _flatDamageEachTick;
    float _currentHpPercentageDamageEachTick;
    bool _canReduceNumberOfTicksToPreventFullHpLoss;
};
class Stinging_Data : public APoisonRelatedEffect_Data { CRAB_DECLARE_SO(Stinging_Data) };
class Poisonous_Data : public APoisonRelatedEffect_Data { CRAB_DECLARE_SO(Poisonous_Data) };
class Lethal_Data : public APoisonRelatedEffect_Data { CRAB_DECLARE_SO(Lethal_Data) };

// the progress effects: evolution points (a bite's worth times the multiplier) a number of times
class AProgressRelatedEffect_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(AProgressRelatedEffect_Data)
public:
    AProgressRelatedEffect_Data() : _progressMultiplierEachTick(0), _numTicks(0), _timeBetweenTicks(0) {}
    void load(const Node& d);
    float _progressMultiplierEachTick;
    int _numTicks;
    float _timeBetweenTicks;
};
class Yummy_Data : public AProgressRelatedEffect_Data { CRAB_DECLARE_SO(Yummy_Data) };
class Delicious_Data : public AProgressRelatedEffect_Data { CRAB_DECLARE_SO(Delicious_Data) };

class Hallucinogen_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(Hallucinogen_Data)
public:
    void load(const Node& d);
    MinMaxFloat _durationRange;
};

class Deafening_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(Deafening_Data)
public:
    void load(const Node& d);
    MinMaxFloat _durationRange;
};

class Spicy_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(Spicy_Data)
public:
    Spicy_Data() : _heatBuildUpToAdd(0), _speedIncreasePercentage(0), _cooldownIncreasePercentage(0), _effectDuration(0), _numReductionTicks(1) {}
    void load(const Node& d);
    float _heatBuildUpToAdd, _speedIncreasePercentage, _cooldownIncreasePercentage, _effectDuration;
    int _numReductionTicks;
};

class Refreshing_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(Refreshing_Data)
public:
    Refreshing_Data() : _coldBuildUpToAdd(0) {}
    void load(const Node& d);
    float _coldBuildUpToAdd;
};

class Medicinal_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(Medicinal_Data)
public:
    Medicinal_Data() : _numTicks(0), _percentageOfMaxHpToHealWithEachBite(0), _timeBetweenHealing(0) {}
    void load(const Node& d);
    int _numTicks;
    float _percentageOfMaxHpToHealWithEachBite, _timeBetweenHealing;
};

class Amusing_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(Amusing_Data)
public:
    Amusing_Data() : _numCharmedSlotsToIncreaseBy(1) {}
    void load(const Node& d);
    LocalizedStringRef _increasedStatLocText;
    int _numCharmedSlotsToIncreaseBy;
};

class Mystical_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(Mystical_Data)
public:
    Mystical_Data() : _physicalToIncreaseBy(0), _abilityToIncreaseBy(0), _socialToIncreaseBy(0) {}
    void load(const Node& d);
    int _physicalToIncreaseBy, _abilityToIncreaseBy, _socialToIncreaseBy;
};

class Nutritious_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(Nutritious_Data)
public:
    Nutritious_Data() : _maxHpToIncrease(0), _healByIncreasedAmount(false) {}
    void load(const Node& d);
    int _maxHpToIncrease;
    bool _healByIncreasedAmount;
};

class Prolific_Data : public AMushroomEffect_Data {
    CRAB_DECLARE_SO(Prolific_Data)
public:
    Prolific_Data() : _mushroomDensityMultiplierIncrease(0) {}
    void load(const Node& d);
    float _mushroomDensityMultiplierIncrease;
};

// ======================================================================= effect runtime state
// IMushroomEffect_RuntimeImpactData: one triggered effect's state, kept until its logic says it is done
class IMushroomEffect_RuntimeImpactData {
public:
    virtual ~IMushroomEffect_RuntimeImpactData() {}
};
struct GenericPoisonRelatedEffect_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {};
struct GenericProgressRelatedEffect_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {
    GenericProgressRelatedEffect_RuntimeImpactData(int numChargesRemaining = 0, int progressToAddEachTime = 0)
        : NumChargesRemaining(numChargesRemaining), ProgressToAddEachTime(progressToAddEachTime) {}
    int NumChargesRemaining, ProgressToAddEachTime;
};
struct Hallucinogen_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {
    Hallucinogen_RuntimeImpactData() : HasTriggered(false) {}
    bool HasTriggered;
};
struct Deafening_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {
    Deafening_RuntimeImpactData() : HasTriggered(false) {}
    bool HasTriggered;
};
struct Spicy_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {
    Spicy_RuntimeImpactData()
        : HasApplied(false), NumTicksRemaining(0), DurationBetweenTicks(0), SpeedAmountToDecreaseEachTick(0), CooldownAmountToDecreaseEachTick(0) {}
    bool HasApplied;
    int NumTicksRemaining;
    float DurationBetweenTicks, SpeedAmountToDecreaseEachTick, CooldownAmountToDecreaseEachTick;
};
struct Refreshing_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {};
struct Medicinal_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {
    explicit Medicinal_RuntimeImpactData(int numChargesRemaining = 0) : NumChargesRemaining(numChargesRemaining) {}
    int NumChargesRemaining;
};
struct Amusing_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {};
struct Mystical_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {};
struct Nutritious_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {};
struct Prolific_RuntimeImpactData : public IMushroomEffect_RuntimeImpactData {};

// ======================================================================= effect logic
// World.Mushrooms.Effects.AMushroomEffect_Logic: TriggerImpactData runs the effect once; true asks for another run after
// overrideTimeToNextTrigger (when hasOverride) or the manager's usual delay
class AMushroomEffect_Logic {
public:
    virtual ~AMushroomEffect_Logic() {}
    virtual IMushroomEffect_RuntimeImpactData* GenerateFreshImpactData() = 0;
    virtual bool TriggerImpactData(IMushroomEffect_RuntimeImpactData* impactData, bool& hasOverride, float& overrideTimeToNextTrigger) = 0;
};

// AMushroomEffect_Logic<TData, TImpactData>
template <class TData, class TImpactData> class AMushroomEffect_LogicT : public AMushroomEffect_Logic {
public:
    explicit AMushroomEffect_LogicT(TData* data) : m_data(data) {}
    IMushroomEffect_RuntimeImpactData* GenerateFreshImpactData() { return new TImpactData(DoGenerateFreshImpactData()); }
    bool TriggerImpactData(IMushroomEffect_RuntimeImpactData* impactData, bool& hasOverride, float& overrideTimeToNextTrigger) {
        return DoTriggerImpactData(*static_cast<TImpactData*>(impactData), hasOverride, overrideTimeToNextTrigger);
    }
protected:
    TData* Data() const { return m_data; }
    virtual TImpactData DoGenerateFreshImpactData() { return TImpactData(); }
    virtual bool DoTriggerImpactData(TImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger) = 0;
private:
    TData* m_data;
};

class APoisonRelatedEffect_Logic : public AMushroomEffect_LogicT<APoisonRelatedEffect_Data, GenericPoisonRelatedEffect_RuntimeImpactData> {
public:
    explicit APoisonRelatedEffect_Logic(APoisonRelatedEffect_Data* data) : AMushroomEffect_LogicT<APoisonRelatedEffect_Data, GenericPoisonRelatedEffect_RuntimeImpactData>(data) {}
protected:
    bool DoTriggerImpactData(GenericPoisonRelatedEffect_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};
class Stinging_Logic : public APoisonRelatedEffect_Logic { public: explicit Stinging_Logic(Stinging_Data* d) : APoisonRelatedEffect_Logic(d) {} };
class Poisonous_Logic : public APoisonRelatedEffect_Logic { public: explicit Poisonous_Logic(Poisonous_Data* d) : APoisonRelatedEffect_Logic(d) {} };
class Lethal_Logic : public APoisonRelatedEffect_Logic { public: explicit Lethal_Logic(Lethal_Data* d) : APoisonRelatedEffect_Logic(d) {} };

class AProgressRelatedEffect_Logic : public AMushroomEffect_LogicT<AProgressRelatedEffect_Data, GenericProgressRelatedEffect_RuntimeImpactData> {
public:
    explicit AProgressRelatedEffect_Logic(AProgressRelatedEffect_Data* data) : AMushroomEffect_LogicT<AProgressRelatedEffect_Data, GenericProgressRelatedEffect_RuntimeImpactData>(data) {}
protected:
    GenericProgressRelatedEffect_RuntimeImpactData DoGenerateFreshImpactData();
    bool DoTriggerImpactData(GenericProgressRelatedEffect_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};
class Yummy_Logic : public AProgressRelatedEffect_Logic { public: explicit Yummy_Logic(Yummy_Data* d) : AProgressRelatedEffect_Logic(d) {} };
class Delicious_Logic : public AProgressRelatedEffect_Logic { public: explicit Delicious_Logic(Delicious_Data* d) : AProgressRelatedEffect_Logic(d) {} };

class Hallucinogen_Logic : public AMushroomEffect_LogicT<Hallucinogen_Data, Hallucinogen_RuntimeImpactData> {
public:
    explicit Hallucinogen_Logic(Hallucinogen_Data* d) : AMushroomEffect_LogicT<Hallucinogen_Data, Hallucinogen_RuntimeImpactData>(d) {}
protected:
    bool DoTriggerImpactData(Hallucinogen_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};

class Deafening_Logic : public AMushroomEffect_LogicT<Deafening_Data, Deafening_RuntimeImpactData> {
public:
    explicit Deafening_Logic(Deafening_Data* d) : AMushroomEffect_LogicT<Deafening_Data, Deafening_RuntimeImpactData>(d) {}
protected:
    bool DoTriggerImpactData(Deafening_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};

class Spicy_Logic : public AMushroomEffect_LogicT<Spicy_Data, Spicy_RuntimeImpactData> {
public:
    explicit Spicy_Logic(Spicy_Data* d) : AMushroomEffect_LogicT<Spicy_Data, Spicy_RuntimeImpactData>(d) {}
protected:
    Spicy_RuntimeImpactData DoGenerateFreshImpactData();
    bool DoTriggerImpactData(Spicy_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};

class Refreshing_Logic : public AMushroomEffect_LogicT<Refreshing_Data, Refreshing_RuntimeImpactData> {
public:
    explicit Refreshing_Logic(Refreshing_Data* d) : AMushroomEffect_LogicT<Refreshing_Data, Refreshing_RuntimeImpactData>(d) {}
protected:
    bool DoTriggerImpactData(Refreshing_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};

class Medicinal_Logic : public AMushroomEffect_LogicT<Medicinal_Data, Medicinal_RuntimeImpactData> {
public:
    explicit Medicinal_Logic(Medicinal_Data* d) : AMushroomEffect_LogicT<Medicinal_Data, Medicinal_RuntimeImpactData>(d) {}
protected:
    Medicinal_RuntimeImpactData DoGenerateFreshImpactData();
    bool DoTriggerImpactData(Medicinal_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};

class Amusing_Logic : public AMushroomEffect_LogicT<Amusing_Data, Amusing_RuntimeImpactData> {
public:
    explicit Amusing_Logic(Amusing_Data* d) : AMushroomEffect_LogicT<Amusing_Data, Amusing_RuntimeImpactData>(d) {}
protected:
    bool DoTriggerImpactData(Amusing_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};

class Mystical_Logic : public AMushroomEffect_LogicT<Mystical_Data, Mystical_RuntimeImpactData> {
public:
    explicit Mystical_Logic(Mystical_Data* d) : AMushroomEffect_LogicT<Mystical_Data, Mystical_RuntimeImpactData>(d) {}
protected:
    bool DoTriggerImpactData(Mystical_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
private:
    std::string GetLocalisedStatText(int stat, int flatStat) const;
};

class Nutritious_Logic : public AMushroomEffect_LogicT<Nutritious_Data, Nutritious_RuntimeImpactData> {
public:
    explicit Nutritious_Logic(Nutritious_Data* d) : AMushroomEffect_LogicT<Nutritious_Data, Nutritious_RuntimeImpactData>(d) {}
protected:
    bool DoTriggerImpactData(Nutritious_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};

class Prolific_Logic : public AMushroomEffect_LogicT<Prolific_Data, Prolific_RuntimeImpactData> {
public:
    explicit Prolific_Logic(Prolific_Data* d) : AMushroomEffect_LogicT<Prolific_Data, Prolific_RuntimeImpactData>(d) {}
protected:
    bool DoTriggerImpactData(Prolific_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger);
};

// ======================================================================= manager
class MushroomManagerData : public ScriptableObject {
    CRAB_DECLARE_SO(MushroomManagerData)
public:
    MushroomManagerData()
        : _mushroomStaticXpPerBite(0), _mushroomDynamicXpPerBite(0), _shouldApplyFoodMultiplierToDynamicXp(false),
          _shouldApplyVegetationMultiplierToDynamicXp(false), _shouldApplyDiminishingReturnsToDynamicXp(false),
          _shouldApplyGlobalFoodMultiplierToDynamicXp(false), _mushroomConsumptionTimePerBite(0), _mushroomNumBitesRequired(1),
          _maxNumOfRareNegativeEffects(0), _maxNumOfRarePositivePlusNeutralEffects(0), _numNonRareOccurrencesToAdd(1) {}
    void load(const Node& d);
    AMushroomEffect_Data* GetEffect(int effect) const;
    std::map<int, AMushroomEffect_Data*> _mushroomEffectToDataMapping;
    AnimationCurve _sensesToIdentifyingChance;
    MinMaxFloat _delayBeforeEffectStarts;
    int _mushroomStaticXpPerBite;
    float _mushroomDynamicXpPerBite;
    bool _shouldApplyFoodMultiplierToDynamicXp, _shouldApplyVegetationMultiplierToDynamicXp, _shouldApplyDiminishingReturnsToDynamicXp,
        _shouldApplyGlobalFoodMultiplierToDynamicXp;
    float _mushroomConsumptionTimePerBite;
    int _mushroomNumBitesRequired, _maxNumOfRareNegativeEffects, _maxNumOfRarePositivePlusNeutralEffects, _numNonRareOccurrencesToAdd;
    MinMaxInt _num0EffectMushrooms, _num1EffectMushrooms, _num2EffectMushrooms;
};

class MushroomManager : public Singleton<MushroomManager> {
    CRAB_DECLARE_COMPONENT(MushroomManager)
public:
    MushroomManager() : _data(0), _isInitialized(false), m_bound(false) {}
    ~MushroomManager();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void continueOnDestroy();
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    MushroomManagerData* Data() const { return _data; }
    const std::vector<Ref<EdibleMushroom> >& ActiveMushrooms() const { return _activeMushrooms; }
    // the effects of a variant (empty when unknown)
    const std::vector<int>& MushroomEffects(int variant) const;
    void ConsumeMushroom(int variant);
    bool TrySpawnRandomMushroom(const GridCellId& gridCellId, EdibleMushroom*& mushroom);
    bool TryCreateRandomMushroom(const Vec2& targetWorldPos, EdibleMushroom*& mushroom);
    void RegisterMushroom(EdibleMushroom* mushroom);
    void UnregisterMushroom(EdibleMushroom* mushroom);
    void TryIdentify(EdibleMushroom* edibleMushroom);
private:
    struct MushroomImpactStateInfo {
        int Effect;
        float TimeToTrigger;
        IMushroomEffect_RuntimeImpactData* RuntimeImpactData;
    };
    void TryUnlockMycologist();
    void InitializeMushroomEffectLogics();
    void TriggerMushroomEffect(int effect, float delay = 0);
    void UpdateMushroomEffectLogics();
    const LocalizedStringRef& GetMushroomEffectIdentification(int effect, bool hasIdentified) const;
    void SetupMushroomEffects();
    void CalculateNumEffectsForEachVariants(std::vector<std::pair<int, int> >& mushroomVariantsAndNumEffectsToUse);
    void DetermineWhichEffectsAreAvailable(std::vector<int>& negativeEffects, std::vector<int>& positiveOrNeutralEffects);
    void AssignChosenEffectsToVariants(const std::vector<std::pair<int, int> >& mushroomVariantsAndNumEffectsToUse, std::vector<int>& negativeEffects,
                                       std::vector<int>& positiveOrNeutralEffects);
    void PopulateEffectsLists(int number, const MinMaxInt& numTimesAppears, std::vector<int>& guaranteedEffectNumbersToUse,
                              std::vector<int>& randomisedEffectNumbersToUse);
    void clearEffects();
    MushroomManagerData* _data;
    bool _isInitialized;
    LocalizedStringRef _killedByLocKey;
    std::map<int, std::vector<int> > _mushroomEffects;
    std::map<int, AMushroomEffect_Logic*> _effectLogicMappings;
    std::vector<Ref<EdibleMushroom> > _activeMushrooms;
    std::vector<int> _consumedMushroomVariants;
    std::vector<MushroomImpactStateInfo> _activeEffects;
    LocalizedStringRef _noEffectsLocKey, _unknownEffectLocKey, _1EffectLocKey, _2EffectsLocKey, _3EffectsLocKey;
    std::map<int, int> _effectsIdentified;
    SeedIndexRandom _mushroomDistributionRandom;
    bool m_bound;
};

// ======================================================================= the map element
class EdibleMushroom : public AMapElement, public IPlayerInteractable {
    CRAB_DECLARE_COMPONENT(EdibleMushroom)
public:
    EdibleMushroom() : _circleCollider2D(0), _variant(0), _mushroomTrackerTarget(0), _hasBeenIdentified(false), _mushroomRegistrationId(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    int Variant() const { return _variant; }
    Transform* MushroomTrackerTarget() const { return _mushroomTrackerTarget; }
    void PreventIdentification() { _hasBeenIdentified = true; }
    void RefreshMushroomTracking();
    // AMapElement
    float RadiusOfSpaceToNextObjectNeeded() const;
    bool CanBeRemovedByBramble() const { return true; }
    APersistentMapElementData* GenerateMapElementData();
    void InitializeFromMapElementData(bool hasBeenIdentified) { _hasBeenIdentified = hasBeenIdentified; }
    void OnReturnedBackToSpawningPool();
    // IPlayerInteractable
    bool CanInteract() const { return true; }
    Event1<IPlayerInteractable*>& OnInteractStateChanged() { return m_onInteractStateChanged; }
    void SetIsFocusedInteractable(bool isFocused);
    void InteractWithPlayer();
    Component* InteractableComponent() { return this; }
private:
    void RegisterTracking();
    void UnregisterTracking();
    CircleCollider2D* _circleCollider2D;
    int _variant;
    Transform* _mushroomTrackerTarget;
    bool _hasBeenIdentified;
    AkEventRef _startEatingSfx;
    Ref<GameObject> _interactableRoot;
    Event1<IPlayerInteractable*> m_onInteractStateChanged;
    u32 _mushroomRegistrationId;
};

// World.Mushrooms.EdibleMushroom_PersistentData: the variant and whether the player looked at it already
class EdibleMushroom_PersistentData : public APersistentMapElementData {
public:
    EdibleMushroom_PersistentData(Transform* transform, int variant, bool hasBeenIdentified)
        : APersistentMapElementData(transform), Variant(variant), HasBeenIdentified(hasBeenIdentified) {}
    int MapElement() const { return 31; }        // EMapElement.Mushroom
    const char* TypeName() const { return "EdibleMushroom_PersistentData"; }
    int Variant;
    bool HasBeenIdentified;
protected:
    ObjRef GetAssociatedPrefab() const;
    void DoRegenerateMapElement(AMapElement* mapElement);
};

} // namespace crab

#endif
