// Unlockables.Genetics.*_GeneticRuntimeLogic: what each genetic does to a run (its prefab is instantiated by
// GeneticsRuntimeManager when the genetics are confirmed).  Every genetic applies its data's starting affinity
// modifiers once the game is ready (AGeneticRuntimeLogic<TGeneticData>.TriggerOnGameReady).
//
// The genetics whose effects live in other classes (IsUsingGenetic checks): Bullseye, Expert, Opportunistic, Vegan's
// starting level aside.  C#-ok: Lycanthrope_GeneticRuntimeLogic, Lycanthrope_GeneticData (EGenetic has no Lycanthrope:
// it is not in the game)
#include "genetics.h"
#include "challenges.h"
#include "achievements.h"
#include "runtime_data.h"
#include "../world/world_events.h"
#include "../world/stats/world_stats.h"
#include "../world/stats/stats.h"
#include "../world/characters/stat_character.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/characters/effect_area.h"
#include "../world/combat/combat.h"
#include "../world/combat/dashes.h"
#include "../world/evolutions/evolution.h"
#include "../world/evolutions/affinities.h"
#include "../world/evolutions/evolution_choice_helper.h"
#include "../world/mapgen/seeds.h"
#include "../world/track_run_data.h"
#include "../tde/tde.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include <algorithm>
#include <math.h>

namespace crab {

static EvolutionHandler* player_evolution_handler() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    return p ? p->evolutionHandler() : 0;
}

void AGeneticRuntimeLogicWithData::load(LoadContext&, const Node& d) {
    static const Key kData("_data");
    _data = assets().node(d[kData].asRef());
    loadData(_data);
}

void AGeneticRuntimeLogicWithData::ApplyStartingAffinityModifiers() {
    static const Key kMods("_startingAffinityModifiers");
    if (WorldStats* ws = WorldStats::Instance()) ws->CurrentAffinityPoints()->AddAffinityScoresRange(_data[kMods]);
}

#define CRAB_GENETIC_LOGIC(Cls, script)                                                                                 \
    CRAB_DEFINE_COMPONENT(Cls, AGeneticRuntimeLogic)                                                                     \
    CRAB_REGISTER_SCRIPT(Cls, script)

// ----------------------------------------------------------------------- the data-only ones
class Bullseye_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Bullseye_GeneticRuntimeLogic)
};
CRAB_GENETIC_LOGIC(Bullseye_GeneticRuntimeLogic, "Unlockables.Genetics.Bullseye_GeneticRuntimeLogic")

class Expert_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Expert_GeneticRuntimeLogic)
};
CRAB_GENETIC_LOGIC(Expert_GeneticRuntimeLogic, "Unlockables.Genetics.Expert.Expert_GeneticRuntimeLogic")

class Opportunistic_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Opportunistic_GeneticRuntimeLogic)
};
CRAB_GENETIC_LOGIC(Opportunistic_GeneticRuntimeLogic, "Unlockables.Genetics.Opportunistic.Opportunistic_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Standard: more starting health
class Standard_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Standard_GeneticRuntimeLogic)
public:
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        static const Key kHealth("_additionalStartingHealth");
        PlayerCharacter* p = PlayerCharacter::Instance();
        Health* h = p ? p->health() : 0;
        if (!h) return;
        HybridStatValue& maxHp = p->Stats()->MaxHp;
        float target = (float)_data[kHealth].asInt() + maxHp.flatValue();
        h->InitialHealth = target;
        maxHp.setFlatValue(target);
    }
};
CRAB_GENETIC_LOGIC(Standard_GeneticRuntimeLogic, "Unlockables.Genetics.Standard_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Simple: fewer choices, more MP, more upgrades
class Simple_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Simple_GeneticRuntimeLogic)
public:
    void TriggerOnGameBeingSetup() {
        static const Key kChoices("_numStandardEvolutionChoicesEachTime"), kMp("_additionalStartingMutagenPoints"),
            kUpgrade("_chanceOfEvolutionUpgradeMultiplier");
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        ws->_originalPlayerStats.NumberOfStandardEvolutionChoices.setFlatValue(_data[kChoices].asInt(1));
        ws->SetCurrentNumMutagenPoints(ws->CurrentNumMutagenPoints + _data[kMp].asInt(100));
        ws->ChanceOfEvolutionUpgradeMultiplier = _data[kUpgrade].asFloat(1);
    }
};
CRAB_GENETIC_LOGIC(Simple_GeneticRuntimeLogic, "Unlockables.Genetics.Simple_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Pioneer: more points of interest
class Pioneer_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Pioneer_GeneticRuntimeLogic)
public:
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        static const Key kChance("_chanceToSpawnPoiInRegionIncrease");
        if (WorldStats* ws = WorldStats::Instance()) ws->PointOfInterestSpawnChancePerRegionMultiplier += _data[kChance].asFloat(0.5f);
    }
};
CRAB_GENETIC_LOGIC(Pioneer_GeneticRuntimeLogic, "Unlockables.Genetics.Pioneer.Pioneer_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Pacifist: less damage, faster levels
class Pacifist_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Pacifist_GeneticRuntimeLogic)
public:
    void TriggerOnGameBeingSetup() {
        static const Key kReduction("_progressToNextLevelReductionPercentage");
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        SummedPercentageStatValue& s = ws->_originalPlayerStats.ProgressToNextLevelReductionPercentage;
        s.setPercentageValue(s.percentageValue() + _data[kReduction].asFloat(0.33f));
    }
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<Pacifist_GeneticRuntimeLogic, &Pacifist_GeneticRuntimeLogic::OnPlayerExists>(this);
    }
private:
    void OnPlayerExists() {
        static const Key kDamage("_damageDealtByPlayerMultiplier");
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!p) return;
        SummedPercentageStatValue& s = p->Stats()->GeneralDamageMultiplier;
        s.setPercentageValue(s.percentageValue() - _data[kDamage].asFloat(0.5f));
        if (CharacterAttackManager* am = p->AttackManager()) am->RecalculateDamage();
    }
};
CRAB_GENETIC_LOGIC(Pacifist_GeneticRuntimeLogic, "Unlockables.Genetics.Pacifist.Pacifist_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Picky: cheaper rerolls, slower progress
class Picky_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Picky_GeneticRuntimeLogic)
public:
    void TriggerOnGameBeingSetup() {
        static const Key kDiscount("_rerollEvolutionDiscount"), kDecrease("_progressGainMultiplierDecrease");
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        PlayerStats& s = ws->_originalPlayerStats;
        s.ProgressGainMultiplier.setPercentageValue(s.ProgressGainMultiplier.percentageValue() - _data[kDecrease].asFloat());
        s.RerollEvolutionDiscount.setFlatValue(s.RerollEvolutionDiscount.flatValue() + _data[kDiscount].asInt());
    }
};
CRAB_GENETIC_LOGIC(Picky_GeneticRuntimeLogic, "Unlockables.Genetics.Picky.Picky_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Challenger: more alphas, more damage to them
class Challenger_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Challenger_GeneticRuntimeLogic)
public:
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        static const Key kDamage("_additionalDamageToAlphasMultiplier"), kSpawn("_additionalAlphaSpawnChancePercentageMultiplier");
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!p) return;
        SummedPercentageStatValue& s = p->Stats()->AdditionalDamageToAlphas;
        s.setPercentageValue(_data[kDamage].asFloat(1.3f) * s.percentageValue());
        if (WorldStats* ws = WorldStats::Instance()) ws->EnemyAlphasAppearingMultiplier *= _data[kSpawn].asFloat(1.3f);
    }
};
CRAB_GENETIC_LOGIC(Challenger_GeneticRuntimeLogic, "Unlockables.Genetics.Challenger_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Chosen: one special level of legendaries
class Chosen_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Chosen_GeneticRuntimeLogic)
public:
    Chosen_GeneticRuntimeLogic() : _originalNumEvolutions(0), _originalMinRarityAllowed(0), _originalLegendaryOnlyBiasMultiplier(1), m_started(false), m_chose(false) {}
    void onDestroy() { UnBind(); }
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        EvolutionHandler* eh = player_evolution_handler();
        if (!eh) return;
        _originalLegendaryOnlyBiasMultiplier = eh->ChosenGeneticLegendaryOnlyMultiplier;
        WorldEvents::PlayerEvolutionStarted.add<Chosen_GeneticRuntimeLogic, &Chosen_GeneticRuntimeLogic::SetNextLevelEvolution>(this);
        m_started = true;
        WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<Chosen_GeneticRuntimeLogic, &Chosen_GeneticRuntimeLogic::PlayerSpawned>(this);
    }
private:
    void UnBind() {
        if (m_started) WorldEvents::PlayerEvolutionStarted.remove<Chosen_GeneticRuntimeLogic, &Chosen_GeneticRuntimeLogic::SetNextLevelEvolution>(this);
        if (m_chose) WorldEvents::PlayerChoseEvolution.remove<Chosen_GeneticRuntimeLogic, &Chosen_GeneticRuntimeLogic::FinishEvolution>(this);
        m_started = m_chose = false;
    }
    void PlayerSpawned() { _originalNumEvolutions = PlayerStats::Instance()->NumberOfStandardEvolutionChoices.flatValue(); }
    // the special level: its own number of choices (not under the challenge that fixes them), legendaries only, no rerolls
    void SetNextLevelEvolution(int playerLevel, PlayerCharacter* playerCharacter, int evolutionApplyMode) {
        static const Key kLevel("_specialEvolutionLevel"), kNum("_numOfEvolutions"), kBias("_legendaryOnlyBiasMultiplier");
        if (playerLevel + 1 < _data[kLevel].asInt() || evolutionApplyMode != ApplyMode_AllowNormalEvolutions) return;
        if (!ChallengeRuntimeManager::IsInChallenge(Challenge_OddMutations)) {
            FlatIntStatValue& n = PlayerStats::Instance()->NumberOfStandardEvolutionChoices;
            _originalNumEvolutions = n.flatValue();
            n.setFlatValue(_data[kNum].asInt());
        }
        EvolutionHandler* eh = playerCharacter ? playerCharacter->evolutionHandler() : 0;
        if (!eh) return;
        _originalMinRarityAllowed = eh->MinRarityAllowed;
        eh->MinRarityAllowed = ERarity_Legendary;
        eh->ChosenGeneticLegendaryOnlyMultiplier = _data[kBias].asFloat();
        eh->IsAllowingRerolls = false;
        UnBind();
        WorldEvents::PlayerChoseEvolution.add<Chosen_GeneticRuntimeLogic, &Chosen_GeneticRuntimeLogic::FinishEvolution>(this);
        m_chose = true;
    }
    void FinishEvolution(int, EvolutionUpgradeData, const char*) {
        UnBind();
        if (!ChallengeRuntimeManager::IsInChallenge(Challenge_OddMutations))
            PlayerStats::Instance()->NumberOfStandardEvolutionChoices.setFlatValue(_originalNumEvolutions);
        EvolutionHandler* eh = player_evolution_handler();
        if (!eh) return;
        eh->MinRarityAllowed = _originalMinRarityAllowed;
        eh->ChosenGeneticLegendaryOnlyMultiplier = _originalLegendaryOnlyBiasMultiplier;
        eh->IsAllowingRerolls = true;
    }
    int _originalNumEvolutions, _originalMinRarityAllowed;
    float _originalLegendaryOnlyBiasMultiplier;
    bool m_started, m_chose;
};
CRAB_GENETIC_LOGIC(Chosen_GeneticRuntimeLogic, "Unlockables.Genetics.Chosen.Chosen_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Envoy of Chaos: scrambled affinities
class EnvoyOfChaos_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(EnvoyOfChaos_GeneticRuntimeLogic)
public:
    EnvoyOfChaos_GeneticRuntimeLogic() : _flexAffinity(0) {}
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        static const int IDX[] = { 1074, 1537, 20, 58912, 112 };
        _seedDrivenRandomValue.init(RunSeed::current(), IDX, 5);
        AssignAffinities();
        RunInitialBumps();
        RunFinalBumps();
    }
private:
    // two primary affinities up, two down, the last one flexible
    void AssignAffinities() {
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        std::vector<int> list(EAffinityExt::PrimaryAffinities().begin(), EAffinityExt::PrimaryAffinities().end());
        shuffle_deterministic(list, _seedDrivenRandomValue);
        for (u32 index = 0; index < list.size(); ++index) {
            int item = list[index];
            if (index < 2) {
                if (std::find(_positiveAffinities.begin(), _positiveAffinities.end(), item) == _positiveAffinities.end()) _positiveAffinities.push_back(item);
                ws->CurrentAffinityPoints()->AddAffinityScore(item, 1);
            } else if (index <= 3) {
                if (std::find(_negativeAffinities.begin(), _negativeAffinities.end(), item) == _negativeAffinities.end()) _negativeAffinities.push_back(item);
                ws->CurrentAffinityPoints()->AddAffinityScore(item, -1);
            } else {
                _flexAffinity = item;
            }
        }
    }
    // up and down in turn: an assigned affinity of that side or the flexible one
    void RunInitialBumps() {
        static const Key kNum("_numAssignedOrRandomAffinityBumps");
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        int n = _data[kNum].asInt(9) * 2;
        for (int i = 0; i < n; ++i) {
            bool up = (i & 1) == 0;
            int affinity;
            if ((_seedDrivenRandomValue.nextInt() & 1) == 0) {
                std::vector<int>& side = up ? _positiveAffinities : _negativeAffinities;
                affinity = side.empty() ? _flexAffinity : side[_seedDrivenRandomValue.nextInt(0, (int)side.size())];
            } else {
                affinity = _flexAffinity;
            }
            ws->CurrentAffinityPoints()->AddAffinityScore(affinity, up ? 1 : -1);
        }
    }
    // then any primary affinity, up and down in turn
    void RunFinalBumps() {
        static const Key kNum("_numRandomAffinityBumps");
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        const std::vector<int>& primary = EAffinityExt::PrimaryAffinities();
        int n = _data[kNum].asInt(3) * 2;
        for (int i = 0; i < n && !primary.empty(); ++i) {
            int index = _seedDrivenRandomValue.nextInt(0, (int)primary.size());
            ws->CurrentAffinityPoints()->AddAffinityScore(primary[index], (i & 1) == 0 ? 1 : -1);
        }
    }
    SeedIndexRandom _seedDrivenRandomValue;
    std::vector<int> _positiveAffinities, _negativeAffinities;
    int _flexAffinity;
};
CRAB_GENETIC_LOGIC(EnvoyOfChaos_GeneticRuntimeLogic, "Unlockables.Genetics.EnvoyOfChaos.EnvoyOfChaos_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Grandiose: size raises rarities, shrinking MP
class Grandiose_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Grandiose_GeneticRuntimeLogic)
public:
    Grandiose_GeneticRuntimeLogic() : m_bound(false) {}
    void onDestroy() {
        if (m_bound && PlayerStats::Instance()) PlayerStats::Instance()->Size.OnChanged.remove<Grandiose_GeneticRuntimeLogic, &Grandiose_GeneticRuntimeLogic::OnSizeChanged>(this);
        m_bound = false;
    }
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<Grandiose_GeneticRuntimeLogic, &Grandiose_GeneticRuntimeLogic::PlayerSpawned>(this);
    }
protected:
    void loadData(const Node& d) {
        static const Key kRarity("_rarityMultiplierCurve"), kMp("_mpDropMultiplierCurve");
        static const char* names[5] = { "_common", "_rare", "_epic", "_legendary", "_boss" };
        for (int r = 0; r < 5; ++r) {
            Node c = d[kRarity][Key(names[r])];
            if (c.valid()) _rarityMultiplierCurve[r].load(c);
            m_hasRarityCurve[r] = c.valid();
        }
        _mpDropMultiplierCurve.load(d[kMp]);
    }
private:
    void PlayerSpawned() {
        PlayerStats::Instance()->Size.OnChanged.add<Grandiose_GeneticRuntimeLogic, &Grandiose_GeneticRuntimeLogic::OnSizeChanged>(this);
        m_bound = true;
        OnSizeChanged();
    }
    // between the starting size and the largest: the rarities' weights; between the smallest and the starting size: MP
    void OnSizeChanged() {
        WorldStats* ws = WorldStats::Instance();
        PlayerStats* ps = PlayerStats::Instance();
        EvolutionHandler* eh = player_evolution_handler();
        if (!ws || !ps || !eh) return;
        const SummedPercentageStatValue& original = ws->_originalPlayerStats.Size;
        float orig = original.value(), cur = ps->Size.value();
        Vec2 range = original.minMaxRange();
        float grown = range.y != orig ? clamp01((cur - orig) / (range.y - orig)) : 0;
        for (int r = 0; r < 5; ++r)
            if (m_hasRarityCurve[r]) eh->RarityWeightingMultipliers[r] = _rarityMultiplierCurve[r].evaluate(grown);
        float shrunk = orig != range.x ? clamp01((cur - range.x) / (orig - range.x)) : 1;
        if (!_mpDropMultiplierCurve.empty()) ws->AdditionalMutagenPointsGainMultiplier = _mpDropMultiplierCurve.evaluate(1.0f - shrunk);
    }
    AnimationCurve _rarityMultiplierCurve[5];
    bool m_hasRarityCurve[5];
    AnimationCurve _mpDropMultiplierCurve;
    bool m_bound;
};
CRAB_GENETIC_LOGIC(Grandiose_GeneticRuntimeLogic, "Unlockables.Genetics.Grandiose.Grandiose_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Highborn: weaker, but stronger close by
class Highborn_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData, public IAreaOfEffectUser, public IPreHitModifier {
    CRAB_DECLARE_COMPONENT(Highborn_GeneticRuntimeLogic)
public:
    Highborn_GeneticRuntimeLogic() : _effectArea(0), _nearbyDamageIncrease(0), m_bound(false) {}
    void onDestroy() {
        UnBind();
        if (_effectArea) _effectArea->UnregisterUser(this);
        _effectArea = 0;
        for (u32 i = 0; i < _attackableEntities.size(); ++i) Unregister(_attackableEntities[i]);
        _attackableEntities.clear();
    }
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        static const Key kDamage("_damageModifier"), kArea("_nearbyAreaIncrease"), kNearby("_nearbyDamageModifier");
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!p) return;
        PlayerStats* s = p->Stats();
        float damage = _data[kDamage].asFloat();
        s->BaseAbilityDamage.setPercentageMultiplier(s->BaseAbilityDamage.percentageMultiplier() - damage);
        s->BasePhysicalDamage.setPercentageMultiplier(s->BasePhysicalDamage.percentageMultiplier() - damage);
        s->EffectAreaSize.setPercentageValue(s->EffectAreaSize.percentageValue() + _data[kArea].asFloat());
        _nearbyDamageIncrease = _data[kNearby].asFloat();
        _effectArea = p->getComponentInChildren<EffectArea>();
        if (!_effectArea) return;
        _effectArea->RegisterUser(this);
        UnBind();
        _effectArea->OnEnemyEnteredArea.add<Highborn_GeneticRuntimeLogic, &Highborn_GeneticRuntimeLogic::OnEnemyEnteredArea>(this);
        _effectArea->OnEnemyExitedArea.add<Highborn_GeneticRuntimeLogic, &Highborn_GeneticRuntimeLogic::OnEnemyExitedArea>(this);
        m_bound = true;
    }
    // MultiPreHitWrapper: an enemy in the area takes more damage
    // C#: Highborn_GeneticRuntimeLogic.ApplyNearbyModifier
    float ModifyPreHit(float, float currentDamage, GameObject*) { return (_nearbyDamageIncrease + 1.0f) * currentDamage; }
private:
    void UnBind() {
        if (!m_bound || !_effectArea) return;
        _effectArea->OnEnemyEnteredArea.remove<Highborn_GeneticRuntimeLogic, &Highborn_GeneticRuntimeLogic::OnEnemyEnteredArea>(this);
        _effectArea->OnEnemyExitedArea.remove<Highborn_GeneticRuntimeLogic, &Highborn_GeneticRuntimeLogic::OnEnemyExitedArea>(this);
        m_bound = false;
    }
    static Health* health_of(IAttackableEntity* e) { return e ? e->EntityHealth() : 0; }
    bool IsValidDamageableTarget(IAttackableEntity* e) const {
        if (!e || !e->EntityGameObject()) return false;
        Health* h = health_of(e);
        return h && h->IsAlive() && !e->IsPlayer();
    }
    void OnEnemyEnteredArea(IAttackableEntity* e) {
        if (!IsValidDamageableTarget(e) || std::find(_attackableEntities.begin(), _attackableEntities.end(), e) != _attackableEntities.end()) return;
        _attackableEntities.push_back(e);
        if (Health* h = health_of(e)) h->RegisterPreHit(this, 0x7fffffeb);   // C#: int.MaxValue - 20
    }
    void Unregister(IAttackableEntity* e) {
        Health* h = health_of(e);
        if (!h) return;
        h->UnregisterPreHit(this);
    }
    void OnEnemyExitedArea(IAttackableEntity* e) {
        std::vector<IAttackableEntity*>::iterator it = std::find(_attackableEntities.begin(), _attackableEntities.end(), e);
        if (it == _attackableEntities.end()) return;
        _attackableEntities.erase(it);
        Unregister(e);
    }
    EffectArea* _effectArea;
    float _nearbyDamageIncrease;
    std::vector<IAttackableEntity*> _attackableEntities;
    bool m_bound;
};
CRAB_GENETIC_LOGIC(Highborn_GeneticRuntimeLogic, "Unlockables.Genetics.Highborn.Highborn_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Independent: a branching level every so often
class Independent_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Independent_GeneticRuntimeLogic)
public:
    enum { NEXT_EVOLUTION_LEVEL_OFFSET = 2 };
    Independent_GeneticRuntimeLogic() : _nextLevelToAdjust(-1), _hadAdjustedLastEvolution(false), m_bound(false) {}
    void onDestroy() { UnBind(); }
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        static const Key kXth("_xthLevelForBranchingEvolutions");
        WorldEvents::PlayerChoseEvolution.add<Independent_GeneticRuntimeLogic, &Independent_GeneticRuntimeLogic::SetNextLevelEvolution>(this);
        WorldEvents::PlayerEvolutionFinished.add<Independent_GeneticRuntimeLogic, &Independent_GeneticRuntimeLogic::OnEvolutionFinished>(this);
        m_bound = true;
        _nextLevelToAdjust = _data[kXth].asInt(10) - NEXT_EVOLUTION_LEVEL_OFFSET;
    }
private:
    void UnBind() {
        if (!m_bound) return;
        WorldEvents::PlayerChoseEvolution.remove<Independent_GeneticRuntimeLogic, &Independent_GeneticRuntimeLogic::SetNextLevelEvolution>(this);
        WorldEvents::PlayerEvolutionFinished.remove<Independent_GeneticRuntimeLogic, &Independent_GeneticRuntimeLogic::OnEvolutionFinished>(this);
        m_bound = false;
    }
    void OnEvolutionFinished(PlayerCharacter* p) {
        if (p) CheckAvailableEvolutions(p);
    }
    void SetNextLevelEvolution(int, EvolutionUpgradeData, const char*) {
        static const Key kXth("_xthLevelForBranchingEvolutions");
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!PlayerCharacter::IsSpawned() || !p) return;
        if (_hadAdjustedLastEvolution) RestoreNormalBranching();
        if (p->EvolutionLevel() < _nextLevelToAdjust) return;
        EvolutionHandler* eh = p->evolutionHandler();
        if (!HasAvailableBranchingEvolution(p) || !eh) return;
        eh->ForceEvolutionApplyMode = NullableInt(ApplyMode_AllowBranchingEvolutions);
        _hadAdjustedLastEvolution = true;
        _nextLevelToAdjust += _data[kXth].asInt(10);
    }
    bool HasAvailableBranchingEvolution(PlayerCharacter* p) {
        EvolutionHandler* eh = p->evolutionHandler();
        std::vector<EvolutionUpgradeData> choices;
        if (eh) EvolutionChoiceHelper::CreateEvolutionChoices(eh, choices, 1, ApplyMode_AllowBranchingEvolutions, 0, 0);
        if (!choices.empty()) return true;
        CRAB_LOG("[Independent_GeneticRuntimeLogic] No more Branching Evolutions available. Resetting to default\n");
        RestoreNormalBranching();
        UnBind();
        return false;
    }
    void RestoreNormalBranching() {
        if (EvolutionHandler* eh = player_evolution_handler()) eh->ForceEvolutionApplyMode = NullableInt();
        _hadAdjustedLastEvolution = false;
    }
    void CheckAvailableEvolutions(PlayerCharacter* p) { HasAvailableBranchingEvolution(p); }
    int _nextLevelToAdjust;
    bool _hadAdjustedLastEvolution, m_bound;
};
CRAB_GENETIC_LOGIC(Independent_GeneticRuntimeLogic, "Unlockables.Genetics.Independent.Independent_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Minimalist: empty slots add damage and progress
class Minimalist_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Minimalist_GeneticRuntimeLogic)
public:
    Minimalist_GeneticRuntimeLogic() : _currentDamageModifier(0), _currentProgressModifier(0), m_bound(false) {}
    void onDestroy() {
        if (!m_bound) return;
        WorldEvents::PlayerAttackAbilityChanged.remove<Minimalist_GeneticRuntimeLogic, &Minimalist_GeneticRuntimeLogic::OnPlayerAttackChanged>(this);
        WorldEvents::PlayerDashAbilityChanged.remove<Minimalist_GeneticRuntimeLogic, &Minimalist_GeneticRuntimeLogic::OnPlayerDashChanged>(this);
        WorldEvents::PlayerSwapped.remove<Minimalist_GeneticRuntimeLogic, &Minimalist_GeneticRuntimeLogic::OnPlayerSwapped>(this);
        m_bound = false;
    }
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        WorldEvents::PlayerAttackAbilityChanged.add<Minimalist_GeneticRuntimeLogic, &Minimalist_GeneticRuntimeLogic::OnPlayerAttackChanged>(this);
        WorldEvents::PlayerDashAbilityChanged.add<Minimalist_GeneticRuntimeLogic, &Minimalist_GeneticRuntimeLogic::OnPlayerDashChanged>(this);
        WorldEvents::PlayerSwapped.add<Minimalist_GeneticRuntimeLogic, &Minimalist_GeneticRuntimeLogic::OnPlayerSwapped>(this);
        m_bound = true;
        WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<Minimalist_GeneticRuntimeLogic, &Minimalist_GeneticRuntimeLogic::PlayerSpawned>(this);
    }
private:
    void PlayerSpawned() { AdjustEmptySlotsMultipliers(PlayerCharacter::Instance()); }
    void OnPlayerSwapped(PlayerCharacter* p) { AdjustEmptySlotsMultipliers(p); }
    void OnPlayerAttackChanged(int, int, EICCharacterAttack*) { AdjustEmptySlotsMultipliers(PlayerCharacter::Instance()); }
    void OnPlayerDashChanged(PlayerCharacter* p, int, ADashCharacterAbility*) { AdjustEmptySlotsMultipliers(p); }
    // every empty attack slot (and no dash) adds to the progress gain and the attacks' damage
    void AdjustEmptySlotsMultipliers(PlayerCharacter* p) {
        static const Key kDamage("_damageMultiplierPerEmptySlot"), kProgress("_progressMultiplierPerEmptySlot");
        if (!p || !p->DashManager() || !p->AttackManager()) return;
        CharacterAttackManager* am = p->AttackManager();
        int empty = (p->DashManager()->HasValidDashEquipped() ? 0 : 1) + (am->HasAttackInSlot(1) ? 0 : 1) + (am->HasAttackInSlot(2) ? 0 : 1) +
                    (am->HasAttackInSlot(3) ? 0 : 1);
        float progress = (float)empty * _data[kProgress].asFloat();
        float deltaProgress = progress - _currentProgressModifier;
        if (fabsf(deltaProgress) > 1e-6f) {
            _currentProgressModifier = progress;
            SummedPercentageStatValue& s = PlayerStats::Instance()->ProgressGainMultiplier;
            s.setPercentageValue(deltaProgress + s.percentageValue());
        }
        float damage = (float)empty * _data[kDamage].asFloat();
        float deltaDamage = damage - _currentDamageModifier;
        if (fabsf(deltaDamage) > 1e-6f) {
            _currentDamageModifier = damage;
            am->GlobalAttackDamageMultiplier += deltaDamage;
            am->RecalculateDamage();
        }
    }
    float _currentDamageModifier, _currentProgressModifier;
    bool m_bound;
};
CRAB_GENETIC_LOGIC(Minimalist_GeneticRuntimeLogic, "Unlockables.Genetics.Minimalist_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Patient: skipping raises the next rarity
class Patient_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Patient_GeneticRuntimeLogic)
public:
    Patient_GeneticRuntimeLogic() : m_bound(false) {}
    void onDestroy() {
        if (!m_bound) return;
        WorldEvents::PlayerSkippedEvolution.remove<Patient_GeneticRuntimeLogic, &Patient_GeneticRuntimeLogic::OnSkippedEvolution>(this);
        WorldEvents::PlayerChoseEvolution.remove<Patient_GeneticRuntimeLogic, &Patient_GeneticRuntimeLogic::OnPlayerChoseEvolution>(this);
        m_bound = false;
    }
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        WorldEvents::PlayerSkippedEvolution.add<Patient_GeneticRuntimeLogic, &Patient_GeneticRuntimeLogic::OnSkippedEvolution>(this);
        WorldEvents::PlayerChoseEvolution.add<Patient_GeneticRuntimeLogic, &Patient_GeneticRuntimeLogic::OnPlayerChoseEvolution>(this);
        m_bound = true;
        static const int IDX[] = { 320, 208, 4496, 12, 11 };
        _seedDrivenRandomValue.init(RunSeed::current(), IDX, 5);
    }
protected:
    void loadData(const Node& d) {
        static const Key kCurve("_chanceToDoubleLevelUpAccordingToCurrentLevelMultiplierCurve");
        _curve.load(d[kCurve]);
    }
private:
    // a standard evolution taken: back to common
    void OnPlayerChoseEvolution(int evolutionMode, EvolutionUpgradeData, const char*) {
        if (!PlayerCharacter::IsSpawned() || evolutionMode == EvolutionMode_Branching) return;
        if (EvolutionHandler* eh = player_evolution_handler()) eh->MinRarityAllowed = ERarity_Common;
    }
    // skipped: a rarity up, sometimes two (less likely at higher levels)
    void OnSkippedEvolution() {
        static const Key kChance("_chanceToDoubleLevelUp");
        if (!PlayerCharacter::IsSpawned()) return;
        LevelUpRarity();
        PlayerCharacter* p = PlayerCharacter::Instance();
        float chance = _data[kChance].asFloat(0.5f) * _curve.evaluate((float)(p->EvolutionLevel() + 1));
        if (chance > 0 && _seedDrivenRandomValue.nextFloat(0, 1) <= chance) LevelUpRarity();
    }
    void LevelUpRarity() {
        EvolutionHandler* eh = player_evolution_handler();
        if (eh && eh->MinRarityAllowed < eh->MaxRarityAllowed && eh->MinRarityAllowed < ERarity_Legendary) ++eh->MinRarityAllowed;
    }
    SeedIndexRandom _seedDrivenRandomValue;
    AnimationCurve _curve;
    bool m_bound;
};
CRAB_GENETIC_LOGIC(Patient_GeneticRuntimeLogic, "Unlockables.Genetics.Patient.Patient_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Precocious: the first evolution is a boss one
class Precocious_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Precocious_GeneticRuntimeLogic)
public:
    Precocious_GeneticRuntimeLogic() : _hasPreventedBossFruitDrop(false), m_evolutionBound(false), m_bossBound(false) {}
    void onDestroy() {
        UnBindEvolution();
        UnBindBosses();
    }
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        WorldEvents::PlayerEvolutionStarted.add<Precocious_GeneticRuntimeLogic, &Precocious_GeneticRuntimeLogic::SetNextLevelEvolution>(this);
        m_evolutionBound = true;
        WorldEvents::BossSpawned.add<Precocious_GeneticRuntimeLogic, &Precocious_GeneticRuntimeLogic::OnBossSpawned>(this);
        WorldEvents::BossFightEnded.add<Precocious_GeneticRuntimeLogic, &Precocious_GeneticRuntimeLogic::OnBossFightEnded>(this);
        m_bossBound = true;
        WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<Precocious_GeneticRuntimeLogic, &Precocious_GeneticRuntimeLogic::PlayerReady>(this);
    }
private:
    void UnBindEvolution() {
        if (m_evolutionBound) WorldEvents::PlayerEvolutionStarted.remove<Precocious_GeneticRuntimeLogic, &Precocious_GeneticRuntimeLogic::SetNextLevelEvolution>(this);
        m_evolutionBound = false;
    }
    void UnBindBosses() {
        if (!m_bossBound) return;
        WorldEvents::BossSpawned.remove<Precocious_GeneticRuntimeLogic, &Precocious_GeneticRuntimeLogic::OnBossSpawned>(this);
        WorldEvents::BossFightEnded.remove<Precocious_GeneticRuntimeLogic, &Precocious_GeneticRuntimeLogic::OnBossFightEnded>(this);
        m_bossBound = false;
    }
    void PlayerReady() {
        if (EvolutionHandler* eh = player_evolution_handler()) eh->ForceEvolutionApplyMode = NullableInt(ApplyMode_AllowBranchingEvolutions);
    }
    // once (bound once): the first evolution was the boss one; this run's save scum check is cleared
    void SetNextLevelEvolution(int, PlayerCharacter* playerCharacter, int) {
        UnBindEvolution();
        if (EvolutionHandler* eh = playerCharacter ? playerCharacter->evolutionHandler() : 0) eh->ForceEvolutionApplyMode = NullableInt();
        if (TrackRunData* t = TrackRunData::instance()) t->ForceClearSaveScum();
    }
    // the first non-wild boss drops no boss fruit
    void OnBossSpawned(BossEntity* boss) {
        if (_hasPreventedBossFruitDrop || !boss || boss->IsWildBoss()) return;
        _hasPreventedBossFruitDrop = true;
        if (EnemyDirector* d = EnemyDirector::instance()) d->ForcePreventDroppingBossFruit = true;
    }
    void OnBossFightEnded(const std::vector<BossSpawnInfo>*, int, int) {
        if (EnemyDirector* d = EnemyDirector::instance()) d->ForcePreventDroppingBossFruit = false;
        UnBindBosses();
    }
    bool _hasPreventedBossFruitDrop, m_evolutionBound, m_bossBound;
};
CRAB_GENETIC_LOGIC(Precocious_GeneticRuntimeLogic, "Unlockables.Genetics.Precocious.Precocious_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Spawn of Chaos: randomised starting stats
class SpawnOfChaos_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(SpawnOfChaos_GeneticRuntimeLogic)
public:
    struct WeightedAffectableChaosStat {
        int _stat;
        float _chaosDeltaChange, _weight;
        std::vector<int> _bannedForChallenges;
    };
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!p) return;
        static const int IDX[] = { 9829, 26718, 4024, 22, 4502 };
        _seedDrivenRandomValue.init(RunSeed::current(), IDX, 5);
        RunPasses(p->Stats());
        Health* h = p->health();
        if (h && h->CurrentHealth < h->MaximumHealth) h->ResetHealthToMaxHealth();
    }
protected:
    void loadData(const Node& d) {
        static const Key kList("_affectableStats"), kStat("_stat"), kDelta("_chaosDeltaChange"), kWeight("_weight"), kBanned("_bannedForChallenges"),
            kPrimary("_primaryStatsToMonitor");
        for (Node::Iter it = d[kList].iter(); it.valid(); it.next()) {
            WeightedAffectableChaosStat s;
            s._stat = it.value()[kStat].asInt();
            s._chaosDeltaChange = it.value()[kDelta].asFloat();
            s._weight = it.value()[kWeight].asFloat(10);
            Node banned = it.value()[kBanned];
            for (u32 i = 0; i < banned.size(); ++i) s._bannedForChallenges.push_back(banned.i32(i));
            _affectableStats.push_back(s);
        }
        Node primary = d[kPrimary];
        for (u32 i = 0; i < primary.size(); ++i) _primaryStatsToMonitor.push_back(primary.i32(i));
    }
private:
    // the run's bumps, good and bad in turn; with the helping hand, extra good ones for the primary stats' bad rolls
    void RunPasses(PlayerStats* stats) {
        static const Key kNum("_numBumpsTotal"), kHelp("_triggerHelpingHand"), kBad("_numBadRollsOverAverageNeededToAddEachExtraPositiveRoll");
        _numBumpsPerStatMappings.clear();
        std::vector<WeightedAffectableChaosStat> cloned;
        GenerateWeightedStats(cloned);
        int numBumps = _data[kNum].asInt(40);
        bool helpingHand = _data[kHelp].valid() ? _data[kHelp].asBool() : true;
        int bad = 0, good = 0, applied = 0;
        for (int attempt = 0; attempt < numBumps * 2 && !cloned.empty(); ++attempt) {
            bool isImprovement = (applied & 1) == 0;
            int stat = 0;
            if (!ApplyPass(stats, cloned, isImprovement, stat)) continue;
            if (helpingHand && std::find(_primaryStatsToMonitor.begin(), _primaryStatsToMonitor.end(), stat) != _primaryStatsToMonitor.end()) {
                if (isImprovement) ++good;
                else ++bad;
            }
            if (numBumps <= ++applied) break;
        }
        if (!helpingHand) return;
        int extra = bad - good < 1 ? 0 : (bad - good) / crab_max(1, _data[kBad].asInt(2));
        _numBumpsPerStatMappings.clear();
        GenerateWeightedStats(cloned);
        for (int attempt = 0, done = 0; attempt < extra * 4 && !cloned.empty(); ++attempt) {
            int stat = 0;
            if (ApplyPass(stats, cloned, true, stat) && extra <= ++done) break;
        }
    }
    bool ApplyPass(PlayerStats* stats, std::vector<WeightedAffectableChaosStat>& cloned, bool isImprovement, int& statToAffect) {
        std::vector<float> weights;
        for (u32 i = 0; i < cloned.size(); ++i) weights.push_back(cloned[i]._weight);
        int pick = pick_weighted(weights.empty() ? 0 : &weights[0], (int)weights.size(), _seedDrivenRandomValue);
        if (pick < 0) {
            statToAffect = 0;
            return false;
        }
        WeightedAffectableChaosStat item = cloned[pick];
        statToAffect = item._stat;
        if (statToAffect == 0) return false;
        std::map<int, int>::iterator it = _numBumpsPerStatMappings.find(statToAffect);
        int bumps = it == _numBumpsPerStatMappings.end() ? 0 : it->second;
        if (it != _numBumpsPerStatMappings.end() && _data[Key("_maxAllowedBumpsPerStatInAnyDirection")].asInt(3) <= bumps) cloned.erase(cloned.begin() + pick);
        AStatValue* v = stats ? stats->getStatValue((EStat)statToAffect) : 0;
        if (!v) return false;
        bool higher = isImprovement ? !v->isLowerStatValueBetter : v->isLowerStatValueBetter;
        bool changed = false;
        switch (v->valueType()) {
        case EStatValueType_Int: {
            FlatIntStatValue* s = static_cast<FlatIntStatValue*>(v);
            int before = s->flatValue();
            int delta = round_half_even(item._chaosDeltaChange);
            s->setFlatValue(before + (higher ? delta : -delta));
            changed = s->flatValue() != before;
            break;
        }
        case EStatValueType_Flat: {
            FlatStatValue* s = static_cast<FlatStatValue*>(v);
            float before = s->flatValue();
            s->setFlatValue(higher ? before + item._chaosDeltaChange : before - item._chaosDeltaChange);
            changed = s->flatValue() != before;
            break;
        }
        case EStatValueType_Hybrid: {
            HybridStatValue* s = static_cast<HybridStatValue*>(v);
            float before = s->flatValue();
            s->setFlatValue(higher ? before + item._chaosDeltaChange : before - item._chaosDeltaChange);
            changed = s->flatValue() != before;
            break;
        }
        case EStatValueType_Percentage: {
            SummedPercentageStatValue* s = static_cast<SummedPercentageStatValue*>(v);
            float before = s->percentageValue();
            s->setPercentageValue(higher ? before + item._chaosDeltaChange : before - item._chaosDeltaChange);
            changed = s->percentageValue() != before;
            break;
        }
        default:
            CRAB_LOG("[SpawnOfChaos_GeneticRuntimeLogic] The stat %d is not supported\n", statToAffect);
            return false;
        }
        if (changed) _numBumpsPerStatMappings[statToAffect] = bumps + 1;
        return changed;
    }
    // the data's stats, less those the run's challenge bans
    void GenerateWeightedStats(std::vector<WeightedAffectableChaosStat>& cloned) {
        cloned = _affectableStats;
        int challenge = RuntimeDataManager::Run().Challenge;
        if (challenge == 0) return;
        for (int i = (int)cloned.size() - 1; i >= 0; --i)
            if (std::find(cloned[i]._bannedForChallenges.begin(), cloned[i]._bannedForChallenges.end(), challenge) != cloned[i]._bannedForChallenges.end())
                cloned.erase(cloned.begin() + i);
    }
    std::map<int, int> _numBumpsPerStatMappings;
    SeedIndexRandom _seedDrivenRandomValue;
    std::vector<WeightedAffectableChaosStat> _affectableStats;
    std::vector<int> _primaryStatsToMonitor;
};
CRAB_GENETIC_LOGIC(SpawnOfChaos_GeneticRuntimeLogic, "Unlockables.Genetics.SpawnOfChaos_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Underdog: weaker until the first boss is beaten
class Underdog_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Underdog_GeneticRuntimeLogic)
public:
    Underdog_GeneticRuntimeLogic() : m_bound(false) {}
    void onDestroy() { UnBind(); }
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        WorldEvents::BossFightEnded.add<Underdog_GeneticRuntimeLogic, &Underdog_GeneticRuntimeLogic::IncreaseStats>(this);
        m_bound = true;
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!p) return;
        AdjustStats(p->Stats());
        Health* h = p->health();
        if (h && h->CurrentHealth < h->MaximumHealth) h->ResetHealthToMaxHealth();
    }
protected:
    void loadData(const Node& d) {
        static const Key kList("_statsAdjustments");
        for (Node::Iter it = d[kList].iter(); it.valid(); it.next()) {
            StatIncreaseInfo s;
            s.load(it.value());
            _statsAdjustments.push_back(s);
        }
    }
private:
    void UnBind() {
        if (m_bound) WorldEvents::BossFightEnded.remove<Underdog_GeneticRuntimeLogic, &Underdog_GeneticRuntimeLogic::IncreaseStats>(this);
        m_bound = false;
    }
    void AdjustStats(PlayerStats* stats) {
        _statsChanged.clear();
        for (u32 i = 0; i < _statsAdjustments.size(); ++i) _statsChanged.push_back(_statsAdjustments[i].ApplyToStats(stats));
    }
    // the first boss fight over: the penalties undone, and as much again as a bonus (times the buff multiplier)
    void IncreaseStats(const std::vector<BossSpawnInfo>*, int, int fightIndex) {
        static const Key kBuff("_buffMultiplier");
        if (fightIndex != 1) return;
        UnBind();
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!p) return;
        PlayerStats* stats = p->Stats();
        for (u32 i = 0; i < _statsChanged.size(); ++i) {
            StatIncreaseInfo undo = _statsChanged[i].ToUndoStatIncreaseInfo();
            undo.ApplyToStats(stats);
            (undo * _data[kBuff].asFloat(2)).ApplyToStats(stats);
        }
    }
    std::vector<StatIncreaseInfo> _statsAdjustments;
    std::vector<StatChangedResult> _statsChanged;
    bool m_bound;
};
CRAB_GENETIC_LOGIC(Underdog_GeneticRuntimeLogic, "Unlockables.Genetics.Underdog.Underdog_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Vegan: starts with its evolution
class Vegan_GeneticRuntimeLogic : public AGeneticRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Vegan_GeneticRuntimeLogic)
public:
    void TriggerOnGameReady() {
        AGeneticRuntimeLogicWithData::TriggerOnGameReady();
        WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<Vegan_GeneticRuntimeLogic, &Vegan_GeneticRuntimeLogic::PlayerSpawned>(this);
    }
private:
    // IEvolutionHandler.ApplyEvolution(_veganLevelToSet, true)
    void PlayerSpawned() {
        static const Key kLevel("_veganLevelToSet"), kId("EvolutionAbilityId"), kRarity("Rarity"), kLevels("NumLevels");
        EvolutionHandler* eh = player_evolution_handler();
        if (!eh) return;
        EvolutionUpgradeData up;
        up.EvolutionAbilityId = _data[kLevel][kId].asInt();
        up.Rarity = _data[kLevel][kRarity].asInt();
        up.NumLevels = _data[kLevel][kLevels].asInt(1);
        eh->ApplyEvolution(up, true);
    }
};
CRAB_GENETIC_LOGIC(Vegan_GeneticRuntimeLogic, "Unlockables.Genetics.Vegan.Vegan_GeneticRuntimeLogic")

// ----------------------------------------------------------------------- Stubborn: a card's seal grants MP when passed over
Stubborn_GeneticRuntimeLogic::Stubborn_GeneticRuntimeLogic() : _numTimesStubbornNotChosen(0), m_bound(false) {
    static const int IDX[] = { 77, 617, 72392, 30219, 9812 };
    m_idx = IDX;
}

// C#: Stubborn_GeneticData.GetRarityMpChances, Stubborn_GeneticData.get_MpChancesRarityMapping
void Stubborn_GeneticRuntimeLogic::loadData(const Node& d) {
    static const Key kMapping("_mpChancesRarityMapping"), kMp("_mpToGrant"), kChance("_weightedChanceToSelect");
    static const char* names[5] = { "_common", "_rare", "_epic", "_legendary", "_boss" };
    for (int r = 0; r < 5; ++r) {
        Node n = d[kMapping][Key(names[r])];
        m_mp[r] = n[kMp].asInt();
        m_chance[r] = n[kChance].asFloat();
        m_has[r] = n.valid();
    }
}

void Stubborn_GeneticRuntimeLogic::onDestroy() {
    if (m_bound) WorldEvents::PlayerWon.remove<Stubborn_GeneticRuntimeLogic, &Stubborn_GeneticRuntimeLogic::OnPlayerWon>(this);
    m_bound = false;
}

void Stubborn_GeneticRuntimeLogic::TriggerOnGameReady() {
    AGeneticRuntimeLogicWithData::TriggerOnGameReady();
    _seedDrivenRandomValue.init(RunSeed::current(), m_idx, 5);
    AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
    if (!a || a->IsUnlocked(HARDHEADED_ACHIEVEMENT)) return;
    WorldEvents::PlayerWon.add<Stubborn_GeneticRuntimeLogic, &Stubborn_GeneticRuntimeLogic::OnPlayerWon>(this);
    m_bound = true;
}

// EAchievement 949 (Hardheaded): a win without ever passing over the seal
void Stubborn_GeneticRuntimeLogic::TryUnlockHardheadedAchievement() {
    if (0 < _numTimesStubbornNotChosen) return;
    if (AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance()) a->AddProgress(HARDHEADED_ACHIEVEMENT, 1, false);
    onDestroy();
}

// the seal's rarity (the boss rarity never), and the MP it grants
int Stubborn_GeneticRuntimeLogic::DetermineStubbornMpRarity(int& mpToGrant) {
    float weights[4];
    for (int r = 0; r < 4; ++r) weights[r] = m_has[r] ? m_chance[r] : 0;
    int rarity = pick_weighted(weights, 4, _seedDrivenRandomValue);
    if (rarity < 0) rarity = 0;
    mpToGrant = m_mp[rarity];
    return rarity;
}

void Stubborn_GeneticRuntimeLogic::ApplyStubbornMpBonus(int mpToGrant) {
    WorldStats* ws = WorldStats::Instance();
    if (!ws || mpToGrant <= 0) return;
    ws->SetCurrentNumMutagenPoints(ws->CurrentNumMutagenPoints + RoundingHelpers::RoundWithChanceToInt((float)mpToGrant * ws->AdditionalMutagenPointsGainMultiplier));
}

int Stubborn_GeneticRuntimeLogic::GetMpForRarity(int rarity) const { return rarity >= 0 && rarity < 5 ? m_mp[rarity] : 0; }

CRAB_GENETIC_LOGIC(Stubborn_GeneticRuntimeLogic, "Unlockables.Genetics.Stubborn.Stubborn_GeneticRuntimeLogic")

} // namespace crab
