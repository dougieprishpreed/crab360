// Unlockables.Challenges.*_ChallengeRuntimeLogic: what each challenge does to a run (ChallengeRuntimeManager
// instantiates the challenge's prefab before the player spawns, then calls the triggers).
//
// The challenges whose effects live in other classes (IsInChallenge checks): Amnesia (the evolution picker hides the
// cards), DryAge and IceAge (the map's forced terrain), Wounded (no healing), Harmless's attack slots, EvenOdds'
// weighting, WildWildWorld's charmable bosses.
#include "challenges.h"
#include "runtime_data.h"
#include "../world/world_events.h"
#include "../world/stats/world_stats.h"
#include "../world/stats/stats.h"
#include "../world/characters/stat_character.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/evolutions/evolution_choice_helper.h"
#include "../world/mapgen/map_generator.h"
#include "../world/mapgen/seeds.h"
#include "../world/time/time_manager.h"
#include "../world/events/run_events.h"
#include "../world/camera/combat_camera.h"
#include "../world/camera/cinemachine.h"
#include "../feedbacks/mmf.h"
#include "../tde/tde.h"
#include "../../engine/data/assets.h"
#include <map>

namespace crab {

void AChallengeRuntimeLogicWithData::load(LoadContext&, const Node& d) {
    static const Key kData("_data");
    _data = assets().node(d[kData].asRef());
    loadData(_data);
}

#define CRAB_CHALLENGE_LOGIC(Cls, script)                                                                               \
    CRAB_DEFINE_COMPONENT(Cls, AChallengeRuntimeLogic)                                                                   \
    CRAB_REGISTER_SCRIPT(Cls, script)

// ----------------------------------------------------------------------- no hooks of their own
class Amnesia_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Amnesia_ChallengeRuntimeLogic)
};
CRAB_CHALLENGE_LOGIC(Amnesia_ChallengeRuntimeLogic, "Unlockables.Challenges.Amnesia.Amnesia_ChallengeRuntimeLogic")

class DryAge_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(DryAge_ChallengeRuntimeLogic)
};
CRAB_CHALLENGE_LOGIC(DryAge_ChallengeRuntimeLogic, "Unlockables.Challenges.DryAge.DryAge_ChallengeRuntimeLogic")

class IceAge_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(IceAge_ChallengeRuntimeLogic)
};
CRAB_CHALLENGE_LOGIC(IceAge_ChallengeRuntimeLogic, "Unlockables.Challenges.IceAge.IceAge_ChallengeRuntimeLogic")

class Wounded_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Wounded_ChallengeRuntimeLogic)
};
CRAB_CHALLENGE_LOGIC(Wounded_ChallengeRuntimeLogic, "Unlockables.Challenges.Wounded.Wounded_ChallengeRuntimeLogic")

// ----------------------------------------------------------------------- Boss Rush: a faster run through the bosses
class BossRush_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(BossRush_ChallengeRuntimeLogic)
public:
    BossRush_ChallengeRuntimeLogic() : _eventMomentsData(0) {}
    void loadData(const Node& d) {
        static const Key kMoments("_eventMomentsData");
        _eventMomentsData = load_so<EventMomentsData>(d[kMoments]);
    }
    void TriggerOnBeforePlayerSpawned() {
        static const Key kLevel("_progressNeededToLevelUpMultiplier"), kTime("_entityStatProgressionTimeMultiplier"),
            kValue("_entityStatProgressionValueMultiplier"), kOffset("_progressTimeBracketsStartOffset"), kMult("_progressTimeBracketsMultiplier");
        TimeManager* tm = TimeManager::instance();
        if (!_eventMomentsData || !tm) return;
        tm->SetEventMomentsOverrides(&_eventMomentsData->EventMoments());
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        ws->ProgressNeededToLevelUpMultiplier *= _data[kLevel].asFloat(0.5f);
        ws->EntityStatProgressionTimeMultiplier *= _data[kTime].asFloat(4);
        ws->EntityStatProgressionValueMultiplier *= _data[kValue].asFloat(1);
        tm->ProgressTimeBracketsStartOffset += _data[kOffset].asFloat(0);
        tm->ProgressTimeMultiplier *= _data[kMult].asFloat(4);
    }
    void TriggerOnBeforeMapSetupStarted() {
        if (MapGenerator* mg = MapGenerator::instance()) mg->ForceStartingSafeAreaToBeGrass = true;
    }
private:
    EventMomentsData* _eventMomentsData;
};
CRAB_CHALLENGE_LOGIC(BossRush_ChallengeRuntimeLogic, "Unlockables.Challenges.BossRush.BossRush_ChallengeRuntimeLogic")

// ----------------------------------------------------------------------- Chaos Theory: every enemy's stats scrambled
// (damage, speed and health share the chaos; the leading one tints the enemy, the chaos sizes it)
class ChaosTheory_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(ChaosTheory_ChallengeRuntimeLogic)
public:
    // ChaosTheory_ChallengeData.EChaosTheoryMaxStat
    enum EChaosTheoryMaxStat { MaxStat_None = 0, MaxStat_Damage = 1, MaxStat_Speed = 2, MaxStat_Health = 3 };
    ChaosTheory_ChallengeRuntimeLogic() : _minAdjustmentPercentage(-0.5f), _maxAdjustmentPercentage(1), _baseChaosRange(-0.2f, 0.3f), m_bound(false) {
        static const int IDX[] = { 1345, 527, 9690, 12, 871 };
        _seedDrivenRandomValue.init(RunSeed::current(), IDX, 5);
    }
    void loadData(const Node& d) {
        static const Key kColours("_leadingStatColourMappings"), kMin("_minAdjustmentPercentage"), kMax("_maxAdjustmentPercentage"),
            kRange("_baseChaosRange"), kProgress("_normalizedProgressToChaosModifierCurve"), kSize("_additionalChaosToSizeModifierCurve");
        SerializedDict colours;
        colours.load(d[kColours]);
        for (u32 i = 0; i < colours.size() && i < colours.values.size(); ++i) _leadingStatColourMappings[colours.keys.i32(i)] = colours.values.at(i).asColor();
        _minAdjustmentPercentage = d[kMin].asFloat(-0.5f);
        _maxAdjustmentPercentage = d[kMax].asFloat(1);
        _baseChaosRange = d[kRange].asVec2(Vec2(-0.2f, 0.3f));
        _normalizedProgressToChaosModifierCurve.load(d[kProgress]);
        _additionalChaosToSizeModifierCurve.load(d[kSize]);
    }
    void TriggerOnBeforeMapSetupStarted() {
        WorldEvents::EnemyRunProgressionStatsAdjusted.add<ChaosTheory_ChallengeRuntimeLogic, &ChaosTheory_ChallengeRuntimeLogic::ApplyChaosAdjustments>(this);
        WorldEvents::EnemyReturnedToSpawningPool.add<ChaosTheory_ChallengeRuntimeLogic, &ChaosTheory_ChallengeRuntimeLogic::ResetEnemyMultipliers>(this);
        m_bound = true;
    }
    void onDestroy() {
        if (!m_bound) return;
        WorldEvents::EnemyRunProgressionStatsAdjusted.remove<ChaosTheory_ChallengeRuntimeLogic, &ChaosTheory_ChallengeRuntimeLogic::ApplyChaosAdjustments>(this);
        WorldEvents::EnemyReturnedToSpawningPool.remove<ChaosTheory_ChallengeRuntimeLogic, &ChaosTheory_ChallengeRuntimeLogic::ResetEnemyMultipliers>(this);
        m_bound = false;
    }
private:
    // C#-ok: UnityRandomExtensions.GetRandomValueInRange (UnityEngine.Random: Random::range)
    void ApplyChaosAdjustments(BasicEnemyCharacter* enemyCharacter) {
        TimeManager* tm = TimeManager::instance();
        if (!enemyCharacter || !tm) return;
        EnemyStats& stats = enemyCharacter->Stats();
        float base = Random::range(_baseChaosRange.x, _baseChaosRange.y);
        float chaos = _normalizedProgressToChaosModifierCurve.evaluate(tm->ProgressTime_NormalizedTimePassedSoFar()) + base;
        _enemyToChaosModifier[enemyCharacter] = chaos;
        float lower = _minAdjustmentPercentage + chaos, upper = _maxAdjustmentPercentage + chaos;
        float damage = _seedDrivenRandomValue.nextFloat(lower, upper);
        stats.GeneralDamageMultiplier.setPercentageValue(damage + stats.GeneralDamageMultiplier.percentageValue());
        float speedLower = crab_max(lower, -(chaos + 1.0f) - damage), speedUpper = crab_min(upper, (chaos + 1.0f) * 0.5f - damage);
        float speed = _seedDrivenRandomValue.nextFloat(speedLower, speedUpper);
        stats.MovementSpeed.setPercentageMultiplier(speed);
        stats.ChaseSpeed.setPercentageMultiplier(speed);
        stats.FleeSpeed.setPercentageMultiplier(speed);
        int leadingStat = damage < speed ? MaxStat_Speed : MaxStat_Damage;
        float health = chaos - (speed + damage);
        stats.MaxHp.setPercentageMultiplier(health);
        if (speed < health && damage < health) leadingStat = MaxStat_Health;
        AdjustEnemyColour(enemyCharacter, leadingStat);
        AdjustEnemySize(enemyCharacter, chaos);
    }
    void AdjustEnemySize(BasicEnemyCharacter* enemyCharacter, float additionalChaos) {
        float k = _additionalChaosToSizeModifierCurve.evaluate(additionalChaos);
        Transform* t = enemyCharacter->transform();
        t->setLocalScale(t->localScale() * k);
    }
    void ResetEnemySize(BasicEnemyCharacter* enemyCharacter) {
        std::map<BasicEnemyCharacter*, float>::iterator it = _enemyToChaosModifier.find(enemyCharacter);
        if (it == _enemyToChaosModifier.end()) return;
        float chaos = it->second;
        _enemyToChaosModifier.erase(it);
        float k = _additionalChaosToSizeModifierCurve.evaluate(chaos);
        Transform* t = enemyCharacter->transform();
        if (k != 0) t->setLocalScale(t->localScale() * (1.0f / k));
    }
    void ResetEnemyMultipliers(BasicEnemyCharacter* enemyCharacter) {
        if (!enemyCharacter) return;
        EnemyStats& stats = enemyCharacter->Stats();
        stats.GeneralDamageMultiplier.setPercentageValue(1.0f);
        stats.MovementSpeed.setPercentageMultiplier(0);
        stats.ChaseSpeed.setPercentageMultiplier(0);
        stats.FleeSpeed.setPercentageMultiplier(0);
        stats.MaxHp.setPercentageMultiplier(0);
        AdjustEnemyColour(enemyCharacter, MaxStat_None);
        ResetEnemySize(enemyCharacter);
    }
    // the hidden tint of the enemy's damage flicker (the default one without a colour for the stat)
    void AdjustEnemyColour(BasicEnemyCharacter* enemyCharacter, int leadingStat) {
        Ref<MMF_Player>& cached = _cachedFlickerComponents[enemyCharacter];
        if (!cached.valid()) cached = enemyCharacter->gameObject()->getComponentInChildren<MMF_Player>();
        std::map<int, Color>::const_iterator c = _leadingStatColourMappings.find(leadingStat);
        mmf_flicker_set_hidden_tint(cached.get(), c != _leadingStatColourMappings.end() ? &c->second : 0);
    }
    SeedIndexRandom _seedDrivenRandomValue;
    std::map<BasicEnemyCharacter*, Ref<MMF_Player> > _cachedFlickerComponents;     // C#: Dictionary<IEnemyCharacter, MMF_FlickerOnDamage>
    std::map<BasicEnemyCharacter*, float> _enemyToChaosModifier;
    std::map<int, Color> _leadingStatColourMappings;
    float _minAdjustmentPercentage, _maxAdjustmentPercentage;
    Vec2 _baseChaosRange;
    AnimationCurve _normalizedProgressToChaosModifierCurve, _additionalChaosToSizeModifierCurve;
    bool m_bound;
};
CRAB_CHALLENGE_LOGIC(ChaosTheory_ChallengeRuntimeLogic, "Unlockables.Challenges.ChaosTheory.ChaosTheory_ChallengeRuntimeLogic")

// ----------------------------------------------------------------------- Even Odds: a single choice at each level up
class EvenOdds_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(EvenOdds_ChallengeRuntimeLogic)
public:
    EvenOdds_ChallengeRuntimeLogic() : m_bound(false) {}
    void TriggerOnGameReady() {
        WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<EvenOdds_ChallengeRuntimeLogic, &EvenOdds_ChallengeRuntimeLogic::PlayerSpawned>(this);
    }
    void onDestroy() {
        WorldEvents::TriggerWhenPlayerExistsEvent.Unsubscribe<EvenOdds_ChallengeRuntimeLogic, &EvenOdds_ChallengeRuntimeLogic::PlayerSpawned>(this);
        UnBind();
    }
private:
    void UnBind() {
        TimeManager* tm = TimeManager::instance();
        if (m_bound && tm) tm->SecondTicked.remove<EvenOdds_ChallengeRuntimeLogic, &EvenOdds_ChallengeRuntimeLogic::OnSecondTicked>(this);
        m_bound = false;
    }
    // (on the next second: the player's stats are set up by then)
    void PlayerSpawned() {
        if (TimeManager* tm = TimeManager::instance()) {
            tm->SecondTicked.add<EvenOdds_ChallengeRuntimeLogic, &EvenOdds_ChallengeRuntimeLogic::OnSecondTicked>(this);
            m_bound = true;
        }
    }
    void OnSecondTicked(int, int) {
        UnBind();       // (bound once)
        SetNumMutations();
    }
    void SetNumMutations() {
        static const Key kNum("_numEvolutionChoices"), kChance("_chanceOfEvolutionUpgradeMultiplier");
        if (!PlayerCharacter::Instance()) return;
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        ws->ChanceOfEvolutionUpgradeMultiplier = _data[kChance].asFloat(0.3f);
        PlayerStats* ps = PlayerStats::Instance();
        if (!ps) return;
        int value = _data[kNum].asInt(1);
        ps->NumberOfStandardEvolutionChoices.setFlatValue(value);
        ps->NumberOfBranchingEvolutionChoices.setFlatValue(value);
    }
    bool m_bound;
};
CRAB_CHALLENGE_LOGIC(EvenOdds_ChallengeRuntimeLogic, "Unlockables.Challenges.EvenOdds.EvenOdds_ChallengeRuntimeLogic")

// ----------------------------------------------------------------------- Frenzy: faster cooldowns for everyone, tougher
// and faster enemies
class Frenzy_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Frenzy_ChallengeRuntimeLogic)
public:
    Frenzy_ChallengeRuntimeLogic() : m_bound(false) {}
    void onDestroy() {
        if (!m_bound) return;
        WorldEvents::EnemyRunProgressionStatsAdjusted.remove<Frenzy_ChallengeRuntimeLogic, &Frenzy_ChallengeRuntimeLogic::ApplyEnemyStatAdjustments>(this);
        WorldEvents::EnemyReturnedToSpawningPool.remove<Frenzy_ChallengeRuntimeLogic, &Frenzy_ChallengeRuntimeLogic::ResetEnemyStatAdjustments>(this);
        m_bound = false;
    }
    void TriggerOnBeforePlayerSpawned() {
        static const Key kPlayer("_playerCooldownModifierAdjustment");
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        SummedPercentageStatValue& cooldown = ws->_originalPlayerStats.CooldownModifier;
        cooldown.setPercentageValue(cooldown.percentageValue() - _data[kPlayer].asFloat(0.75f));
    }
    void TriggerOnBeforeMapSetupStarted() {
        WorldEvents::EnemyRunProgressionStatsAdjusted.add<Frenzy_ChallengeRuntimeLogic, &Frenzy_ChallengeRuntimeLogic::ApplyEnemyStatAdjustments>(this);
        WorldEvents::EnemyReturnedToSpawningPool.add<Frenzy_ChallengeRuntimeLogic, &Frenzy_ChallengeRuntimeLogic::ResetEnemyStatAdjustments>(this);
        m_bound = true;
    }
private:
    // each change kept as the stat's actual delta (the setters keep their scaling and range)
    void ApplyEnemyStatAdjustments(BasicEnemyCharacter* enemyCharacter) {
        static const Key kCooldown("_enemiesCooldownModifierAdjustment"), kHealth("_enemiesHealthMultiplierAdjustment"), kSpeed("_enemiesSpeedMultiplierAdjustment");
        if (!enemyCharacter) return;
        EnemyStats& stats = enemyCharacter->Stats();
        float before = stats.CooldownModifier.percentageValue();
        stats.CooldownModifier.setPercentageValue(before - _data[kCooldown].asFloat(0.75f));
        _enemyCooldownAdjustments[enemyCharacter] = stats.CooldownModifier.percentageValue() - before;
        before = stats.MaxHp.percentageMultiplier();
        stats.MaxHp.setPercentageMultiplier(_data[kHealth].asFloat(1.3f) + before);
        _enemyHealthAdjustments[enemyCharacter] = stats.MaxHp.percentageMultiplier() - before;
        if (enemyCharacter->CharacterHealth) enemyCharacter->CharacterHealth->InitializeCurrentHealth();
        before = stats.MovementSpeed.percentageMultiplier();
        stats.MovementSpeed.setPercentageMultiplier(_data[kSpeed].asFloat(1.2f) + before);
        _enemySpeedAdjustments[enemyCharacter] = stats.MovementSpeed.percentageMultiplier() - before;
    }
    void ResetEnemyStatAdjustments(BasicEnemyCharacter* enemyCharacter) {
        if (!enemyCharacter) return;
        EnemyStats& stats = enemyCharacter->Stats();
        std::map<BasicEnemyCharacter*, float>::iterator it = _enemyCooldownAdjustments.find(enemyCharacter);
        if (it == _enemyCooldownAdjustments.end()) return;
        stats.CooldownModifier.setPercentageValue(stats.CooldownModifier.percentageValue() - it->second);
        it = _enemyHealthAdjustments.find(enemyCharacter);
        if (it == _enemyHealthAdjustments.end()) return;
        stats.MaxHp.setPercentageMultiplier(stats.MaxHp.percentageMultiplier() - it->second);
        it = _enemySpeedAdjustments.find(enemyCharacter);
        if (it == _enemySpeedAdjustments.end()) return;
        stats.MovementSpeed.setPercentageMultiplier(stats.MovementSpeed.percentageMultiplier() - it->second);
    }
    std::map<BasicEnemyCharacter*, float> _enemyCooldownAdjustments, _enemyHealthAdjustments, _enemySpeedAdjustments;
    bool m_bound;
};
CRAB_CHALLENGE_LOGIC(Frenzy_ChallengeRuntimeLogic, "Unlockables.Challenges.Frenzy.Frenzy_ChallengeRuntimeLogic")

// ----------------------------------------------------------------------- Harmless: no attack evolutions
class Harmless_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Harmless_ChallengeRuntimeLogic)
public:
    void TriggerOnBeforePlayerSpawned() { EvolutionChoiceHelper::BlockAllAttacks(); }
};
CRAB_CHALLENGE_LOGIC(Harmless_ChallengeRuntimeLogic, "Unlockables.Challenges.Harmless.Harmless_ChallengeRuntimeLogic")

// ----------------------------------------------------------------------- Odd Mutations: the odd levels offer fewer choices
class OddMutations_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(OddMutations_ChallengeRuntimeLogic)
public:
    OddMutations_ChallengeRuntimeLogic() : _originalChanceOfUpgradeValue(1), _originalNumEvolutionLevels(0), _hasAppliedInitialLevel(false), m_bound(false),
                                           m_tickBound(false) {}
    void TriggerOnGameReady() {
        WorldEvents::PlayerChoseEvolution.add<OddMutations_ChallengeRuntimeLogic, &OddMutations_ChallengeRuntimeLogic::OnPlayerChoseEvolution>(this);
        WorldEvents::PlayerSwapped.add<OddMutations_ChallengeRuntimeLogic, &OddMutations_ChallengeRuntimeLogic::OnPlayerSwapped>(this);
        m_bound = true;
        WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<OddMutations_ChallengeRuntimeLogic, &OddMutations_ChallengeRuntimeLogic::PlayerSpawned>(this);
    }
    void onDestroy() {
        WorldEvents::TriggerWhenPlayerExistsEvent.Unsubscribe<OddMutations_ChallengeRuntimeLogic, &OddMutations_ChallengeRuntimeLogic::PlayerSpawned>(this);
        if (m_bound) {
            WorldEvents::PlayerChoseEvolution.remove<OddMutations_ChallengeRuntimeLogic, &OddMutations_ChallengeRuntimeLogic::OnPlayerChoseEvolution>(this);
            WorldEvents::PlayerSwapped.remove<OddMutations_ChallengeRuntimeLogic, &OddMutations_ChallengeRuntimeLogic::OnPlayerSwapped>(this);
        }
        m_bound = false;
        UnBindTick();
    }
private:
    void UnBindTick() {
        TimeManager* tm = TimeManager::instance();
        if (m_tickBound && tm) tm->SecondTicked.remove<OddMutations_ChallengeRuntimeLogic, &OddMutations_ChallengeRuntimeLogic::OnSecondTicked>(this);
        m_tickBound = false;
    }
    void OnPlayerChoseEvolution(int, EvolutionUpgradeData, const char*) { SetNextLevelNumMutations(); }
    void OnPlayerSwapped(PlayerCharacter*) { SetNextLevelNumMutations(); }
    void OnSecondTicked(int, int) {
        UnBindTick();       // (bound once)
        SetNextLevelNumMutations();
    }
    void PlayerSpawned() {
        WorldStats* ws = WorldStats::Instance();
        PlayerStats* ps = PlayerStats::Instance();
        if (!ws || !ps) return;
        _originalChanceOfUpgradeValue = ws->ChanceOfEvolutionUpgradeMultiplier;
        _originalNumEvolutionLevels = ps->NumberOfStandardEvolutionChoices.flatValue();
        if (TimeManager* tm = TimeManager::instance()) {
            tm->SecondTicked.add<OddMutations_ChallengeRuntimeLogic, &OddMutations_ChallengeRuntimeLogic::OnSecondTicked>(this);
            m_tickBound = true;
        }
    }
    // the level the next choices are for: odd ones get the challenge's number of choices and upgrade chance
    void SetNextLevelNumMutations() {
        static const Key kNum("_numOddLevelStandardEvolutionChoices"), kChance("_chanceOfMutationUpgradeMultiplier");
        PlayerCharacter* p = PlayerCharacter::Instance();
        EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
        if (!eh) return;
        int offset = 2;
        if (!_hasAppliedInitialLevel) {
            _hasAppliedInitialLevel = true;
            offset = 1;
        }
        bool even = (offset + eh->EvolutionLevel) % 2 == 0;
        WorldStats* ws = WorldStats::Instance();
        if (ws) ws->ChanceOfEvolutionUpgradeMultiplier = even ? _originalChanceOfUpgradeValue : _data[kChance].asFloat(1);
        if (PlayerStats* ps = PlayerStats::Instance())
            ps->NumberOfStandardEvolutionChoices.setFlatValue(even ? _originalNumEvolutionLevels : _data[kNum].asInt(1));
    }
    float _originalChanceOfUpgradeValue;
    int _originalNumEvolutionLevels;
    bool _hasAppliedInitialLevel, m_bound, m_tickBound;
};
CRAB_CHALLENGE_LOGIC(OddMutations_ChallengeRuntimeLogic, "Unlockables.Challenges.OddMutations.OddMutations_ChallengeRuntimeLogic")

// ----------------------------------------------------------------------- Oversized: a small crab in a zoomed-in world
float Oversized_ChallengeRuntimeLogic::SizeAdjustment() const {
    static const Key kReduction("_playerStartingSizeReduction");
    return _data[kReduction].asFloat(0.5f);
}

void Oversized_ChallengeRuntimeLogic::TriggerOnBeforeMapSetupStarted() {
    CombatCamera* cc = CombatCamera::instance();
    if (!cc) return;
    if (CinemachineCamera* live = CinemachineCamera::Live()) live->orthographicSize *= SizeAdjustment();
    if (CameraScaler* scaler = cc->GetCameraScaler()) scaler->AdjustOversizedCameraSize(SizeAdjustment());
}
CRAB_CHALLENGE_LOGIC(Oversized_ChallengeRuntimeLogic, "Unlockables.Challenges.Oversized.Oversized_ChallengeRuntimeLogic")

// ----------------------------------------------------------------------- Wild Wild World: bosses roam the map
class WildWildWorld_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(WildWildWorld_ChallengeRuntimeLogic)
public:
    WildWildWorld_ChallengeRuntimeLogic() : _bossCharmChanceModifier(0.15f), m_bound(false) {}
    void loadData(const Node& d) {
        static const Key kCharm("_bossCharmChanceModifier"), kLoot("_wildBossDropLootMultiplierCurve"), kLand("landBossSpawnChanceCurve"),
            kWater("waterBossSpawnChanceCurve"), kLandBosses("_landBossSpawnChances"), kWaterBosses("_waterOnlyBossSpawnChances");
        _bossCharmChanceModifier = d[kCharm].asFloat(0.15f);
        _wildBossDropLootMultiplierCurve.load(d[kLoot]);
        landBossSpawnChanceCurve.load(d[kLand]);
        waterBossSpawnChanceCurve.load(d[kWater]);
        load_boss_chances(d[kLandBosses], _landBossSpawnChances);
        load_boss_chances(d[kWaterBosses], _waterOnlyBossSpawnChances);
    }
    void onDestroy() {
        TimeManager* tm = TimeManager::instance();
        if (m_bound && tm) tm->SecondTicked.remove<WildWildWorld_ChallengeRuntimeLogic, &WildWildWorld_ChallengeRuntimeLogic::OnSecondTicked>(this);
        m_bound = false;
    }
    void TriggerOnBeforeMapSetupStarted() {
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        ws->DefaultBossEnemyResistanceToCharmMultiplier = _bossCharmChanceModifier;
        TimeManager* tm = TimeManager::instance();
        if (!tm) return;
        tm->SecondTicked.add<WildWildWorld_ChallengeRuntimeLogic, &WildWildWorld_ChallengeRuntimeLogic::OnSecondTicked>(this);
        m_bound = true;
        ws->LandBossSpawnChances = _landBossSpawnChances;
        ws->WaterOnlyBossSpawnChances = _waterOnlyBossSpawnChances;
        Refresh();
    }
private:
    static void load_boss_chances(const Node& n, std::vector<std::pair<int, AnimationCurve> >& out) {
        SerializedDict dict;
        dict.load(n);
        out.clear();
        for (u32 i = 0; i < dict.size() && i < dict.values.size(); ++i) {
            out.push_back(std::make_pair(dict.keys.i32(i), AnimationCurve()));
            out.back().second.load(dict.values.at(i));
        }
    }
    void OnSecondTicked(int, int) { Refresh(); }
    // the curves at the run's progress
    void Refresh() {
        TimeManager* tm = TimeManager::instance();
        WorldStats* ws = WorldStats::Instance();
        if (!tm || !ws) return;
        float t = tm->ProgressTime_NormalizedTimePassedSoFar();
        ws->WildBossLootDropMultiplier = _wildBossDropLootMultiplierCurve.evaluate(t);
        ws->ChanceToReplaceLandEnemyWithBoss = landBossSpawnChanceCurve.evaluate(t);
        ws->ChanceToReplaceWaterOnlyEnemyWithBoss = waterBossSpawnChanceCurve.evaluate(t);
    }
    float _bossCharmChanceModifier;
    AnimationCurve _wildBossDropLootMultiplierCurve, landBossSpawnChanceCurve, waterBossSpawnChanceCurve;
    std::vector<std::pair<int, AnimationCurve> > _landBossSpawnChances, _waterOnlyBossSpawnChances;
    bool m_bound;
};
CRAB_CHALLENGE_LOGIC(WildWildWorld_ChallengeRuntimeLogic, "Unlockables.Challenges.WildWildWorld.WildWildWorld_ChallengeRuntimeLogic")

} // namespace crab
