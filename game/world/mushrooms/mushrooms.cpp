#include "../../meta/achievements.h"
#include "mushrooms.h"
#include "../../meta/runtime_data.h"
#include "../characters/stat_character.h"
#include "../evolutions/evolution.h"
#include "../evolutions/ability_ids.h"
#include "../items/items.h"
#include "../mapgen/map_generator.h"
#include "../stats/world_stats.h"
#include "../world_events.h"
#include "../world_helpers.h"
#include "../../meta/difficulties.h"
#include "../../settings/game_settings.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../target_cursor.h"
#include <algorithm>

namespace crab {

const int EMushroomVariantExt::AllMushroomVariants[EMushroomVariantExt::Count] = {
    A_Mushroom, B_Mushroom, C_Mushroom, D_Mushroom, E_Mushroom, F_Mushroom, G_Mushroom, H_Mushroom, I_Mushroom, J_Mushroom };
const int EMushroomEffectExt::AllMushroomEffects[EMushroomEffectExt::Count] = {
    MushroomEffect_Invalid, MushroomEffect_Stinging, MushroomEffect_Poisonous, MushroomEffect_Lethal, MushroomEffect_Hallucinogen,
    MushroomEffect_Deafening, MushroomEffect_Spicy, MushroomEffect_Refreshing, MushroomEffect_Yummy, MushroomEffect_Delicious,
    MushroomEffect_Medicinal, MushroomEffect_Amusing, MushroomEffect_Mystical, MushroomEffect_Nutritious, MushroomEffect_Prolific };

// ======================================================================= MushroomManagerData
CRAB_DEFINE_SO(MushroomManagerData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(MushroomManagerData, "World.Mushrooms.MushroomManagerData")

void MushroomManagerData::load(const Node& d) {
    static const Key kMap("_mushroomEffectToDataMapping"), kSenses("_sensesToIdentifyingChance"), kDelay("_delayBeforeEffectStarts"),
        kStatic("_mushroomStaticXpPerBite"), kDyn("_mushroomDynamicXpPerBite"), kFood("_shouldApplyFoodMultiplierToDynamicXp"),
        kVeg("_shouldApplyVegetationMultiplierToDynamicXp"), kDim("_shouldApplyDiminishingReturnsToDynamicXp"),
        kGlobal("_shouldApplyGlobalFoodMultiplierToDynamicXp"), kTime("_mushroomConsumptionTimePerBite"), kBites("_mushroomNumBitesRequired"),
        kRareNeg("_maxNumOfRareNegativeEffects"), kRarePos("_maxNumOfRarePositivePlusNeutralEffects"), kNonRare("_numNonRareOccurrencesToAdd"),
        kN0("_num0EffectMushrooms"), kN1("_num1EffectMushrooms"), kN2("_num2EffectMushrooms");
    SerializedDict map;
    map.load(d[kMap]);
    _mushroomEffectToDataMapping.clear();
    for (u32 i = 0; i < map.size() && i < map.values.size(); ++i)
        _mushroomEffectToDataMapping[map.keys.i32(i)] = load_so<AMushroomEffect_Data>(map.values.at(i));
    _sensesToIdentifyingChance.load(d[kSenses]);
    _delayBeforeEffectStarts.load(d[kDelay]);
    _mushroomStaticXpPerBite = d[kStatic].asInt();
    _mushroomDynamicXpPerBite = d[kDyn].asFloat();
    _shouldApplyFoodMultiplierToDynamicXp = d[kFood].asBool();
    _shouldApplyVegetationMultiplierToDynamicXp = d[kVeg].asBool();
    _shouldApplyDiminishingReturnsToDynamicXp = d[kDim].asBool();
    _shouldApplyGlobalFoodMultiplierToDynamicXp = d[kGlobal].asBool();
    _mushroomConsumptionTimePerBite = d[kTime].asFloat();
    _mushroomNumBitesRequired = d[kBites].asInt(1);
    _maxNumOfRareNegativeEffects = d[kRareNeg].asInt();
    _maxNumOfRarePositivePlusNeutralEffects = d[kRarePos].asInt();
    _numNonRareOccurrencesToAdd = d[kNonRare].asInt(1);
    _num0EffectMushrooms.load(d[kN0]);
    _num1EffectMushrooms.load(d[kN1]);
    _num2EffectMushrooms.load(d[kN2]);
}

AMushroomEffect_Data* MushroomManagerData::GetEffect(int effect) const {
    std::map<int, AMushroomEffect_Data*>::const_iterator it = _mushroomEffectToDataMapping.find(effect);
    return it != _mushroomEffectToDataMapping.end() ? it->second : 0;
}

// ======================================================================= MushroomManager
CRAB_DEFINE_COMPONENT(MushroomManager, Component)
CRAB_REGISTER_SCRIPT(MushroomManager, "World.Mushrooms.MushroomManager")

// the placement digits of the run seed the variants' effects are drawn from (<PrivateImplementationDetails> DFFA5094...)
static const int MUSHROOM_DISTRIBUTION_SEED_INDICES[4] = { 1, 3, 9, 2 };

MushroomManager::~MushroomManager() { clearEffects(); }

void MushroomManager::load(LoadContext&, const Node& d) {
    static const Key kData("_data"), kKilled("_killedByLocKey"), kNo("_noEffectsLocKey"), kUnknown("_unknownEffectLocKey"), k1("_1EffectLocKey"),
        k2("_2EffectsLocKey"), k3("_3EffectsLocKey");
    _data = load_so<MushroomManagerData>(d[kData]);
    _killedByLocKey.load(d[kKilled]);
    _noEffectsLocKey.load(d[kNo]);
    _unknownEffectLocKey.load(d[kUnknown]);
    _1EffectLocKey.load(d[k1]);
    _2EffectsLocKey.load(d[k2]);
    _3EffectsLocKey.load(d[k3]);
}

void MushroomManager::clearEffects() {
    for (u32 i = 0; i < _activeEffects.size(); ++i) delete _activeEffects[i].RuntimeImpactData;
    _activeEffects.clear();
    for (std::map<int, AMushroomEffect_Logic*>::iterator it = _effectLogicMappings.begin(); it != _effectLogicMappings.end(); ++it) delete it->second;
    _effectLogicMappings.clear();
}

void MushroomManager::continueAwake() {
    // C#-ok: _mushroomSpawnNoiseData, _mushroomSpawnPos_FastPerlinNoiseRandom (made here, never read)
    InitializeMushroomEffectLogics();
    if (PlayerCharacter::IsSpawned()) {
        SetupMushroomEffects();
        return;
    }
    // C#-ok: _eventBinder (Bind priority 1000)
    WorldEvents::BeforePlayerSpawned.add<MushroomManager, &MushroomManager::SetupMushroomEffects>(this);
    m_bound = true;
}

void MushroomManager::continueOnDestroy() {
    if (m_bound) WorldEvents::BeforePlayerSpawned.remove<MushroomManager, &MushroomManager::SetupMushroomEffects>(this);
    m_bound = false;
    clearEffects();
}

void MushroomManager::update() {
    if (!_isInitialized) return;
    UpdateMushroomEffectLogics();
}

// the triggered effects due run; one that wants to come back waits its own delay (or the usual one)
void MushroomManager::UpdateMushroomEffectLogics() {
    float now = Time::time;
    for (int index = (int)_activeEffects.size() - 1; index >= 0; --index) {
        MushroomImpactStateInfo info = _activeEffects[index];
        if (now < info.TimeToTrigger) continue;
        std::map<int, AMushroomEffect_Logic*>::iterator it = _effectLogicMappings.find(info.Effect);
        if (it == _effectLogicMappings.end() || !it->second) break;
        bool hasOverride = false;
        float overrideTime = 0;
        if (!it->second->TriggerImpactData(info.RuntimeImpactData, hasOverride, overrideTime)) {
            delete info.RuntimeImpactData;
            _activeEffects.erase(_activeEffects.begin() + index);
            continue;
        }
        if (!_data) break;
        float delay = hasOverride ? overrideTime : _data->_delayBeforeEffectStarts.random();
        _activeEffects[index].TimeToTrigger = Time::time + delay;
    }
}

const std::vector<int>& MushroomManager::MushroomEffects(int variant) const {
    static const std::vector<int> s_none;
    std::map<int, std::vector<int> >::const_iterator it = _mushroomEffects.find(variant);
    return it != _mushroomEffects.end() ? it->second : s_none;
}

// a variant with effects counts towards the Mycologist achievement and starts each of them after a moment
void MushroomManager::ConsumeMushroom(int variant) {
    if (!_isInitialized) return;
    std::map<int, std::vector<int> >::iterator it = _mushroomEffects.find(variant);
    if (it == _mushroomEffects.end() || it->second.empty()) return;
    if (std::find(_consumedMushroomVariants.begin(), _consumedMushroomVariants.end(), variant) == _consumedMushroomVariants.end())
        _consumedMushroomVariants.push_back(variant);
    TryUnlockMycologist();
    const std::vector<int>& effects = it->second;
    for (u32 index = 0; index < effects.size(); ++index) {
        float delay = _data ? _data->_delayBeforeEffectStarts.random() : 0.0f;
        TriggerMushroomEffect(effects[index], delay);
    }
}

// the Mycologist achievement once more than 4 mushroom variants were eaten
void MushroomManager::TryUnlockMycologist() {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || arm->IsUnlocked(311)) return;
    if (4 < (int)_consumedMushroomVariants.size()) arm->AddProgress(311, 1, false);
}

bool MushroomManager::TrySpawnRandomMushroom(const GridCellId& gridCellId, EdibleMushroom*& mushroom) {
    mushroom = 0;
    MapGenerator* map = MapGenerator::instance();
    if (!map) return false;
    Vec2 targetWorldPos = map->GetWorldPosFromGridCellId(gridCellId, true);
    if (!_isInitialized) return false;
    int mushroomVariant = EMushroomVariantExt::AllMushroomVariants[_mushroomDistributionRandom.nextInt(0, EMushroomVariantExt::Count)];
    mushroom = FoodSpawningHelpers::CreateMushroom(mushroomVariant, targetWorldPos);
    return mushroom != 0;
}

bool MushroomManager::TryCreateRandomMushroom(const Vec2& targetWorldPos, EdibleMushroom*& mushroom) {
    mushroom = 0;
    if (!_isInitialized) return false;
    int mushroomVariant = EMushroomVariantExt::AllMushroomVariants[_mushroomDistributionRandom.nextInt(0, EMushroomVariantExt::Count)];
    mushroom = FoodSpawningHelpers::CreateMushroom(mushroomVariant, targetWorldPos);
    return mushroom != 0;
}

void MushroomManager::RegisterMushroom(EdibleMushroom* mushroom) {
    for (u32 i = 0; i < _activeMushrooms.size(); ++i)
        if (_activeMushrooms[i].get() == mushroom) return;
    _activeMushrooms.push_back(Ref<EdibleMushroom>(mushroom));
}

void MushroomManager::UnregisterMushroom(EdibleMushroom* mushroom) {
    for (u32 i = 0; i < _activeMushrooms.size(); ++i)
        if (_activeMushrooms[i].get() == mushroom) {
            _activeMushrooms.erase(_activeMushrooms.begin() + i);
            return;
        }
}

void MushroomManager::InitializeMushroomEffectLogics() {
    clearEffects();
    if (!_data) return;
    for (std::map<int, AMushroomEffect_Data*>::const_iterator it = _data->_mushroomEffectToDataMapping.begin();
         it != _data->_mushroomEffectToDataMapping.end(); ++it) {
        AMushroomEffect_Data* d = it->second;
        if (!d) continue;
        AMushroomEffect_Logic* logic = 0;
#define CRAB_MUSHROOM_LOGIC(Effect, Name) \
        case MushroomEffect_##Effect: \
            if (d->typeInfo()->isA(&Name##_Data::s_type)) logic = new Name##_Logic(static_cast<Name##_Data*>(d)); \
            break;
        switch (it->first) {
        CRAB_MUSHROOM_LOGIC(Stinging, Stinging)
        CRAB_MUSHROOM_LOGIC(Poisonous, Poisonous)
        CRAB_MUSHROOM_LOGIC(Lethal, Lethal)
        CRAB_MUSHROOM_LOGIC(Hallucinogen, Hallucinogen)
        CRAB_MUSHROOM_LOGIC(Deafening, Deafening)
        CRAB_MUSHROOM_LOGIC(Spicy, Spicy)
        CRAB_MUSHROOM_LOGIC(Refreshing, Refreshing)
        CRAB_MUSHROOM_LOGIC(Yummy, Yummy)
        CRAB_MUSHROOM_LOGIC(Delicious, Delicious)
        CRAB_MUSHROOM_LOGIC(Medicinal, Medicinal)
        CRAB_MUSHROOM_LOGIC(Amusing, Amusing)
        CRAB_MUSHROOM_LOGIC(Mystical, Mystical)
        CRAB_MUSHROOM_LOGIC(Nutritious, Nutritious)
        CRAB_MUSHROOM_LOGIC(Prolific, Prolific)
        default: break;
        }
#undef CRAB_MUSHROOM_LOGIC
        if (logic) _effectLogicMappings[it->first] = logic;
        else CRAB_LOG("MushroomManager: no logic for effect %d\n", it->first);
    }
}

void MushroomManager::TriggerMushroomEffect(int effect, float delay) {
    std::map<int, AMushroomEffect_Logic*>::iterator it = _effectLogicMappings.find(effect);
    if (it == _effectLogicMappings.end()) {
        CRAB_LOG("MushroomManager: Unknown effect %d\n", effect);
        return;
    }
    if (!it->second) return;
    MushroomImpactStateInfo info;
    info.Effect = effect;
    info.TimeToTrigger = Time::time + delay;
    info.RuntimeImpactData = it->second->GenerateFreshImpactData();
    _activeEffects.push_back(info);
}

// looking at a mushroom may reveal its next effect (by the senses); the popup names the known ones
void MushroomManager::TryIdentify(EdibleMushroom* edibleMushroom) {
    if (!edibleMushroom) return;
    int key = edibleMushroom->Variant();
    int identified = 0;
    std::map<int, int>::iterator found = _effectsIdentified.find(key);
    if (found != _effectsIdentified.end()) identified = found->second;
    const std::vector<int>& effects = MushroomEffects(key);
    int numEffects = (int)effects.size();
    if (identified < numEffects) {
        // C#: ChanceHelpers.PureRandom.GetNextFloat(0, 1)
        float roll = Random::value();
        PlayerStats* ps = PlayerStats::Instance();
        WorldStats* ws = WorldStats::Instance();
        float chance = ps && _data ? _data->_sensesToIdentifyingChance.evaluate(ps->Senses.value()) : 0.0f;
        if (ws && roll < chance * ws->MushroomIdentificationChanceMultiplier) _effectsIdentified[key] = ++identified;
    }
    if (Settings::PopupTextLevel() <= 0) return;
    std::string text;
    std::vector<std::string> args;
    if (numEffects == 0) {
        text = loc().get(_noEffectsLocKey);
    } else if (numEffects <= 3) {
        const LocalizedStringRef* formats[3] = { &_1EffectLocKey, &_2EffectsLocKey, &_3EffectsLocKey };
        for (int k = 0; k < numEffects; ++k) args.push_back(loc().get(GetMushroomEffectIdentification(effects[k], k < identified)));
        text = loc_format(loc().get(*formats[numEffects - 1]), args);
    } else {
        CRAB_LOG("MushroomManager: Invalid number of effects identified: %d\n", numEffects);
        return;
    }
    PlayerCharacter* p = PlayerCharacter::Instance();
    // C#-ok: IStatCharacter.GenericFloatingTextInfo (the one under the player)
    if (GenericFloatingTextInfo* info = p ? p->gameObject()->getComponentInChildren<GenericFloatingTextInfo>(true) : 0) info->TriggerStatChanged(text, true);
}

const LocalizedStringRef& MushroomManager::GetMushroomEffectIdentification(int effect, bool hasIdentified) const {
    if (!hasIdentified) return _unknownEffectLocKey;
    AMushroomEffect_Data* d = _data ? _data->GetEffect(effect) : 0;
    return d ? d->_nameLocKey : _unknownEffectLocKey;
}

// the run's effects: how many each variant has, which effects can appear, then who gets which
void MushroomManager::SetupMushroomEffects() {
    _mushroomDistributionRandom.init(RunSeed::current(), MUSHROOM_DISTRIBUTION_SEED_INDICES, 4);
    _mushroomEffects.clear();
    _effectsIdentified.clear();
    _consumedMushroomVariants.clear();
    std::vector<std::pair<int, int> > mushroomVariantsAndNumEffectsToUse;
    CalculateNumEffectsForEachVariants(mushroomVariantsAndNumEffectsToUse);
    std::vector<int> negativeEffects, positiveOrNeutralEffects;
    DetermineWhichEffectsAreAvailable(negativeEffects, positiveOrNeutralEffects);
    AssignChosenEffectsToVariants(mushroomVariantsAndNumEffectsToUse, negativeEffects, positiveOrNeutralEffects);
    _isInitialized = true;
}

// the guaranteed counts first, then random ones from the optional counts until every variant has one
void MushroomManager::CalculateNumEffectsForEachVariants(std::vector<std::pair<int, int> >& mushroomVariantsAndNumEffectsToUse) {
    std::vector<int> guaranteed, randomised;
    if (!_data) return;
    PopulateEffectsLists(0, _data->_num0EffectMushrooms, guaranteed, randomised);
    PopulateEffectsLists(1, _data->_num1EffectMushrooms, guaranteed, randomised);
    PopulateEffectsLists(2, _data->_num2EffectMushrooms, guaranteed, randomised);
    shuffle_deterministic(randomised, _mushroomDistributionRandom);
    while ((int)guaranteed.size() < EMushroomVariantExt::Count && !randomised.empty()) {
        guaranteed.push_back(randomised[0]);
        randomised.erase(randomised.begin());
    }
    shuffle_deterministic(guaranteed, _mushroomDistributionRandom);
    for (int i = 0; i < EMushroomVariantExt::Count && i < (int)guaranteed.size(); ++i)
        mushroomVariantsAndNumEffectsToUse.push_back(std::make_pair(EMushroomVariantExt::AllMushroomVariants[i], guaranteed[i]));
    shuffle_deterministic(mushroomVariantsAndNumEffectsToUse, _mushroomDistributionRandom);
}

// the effects allowed at this difficulty (and in a tutorial run): rare ones once each up to their caps, the others
// several times (or once, for the ones limited to one mushroom)
void MushroomManager::DetermineWhichEffectsAreAvailable(std::vector<int>& negativeEffects, std::vector<int>& positiveOrNeutralEffects) {
    std::vector<int> all(EMushroomEffectExt::AllMushroomEffects, EMushroomEffectExt::AllMushroomEffects + EMushroomEffectExt::Count);
    all.erase(std::find(all.begin(), all.end(), (int)MushroomEffect_Invalid));
    shuffle_deterministic(all, _mushroomDistributionRandom);
    int numRareNegative = 0, numRarePositive = 0;
    int difficulty = RuntimeDataManager::Run().Difficulty;
    // PENDING tutorial: RuntimeDataManager._runData.ShouldPlayTutorial (the port has no tutorial run)
    bool shouldPlayTutorial = false;
    for (u32 i = 0; i < all.size(); ++i) {
        AMushroomEffect_Data* d = _data ? _data->GetEffect(all[i]) : 0;
        if (!d) return;
        if (d->_minPressureToAppear > difficulty || (shouldPlayTutorial && !d->_canAppearInTutorialRuns)) continue;
        bool negative = d->_alignment == MushroomEffectAlignment_Negative;
        std::vector<int>& target = negative ? negativeEffects : positiveOrNeutralEffects;
        int times;
        if (d->_rarity == MushroomEffectRarity_Rare) {
            int& count = negative ? numRareNegative : numRarePositive;
            int cap = negative ? _data->_maxNumOfRareNegativeEffects : _data->_maxNumOfRarePositivePlusNeutralEffects;
            if (count >= cap) continue;
            ++count;
            times = 1;
        } else {
            times = d->_limitToOneMushroom ? 1 : _data->_numNonRareOccurrencesToAdd;
        }
        for (int k = 0; k < times; ++k) target.push_back(all[i]);
    }
    shuffle_deterministic(negativeEffects, _mushroomDistributionRandom);
    shuffle_deterministic(positiveOrNeutralEffects, _mushroomDistributionRandom);
}

// the effects go out alternating between the negative and the other pool; a variant never gets one effect twice
void MushroomManager::AssignChosenEffectsToVariants(const std::vector<std::pair<int, int> >& mushroomVariantsAndNumEffectsToUse,
                                                    std::vector<int>& negativeEffects, std::vector<int>& positiveOrNeutralEffects) {
    // C#: DoGetNextInt(1) == 0 (always true, but it uses up a draw)
    bool useNegative = _mushroomDistributionRandom.nextInt(1) == 0;
    for (u32 v = 0; v < mushroomVariantsAndNumEffectsToUse.size(); ++v) {
        int numEffects = mushroomVariantsAndNumEffectsToUse[v].second;
        std::vector<int> effects;
        for (int n = 0; n < numEffects; ++n) {
            std::vector<int>& source = useNegative ? negativeEffects : positiveOrNeutralEffects;
            shuffle_deterministic(source, _mushroomDistributionRandom);
            for (u32 index = 0; index < source.size(); ++index) {
                int item = source[index];
                if (std::find(effects.begin(), effects.end(), item) != effects.end()) continue;
                effects.push_back(item);
                source.erase(source.begin() + index);
                useNegative = !useNegative;
                break;
            }
        }
        _mushroomEffects[mushroomVariantsAndNumEffectsToUse[v].first] = effects;
    }
}

void MushroomManager::PopulateEffectsLists(int number, const MinMaxInt& numTimesAppears, std::vector<int>& guaranteedEffectNumbersToUse,
                                           std::vector<int>& randomisedEffectNumbersToUse) {
    for (int k = 0; k < numTimesAppears.min; ++k) guaranteedEffectNumbersToUse.push_back(number);
    for (int k = 0; k < numTimesAppears.max; ++k) randomisedEffectNumbersToUse.push_back(number);
}

// ======================================================================= EdibleMushroom
CRAB_DEFINE_COMPONENT(EdibleMushroom, AMapElement)
CRAB_REGISTER_SCRIPT(EdibleMushroom, "World.Mushrooms.EdibleMushroom")

void EdibleMushroom::load(LoadContext& ctx, const Node& d) {
    static const Key kCol("_circleCollider2D"), kVar("_variant"), kTracker("_mushroomTrackerTarget"), kSfx("_startEatingSfx"),
        kRoot("_interactableRoot");
    AMapElement::load(ctx, d);
    _circleCollider2D = ctx.get<CircleCollider2D>(d[kCol]);
    _variant = d[kVar].asInt();
    _mushroomTrackerTarget = ctx.get<Transform>(d[kTracker]);
    _startEatingSfx.load(d[kSfx]);
    _interactableRoot = ctx.gameObject(d[kRoot]);
}

void EdibleMushroom::onEnable() {
    if (GameObject* root = _interactableRoot.get()) root->setActive(false);
    MapGenerator* map = MapGenerator::instance();
    if (!map) return;
    map->AssociateMapElementToRegion(this, transform()->position2());
    MushroomManager* mm = MushroomManager::instance();
    if (!mm) return;
    // C#-ok: ListExtensions.AddIfNotExists (RegisterMushroom)
    mm->RegisterMushroom(this);
    RefreshMushroomTracking();
}

void EdibleMushroom::onDisable() {
    if (MapGenerator* map = MapGenerator::instance()) map->UnassociateMapElementToRegion(this);
    // C#-ok: List.Remove (UnregisterMushroom)
    if (MushroomManager* mm = MushroomManager::instance()) mm->UnregisterMushroom(this);
}

float EdibleMushroom::RadiusOfSpaceToNextObjectNeeded() const { return _circleCollider2D ? _circleCollider2D->radius : 0.0f; }

// focusing a mushroom shows its popup; the first time it may identify one of its effects
void EdibleMushroom::SetIsFocusedInteractable(bool isFocused) {
    if (GameObject* root = _interactableRoot.get()) root->setActive(isFocused);
    if (!isFocused || _hasBeenIdentified) return;
    _hasBeenIdentified = true;
    if (MushroomManager* mm = MushroomManager::instance()) mm->TryIdentify(this);
}

// eaten: the player's consumer takes its bites, the mushroom goes back to the pool
void EdibleMushroom::InteractWithPlayer() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    Component* c = p ? p->EdibleItemConsumer() : 0;
    if (!c || !c->typeInfo()->isA(&::crab::EdibleItemConsumer::s_type)) return;
    static_cast< ::crab::EdibleItemConsumer*>(c)->StartConsumingMushroom(_variant);
    if (_startEatingSfx.valid()) _startEatingSfx.post(p->gameObject());
    if (MapGenerator* map = MapGenerator::instance()) map->UnassociateMapElementToRegion(this);
    return_to_spawning_pool(this);
}

// with Snout, every mushroom out is tracked
void EdibleMushroom::RefreshMushroomTracking() {
    if (!PlayerCharacter::IsSpawned()) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    if (eh && eh->HasEvolution(EvoId_Passive_Snout)) RegisterTracking();
    else UnregisterTracking();
}

void EdibleMushroom::RegisterTracking() {
    UnregisterTracking();
    if (TargetTrackingManager* m = TargetTrackingManager::instance()) _mushroomRegistrationId = m->RegisterMushroom(this);
}

void EdibleMushroom::UnregisterTracking() {
    if (_mushroomRegistrationId == 0) return;
    if (TargetTrackingManager* m = TargetTrackingManager::instance()) {
        m->UnregisterMushroom(_mushroomRegistrationId);
        _mushroomRegistrationId = 0;
    }
}

APersistentMapElementData* EdibleMushroom::GenerateMapElementData() {
    return new EdibleMushroom_PersistentData(transform(), _variant, _hasBeenIdentified);
}

ObjRef EdibleMushroom_PersistentData::GetAssociatedPrefab() const {
    MapGenerator* map = MapGenerator::instance();
    return map ? map->TryGetMushroomPrefab(Variant) : ObjRef();
}

void EdibleMushroom_PersistentData::DoRegenerateMapElement(AMapElement* mapElement) {
    if (mapElement && mapElement->typeInfo()->isA(&EdibleMushroom::s_type))
        static_cast<EdibleMushroom*>(mapElement)->InitializeFromMapElementData(HasBeenIdentified);
}

void EdibleMushroom::OnReturnedBackToSpawningPool() {
    _hasBeenIdentified = false;
    UnregisterTracking();
}

} // namespace crab
