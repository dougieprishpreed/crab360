// World.CarcinisationEffects: run-wide effects gained with the carcinisation level.  CarcinisationEffectsManager
// (gameplay scene) picks a random effect by the run seed when the level reaches the mapping data's first and second
// thresholds and an ultimate one at the last; harder difficulties start the run with one or two extra (non-ultimate)
// effects that don't count towards those.
//   CrabbyBramble                                -> CrabbyBrambleAttack_CharacterAbility (not ported yet)
//   EggsHaveAlphas                               -> Krabken's hatchlings become alphas by a chance
//   EggsHaveBoss (ultimate)                      -> one Krabken egg per cooldown hatches an alpha boss
//   MoreTentacles / ProtectedTentacles / PoisonousTentacles -> the final boss tentacles (not ported yet)
#ifndef CRAB_CARCINISATION_EFFECTS_H
#define CRAB_CARCINISATION_EFFECTS_H

#include "../../core/csharp.h"
#include "../mapgen/seeds.h"
#include "../../../engine/ui/localization.h"
#include <map>
#include <set>

namespace crab {

enum ECarcinisationEffect {
    CarcinisationEffect_Invalid = 0, CarcinisationEffect_CrabbyBramble = 1, CarcinisationEffect_EggsHaveAlphas = 10,
    CarcinisationEffect_EggsHaveBoss = 11, CarcinisationEffect_MoreTentacles = 20, CarcinisationEffect_ProtectedTentacles = 21,
    CarcinisationEffect_PoisonousTentacles = 22
};

// World.CarcinisationEffects.Effects.ACarcinisationEffect_Data and its per-effect data
class ACarcinisationEffect_Data : public ScriptableObject {
    CRAB_DECLARE_SO(ACarcinisationEffect_Data)
};

class CrabbyBramble_CarcinisationEffectData : public ACarcinisationEffect_Data {
    CRAB_DECLARE_SO(CrabbyBramble_CarcinisationEffectData)
};

class EggsHaveAlphas_CarcinisationEffectData : public ACarcinisationEffect_Data {
    CRAB_DECLARE_SO(EggsHaveAlphas_CarcinisationEffectData)
public:
    EggsHaveAlphas_CarcinisationEffectData() : _chanceToSpawnAlpha(0) {}
    void load(const Node& d);
    float ChanceToSpawnAlpha() const { return _chanceToSpawnAlpha; }
private:
    float _chanceToSpawnAlpha;
};

class EggsHaveBoss_CarcinisationEffectData : public ACarcinisationEffect_Data {
    CRAB_DECLARE_SO(EggsHaveBoss_CarcinisationEffectData)
public:
    EggsHaveBoss_CarcinisationEffectData() : _minTimeBetweenBossSpawns(10) {}
    void load(const Node& d);
    float MinTimeBetweenBossSpawns() const { return _minTimeBetweenBossSpawns; }
    // BossSpawnChances (EBoss -> weight), in the data's order
    const std::vector<int>& BossSpawnChanceBosses() const { return _bossSpawnChanceBosses; }
    const std::vector<float>& BossSpawnChanceWeights() const { return _bossSpawnChanceWeights; }
private:
    float _minTimeBetweenBossSpawns;
    std::vector<int> _bossSpawnChanceBosses;
    std::vector<float> _bossSpawnChanceWeights;
};

class MoreTentacles_CarcinisationEffectData : public ACarcinisationEffect_Data {
    CRAB_DECLARE_SO(MoreTentacles_CarcinisationEffectData)
};

class PoisonousTentacles_CarcinisationEffectData : public ACarcinisationEffect_Data {
    CRAB_DECLARE_SO(PoisonousTentacles_CarcinisationEffectData)
};

class ProtectedTentacles_CarcinisationEffectData : public ACarcinisationEffect_Data {
    CRAB_DECLARE_SO(ProtectedTentacles_CarcinisationEffectData)
};

// World.CarcinisationEffects.CarcinisationEffectsMappingData
class CarcinisationEffectsMappingData : public ScriptableObject {
    CRAB_DECLARE_SO(CarcinisationEffectsMappingData)
public:
    class CarcinisationEffectMapping {
    public:
        CarcinisationEffectMapping() : Data(0), IsMaxLevelCarcinisationEffect(false), MinPressureToAppear(0), CanAppearInTutorialRuns(false) {}
        void load(const Node& n);
        ACarcinisationEffect_Data* Data;
        LocalizedStringRef NameLocKey, DescriptionLocKey;
        bool IsMaxLevelCarcinisationEffect;
        int MinPressureToAppear;        // EDifficulty
        bool CanAppearInTutorialRuns;
    };
    CarcinisationEffectsMappingData() : _initialLevelToGainEffect(0), _secondaryLevelToGainEffect(0), _finalLevelToGainUltimateEffect(0) {}
    void load(const Node& d);
    int InitialLevelToGainEffect() const { return _initialLevelToGainEffect; }
    int SecondaryLevelToGainEffect() const { return _secondaryLevelToGainEffect; }
    int FinalLevelToGainUltimateEffect() const { return _finalLevelToGainUltimateEffect; }
    const CarcinisationEffectMapping* GetEffectMappingData(int effect) const;
    ACarcinisationEffect_Data* GetEffectData(int effect) const;
private:
    std::map<int, CarcinisationEffectMapping> _carcinisationEffectToDataMapping;
    int _initialLevelToGainEffect, _secondaryLevelToGainEffect, _finalLevelToGainUltimateEffect;
};

// World.CarcinisationEffects.CarcinisationEffectsManager
class CarcinisationEffectsManager : public Singleton<CarcinisationEffectsManager> {
    CRAB_DECLARE_COMPONENT(CarcinisationEffectsManager)
public:
    CarcinisationEffectsManager();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void continueOnDestroy();
    bool IsEffectActive(int effect) const { return _activeEffects.count(effect) != 0; }
    template <class TData> TData* GetData(int effect) const {
        ACarcinisationEffect_Data* d = _data ? _data->GetEffectData(effect) : 0;
        return (d && d->typeInfo()->isA(&TData::s_type)) ? static_cast<TData*>(d) : 0;
    }
    // the difficulty's extra effects at the start of the run
    void SetNumAdditionalEffectsFromStartup(int dataNumAdditionalBossCarcinisationEffectsToApplyAtTheStart);
    int NumAdditionalEffectsFromStartup() const { return _numAdditionalEffectsFromStartup; }
    int AdditionalEffectOnStartup_1() const { return _additionalEffectOnStartup_1; }
    int AdditionalEffectOnStartup_2() const { return _additionalEffectOnStartup_2; }
    int Effect_1() const { return _effect_1; }
    int Effect_2() const { return _effect_2; }
    int Effect_3() const { return _effect_3; }
    const LocalizedStringRef* GetEffectNameLocKey(int effect) const;
    const LocalizedStringRef* GetEffectDescriptionLocKey(int effect) const;
    Event1<int> OnEffectAdded;          // ECarcinisationEffect
    // debug (script command carcin): the effect becomes active as if it had been rolled
    void DebugAddEffect(int effect) { _activeEffects.insert(effect); OnEffectAdded.invoke(effect); }
private:
    void SetupWhenGameReady();
    void OnCarcinisationLevelChanged(int level);
    bool AddRandomEffect(bool isUltimateEffect, int& effect);
    CarcinisationEffectsMappingData* _data;
    std::set<int> _activeEffects;
    int _additionalEffectOnStartup_1, _additionalEffectOnStartup_2;
    int _effect_1, _effect_2, _effect_3;
    SeedIndexRandom _carcinisationEffects_SeedBasedRandom;
    bool m_randomReady;
    int _numAdditionalEffectsFromStartup;
};

} // namespace crab

#endif
