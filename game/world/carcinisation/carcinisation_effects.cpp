#include "carcinisation_effects.h"
#include "../../meta/runtime_data.h"
#include "../stats/world_stats.h"
#include "../world_events.h"
#include "../../meta/difficulties.h"

namespace crab {

// ======================================================================= effect data
CRAB_DEFINE_SO(ACarcinisationEffect_Data, ScriptableObject)

CRAB_DEFINE_SO(CrabbyBramble_CarcinisationEffectData, ACarcinisationEffect_Data)
CRAB_REGISTER_SCRIPTABLE(CrabbyBramble_CarcinisationEffectData, "World.CarcinisationEffects.Effects.CrabbyBramble_CarcinisationEffectData")

CRAB_DEFINE_SO(EggsHaveAlphas_CarcinisationEffectData, ACarcinisationEffect_Data)
CRAB_REGISTER_SCRIPTABLE(EggsHaveAlphas_CarcinisationEffectData, "World.CarcinisationEffects.Effects.EggsHaveAlphas_CarcinisationEffectData")

void EggsHaveAlphas_CarcinisationEffectData::load(const Node& d) {
    static const Key kC("_chanceToSpawnAlpha");
    _chanceToSpawnAlpha = d[kC].asFloat();
}

CRAB_DEFINE_SO(EggsHaveBoss_CarcinisationEffectData, ACarcinisationEffect_Data)
CRAB_REGISTER_SCRIPTABLE(EggsHaveBoss_CarcinisationEffectData, "World.CarcinisationEffects.Effects.EggsHaveBoss_CarcinisationEffectData")

void EggsHaveBoss_CarcinisationEffectData::load(const Node& d) {
    static const Key kT("_minTimeBetweenBossSpawns"), kC("_bossSpawnChances");
    _minTimeBetweenBossSpawns = d[kT].asFloat(10);
    SerializedDict chances;
    chances.load(d[kC]);
    _bossSpawnChanceBosses.clear();
    _bossSpawnChanceWeights.clear();
    for (u32 i = 0; i < chances.size(); ++i) {
        _bossSpawnChanceBosses.push_back(chances.keys.i32(i));
        _bossSpawnChanceWeights.push_back(chances.values.f32(i));
    }
}

CRAB_DEFINE_SO(MoreTentacles_CarcinisationEffectData, ACarcinisationEffect_Data)
CRAB_REGISTER_SCRIPTABLE(MoreTentacles_CarcinisationEffectData, "World.CarcinisationEffects.Effects.MoreTentacles_CarcinisationEffectData")

CRAB_DEFINE_SO(PoisonousTentacles_CarcinisationEffectData, ACarcinisationEffect_Data)
CRAB_REGISTER_SCRIPTABLE(PoisonousTentacles_CarcinisationEffectData, "World.CarcinisationEffects.Effects.PoisonousTentacles_CarcinisationEffectData")

CRAB_DEFINE_SO(ProtectedTentacles_CarcinisationEffectData, ACarcinisationEffect_Data)
CRAB_REGISTER_SCRIPTABLE(ProtectedTentacles_CarcinisationEffectData, "World.CarcinisationEffects.Effects.ProtectedTentacles_CarcinisationEffectData")

// ======================================================================= CarcinisationEffectsMappingData
CRAB_DEFINE_SO(CarcinisationEffectsMappingData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(CarcinisationEffectsMappingData, "World.CarcinisationEffects.CarcinisationEffectsMappingData")

void CarcinisationEffectsMappingData::CarcinisationEffectMapping::load(const Node& n) {
    static const Key kData("_data"), kName("_nameLocKey"), kDesc("_descriptionLocKey"), kMax("_isMaxLevelCarcinisationEffect"),
        kMin("_minPressureToAppear"), kTut("_canAppearInTutorialRuns");
    Data = load_so<ACarcinisationEffect_Data>(n[kData]);
    NameLocKey.load(n[kName]);
    DescriptionLocKey.load(n[kDesc]);
    IsMaxLevelCarcinisationEffect = n[kMax].asBool();
    MinPressureToAppear = n[kMin].asInt();
    CanAppearInTutorialRuns = n[kTut].asBool();
}

void CarcinisationEffectsMappingData::load(const Node& d) {
    static const Key kMap("_carcinisationEffectToDataMapping"), kL1("_initialLevelToGainEffect"), kL2("_secondaryLevelToGainEffect"),
        kL3("_finalLevelToGainUltimateEffect");
    SerializedDict mappings;
    mappings.load(d[kMap]);
    _carcinisationEffectToDataMapping.clear();
    for (u32 i = 0; i < mappings.size(); ++i) _carcinisationEffectToDataMapping[mappings.keys.i32(i)].load(mappings.values.at(i));
    _initialLevelToGainEffect = d[kL1].asInt();
    _secondaryLevelToGainEffect = d[kL2].asInt();
    _finalLevelToGainUltimateEffect = d[kL3].asInt();
}

const CarcinisationEffectsMappingData::CarcinisationEffectMapping* CarcinisationEffectsMappingData::GetEffectMappingData(int effect) const {
    std::map<int, CarcinisationEffectMapping>::const_iterator it = _carcinisationEffectToDataMapping.find(effect);
    return it != _carcinisationEffectToDataMapping.end() ? &it->second : 0;
}

ACarcinisationEffect_Data* CarcinisationEffectsMappingData::GetEffectData(int effect) const {
    const CarcinisationEffectMapping* m = GetEffectMappingData(effect);
    return m ? m->Data : 0;
}

// ======================================================================= CarcinisationEffectsManager
CRAB_DEFINE_COMPONENT(CarcinisationEffectsManager, Component)
CRAB_REGISTER_SCRIPT(CarcinisationEffectsManager, "World.CarcinisationEffects.CarcinisationEffectsManager")

// ECarcinisationEffectExt.AllEffects (Enum.GetValues: by value)
static const int kAllEffects[] = {
    CarcinisationEffect_Invalid, CarcinisationEffect_CrabbyBramble, CarcinisationEffect_EggsHaveAlphas, CarcinisationEffect_EggsHaveBoss,
    CarcinisationEffect_MoreTentacles, CarcinisationEffect_ProtectedTentacles, CarcinisationEffect_PoisonousTentacles
};

CarcinisationEffectsManager::CarcinisationEffectsManager()
    : _data(0), _additionalEffectOnStartup_1(CarcinisationEffect_Invalid), _additionalEffectOnStartup_2(CarcinisationEffect_Invalid),
      _effect_1(CarcinisationEffect_Invalid), _effect_2(CarcinisationEffect_Invalid), _effect_3(CarcinisationEffect_Invalid),
      m_randomReady(false), _numAdditionalEffectsFromStartup(0) {}

void CarcinisationEffectsManager::load(LoadContext&, const Node& d) {
    static const Key kData("_data");
    _data = load_so<CarcinisationEffectsMappingData>(d[kData]);
}

void CarcinisationEffectsManager::continueAwake() {
    WorldEvents::CarcinisationLevelChanged.add<CarcinisationEffectsManager, &CarcinisationEffectsManager::OnCarcinisationLevelChanged>(this);
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<CarcinisationEffectsManager, &CarcinisationEffectsManager::SetupWhenGameReady>(this);
}

void CarcinisationEffectsManager::continueOnDestroy() {
    WorldEvents::CarcinisationLevelChanged.remove<CarcinisationEffectsManager, &CarcinisationEffectsManager::OnCarcinisationLevelChanged>(this);
    WorldEvents::TriggerWhenGameReady.Unsubscribe<CarcinisationEffectsManager, &CarcinisationEffectsManager::SetupWhenGameReady>(this);
}

void CarcinisationEffectsManager::SetupWhenGameReady() {
    static const int IDX_CARCINISATION_EFFECTS[] = { 8493, 192, 14623 };
    _carcinisationEffects_SeedBasedRandom.init(RunSeed::current(), IDX_CARCINISATION_EFFECTS, 3);
    m_randomReady = true;
}

// every threshold the level has reached gets its effect (the startup ones don't count): the first, the second, then
// the ultimate one
void CarcinisationEffectsManager::OnCarcinisationLevelChanged(int) {
    WorldStats* ws = WorldStats::Instance();
    while (_data && ws) {
        int gained = crab_max(0, (int)_activeEffects.size() - _numAdditionalEffectsFromStartup);
        int levelNeeded;
        bool isUltimate = false;
        int* slot;
        if (gained == 0) {
            levelNeeded = _data->InitialLevelToGainEffect();
            slot = &_effect_1;
        } else if (gained == 1) {
            levelNeeded = _data->SecondaryLevelToGainEffect();
            slot = &_effect_2;
        } else if (gained == 2) {
            levelNeeded = _data->FinalLevelToGainUltimateEffect();
            isUltimate = true;
            slot = &_effect_3;
        } else {
            return;
        }
        if (ws->CarcinisationLevel < levelNeeded) return;
        if (!AddRandomEffect(isUltimate, *slot)) return;
    }
}

// a seeded pick among the inactive effects of that kind allowed on the run's difficulty (and in tutorial runs)
bool CarcinisationEffectsManager::AddRandomEffect(bool isUltimateEffect, int& effect) {
    const bool shouldPlayTutorial = false;      // RuntimeDataManager run data: the tutorial run is not ported
    int difficulty = RuntimeDataManager::Run().Difficulty;
    std::vector<int> candidates;
    for (u32 i = 0; i < sizeof(kAllEffects) / sizeof(kAllEffects[0]); ++i) {
        int e = kAllEffects[i];
        if (e == CarcinisationEffect_Invalid || IsEffectActive(e)) continue;
        const CarcinisationEffectsMappingData::CarcinisationEffectMapping* m = _data ? _data->GetEffectMappingData(e) : 0;
        if (!m) continue;
        if (m->IsMaxLevelCarcinisationEffect == isUltimateEffect && m->MinPressureToAppear <= difficulty &&
            (!shouldPlayTutorial || m->CanAppearInTutorialRuns))
            candidates.push_back(e);
    }
    if (candidates.empty()) {
        CRAB_LOG("[CarcinisationEffectsManager] Unable to add Carcinisation Effect (ultimate: %d): no effect left to add\n", isUltimateEffect ? 1 : 0);
        return false;
    }
    if (!m_randomReady) SetupWhenGameReady();
    effect = candidates[_carcinisationEffects_SeedBasedRandom.nextInt((int)candidates.size())];
    _activeEffects.insert(effect);
    OnEffectAdded.invoke(effect);
    return true;
}

void CarcinisationEffectsManager::SetNumAdditionalEffectsFromStartup(int dataNumAdditionalBossCarcinisationEffectsToApplyAtTheStart) {
    int n = dataNumAdditionalBossCarcinisationEffectsToApplyAtTheStart;
    _numAdditionalEffectsFromStartup = 0;
    if (n == 0) return;
    if (!AddRandomEffect(false, _additionalEffectOnStartup_1)) {
        CRAB_LOG("[CarcinisationEffectsManager] Unable to add random additional effect on startup\n");
        return;
    }
    ++_numAdditionalEffectsFromStartup;
    if (n < 2) return;
    if (!AddRandomEffect(false, _additionalEffectOnStartup_2)) {
        CRAB_LOG("[CarcinisationEffectsManager] Unable to add random additional 2nd effect on startup\n");
        return;
    }
    ++_numAdditionalEffectsFromStartup;
}

const LocalizedStringRef* CarcinisationEffectsManager::GetEffectNameLocKey(int effect) const {
    const CarcinisationEffectsMappingData::CarcinisationEffectMapping* m = _data ? _data->GetEffectMappingData(effect) : 0;
    return m ? &m->NameLocKey : 0;
}

const LocalizedStringRef* CarcinisationEffectsManager::GetEffectDescriptionLocKey(int effect) const {
    const CarcinisationEffectsMappingData::CarcinisationEffectMapping* m = _data ? _data->GetEffectMappingData(effect) : 0;
    return m ? &m->DescriptionLocKey : 0;
}

} // namespace crab
