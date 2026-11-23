#include "passive_evolutions.h"
#include "../characters/stat_character.h"
#include "../combat/combat.h"
#include "../damage/damage_status.h"
#include "../stats/world_stats.h"
#include "../world_events.h"
#include "../custom_abilities.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../time/time_manager.h"
#include "affinities.h"
#include "../characters/charm.h"
#include "../characters/player_charm.h"
#include "../characters/attackable.h"
#include "../world_helpers.h"
#include "evolution_choice_helper.h"
#include "../../feedbacks/mmf.h"
#include "../../settings/game_settings.h"
#include "../../../engine/anim/animator.h"
#include "../combat/dashes.h"
#include "../characters/water_level.h"
#include "../characters/water_splash.h"
#include "../items/items.h"
#include "../mapgen/map_generator.h"
#include "../mapgen/map_elements.h"
#include "attack_evolutions.h"
#include "../mapgen/seeds.h"
#include "../mushrooms/mushrooms.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(APassiveEvoAbility, StatPassiveEvoAbility)

// ======================================================================= PoisonousSaliva_EvoAbility
CRAB_DEFINE_COMPONENT(PoisonousSaliva_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(PoisonousSaliva_EvoAbility, "World.Evolutions.Abilities.Passive.PoisonousSaliva_EvoAbility")

// C#: get_PoisonDamageMultiplier, set_PoisonDamageMultiplier, get_DurationOfPoisonDamage, set_DurationOfPoisonDamage
PoisonousSaliva_EvoAbility::PoisonousSaliva_EvoAbility()
    : APassiveEvoAbility("World.Evolutions.Abilities.Passive.PoisonousSaliva_EvoAbility"), PoisonDamageMultiplier(0, 0),
      DurationOfPoisonDamage(0) {}

float PoisonousSaliva_EvoAbility::TimeBetweenPoisonDamageApplications() const {
    static const Key k("_timeBetweenPoisonDamageApplications");
    return m_data[k].asFloat();
}

void PoisonousSaliva_EvoAbility::OnAddedLevel(int rarity) {
    static const Key kDmg("_poisonDamageMultiplierPerLevel"), kDur("_durationOfPoisonDamagePerLevel");
    APassiveEvoAbility::OnAddedLevel(rarity);
    PoisonDamageMultiplier = GetRangeValueForCurrentLevel(m_data[kDmg], Vec2(0, 0));    // DEFAULT_DAMAGE
    DurationOfPoisonDamage = GetValueForCurrentLevel(m_data[kDur]);
}

void PoisonousSaliva_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    PoisonDamageMultiplier = Vec2(0, 0);
    DurationOfPoisonDamage = 0;
}

void apply_poisonous_saliva(AEvolutionAbility* ability, EICCharacterAttack* weapon, Health* enemyHealth) {
    EvolutionHandler* eh = ability ? ability->evolutionHandler() : 0;
    if (!eh || !enemyHealth || !eh->HasEvolution(EvoId_Passive_PoisonousSaliva)) return;
    AEvolutionAbility* a = eh->TryGetEvolutionAbility(EvoId_Passive_PoisonousSaliva);
    if (!a || !a->typeInfo()->isA(&PoisonousSaliva_EvoAbility::s_type)) return;
    PoisonousSaliva_EvoAbility* saliva = static_cast<PoisonousSaliva_EvoAbility*>(a);
    StatCharacter* sc = eh->statCharacter();
    if (!sc) return;
    float base = sc->CalculateDamageValue(weapon, AttackDamage_Ability, 1 /* EDamageMode.DamageOverTime */, 0);
    float roll = Random::range(saliva->PoisonDamageMultiplier.x, saliva->PoisonDamageMultiplier.y);
    CharacterAttackManager* am = sc->AttackManager();
    float global = am ? am->GlobalAttackDamageMultiplier : 1.0f;
    float interval = saliva->TimeBetweenPoisonDamageApplications();
    int repeats = RoundingHelpers::RoundWithChanceToInt(saliva->DurationOfPoisonDamage / interval);
    DamageStatusController* dsc = enemyHealth->gameObject()->getComponent<DamageStatusController>();
    if (!dsc) return;
    dsc->ApplyPoisonDamage(roll * base * global, ability->CharacterGameObject(), Vec3(), repeats, interval, true, 0);
}

// ======================================================================= stat passives (whole value per level)
CRAB_DEFINE_COMPONENT(Aggressive_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Aggressive_EvoAbility, "World.Evolutions.Abilities.Passive.Aggressive_EvoAbility")
CRAB_DEFINE_COMPONENT(Cunning_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Cunning_EvoAbility, "World.Evolutions.Abilities.Passive.Cunning_EvoAbility")
CRAB_DEFINE_COMPONENT(Sturdy_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Sturdy_EvoAbility, "World.Evolutions.Abilities.Passive.Sturdy_EvoAbility")
CRAB_DEFINE_COMPONENT(Resourceful_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Resourceful_EvoAbility, "World.Evolutions.Abilities.Passive.Resourceful_EvoAbility")
CRAB_DEFINE_COMPONENT(Extremophile_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Extremophile_EvoAbility, "World.Evolutions.Abilities.Passive.Extremophile_EvoAbility")

// adds v to the hybrid stat's flat part; returns what actually changed (the stat may clamp)
static float add_hybrid_flat(HybridStatValue& s, float v) {
    float before = s.flatValue();
    s.setFlatValue(before + v);
    return s.flatValue() - before;
}

static float add_percentage(SummedPercentageStatValue& s, float v) {
    float before = s.percentageValue();
    s.setPercentageValue(before + v);
    return s.percentageValue() - before;
}

void Aggressive_EvoAbility::OnAddedLevel(int) {
    static const Key k("_basePhysicalDamageIncreasePerLevel");
    if (PlayerStats* ps = PlayerStats::Instance()) _bpdChangedSoFar += add_hybrid_flat(ps->BasePhysicalDamage, GetValueForCurrentLevel(m_data[k]));
}

void Aggressive_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    if (PlayerStats* ps = PlayerStats::Instance()) ResetHybridStat_Flat(&ps->BasePhysicalDamage, _bpdChangedSoFar);
}

void Cunning_EvoAbility::OnAddedLevel(int) {
    static const Key k("_baseAbilityDamageIncreasePerLevel");
    if (PlayerStats* ps = PlayerStats::Instance()) _badChangedSoFar += add_hybrid_flat(ps->BaseAbilityDamage, GetValueForCurrentLevel(m_data[k]));
}

void Cunning_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    if (PlayerStats* ps = PlayerStats::Instance()) ResetHybridStat_Flat(&ps->BaseAbilityDamage, _badChangedSoFar);
}

// (the change is measured on the stat's value, as the game does)
void Sturdy_EvoAbility::OnAddedLevel(int) {
    static const Key k("_maxHpIncreasePerLevel");
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    float before = ps->MaxHp.value();
    ps->MaxHp.setFlatValue(ps->MaxHp.flatValue() + GetValueForCurrentLevel(m_data[k]));
    _maxHpChangedSoFar += ps->MaxHp.value() - before;
}

void Sturdy_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    if (PlayerStats* ps = PlayerStats::Instance()) ResetHybridStat_Flat(&ps->MaxHp, _maxHpChangedSoFar);
}

void Resourceful_EvoAbility::OnAddedLevel(int) {
    static const Key k("_foodContributionMultiplierPerLevel");
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    float before = ps->FoodContributionMultiplier.value();
    ps->FoodContributionMultiplier.setPercentageValue(ps->FoodContributionMultiplier.percentageValue() + GetValueForCurrentLevel(m_data[k]));
    _foodContributionChangedSoFar += ps->FoodContributionMultiplier.value() - before;
}

void Resourceful_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    if (PlayerStats* ps = PlayerStats::Instance()) ResetStat(&ps->FoodContributionMultiplier, _foodContributionChangedSoFar);
}

void Extremophile_EvoAbility::OnAddedLevel(int) {
    static const Key k("_cataclysmResistancePercentageToIncreaseEachLevel");
    Node list = m_data[k];
    PlayerStats* ps = PlayerStats::Instance();
    if (list.size() == 0 || !ps) return;
    u32 index = (u32)crab_min(CurrentLevel() - 1, (int)list.size() - 1);
    _cataclysmContributionChangedSoFar += add_percentage(ps->CataclysmReductionPercentage, list.f32(index) / 100.0f);
}

void Extremophile_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    ps->CataclysmReductionPercentage.setPercentageValue(ps->CataclysmReductionPercentage.percentageValue() - _cataclysmContributionChangedSoFar);
    _cataclysmContributionChangedSoFar = 0;
}

// ======================================================================= Vegan_EvoAbility
CRAB_DEFINE_COMPONENT(Vegan_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Vegan_EvoAbility, "World.Evolutions.Abilities.Passive.Vegan_EvoAbility")

void Vegan_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    if (WorldEvents::TriggerWhenPlayerBecameVegan.IsReady()) WorldEvents::TriggerWhenPlayerBecameVegan.ResetIsReady();
}

void Vegan_EvoAbility::OnAddedLevel(int levelUpRarity) {
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);
    if (_evolutionHandler && _evolutionHandler->playerCharacter() && CurrentLevel() == 1) WorldEvents::TriggerWhenPlayerBecameVegan.MarkReady();
}

// ======================================================================= Shifty_EvoAbility
CRAB_DEFINE_COMPONENT(Shifty_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Shifty_EvoAbility, "World.Evolutions.Abilities.Passive.Shifty_EvoAbility")

void Shifty_EvoAbility::unbind() {
    if (m_bound)
        if (PlayerStats* ps = PlayerStats::Instance()) ps->Size.OnChanged.remove<Shifty_EvoAbility, &Shifty_EvoAbility::OnSizeChanged>(this);
    m_bound = false;
}

void Shifty_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbind();
}

void Shifty_EvoAbility::OnAddedLevel(int) {
    static const Key kDodge("_dodgeMultiplierPerLevel"), kDmg("_damageMultiplierPerLevel");
    _dodgeMultiplier = GetValueForCurrentLevel(m_data[kDodge]);
    _damageMultiplier = GetValueForCurrentLevel(m_data[kDmg]);
    if (CurrentLevel() != 1) return;
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    // C#-ok: _eventBinder (Bind priority 1000)
    unbind();
    ps->Size.OnChanged.add<Shifty_EvoAbility, &Shifty_EvoAbility::OnSizeChanged>(this);
    m_bound = true;
    OnSizeChanged();
}

void Shifty_EvoAbility::OnSizeChanged() {
    PlayerStats* ps = PlayerStats::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!ps || !ws) return;
    float original = ws->_originalPlayerStats.Size.value(), size = ps->Size.value();
    if (!Mathf::approximately(_currentDodgeModifier, 0.0f)) {
        ps->DodgeChance.setPercentageValue(ps->DodgeChance.percentageValue() - _currentDodgeModifier);
        _currentDodgeModifier = 0;
    }
    if (!Mathf::approximately(_currentDamageModifier, 0.0f)) {
        ps->GeneralDamageMultiplier.setPercentageValue(ps->GeneralDamageMultiplier.percentageValue() - _currentDamageModifier);
        _currentDamageModifier = 0;
    }
    if (original <= size) return;
    float shrunk = (original - size) / original;
    _currentDodgeModifier = add_percentage(ps->DodgeChance, shrunk * _dodgeMultiplier);
    _currentDamageModifier = add_percentage(ps->GeneralDamageMultiplier, shrunk * _damageMultiplier);
}

void Shifty_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    unbind();
    _currentDodgeModifier = _currentDamageModifier = _dodgeMultiplier = _damageMultiplier = 0;
}

// ======================================================================= Robust_EvoAbility
CRAB_DEFINE_COMPONENT(Robust_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Robust_EvoAbility, "World.Evolutions.Abilities.Passive.Robust_EvoAbility")

void Robust_EvoAbility::unbind() {
    if (m_bound)
        if (PlayerStats* ps = PlayerStats::Instance()) ps->Size.OnChanged.remove<Robust_EvoAbility, &Robust_EvoAbility::OnSizeChanged>(this);
    m_bound = false;
}

void Robust_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbind();
}

void Robust_EvoAbility::OnAddedLevel(int) {
    if (CurrentLevel() != 1) return;
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    // C#-ok: _eventBinder (Bind priority 1000)
    unbind();
    ps->Size.OnChanged.add<Robust_EvoAbility, &Robust_EvoAbility::OnSizeChanged>(this);
    m_bound = true;
    OnSizeChanged();
}

void Robust_EvoAbility::OnSizeChanged() {
    PlayerStats* ps = PlayerStats::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!ps || !ws) return;
    float original = ws->_originalPlayerStats.Size.value(), size = ps->Size.value();
    if (!Mathf::approximately(_currentHpModifier, 0.0f)) {
        ps->MaxHp.setPercentageMultiplier(ps->MaxHp.percentageMultiplier() - _currentHpModifier);
        _currentHpModifier = 0;
    }
    if (size <= original) return;
    static const Key k("_sizeToBonusHpMultiplier");
    float before = ps->MaxHp.percentageMultiplier();
    ps->MaxHp.setPercentageMultiplier((size - original) * m_data[k].asFloat() + before);
    _currentHpModifier = ps->MaxHp.percentageMultiplier() - before;
}

void Robust_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    unbind();
    _currentHpModifier = 0;
}

// ======================================================================= Spines_EvoAbility
CRAB_DEFINE_COMPONENT(Spines_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Spines_EvoAbility, "World.Evolutions.Abilities.Passive.Spines_EvoAbility")

static const int SPEC_SPINES_POISONOUS = 50, SPEC_SPINES_DETACHABLE = 51;

void Spines_EvoAbility::Initialize() {
    APassiveEvoAbility::Initialize();
    StatCharacter* c = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    _autoRetaliate = c ? c->FindAbility<AutoRetaliate>() : 0;
    if (_autoRetaliate) _autoRetaliate->PermitAbility(false);
}

void Spines_EvoAbility::OnAddedLevel(int) {
    if (!_autoRetaliate) return;
    static const Key kTime("_timeBetweenPoisonDamageApplications"), kRet("_damageReturnedPercentagePerLevel");
    if (CurrentLevel() == 1) {
        _autoRetaliate->PermitAbility(true);
        _autoRetaliate->InitializeAbility();
        _autoRetaliate->TimeBetweenPoisonDamageApplications = m_data[kTime].asFloat();
    }
    float delta = GetDeltaValueForCurrentLevel(m_data[kRet], _damageReturnedChangedSoFar, true);
    _autoRetaliate->DamageReturnedPercentage.setPercentageValue(_autoRetaliate->DamageReturnedPercentage.percentageValue() + delta);
    RefreshSpecializationData();
}

void Spines_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    APassiveEvoAbility::DoSetSpecialization(specializationAbilityId);
    if (!_autoRetaliate) return;
    _autoRetaliate->IsPoisonous = SpecializationAbilityId() == SPEC_SPINES_POISONOUS;
    if (SpecializationAbilityId() == SPEC_SPINES_DETACHABLE) _autoRetaliate->InitializeDetachableAbility();
    else _autoRetaliate->UninitializeDetachableAbility();
    RefreshSpecializationData();
}

void Spines_EvoAbility::RefreshSpecializationData() {
    if (!_autoRetaliate) return;
    static const Key kPoison("_poisonDamageMultiplierPerLevel"), kDur("_durationOfPoisonDamagePerLevel");
    _autoRetaliate->PoisonDamageMultiplier = GetValueForCurrentLevel(m_data[kPoison]);
    _autoRetaliate->DurationOfPoisonDamage = GetValueForCurrentLevel(m_data[kDur]);
}

void Spines_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    if (_autoRetaliate) ResetStat(&_autoRetaliate->DamageReturnedPercentage, _damageReturnedChangedSoFar);
}

// ======================================================================= ConvergentEvolution_EvoAbility
CRAB_DEFINE_COMPONENT(ConvergentEvolution_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(ConvergentEvolution_EvoAbility, "World.Evolutions.Abilities.Passive.ConvergentEvolution_EvoAbility")

void ConvergentEvolution_EvoAbility::OnAddedLevel(int) {
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    AffinityPointsSnapshot* points = ws->CurrentAffinityPoints();
    const std::vector<int>& primary = AffinityMappings::PrimaryPickableAffinities();
    // C#: a pooled list of the affinities tied for the highest score
    std::vector<int> highest;
    int best = -0x7fffffff - 1;
    for (u32 i = 0; i < primary.size(); ++i) {
        int affinity = primary[i];
        if (affinity == 0) continue;
        int score = points->GetAffinityScore(affinity);
        if (score > best) {
            highest.clear();
            best = score;
        } else if (score < best) {
            continue;
        }
        highest.push_back(affinity);
    }
    if (highest.empty()) return;
    // C#: ChanceHelpers.PureRandom.GetNextInt
    int affinity = highest[Random::range(0, (int)highest.size())];
    static const Key kBonus("_highestAffinityBonusPerLevel"), kCarc("_carcinisationEvolutionsBonusPerLevel");
    points->AddAffinityScore(affinity, (int)GetValueForCurrentLevel(m_data[kBonus]));
    ws->CarcinisationEvolutionsBonus += GetDeltaValueForCurrentLevel(m_data[kCarc], _carcinisationEvolutionsBonusChangedSoFar, true);
}

void ConvergentEvolution_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    if (WorldStats* ws = WorldStats::Instance()) ws->CarcinisationEvolutionsBonus -= _carcinisationEvolutionsBonusChangedSoFar;
    _carcinisationEvolutionsBonusChangedSoFar = 0;
}

// ======================================================================= Nomadic_EvoAbility
CRAB_DEFINE_COMPONENT(Nomadic_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Nomadic_EvoAbility, "World.Evolutions.Abilities.Passive.Nomadic_EvoAbility")

void Nomadic_EvoAbility::Initialize() {
    APassiveEvoAbility::Initialize();
    // C#-ok: _eventBinder (Bind priority 1000)
    if (!m_bound) WorldEvents::PoiWasUsed.add<Nomadic_EvoAbility, &Nomadic_EvoAbility::OnPoiUsed>(this);
    m_bound = true;
}

void Nomadic_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    if (m_bound) WorldEvents::PoiWasUsed.remove<Nomadic_EvoAbility, &Nomadic_EvoAbility::OnPoiUsed>(this);
    m_bound = false;
}

void Nomadic_EvoAbility::OnAddedLevel(int) {
    static const Key k("_evolutionProgressPercentagePerLevel");
    _deltaEvoPointsPercentage = GetValueForCurrentLevel(m_data[k]);
}

void Nomadic_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    _deltaEvoPointsPercentage = 0;
}

// C#: DoAwardXp (WaitForSeconds 0.2, then the share of the points to the next level, scaled like percentage-based XP)
class NomadicAwardXpCo : public Coroutine<Nomadic_EvoAbility> {
public:
    explicit NomadicAwardXpCo(Nomadic_EvoAbility* a) : Coroutine<Nomadic_EvoAbility>(a) {}
    bool resume(Nomadic_EvoAbility* a) {
        if (state == 0) {
            state = 1;
            waitForSeconds(0.2f);
            return true;
        }
        a->AwardXp();
        return false;
    }
};

void Nomadic_EvoAbility::OnPoiUsed(int, APointOfInterestChoiceData*) {
    if (CurrentLevel() > 0) start_coroutine(new NomadicAwardXpCo(this));
}

void Nomadic_EvoAbility::AwardXp() {
    EvolutionHandler* eh = _evolutionHandler;
    WorldStats* ws = WorldStats::Instance();
    TimeManager* tm = TimeManager::instance();
    if (!eh || !ws) return;
    // C#: WorldStats.CalculatePercentageBasedXPGainMultiplier (the curve over the extinction level)
    float multiplier = tm && !ws->TimeToPercentageBasedXpContributionImpact.empty()
                           ? ws->TimeToPercentageBasedXpContributionImpact.evaluate((float)tm->ExtinctionLevel)
                           : 1.0f;
    eh->AddEvolutionPoints(multiplier * (float)eh->NumPointsTillNextLevel() * _deltaEvoPointsPercentage, true);
}

// ======================================================================= Tracker_EvoAbility
CRAB_DEFINE_COMPONENT(Tracker_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Tracker_EvoAbility, "World.Evolutions.Abilities.Passive.Tracker_EvoAbility")

void Tracker_EvoAbility::OnAddedLevel(int) {
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    dir->PlayerHasTracker = true;
    if (CurrentLevel() == 1) SetTrackerOnAllAlphas();
    static const Key k("_foodDropIncreasePerLevel");
    if (WorldStats* ws = WorldStats::Instance())
        ws->TrackedEnemiesFoodDropMultiplier += GetDeltaValueForCurrentLevel(m_data[k], _foodDropIncreaseChangedSoFar, true);
}

void Tracker_EvoAbility::SetTrackerOnAllAlphas() {
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i) {
        BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get();
        if (e && e->health() && e->health()->IsAlive()) dir->SetTrackedIfAlpha(e);
    }
}

void Tracker_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->PlayerHasTracker = false;
    if (WorldStats* ws = WorldStats::Instance()) ws->TrackedEnemiesFoodDropMultiplier -= _foodDropIncreaseChangedSoFar;
    _foodDropIncreaseChangedSoFar = 0;
}

// ======================================================================= Hyperkeratosis_EvoAbility
CRAB_DEFINE_COMPONENT(Hyperkeratosis_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Hyperkeratosis_EvoAbility, "World.Evolutions.Abilities.Passive.Hyperkeratosis_EvoAbility")

void Hyperkeratosis_EvoAbility::unbind() {
    if (Health* h = m_boundHealth.get()) h->OnHealthChanged.remove<Hyperkeratosis_EvoAbility, &Hyperkeratosis_EvoAbility::OnHealthChanged>(this);
    m_boundHealth.reset();
}

void Hyperkeratosis_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbind();
}

void Hyperkeratosis_EvoAbility::OnAddedLevel(int) {
    StatCharacter* sc = statCharacter();
    Health* h = sc ? sc->health() : 0;
    if (CurrentLevel() == 1 && h) {
        unbind();
        h->OnHealthChanged.add<Hyperkeratosis_EvoAbility, &Hyperkeratosis_EvoAbility::OnHealthChanged>(this);
        m_boundHealth = h;
        _lastPlayerHealth = h->CurrentHealth;
    }
    static const Key kHp("_maxHpIncreasePerLevel"), kInterval("_hpHealedBonusIntervalPerLevel");
    _maxHpIncrease = GetValueForCurrentLevel(m_data[kHp]);
    _hpHealedBonusInterval = (int)GetValueForCurrentLevel(m_data[kInterval]);
}

// healing counts towards the next bonus
void Hyperkeratosis_EvoAbility::OnHealthChanged(Health* health) {
    if (!health) return;
    float current = health->CurrentHealth;
    float healed = current - _lastPlayerHealth;
    if (healed > 0) {
        _hpHealed += healed;
        if ((float)_hpHealedBonusInterval <= _hpHealed) GrantHpBonus();
    }
    _lastPlayerHealth = current;
}

void Hyperkeratosis_EvoAbility::GrantHpBonus() {
    _hpHealed -= (float)_hpHealedBonusInterval;
    if (PlayerStats* ps = PlayerStats::Instance()) ps->MaxHp.setFlatValue(ps->MaxHp.flatValue() + _maxHpIncrease);
}

void Hyperkeratosis_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    unbind();
}

// ======================================================================= ADamageAdjustingPassive
CRAB_DEFINE_COMPONENT(ADamageAdjustingPassive, APassiveEvoAbility)

void ADamageAdjustingPassive::RegisterAdjustment() {
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!sc || m_adjusting) return;
    sc->AddDamageValueAdjustment(this);
    m_adjusted = sc;
    m_adjusting = true;
}

void ADamageAdjustingPassive::UnregisterAdjustment() {
    if (StatCharacter* sc = m_adjusted.get())
        if (m_adjusting) sc->RemoveDamageValueAdjustment(this);
    m_adjusted.reset();
    m_adjusting = false;
}

void ADamageAdjustingPassive::RecalculateDamage() {
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (CharacterAttackManager* am = sc ? sc->AttackManager() : 0) am->RecalculateDamage();
}

void ADamageAdjustingPassive::onDestroy() {
    APassiveEvoAbility::onDestroy();
    UnregisterAdjustment();
}

void ADamageAdjustingPassive::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    UnregisterAdjustment();
}

// ======================================================================= Diurnal_EvoAbility
CRAB_DEFINE_COMPONENT(Diurnal_EvoAbility, ADamageAdjustingPassive)
CRAB_REGISTER_SCRIPT(Diurnal_EvoAbility, "World.Evolutions.Abilities.Passive.Diurnal_EvoAbility")

void Diurnal_EvoAbility::unbind() {
    if (m_bound)
        if (DayAndNightCycleManager* dn = DayAndNightCycleManager::instance())
            dn->TimeOfDayChanged.remove<Diurnal_EvoAbility, &Diurnal_EvoAbility::OnTimeOfDayChanged>(this);
    m_bound = false;
}

void Diurnal_EvoAbility::onDestroy() {
    ADamageAdjustingPassive::onDestroy();
    unbind();
}

void Diurnal_EvoAbility::OnAddedLevel(int) {
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    if (CurrentLevel() == 1) {
        // C#-ok: _eventBinder (WorldEvents.TimeOfDayChanged is the cycle manager's event in the port; Bind priority 1000)
        if (dn && !m_bound) {
            dn->TimeOfDayChanged.add<Diurnal_EvoAbility, &Diurnal_EvoAbility::OnTimeOfDayChanged>(this);
            m_bound = true;
        }
        RegisterAdjustment();
    }
    static const Key kDayDmg("_dayDamageIncreasePerLevel"), kNightDmg("_nightDamageDecreasePerLevel"), kDay("_dayIncreasePerLevel"),
        kNight("_nightDecreasePerLevel");
    _dayDamageIncrease = GetValueForCurrentLevel(m_data[kDayDmg]);
    _nightDamageDecrease = GetValueForCurrentLevel(m_data[kNightDmg]);
    float dayIncrease = GetValueForCurrentLevel(m_data[kDay]), nightDecrease = GetValueForCurrentLevel(m_data[kNight]);
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    ws->DayDuration += dayIncrease;
    ws->NightDuration -= nightDecrease;
    _daytimeChangedSoFar += dayIncrease;
    _nightChangedSoFar += nightDecrease;
    if (!dn) return;
    dn->AdjustNextCycleChangeTime(0, dayIncrease);
    _isDaytime = dn->IsDaytime();
    RecalculateDamage();
}

void Diurnal_EvoAbility::OnTimeOfDayChanged(int timeOfDay) {
    _isDaytime = timeOfDay == 0;
    RecalculateDamage();
}

float Diurnal_EvoAbility::AdjustDamageValue(EICCharacterAttack*, int, AEntityStats*, float originalDamage, float currentAdjustedDamage, int) {
    float modifier = _isDaytime ? _dayDamageIncrease : -_nightDamageDecrease;
    return ((modifier + 1.0f) * originalDamage - originalDamage) + currentAdjustedDamage;
}

void Diurnal_EvoAbility::DoResetToInitialLevel() {
    ADamageAdjustingPassive::DoResetToInitialLevel();
    _dayDamageIncrease = _nightDamageDecrease = 0;
    if (WorldStats* ws = WorldStats::Instance()) {
        ws->DayDuration -= _daytimeChangedSoFar;
        ws->NightDuration += _nightChangedSoFar;
    }
    _daytimeChangedSoFar = _nightChangedSoFar = 0;
}

// ======================================================================= Nocturnal_EvoAbility
CRAB_DEFINE_COMPONENT(Nocturnal_EvoAbility, ADamageAdjustingPassive)
CRAB_REGISTER_SCRIPT(Nocturnal_EvoAbility, "World.Evolutions.Abilities.Passive.Nocturnal_EvoAbility")

void Nocturnal_EvoAbility::unbind() {
    if (m_bound)
        if (DayAndNightCycleManager* dn = DayAndNightCycleManager::instance())
            dn->TimeOfDayChanged.remove<Nocturnal_EvoAbility, &Nocturnal_EvoAbility::OnTimeOfDayChanged>(this);
    m_bound = false;
}

void Nocturnal_EvoAbility::onDestroy() {
    ADamageAdjustingPassive::onDestroy();
    unbind();
}

void Nocturnal_EvoAbility::OnAddedLevel(int levelUpRarity) {
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    if (CurrentLevel() == 1) {
        // C#-ok: _eventBinder (WorldEvents.TimeOfDayChanged is the cycle manager's event in the port; Bind priority 1000)
        if (dn && !m_bound) {
            dn->TimeOfDayChanged.add<Nocturnal_EvoAbility, &Nocturnal_EvoAbility::OnTimeOfDayChanged>(this);
            m_bound = true;
        }
        RegisterAdjustment();
    }
    static const Key kNightDmg("_nightDamageIncreasePerLevel"), kNight("_nightIncreasePerLevel"), kDay("_dayDecreasePerLevel");
    _nightDamageIncrease = GetValueForCurrentLevel(m_data[kNightDmg]);
    // the senses (C#: _sensesIncreasePerLevel delta) are the generated part
    ADamageAdjustingPassive::OnAddedLevel(levelUpRarity);
    float nightIncrease = GetValueForCurrentLevel(m_data[kNight]), dayDecrease = GetValueForCurrentLevel(m_data[kDay]);
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    ws->NightDuration += nightIncrease;
    ws->DayDuration -= dayDecrease;
    _nightChangedSoFar += nightIncrease;
    _dayChangedSoFar += dayDecrease;
    if (!dn) return;
    dn->AdjustNextCycleChangeTime(1, nightIncrease);
    _isDaytime = dn->IsDaytime();
    RecalculateDamage();
}

void Nocturnal_EvoAbility::OnTimeOfDayChanged(int timeOfDay) {
    _isDaytime = timeOfDay == 0;
    RecalculateDamage();
}

float Nocturnal_EvoAbility::AdjustDamageValue(EICCharacterAttack*, int, AEntityStats*, float originalDamage, float currentAdjustedDamage, int) {
    float modifier = _isDaytime ? 0.0f : _nightDamageIncrease;
    return ((modifier + 1.0f) * originalDamage - originalDamage) + currentAdjustedDamage;
}

void Nocturnal_EvoAbility::DoResetToInitialLevel() {
    ADamageAdjustingPassive::DoResetToInitialLevel();
    _nightDamageIncrease = 0;
    if (WorldStats* ws = WorldStats::Instance()) {
        ws->NightDuration -= _nightChangedSoFar;
        ws->DayDuration += _dayChangedSoFar;
    }
    _nightChangedSoFar = _dayChangedSoFar = 0;
}

// ======================================================================= Ambush_EvoAbility
CRAB_DEFINE_COMPONENT(Ambush_EvoAbility, ADamageAdjustingPassive)
CRAB_REGISTER_SCRIPT(Ambush_EvoAbility, "World.Evolutions.Abilities.Passive.Ambush_EvoAbility")

void Ambush_EvoAbility::unbind() {
    if (Character* p = m_boundPlayer.get()) p->ConditionState.OnStateChange.remove<Ambush_EvoAbility, &Ambush_EvoAbility::OnStateChanged>(this);
    m_boundPlayer.reset();
}

void Ambush_EvoAbility::onDestroy() {
    ADamageAdjustingPassive::onDestroy();
    unbind();
}

void Ambush_EvoAbility::update() {
    if (!_shouldApplyAdjustment || !(Time::time > _timeAmbushExpires)) return;
    _shouldApplyAdjustment = false;
    RecalculateDamage();
}

void Ambush_EvoAbility::OnAddedLevel(int) {
    if (CurrentLevel() == 1) {
        PlayerCharacter* p = _evolutionHandler ? _evolutionHandler->playerCharacter() : 0;
        if (p && !m_boundPlayer.valid()) {
            p->ConditionState.OnStateChange.add<Ambush_EvoAbility, &Ambush_EvoAbility::OnStateChanged>(this);
            m_boundPlayer = p;
        }
        RegisterAdjustment();
    }
    static const Key kAddon("_ambushPercentageDamageAddonPerLevel"), kDur("_ambushDurationPerLevel");
    _ambushPercentageDamageAddon = GetValueForCurrentLevel(m_data[kAddon]);
    _ambushDuration = GetValueForCurrentLevel(m_data[kDur]);
    RecalculateDamage();
}

// coming out of a burrow starts the ambush
void Ambush_EvoAbility::OnStateChanged(CharacterStates::CharacterConditions, CharacterStates::CharacterConditions) {
    PlayerCharacter* p = _evolutionHandler ? _evolutionHandler->playerCharacter() : 0;
    if (!p) return;
    if (p->IsInBurrow()) {
        _wasInBurrow = true;
        return;
    }
    if (_wasInBurrow) {
        _shouldApplyAdjustment = true;
        _timeAmbushExpires = Time::time + _ambushDuration;
        RecalculateDamage();
    }
    _wasInBurrow = false;
}

float Ambush_EvoAbility::AdjustDamageValue(EICCharacterAttack*, int, AEntityStats*, float originalDamage, float currentAdjustedDamage, int) {
    if (!_shouldApplyAdjustment) return currentAdjustedDamage;
    return ((_ambushPercentageDamageAddon + 1.0f) * originalDamage - originalDamage) + currentAdjustedDamage;
}

void Ambush_EvoAbility::DoResetToInitialLevel() {
    ADamageAdjustingPassive::DoResetToInitialLevel();
    _ambushPercentageDamageAddon = 0;
    unbind();
}

// ======================================================================= Revenge_EvoAbility
CRAB_DEFINE_COMPONENT(Revenge_EvoAbility, ADamageAdjustingPassive)
CRAB_REGISTER_SCRIPT(Revenge_EvoAbility, "World.Evolutions.Abilities.Passive.Revenge_EvoAbility")

void Revenge_EvoAbility::unbindHealth() {
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<Revenge_EvoAbility, &Revenge_EvoAbility::OnTookHit>(this);
    m_boundHealth.reset();
}

void Revenge_EvoAbility::onDestroy() {
    ADamageAdjustingPassive::onDestroy();
    unbindHealth();
}

// one stack wears off at a time
void Revenge_EvoAbility::update() {
    if (CurrentLevel() <= 0 || _stackCount <= 0) return;
    _stackDurationRemaining -= Time::deltaTime;
    if (_stackDurationRemaining > 0) return;
    --_stackCount;
    RecalculateRevengeDamage();
    _stackDurationRemaining = _stackDuration;
}

void Revenge_EvoAbility::OnAddedLevel(int) {
    if (CurrentLevel() == 1) {
        StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
        if (Health* h = sc ? sc->health() : 0) {
            unbindHealth();
            h->OnTookHitInfo.add<Revenge_EvoAbility, &Revenge_EvoAbility::OnTookHit>(this);
            m_boundHealth = h;
        }
        RegisterAdjustment();
    }
    static const Key kStacks("_numStacksPerEvolutionLevel"), kDmg("_damageIncreasePerStackPerLevel"), kDur("_stackDurationPerLevel");
    _maxNumStacks = (int)GetValueForCurrentLevel(m_data[kStacks]);
    _damageIncreasePerStack = GetValueForCurrentLevel(m_data[kDmg]);
    _stackDuration = GetValueForCurrentLevel(m_data[kDur]);
}

void Revenge_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!hitResponseInfo.Instigator || hitResponseInfo.DamageMode == 1 || _stackCount >= _maxNumStacks) return;
    float time = Time::time + _stackDuration;
    if (Mathf::approximately(time, _lastAddedTime)) return;
    ++_stackCount;
    _stackDurationRemaining = _stackDuration;
    _lastAddedTime = time;
    RecalculateRevengeDamage();
}

void Revenge_EvoAbility::RecalculateRevengeDamage() {
    RecalculateDamage();
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (sc) sc->SetTemporaryModifier(TempMod_Revenge, _stackCount);
}

float Revenge_EvoAbility::AdjustDamageValue(EICCharacterAttack*, int, AEntityStats*, float originalDamage, float currentAdjustedDamage, int) {
    if (_stackCount == 0) return currentAdjustedDamage;
    return (((float)_stackCount * _damageIncreasePerStack + 1.0f) * originalDamage - originalDamage) + currentAdjustedDamage;
}

void Revenge_EvoAbility::DoResetToInitialLevel() {
    ADamageAdjustingPassive::DoResetToInitialLevel();
    _stackDuration = 0;
    _maxNumStacks = 0;
    _damageIncreasePerStack = 0;
    _lastAddedTime = 0;
    _stackDurationRemaining = 0;
    _stackCount = 0;
    unbindHealth();
}

// ======================================================================= Overwhelm_EvoAbility
CRAB_DEFINE_COMPONENT(Overwhelm_EvoAbility, ADamageAdjustingPassive)
CRAB_REGISTER_SCRIPT(Overwhelm_EvoAbility, "World.Evolutions.Abilities.Passive.Overwhelm_EvoAbility")

void Overwhelm_EvoAbility::unbind() {
    if (m_boundEvents)
        WorldEvents::PlayerEvolutionFinished.remove<Overwhelm_EvoAbility, &Overwhelm_EvoAbility::OnPlayerEvolutionFinished>(this);
    m_boundEvents = false;
    if (StatCharacter* sc = m_boundStats.get())
        sc->EntityStats()->MaxPlating.OnChanged.remove<Overwhelm_EvoAbility, &Overwhelm_EvoAbility::TryRecalculateCurrentPlatingAddon>(this);
    m_boundStats.reset();
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<Overwhelm_EvoAbility, &Overwhelm_EvoAbility::OnTookHit>(this);
    m_boundHealth.reset();
}

void Overwhelm_EvoAbility::onDestroy() {
    ADamageAdjustingPassive::onDestroy();
    unbind();
}

void Overwhelm_EvoAbility::OnAddedLevel(int) {
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (CurrentLevel() == 1 && sc) {
        // C#-ok: _eventBinder (Bind priority 1000)
        unbind();
        WorldEvents::PlayerEvolutionFinished.add<Overwhelm_EvoAbility, &Overwhelm_EvoAbility::OnPlayerEvolutionFinished>(this);
        m_boundEvents = true;
        sc->EntityStats()->MaxPlating.OnChanged.add<Overwhelm_EvoAbility, &Overwhelm_EvoAbility::TryRecalculateCurrentPlatingAddon>(this);
        m_boundStats = sc;
        if (Health* h = sc->health()) {
            h->OnTookHitInfo.add<Overwhelm_EvoAbility, &Overwhelm_EvoAbility::OnTookHit>(this);
            m_boundHealth = h;
        }
        RegisterAdjustment();
    }
    static const Key k("_platingPercentageDamageAddon");
    _platingPercentageDamageAddon = GetValueForCurrentLevel(m_data[k]);
    RecalculateCurrentPlatingAddon(true);
}

void Overwhelm_EvoAbility::TryRecalculateCurrentPlatingAddon() { RecalculateCurrentPlatingAddon(false); }

void Overwhelm_EvoAbility::RecalculateCurrentPlatingAddon(bool force) {
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    Health* h = sc ? sc->health() : 0;
    if (!h) return;
    float plating = h->CurrentPlating;
    if (!force && Mathf::approximately(_lastKnownPlating, plating)) return;
    _lastKnownPlating = plating;
    RecalculateDamage();
}

float Overwhelm_EvoAbility::AdjustDamageValue(EICCharacterAttack*, int, AEntityStats*, float, float currentAdjustedDamage, int damageMode) {
    if (damageMode == 1) return currentAdjustedDamage;
    return _lastKnownPlating * _platingPercentageDamageAddon + currentAdjustedDamage;
}

void Overwhelm_EvoAbility::DoResetToInitialLevel() {
    ADamageAdjustingPassive::DoResetToInitialLevel();
    unbind();
}

// ======================================================================= ACharmedAlliesPassive
CRAB_DEFINE_COMPONENT(ACharmedAlliesPassive, APassiveEvoAbility)

void ACharmedAlliesPassive::BindCharmController() {
    if (!PlayerCharacter::IsSpawned() || m_boundCharm.valid()) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    ACharmController* charm = p ? p->CharmController() : 0;
    if (!charm) return;
    // C#-ok: _eventBinder (Bind priority 1000)
    charm->CharmedEnemy.add<ACharmedAlliesPassive, &ACharmedAlliesPassive::onCharmed>(this);
    charm->UncharmedEnemy.add<ACharmedAlliesPassive, &ACharmedAlliesPassive::onUncharmed>(this);
    m_boundCharm = charm;
}

void ACharmedAlliesPassive::UnbindCharmController() {
    if (ACharmController* charm = m_boundCharm.get()) {
        charm->CharmedEnemy.remove<ACharmedAlliesPassive, &ACharmedAlliesPassive::onCharmed>(this);
        charm->UncharmedEnemy.remove<ACharmedAlliesPassive, &ACharmedAlliesPassive::onUncharmed>(this);
    }
    m_boundCharm.reset();
}

void ACharmedAlliesPassive::onDestroy() {
    APassiveEvoAbility::onDestroy();
    UnbindCharmController();
    _charmedEnemies.clear();
}

// the ally's GeneralDamageMultiplier, or its CataclysmReductionPercentage
SummedPercentageStatValue* ACharmedAlliesPassive::AllyStat(AIDetectionController* ally, bool resistance) {
    BasicEnemyCharacter* e = ally ? ally->EnemyCharacter() : 0;
    AEntityStats* stats = e ? e->EntityStats() : 0;
    if (!stats) return 0;
    return resistance ? &stats->CataclysmReductionPercentage : &stats->GeneralDamageMultiplier;
}

void ACharmedAlliesPassive::AdjustAllies(float targetAddon, float& currentAddon, bool resistance) {
    for (u32 i = 0; i < _charmedEnemies.size(); ++i) {
        SummedPercentageStatValue* s = AllyStat(_charmedEnemies[i].get(), resistance);
        if (!s) return;
        s->setPercentageValue((targetAddon - currentAddon) + s->percentageValue());
    }
    currentAddon = targetAddon;
}

static void remove_ally(std::vector<Ref<AIDetectionController> >& list, AIDetectionController* e) {
    for (u32 i = 0; i < list.size(); ++i)
        if (list[i].get() == e) {
            list.erase(list.begin() + i);
            return;
        }
}

// ======================================================================= Pack_EvoAbility
CRAB_DEFINE_COMPONENT(Pack_EvoAbility, ACharmedAlliesPassive)
CRAB_REGISTER_SCRIPT(Pack_EvoAbility, "World.Evolutions.Abilities.Passive.Pack_EvoAbility")

void Pack_EvoAbility::OnAddedLevel(int) {
    if (CurrentLevel() == 1) BindCharmController();
    static const Key kPlayer("_playerDamageIncreasePerCharmedAllyPerLevel"), kAllies("_charmedEnemiesDamageIncreasePerCharmedAllyPerLevel");
    _playerDamageIncreasePerCharmedAlly = GetValueForCurrentLevel(m_data[kPlayer]);
    _charmedEnemiesDamageModifier = GetValueForCurrentLevel(m_data[kAllies]);
    AdjustPlayerDamage();
    AdjustEnemiesDamage();
}

void Pack_EvoAbility::OnCharmedEnemy(AIDetectionController* charmedEnemy) {
    if (!charmedEnemy) return;
    AdjustPlayerDamage();
    AdjustEnemiesDamage();
    SummedPercentageStatValue* s = AllyStat(charmedEnemy, false);
    if (!s) return;
    s->setPercentageValue(s->percentageValue() + _currentEnemiesDamageAddon);
    _charmedEnemies.push_back(Ref<AIDetectionController>(charmedEnemy));
}

void Pack_EvoAbility::OnUncharmedEnemy(AIDetectionController* charmedEnemy) {
    if (!charmedEnemy) return;
    SummedPercentageStatValue* s = AllyStat(charmedEnemy, false);
    if (!s) return;
    s->setPercentageValue(s->percentageValue() - _currentEnemiesDamageAddon);
    remove_ally(_charmedEnemies, charmedEnemy);
    AdjustPlayerDamage();
    AdjustEnemiesDamage();
}

// the player's damage follows the number of allies
void Pack_EvoAbility::AdjustPlayerDamage() {
    PlayerStats* ps = PlayerStats::Instance();
    PlayerCharmController* charm = player_charm_controller();
    if (!charm) return;
    float target = (float)charm->CurrentNumCharmedEnemies() * _playerDamageIncreasePerCharmedAlly;
    if (Mathf::approximately(_currentPlayerDamageAddon, target) || !ps) return;
    float before = ps->GeneralDamageMultiplier.percentageValue();
    ps->GeneralDamageMultiplier.setPercentageValue((target - _currentPlayerDamageAddon) + before);
    _currentPlayerDamageAddon += ps->GeneralDamageMultiplier.percentageValue() - before;
}

void Pack_EvoAbility::DoResetToInitialLevel() {
    ACharmedAlliesPassive::DoResetToInitialLevel();
    UnbindCharmController();
    _playerDamageIncreasePerCharmedAlly = 0;
    _charmedEnemiesDamageModifier = 0;
    AdjustPlayerDamage();
    AdjustEnemiesDamage();
    _currentPlayerDamageAddon = 0;
    _currentEnemiesDamageAddon = 0;
    _charmedEnemies.clear();
}

// ======================================================================= Commanding_EvoAbility
CRAB_DEFINE_COMPONENT(Commanding_EvoAbility, ACharmedAlliesPassive)
CRAB_REGISTER_SCRIPT(Commanding_EvoAbility, "World.Evolutions.Abilities.Passive.Commanding_EvoAbility")

void Commanding_EvoAbility::OnAddedLevel(int) {
    if (CurrentLevel() == 1) BindCharmController();
    static const Key k("_charmedEnemiesDamageIncreasePerLevel");
    _charmedEnemiesDamageModifier += GetValueForCurrentLevel(m_data[k]);
    AdjustEnemiesDamage();
}

void Commanding_EvoAbility::OnCharmedEnemy(AIDetectionController* charmedEnemy) {
    if (!charmedEnemy) return;
    _charmedEnemies.push_back(Ref<AIDetectionController>(charmedEnemy));
    if (SummedPercentageStatValue* s = AllyStat(charmedEnemy, false)) s->setPercentageValue(s->percentageValue() + _currentEnemiesDamageAddon);
}

void Commanding_EvoAbility::OnUncharmedEnemy(AIDetectionController* charmedEnemy) {
    SummedPercentageStatValue* s = AllyStat(charmedEnemy, false);
    if (!s) return;
    s->setPercentageValue(s->percentageValue() - _currentEnemiesDamageAddon);
    remove_ally(_charmedEnemies, charmedEnemy);
}

void Commanding_EvoAbility::DoResetToInitialLevel() {
    ACharmedAlliesPassive::DoResetToInitialLevel();
    UnbindCharmController();
    _charmedEnemiesDamageModifier = 0;
    AdjustEnemiesDamage();
    _currentEnemiesDamageAddon = 0;
    _charmedEnemies.clear();
}

// ======================================================================= StrengthInNumbers_EvoAbility
CRAB_DEFINE_COMPONENT(StrengthInNumbers_EvoAbility, ACharmedAlliesPassive)
CRAB_REGISTER_SCRIPT(StrengthInNumbers_EvoAbility, "World.Evolutions.Abilities.Passive.StrengthInNumbers_EvoAbility")

// plain percentages per ally, times the level
void StrengthInNumbers_EvoAbility::OnAddedLevel(int) {
    if (CurrentLevel() == 1) BindCharmController();
    static const Key kPlayer("_playerCataclysmResistancePercentageToIncreasePerAllyPerLevel"),
        kAlly("_allyCataclysmResistancePercentageToIncreasePerAllyPerLevel");
    _playerResistanceIncreasePerCharmedAlly = (m_data[kPlayer].asFloat() / 100.0f) * (float)CurrentLevel();
    _charmedAlliesResistanceModifier = (m_data[kAlly].asFloat() / 100.0f) * (float)CurrentLevel();
    AdjustPlayerResistance();
    AdjustEnemiesResistance();
}

void StrengthInNumbers_EvoAbility::OnCharmedEnemy(AIDetectionController* charmedEnemy) {
    if (!charmedEnemy) return;
    AdjustPlayerResistance();
    AdjustEnemiesResistance();
    SummedPercentageStatValue* s = AllyStat(charmedEnemy, true);
    if (!s) return;
    s->setPercentageValue(s->percentageValue() + _currentEnemiesResistanceAddon);
    _charmedEnemies.push_back(Ref<AIDetectionController>(charmedEnemy));
}

void StrengthInNumbers_EvoAbility::OnUncharmedEnemy(AIDetectionController* charmedEnemy) {
    if (!charmedEnemy) return;
    SummedPercentageStatValue* s = AllyStat(charmedEnemy, true);
    if (!s) return;
    s->setPercentageValue(s->percentageValue() - _currentEnemiesResistanceAddon);
    remove_ally(_charmedEnemies, charmedEnemy);
    AdjustPlayerResistance();
    AdjustEnemiesResistance();
}

void StrengthInNumbers_EvoAbility::AdjustPlayerResistance() {
    PlayerStats* ps = PlayerStats::Instance();
    PlayerCharmController* charm = player_charm_controller();
    if (!charm) return;
    float target = (float)charm->CurrentNumCharmedEnemies() * _playerResistanceIncreasePerCharmedAlly;
    if (Mathf::approximately(_currentPlayerResistanceAddon, target) || !ps) return;
    float before = ps->CataclysmReductionPercentage.percentageValue();
    ps->CataclysmReductionPercentage.setPercentageValue((target - _currentPlayerResistanceAddon) + before);
    _currentPlayerResistanceAddon += ps->CataclysmReductionPercentage.percentageValue() - before;
}

void StrengthInNumbers_EvoAbility::DoResetToInitialLevel() {
    ACharmedAlliesPassive::DoResetToInitialLevel();
    UnbindCharmController();
    _playerResistanceIncreasePerCharmedAlly = 0;
    _charmedAlliesResistanceModifier = 0;
    AdjustPlayerResistance();
    AdjustEnemiesResistance();
    _currentPlayerResistanceAddon = 0;
    _currentEnemiesResistanceAddon = 0;
    _charmedEnemies.clear();
}

// ======================================================================= Whining_EvoAbility
CRAB_DEFINE_COMPONENT(Whining_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Whining_EvoAbility, "World.Evolutions.Abilities.Passive.Whining_EvoAbility")

static const char* WHINING_ANIM_HASH = "Reaction_Whining";

void Whining_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kArea("_effectArea"), kSfx("_whiningSuccessSfx");
    APassiveEvoAbility::load(ctx, d);
    _animator = ctx.get<Animator>(d[kAnim]);
    _effectArea = ctx.get<EffectArea>(d[kArea]);
    _whiningSuccessSfx.load(d[kSfx]);
}

void Whining_EvoAbility::unbind() {
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<Whining_EvoAbility, &Whining_EvoAbility::OnTookHit>(this);
    m_boundHealth.reset();
}

void Whining_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    if (CurrentLevel() < 1) return;
    unbind();
    if (_effectArea) _effectArea->UnregisterUser(this);
}

void Whining_EvoAbility::OnAddedLevel(int) {
    static const Key k("_charmChanceIncreasePerLevel");
    _charmChanceIncrease = GetValueForCurrentLevel(m_data[k]);
    if (CurrentLevel() != 1) return;
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (Health* h = sc ? sc->health() : 0) {
        unbind();
        h->OnTookHitInfo.add<Whining_EvoAbility, &Whining_EvoAbility::OnTookHit>(this);
        m_boundHealth = h;
    }
    if (_effectArea) _effectArea->RegisterUser(this);
}

void Whining_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!hitResponseInfo.Instigator || hitResponseInfo.DamageMode == 1 || hitResponseInfo.DidAvoidDamage) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || p->IsInBurrow()) return;
    TryCharm(hitResponseInfo.Instigator->getComponentInParent<AIDetectionController>());
}

void Whining_EvoAbility::TryCharm(AIDetectionController* damageInstigator) {
    PlayerCharmController* charm = player_charm_controller();
    if (!charm || !_effectArea) return;
    std::vector<IAttackableEntity*> enemies;
    _effectArea->GetEnemiesWithinArea(enemies);
    bool hasCharmed = false;
    for (u32 i = 0; i < enemies.size(); ++i) {
        Component* c = enemies[i] ? enemies[i]->EntityComponent() : 0;
        if (!c || !c->typeInfo()->isA(&AIDetectionController::s_type)) continue;
        AIDetectionController* enemy = static_cast<AIDetectionController*>(c);
        float multiplier = _charmChanceIncrease;
        if (enemy == damageInstigator) multiplier += multiplier;
        if (charm->TryCharm(enemy, multiplier, false)) hasCharmed = true;
    }
    if (hasCharmed && _whiningSuccessSfx.valid()) _whiningSuccessSfx.post(CharacterGameObject());
    PlayAnimation();
}

void Whining_EvoAbility::PlayAnimation() {
    if (_animator) _animator->setTrigger(WHINING_ANIM_HASH);
}

void Whining_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    _charmChanceIncrease = 0;
    if (_effectArea) _effectArea->UnregisterUser(this);
    unbind();
}

// ======================================================================= TailWag_EvoAbility
CRAB_DEFINE_COMPONENT(TailWag_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(TailWag_EvoAbility, "World.Evolutions.Abilities.Passive.TailWag_EvoAbility")

void TailWag_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kOk("_tailWagSuccessFeedback"), kFail("_tailWagFailFeedback"), kArea("_effectArea");
    APassiveEvoAbility::load(ctx, d);
    _tailWagSuccessFeedback = ctx.get<MMFeedbacks>(d[kOk]);
    _tailWagFailFeedback = ctx.get<MMFeedbacks>(d[kFail]);
    _effectArea = ctx.get<EffectArea>(d[kArea]);
}

void TailWag_EvoAbility::Initialize() {
    APassiveEvoAbility::Initialize();
    if (_tailWagSuccessFeedback) _tailWagSuccessFeedback->Initialization();
    if (_tailWagFailFeedback) _tailWagFailFeedback->Initialization();
}

void TailWag_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    if (_effectArea) _effectArea->UnregisterUser(this);
}

void TailWag_EvoAbility::update() {
    if (CurrentLevel() <= 0 || !(Time::time > _nextTailWagTime)) return;
    _nextTailWagTime = Time::time + _timeBetweenTailWags;
    TryCharm();
}

void TailWag_EvoAbility::OnAddedLevel(int levelUpRarity) {
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);   // the effect area (generated part)
    static const Key kTime("_timeBetweenTailWagsPerLevel"), kCharm("_charmChanceIncreasePerLevel");
    _timeBetweenTailWags = GetValueForCurrentLevel(m_data[kTime]);
    _charmChanceIncrease = GetValueForCurrentLevel(m_data[kCharm]);
    if (CurrentLevel() != 1) return;
    _nextTailWagTime = Time::time + _timeBetweenTailWags;
    if (_effectArea) _effectArea->RegisterUser(this);
}

void TailWag_EvoAbility::TryCharm() {
    PlayerCharmController* charm = player_charm_controller();
    if (!charm || !_effectArea) return;
    std::vector<IAttackableEntity*> enemies;
    _effectArea->GetEnemiesWithinArea(enemies);
    bool hasCharmed = false;
    for (u32 i = 0; i < enemies.size(); ++i) {
        Component* c = enemies[i] ? enemies[i]->EntityComponent() : 0;
        if (!c || !c->typeInfo()->isA(&AIDetectionController::s_type)) continue;
        AIDetectionController* enemy = static_cast<AIDetectionController*>(c);
        Health* h = enemy->EntityHealth();
        if (h && h->IsAlive() && charm->TryCharm(enemy, _charmChanceIncrease, false)) hasCharmed = true;
    }
    PlayAnimation(hasCharmed);
}

void TailWag_EvoAbility::PlayAnimation(bool hasCharmed) {
    MMFeedbacks* f = hasCharmed ? _tailWagSuccessFeedback : _tailWagFailFeedback;
    if (f) f->PlayFeedbacks(transform()->position(), 1.0f);
}

void TailWag_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    _timeBetweenTailWags = 0;
    _charmChanceIncrease = 0;
    if (_effectArea) _effectArea->UnregisterUser(this);
}

// ======================================================================= Ruminant_EvoAbility
CRAB_DEFINE_COMPONENT(Ruminant_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Ruminant_EvoAbility, "World.Evolutions.Abilities.Passive.Ruminant_EvoAbility")

void Ruminant_EvoAbility::unbind() {
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<Ruminant_EvoAbility, &Ruminant_EvoAbility::OnTookHit>(this);
    m_boundHealth.reset();
}

void Ruminant_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    if (CurrentLevel() > 0) unbind();
}

// the HUD's fill, then the points once the time has come
void Ruminant_EvoAbility::update() {
    if (CurrentLevel() <= 0) return;
    float now = Time::time;
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!sc) return;
    sc->SetTemporaryModifierFill(TempMod_Ruminant, clamp01((now - _timeLastProgressGained) / _abilityCooldown));
    if (!(now > _timeUntilProgressIncrease)) return;
    _canGainProgress = true;
    GainProgress();
}

void Ruminant_EvoAbility::GainProgress() {
    if (!_canGainProgress) return;
    _canGainProgress = false;
    _timeLastProgressGained = Time::time;
    _timeUntilProgressIncrease = _timeLastProgressGained + _abilityCooldown;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    int score = ws->CurrentAffinityPoints()->GetAffinityScore(2);     // EAffinity 2
    static const Key kBuffed("_isBuffedByHerbivoreAndVegan");
    float vegetation = 0;
    if (m_data[kBuffed].asBool()) {
        PlayerStats* ps = PlayerStats::Instance();
        if (!ps) return;
        vegetation = ps->VegetationFoodContributionMultiplier.value();
    }
    float progress = (float)score * _affinityMultiplierProgressIncrease * (vegetation + 1.0f);
    if (progress > 0 && _evolutionHandler) _evolutionHandler->AddEvolutionPoints(progress, true);
}

void Ruminant_EvoAbility::OnAddedLevel(int) {
    if (CurrentLevel() == 1) {
        StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
        if (Health* h = sc ? sc->health() : 0) {
            unbind();
            h->OnTookHitInfo.add<Ruminant_EvoAbility, &Ruminant_EvoAbility::OnTookHit>(this);
            m_boundHealth = h;
        }
    }
    static const Key kMult("_affinityMultiplierProgressIncreasePerLevel"), kTime("_timeBetweenProgressIncreasePerLevel"), kHit("_cooldownWhenHitPerLevel");
    _affinityMultiplierProgressIncrease = GetValueForCurrentLevel(m_data[kMult]);
    _abilityCooldown = GetValueForCurrentLevel(m_data[kTime]);
    _cooldownOnHit = GetValueForCurrentLevel(m_data[kHit]);
    float next = Time::time + _abilityCooldown;
    if (CurrentLevel() != 1 && _timeUntilProgressIncrease <= next) next = _timeUntilProgressIncrease;
    _timeUntilProgressIncrease = next;
}

// a hit from someone else restarts the wait (C#-ok: the full cooldown, not _cooldownOnHit, as the game does)
void Ruminant_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!hitResponseInfo.Instigator || hitResponseInfo.DidAvoidDamage || hitResponseInfo.DamageMode == 1) return;
    IAttackableEntity* attacker = try_get_attackable(hitResponseInfo.Instigator);
    Health* attackerHealth = attacker ? attacker->EntityHealth() : 0;
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!attackerHealth || !sc || attackerHealth == sc->health()) return;
    _canGainProgress = false;
    _timeLastProgressGained = Time::time;
    _timeUntilProgressIncrease = _timeLastProgressGained + _abilityCooldown;
}

void Ruminant_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (sc) sc->HideTemporaryModifier(TempMod_Ruminant);
    unbind();
}

// ======================================================================= Impervious_EvoAbility
CRAB_DEFINE_COMPONENT(Impervious_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Impervious_EvoAbility, "World.Evolutions.Abilities.Passive.Impervious_EvoAbility")

void Impervious_EvoAbility::unregisterPreHit() {
    if (Health* h = m_preHitHealth.get()) {
        std::vector<IPreHitModifier*>& list = h->OnPreHit;
        std::vector<IPreHitModifier*>::iterator it = std::find(list.begin(), list.end(), static_cast<IPreHitModifier*>(this));
        if (it != list.end()) list.erase(it);
    }
    m_preHitHealth.reset();
}

void Impervious_EvoAbility::onDestroy() {
    unregisterPreHit();
    APassiveEvoAbility::onDestroy();
    _delayedDamages.clear();
}

// the oldest delayed hit lands when its time comes (not while hiding in a burrow; it is dropped then)
void Impervious_EvoAbility::update() {
    if (CurrentLevel() < 1 || _delayedDamages.empty() || Time::time < _delayedDamages[0].first) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (p && !p->IsInBurrow()) ApplyDelayedDamage(_delayedDamages[0].second);
    _delayedDamages.erase(_delayedDamages.begin());
}

void Impervious_EvoAbility::OnAddedLevel(int levelUpRarity) {
    static const Key kNow("_immediateDamageTakenPercentagePerLevel"), kLater("_delayedDamageTakenPercentagePerLevel"), kTime("_timeBetweenDamagePerLevel");
    _immediateDamageTakenPercentage = GetValueForCurrentLevel(m_data[kNow]);
    _delayedDamageTakenPercentage = GetValueForCurrentLevel(m_data[kLater]);
    _timeBetweenDamage = GetValueForCurrentLevel(m_data[kTime]);
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);   // the max HP (generated part)
    if (CurrentLevel() != 1) return;
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    Health* h = sc ? sc->health() : 0;
    if (!h) return;
    // C#: MultiPreHitWrapper.Register
    unregisterPreHit();
    h->OnPreHit.push_back(this);
    m_preHitHealth = h;
}

float Impervious_EvoAbility::ModifyPreHit(float originalDamage, float currentDamage, GameObject* instigator) {
    if (_isApplyingDelayedDamage || !instigator || !try_get_attackable(instigator)) return currentDamage;
    float when = Time::time + _timeBetweenDamage;
    StatCharacter* sc = statCharacter();
    if (!sc) return currentDamage;
    if (!sc->Status().HasStatus(Status_ShellFullProtection)) {
        DelayedDamage d;
        d.ShouldBeShielded = sc->Status().HasStatus(Status_Shielded);
        d.Damage = originalDamage;
        _delayedDamages.push_back(std::make_pair(when, d));
    }
    return currentDamage * _immediateDamageTakenPercentage;
}

// shielded when hit but not any more: the shield's resistance still applies
void Impervious_EvoAbility::ApplyDelayedDamage(const DelayedDamage& delayedDamage) {
    float damage = delayedDamage.Damage * _delayedDamageTakenPercentage;
    StatCharacter* sc = statCharacter();
    if (!sc) return;
    if (delayedDamage.ShouldBeShielded && !sc->Status().HasStatus(Status_Shielded))
        damage *= crab_clamp(1.0f - sc->EntityStats()->ShieldedStatusDamageResistance.value(), 0.0f, 2.0f);
    if (damage <= 0) return;
    StatCharacter* owner = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    Health* h = owner ? owner->health() : 0;
    if (!h) return;
    _isApplyingDelayedDamage = true;
    h->Damage(damage, CharacterGameObject(), 0, 0, Vec3());
    _isApplyingDelayedDamage = false;
}

void Impervious_EvoAbility::DoResetToInitialLevel() {
    unregisterPreHit();
    _immediateDamageTakenPercentage = _delayedDamageTakenPercentage = _timeBetweenDamage = 0;
    _delayedDamages.clear();
    APassiveEvoAbility::DoResetToInitialLevel();
}

// ======================================================================= PoisonousSpores_EvoAbility
CRAB_DEFINE_COMPONENT(PoisonousSpores_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(PoisonousSpores_EvoAbility, "World.Evolutions.Abilities.Passive.PoisonousSpores_EvoAbility")

static const char* SPORES_ANIM_HASH = "Reaction_PoisonousSpores";

void PoisonousSpores_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kArea("_effectArea"), kSfx("_sporesSfx");
    APassiveEvoAbility::load(ctx, d);
    _animator = ctx.get<Animator>(d[kAnim]);
    _effectArea = ctx.get<EffectArea>(d[kArea]);
    _sporesSfx.load(d[kSfx]);
}

void PoisonousSpores_EvoAbility::unbind() {
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<PoisonousSpores_EvoAbility, &PoisonousSpores_EvoAbility::OnTookHit>(this);
    m_boundHealth.reset();
}

void PoisonousSpores_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    if (CurrentLevel() > 0) unbind();
    if (_effectArea) _effectArea->UnregisterUser(this);
}

void PoisonousSpores_EvoAbility::update() {
    if (CurrentLevel() > 0 && !_canPoison && Time::time > _cooldownEndTime) _canPoison = true;
}

void PoisonousSpores_EvoAbility::OnAddedLevel(int) {
    static const Key kCd("_cooldownPerLevel"), kDmg("_poisonDamageMultiplierPerLevel"), kDur("_durationOfPoisonDamagePerLevel");
    _cooldown = GetValueForCurrentLevel(m_data[kCd]);
    _damageMultiplier = GetRangeValueForCurrentLevel(m_data[kDmg], Vec2(0, 0));
    _durationOfPoison = GetValueForCurrentLevel(m_data[kDur]);
    if (CurrentLevel() != 1) return;
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (Health* h = sc ? sc->health() : 0) {
        unbind();
        h->OnTookHitInfo.add<PoisonousSpores_EvoAbility, &PoisonousSpores_EvoAbility::OnTookHit>(this);
        m_boundHealth = h;
    }
    if (_effectArea) _effectArea->RegisterUser(this);
}

void PoisonousSpores_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!_canPoison || !hitResponseInfo.Instigator || hitResponseInfo.DamageMode == 1 || hitResponseInfo.DidAvoidDamage) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || p->IsInBurrow()) return;
    PoisonNearbyEnemies();
}

void PoisonousSpores_EvoAbility::PoisonNearbyEnemies() {
    _canPoison = false;
    _cooldownEndTime = Time::time + _cooldown;
    if (!_effectArea) return;
    std::vector<IAttackableEntity*> enemies;
    _effectArea->GetEnemiesWithinArea(enemies);
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    for (u32 i = 0; i < enemies.size(); ++i) {
        IAttackableEntity* e = enemies[i];
        Health* h = e ? e->EntityHealth() : 0;
        if (!h) continue;
        // the player's allies are spared
        if (e->RootCharmedBy() && e->RootCharmedBy() == sc) continue;
        ApplyPoison(h);
    }
    if (_sporesSfx.valid()) _sporesSfx.post(CharacterGameObject());
    PlayAnimation();
}

void PoisonousSpores_EvoAbility::ApplyPoison(Health* enemyHealth) {
    DamageStatusController* dsc = enemyHealth ? enemyHealth->gameObject()->getComponent<DamageStatusController>() : 0;
    PlayerCharacter* p = PlayerCharacter::Instance();
    PlayerStats* ps = PlayerStats::Instance();
    if (!dsc || !p || !ps) return;
    float damage = p->ApplyGeneralDamageModifier(ps->BaseAbilityDamage.value());
    float roll = Random::range(_damageMultiplier.x, _damageMultiplier.y);
    CharacterAttackManager* am = p->AttackManager();
    if (!am) return;
    static const Key kTime("_timeBetweenPoisonDamageApplications");
    float interval = m_data[kTime].asFloat();
    int repeats = RoundingHelpers::RoundWithChanceToInt(_durationOfPoison / interval);
    dsc->ApplyPoisonDamage(roll * damage * am->GlobalAttackDamageMultiplier, CharacterGameObject(), Vec3(), repeats, interval, true, 0);
}

void PoisonousSpores_EvoAbility::PlayAnimation() {
    if (_animator) _animator->setTrigger(SPORES_ANIM_HASH);
}

void PoisonousSpores_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    _canPoison = false;
    _cooldownEndTime = 0;
    _damageMultiplier = Vec2(0, 0);
    _cooldown = 0;
    _durationOfPoison = 0;
    unbind();
    if (_effectArea) _effectArea->UnregisterUser(this);
}

// ======================================================================= Pollinator_EvoAbility
CRAB_DEFINE_COMPONENT(Pollinator_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Pollinator_EvoAbility, "World.Evolutions.Abilities.Passive.Pollinator_EvoAbility")

static const char* POLLINATOR_ANIM_HASH = "Reaction_Pollinator";

void Pollinator_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kSfx("_pollinatorSfx");
    APassiveEvoAbility::load(ctx, d);
    _animator = ctx.get<Animator>(d[kAnim]);
    _pollinatorSfx.load(d[kSfx]);
}

void Pollinator_EvoAbility::unbind() {
    if (m_bound) WorldEvents::PoiWasUsed.remove<Pollinator_EvoAbility, &Pollinator_EvoAbility::OnPoiUsed>(this);
    m_bound = false;
}

void Pollinator_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbind();
}

// every level brings a bonus
void Pollinator_EvoAbility::OnAddedLevel(int) {
    if (CurrentLevel() == 1 && !m_bound) {
        // C#-ok: _eventBinder (Bind priority 1000)
        WorldEvents::PoiWasUsed.add<Pollinator_EvoAbility, &Pollinator_EvoAbility::OnPoiUsed>(this);
        m_bound = true;
    }
    TriggerNextBonus();
}

void Pollinator_EvoAbility::OnPoiUsed(int, APointOfInterestChoiceData*) {
    if (CurrentLevel() < 1) return;
    if (--_numPoisRemainingToTriggerNextBonus > 0) return;
    TriggerNextBonus();
}

// C#: DoTriggerNextBonus (WaitForSeconds 0.5, then the bonus)
class PollinatorBonusCo : public Coroutine<Pollinator_EvoAbility> {
public:
    explicit PollinatorBonusCo(Pollinator_EvoAbility* a) : Coroutine<Pollinator_EvoAbility>(a) {}
    bool resume(Pollinator_EvoAbility* a) {
        if (state == 0) {
            state = 1;
            waitForSeconds(0.5f);
            return true;
        }
        a->TriggerBonusNow();
        return false;
    }
};

void Pollinator_EvoAbility::TriggerNextBonus() { start_coroutine(new PollinatorBonusCo(this)); }

// more vegetation, then one boost: weighted 100 plus the affinity reroll modifier of its matching affinity (a dodge boost
// is left out once the dodge chance is at its cap)
void Pollinator_EvoAbility::TriggerBonusNow() {
    static const Key kPois("_numPoisToTriggerPerLevel"), kVeg("_vegetationIncreasePerLevel"), kBoosts("_bonusStatBoosts"),
        kAffinity("_matchingAffinity"), kInfo("_statIncreaseInfo");
    _numPoisRemainingToTriggerNextBonus = (int)GetValueForCurrentLevel(m_data[kPois]);
    float vegetation = GetValueForCurrentLevel(m_data[kVeg]);
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    ws->VegetationSpawningPercentageIncrease.setPercentageValue(ws->VegetationSpawningPercentageIncrease.percentageValue() + vegetation);
    Node boosts = m_data[kBoosts];
    std::vector<std::pair<u32, float> > weighted;
    float total = 0;
    for (u32 i = 0; i < boosts.size(); ++i) {
        StatIncreaseInfo info;
        info.load(boosts.at(i)[kInfo]);
        if (info.StatToAffect == EStat_DodgeChance) {
            PlayerStats* ps = PlayerStats::Instance();
            AStatValue* dodge = ps ? ps->getStatValue(EStat_DodgeChance) : 0;
            if (!dodge || dodge->valueType() != EStatValueType_Percentage) return;
            SummedPercentageStatValue* p = static_cast<SummedPercentageStatValue*>(dodge);
            if (!(p->value() < p->minMaxRange().y)) continue;
        }
        float modifier = 0;
        EvolutionChoiceHelper::ModifyLinkedAffinityRerollChance(boosts.at(i)[kAffinity].asInt(), modifier, 1.0f);
        float weight = crab_max(0.0f, (modifier / 100.0f) * 100.0f + 100.0f);
        weighted.push_back(std::make_pair(i, weight));
        total += weight;
    }
    if (weighted.empty()) return;
    // C#: ChanceHelpers.PickFromFloatWeightedChances (PureRandom)
    float roll = Random::range(0.0f, total);
    u32 pick = weighted.back().first;
    for (u32 i = 0; i < weighted.size(); ++i) {
        if (roll < weighted[i].second) {
            pick = weighted[i].first;
            break;
        }
        roll -= weighted[i].second;
    }
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!sc) return;
    StatIncreaseInfo boost;
    boost.load(boosts.at(pick)[kInfo]);
    std::string text;
    boost.ApplyToStats(sc->EntityStats(), &text);
    if (Settings::PopupTextLevel() > PopupText_None)
        if (GenericFloatingTextInfo* info = sc->gameObject()->getComponentInChildren<GenericFloatingTextInfo>(true)) info->TriggerStatChanged(text, true);
    if (_pollinatorSfx.valid()) _pollinatorSfx.post(CharacterGameObject());
    PlayAnimation();
}

void Pollinator_EvoAbility::PlayAnimation() {
    if (_animator) _animator->setTrigger(POLLINATOR_ANIM_HASH);
}

void Pollinator_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    unbind();
}

// ======================================================================= Legs_EvoAbility
CRAB_DEFINE_COMPONENT(Legs_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Legs_EvoAbility, "World.Evolutions.Abilities.Passive.Legs_EvoAbility")

static const int SPEC_LEGS_ARTHROPOD = 60, SPEC_LEGS_BIPEDAL = 61;

void Legs_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kBip("_bipedalRtpc"), kArth("_arthropodRtpc");
    APassiveEvoAbility::load(ctx, d);
    _bipedalRtpc.load(d[kBip]);
    _arthropodRtpc.load(d[kArth]);
}

void Legs_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    APassiveEvoAbility::DoSetSpecialization(specializationAbilityId);
    PlayerStats* ps = PlayerStats::Instance();
    static const Key kDec("_movementSpeedDecreaseAtLevel"), kArms("_armsLevelToSet"), kId("EvolutionAbilityId"), kRarity("Rarity"),
        kLevels("NumLevels");
    float decrease = GetValueForCurrentLevel(m_data[kDec]);
    float bipedal = 0;
    if (SpecializationAbilityId() == SPEC_LEGS_BIPEDAL) {
        _bipedalSpeedDecreaseInEffect = decrease;
        if (!ps) return;
        ps->MovementSpeed.setFlatValue(ps->MovementSpeed.flatValue() - decrease);
        if (!_evolutionHandler) return;
        Node arms = m_data[kArms];
        EvolutionUpgradeData up;
        up.EvolutionAbilityId = arms[kId].asInt();
        up.Rarity = arms[kRarity].asInt();
        up.NumLevels = arms[kLevels].asInt(1);
        _evolutionHandler->ApplyEvolution(up, false);
        bipedal = 1;
    } else {
        if (!ps) return;
        ps->MovementSpeed.setFlatValue(ps->MovementSpeed.flatValue() + _bipedalSpeedDecreaseInEffect);
        _bipedalSpeedDecreaseInEffect = 0;
    }
    // C#: RTPC.SetGlobalValue
    _bipedalRtpc.set(bipedal);
    _arthropodRtpc.set(SpecializationAbilityId() == SPEC_LEGS_ARTHROPOD ? 1.0f : 0.0f);
}

void Legs_EvoAbility::ResetRtpcs() {
    APassiveEvoAbility::ResetRtpcs();
    _bipedalRtpc.set(0);
    _arthropodRtpc.set(0);
}

// ======================================================================= Hibernation_EvoAbility
CRAB_DEFINE_COMPONENT(Hibernation_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Hibernation_EvoAbility, "World.Evolutions.Abilities.Passive.Hibernation_EvoAbility")

void Hibernation_EvoAbility::unbind() {
    if (Character* p = m_boundPlayer.get()) p->ConditionState.OnStateChange.remove<Hibernation_EvoAbility, &Hibernation_EvoAbility::OnStateChanged>(this);
    m_boundPlayer.reset();
}

void Hibernation_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbind();
    _isInBurrow = false;
    ChangeStatusEffect();
}

void Hibernation_EvoAbility::update() {
    if (CurrentLevel() <= 0 || !_isInBurrow || Time::time < _timeUntilProgressIncrease) return;
    _timeUntilProgressIncrease = Time::time + _timeInBurrowBetweenProgressIncrease;
    GainProgress();
}

void Hibernation_EvoAbility::OnAddedLevel(int) {
    if (CurrentLevel() == 1) {
        PlayerCharacter* p = _evolutionHandler ? _evolutionHandler->playerCharacter() : 0;
        if (p && !m_boundPlayer.valid()) {
            p->ConditionState.OnStateChange.add<Hibernation_EvoAbility, &Hibernation_EvoAbility::OnStateChanged>(this);
            m_boundPlayer = p;
        }
    }
    static const Key kPct("_evolutionProgressPercentagePerLevel"), kTime("_timeInBurrowBetweenProgressIncreasePerLevel");
    _evoPointsPercentage = GetValueForCurrentLevel(m_data[kPct]);
    _timeInBurrowBetweenProgressIncrease = GetValueForCurrentLevel(m_data[kTime]);
}

void Hibernation_EvoAbility::OnStateChanged(CharacterStates::CharacterConditions, CharacterStates::CharacterConditions) {
    PlayerCharacter* p = _evolutionHandler ? _evolutionHandler->playerCharacter() : 0;
    if (!p) return;
    _isInBurrow = p->IsInBurrow();
    _timeUntilProgressIncrease = Time::time + _timeInBurrowBetweenProgressIncrease;
    ChangeStatusEffect();
}

void Hibernation_EvoAbility::ChangeStatusEffect() {
    StatCharacter* sc = statCharacter();
    if (!sc) return;
    if (_isInBurrow) sc->Status().AddStatus(Status_Hibernation, this);
    else sc->Status().RemoveStatus(Status_Hibernation, this);
}

void Hibernation_EvoAbility::GainProgress() {
    if (!_isInBurrow || !_evolutionHandler) return;
    float points = (float)_evolutionHandler->NumPointsTillNextLevel() * _evoPointsPercentage;
    if (points <= 0) return;
    WorldStats* ws = WorldStats::Instance();
    TimeManager* tm = TimeManager::instance();
    if (!ws) return;
    // C#: WorldStats.CalculatePercentageBasedXPGainMultiplier (the curve over the extinction level)
    float multiplier = tm && !ws->TimeToPercentageBasedXpContributionImpact.empty()
                           ? ws->TimeToPercentageBasedXpContributionImpact.evaluate((float)tm->ExtinctionLevel)
                           : 1.0f;
    _evolutionHandler->AddEvolutionPoints(multiplier * points, true);
}

void Hibernation_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    unbind();
    _isInBurrow = false;
    _evoPointsPercentage = 0;
    ChangeStatusEffect();
}

// ======================================================================= Wings_EvoAbility
CRAB_DEFINE_COMPONENT(Wings_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Wings_EvoAbility, "World.Evolutions.Abilities.Passive.Wings_EvoAbility")

void Wings_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kMap("_affinityBasedRtpcLevelOverrides");
    APassiveEvoAbility::load(ctx, d);
    SerializedDict map;
    map.load(d[kMap]);
    for (u32 i = 0; i < map.size(); ++i) _affinityBasedRtpcLevelOverrides[map.keys.i32(i)].load(map.values.at(i));
}

void Wings_EvoAbility::unbind() {
    if (CharacterDashManager* dm = m_boundDash.get()) {
        dm->OnDashStarted.remove<Wings_EvoAbility, &Wings_EvoAbility::OnPlayerDashStarted>(this);
        dm->OnDashStopped.remove<Wings_EvoAbility, &Wings_EvoAbility::OnPlayerDashStopped>(this);
    }
    m_boundDash.reset();
}

void Wings_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbind();
}

// the affinity's RTPC, or the base class's _levelRtpc when no affinity override applies
const AkRtpcRef* Wings_EvoAbility::LevelRtpc() const {
    std::map<int, AkRtpcRef>::const_iterator it = _affinityBasedRtpcLevelOverrides.find(m_wingsAffinity);
    return m_wingsAffinity != 0 && it != _affinityBasedRtpcLevelOverrides.end() ? &it->second : APassiveEvoAbility::LevelRtpc();
}

void Wings_EvoAbility::OnAddedLevel(int levelUpRarity) {
    if (CurrentLevel() == 1) {
        AssignWingsAffinity();
        AdjustWaterEffects(false);
        PlayerCharacter* p = PlayerCharacter::Instance();
        CharacterDashManager* dm = p ? p->DashManager() : 0;
        if (dm && !m_boundDash.valid()) {
            // C#-ok: _eventBinder (Bind priority 1000)
            dm->OnDashStarted.add<Wings_EvoAbility, &Wings_EvoAbility::OnPlayerDashStarted>(this);
            dm->OnDashStopped.add<Wings_EvoAbility, &Wings_EvoAbility::OnPlayerDashStopped>(this);
            m_boundDash = dm;
        }
    }
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);   // terrain adaptation and speed (generated part)
}

// the highest primary affinity (the first on ties) as the run's "Wings" string fact (EAffinity's name), which picks
// the wings the player wears (ActivateOnPlayerConstraint's FactDB_Constraint); kept on the ability for its RTPCs too
void Wings_EvoAbility::AssignWingsAffinity() {
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    const std::vector<int>& primary = AffinityMappings::PrimaryPickableAffinities();
    int best = -0x7fffffff - 1, bestAffinity = 0;
    for (u32 i = 0; i < primary.size(); ++i) {
        if (primary[i] == 0) continue;
        int score = ws->CurrentAffinityPoints()->GetAffinityScore(primary[i]);
        if (best < score) {
            best = score;
            bestAffinity = primary[i];
        }
    }
    m_wingsAffinity = bestAffinity;
    static const char* const NAMES[6] = { "None", "Predator", "Prey", "Trickster", "Imposing", "Gregarious" };
    if (ws->factDB() && bestAffinity >= 0 && bestAffinity < 6) ws->factDB()->SetStringFact("Wings", NAMES[bestAffinity]);
}

static const int DASH_ABILITY_HIDE = 403;

void Wings_EvoAbility::OnPlayerDashStarted() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    CharacterDashManager* dm = p ? p->DashManager() : 0;
    if (!dm || !dm->IsDashing() || !dm->CurrentDashEvolutionAbility()) return;
    if (dm->CurrentDashEvolutionAbility()->EvolutionAbilityId() != DASH_ABILITY_HIDE) return;
    _lastUsedDashWasHide = true;
    AdjustWaterEffects(true);
}

void Wings_EvoAbility::OnPlayerDashStopped(ADashCharacterAbility*) {
    if (!_lastUsedDashWasHide) return;
    _lastUsedDashWasHide = false;
    AdjustWaterEffects(false);
}

// flying: no water level effects and no splashes
void Wings_EvoAbility::AdjustWaterEffects(bool areEnabled) {
    GameObject* go = CharacterGameObject();
    if (WaterLevelController* w = go ? go->getComponentInChildren<WaterLevelController>(true) : 0) w->setEnabled(areEnabled);
    if (WaterSplishSplash* s = go ? go->getComponentInChildren<WaterSplishSplash>(true) : 0) s->SetCanCreateWaterSplishSplash(areEnabled);
}

void Wings_EvoAbility::ResetRtpcs() {
    APassiveEvoAbility::ResetRtpcs();
    for (std::map<int, AkRtpcRef>::iterator it = _affinityBasedRtpcLevelOverrides.begin(); it != _affinityBasedRtpcLevelOverrides.end(); ++it)
        if (it->second.valid()) it->second.set(0);
}

void Wings_EvoAbility::DoResetToInitialLevel() {
    unbind();
    _lastUsedDashWasHide = false;
    AdjustWaterEffects(true);
    APassiveEvoAbility::DoResetToInitialLevel();
}

// ======================================================================= Virulent_EvoAbility
CRAB_DEFINE_COMPONENT(Virulent_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Virulent_EvoAbility, "World.Evolutions.Abilities.Passive.Virulent_EvoAbility")

static const int SPEC_VIRULENT_FAST_TICKS = 130, SPEC_VIRULENT_REGENERATIVE = 131;

void Virulent_EvoAbility::unbindHealth() {
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<Virulent_EvoAbility, &Virulent_EvoAbility::OnTookHit>(this);
    m_boundHealth.reset();
}

void Virulent_EvoAbility::releaseRefill() {
    HealthAutoRefill* refill = _healthAutoRefill.get();
    if (!refill) return;
    refill->OnHealthRegenerated.remove<Virulent_EvoAbility, &Virulent_EvoAbility::OnHealthRegenerated>(this);
    refill->DurationBetweenBursts = _originalDurationBetweenBursts;
    _healthAutoRefill.reset();
}

void Virulent_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbindHealth();
    releaseRefill();
}

void Virulent_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    APassiveEvoAbility::DoSetSpecialization(specializationAbilityId);
    RefreshSpecializationData();
}

void Virulent_EvoAbility::RefreshSpecializationData() {
    static const Key kRegen("_regenerationSpeedDecreasePerPoisonTickPerLevel"), kTicks("_poisonTicksSpeedIncreasePerLevel");
    _regenerationSpeedDecreasePerPoisonTick = GetValueForCurrentLevel(m_data[kRegen]);
    _poisonTicksSpeedMultiplier = GetValueForCurrentLevel(m_data[kTicks]);
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    ResetStat(&ps->PoisonTicksSpeedModifier, _poisonTickSpeedChangedSoFar);
    if (SpecializationAbilityId() == SPEC_VIRULENT_FAST_TICKS) {
        float before = ps->PoisonTicksSpeedModifier.percentageValue();
        ps->PoisonTicksSpeedModifier.setPercentageValue(before - _poisonTicksSpeedMultiplier);
        _poisonTickSpeedChangedSoFar = ps->PoisonTicksSpeedModifier.percentageValue() - before;
    }
    unbindHealth();
    if (SpecializationAbilityId() != SPEC_VIRULENT_REGENERATIVE) return;
    StatCharacter* sc = statCharacter();
    if (Health* h = sc ? sc->health() : 0) {
        h->OnTookHitInfo.add<Virulent_EvoAbility, &Virulent_EvoAbility::OnTookHit>(this);
        m_boundHealth = h;
    }
    if (!_healthAutoRefill.valid()) {
        PlayerCharacter* p = PlayerCharacter::Instance();
        _healthAutoRefill = p ? p->HpRegenerator() : 0;
        if (HealthAutoRefill* refill = _healthAutoRefill.get()) {
            _originalDurationBetweenBursts = refill->DurationBetweenBursts;
            refill->OnHealthRegenerated.add<Virulent_EvoAbility, &Virulent_EvoAbility::OnHealthRegenerated>(this);
        }
    }
}

// each poison tick taken brings the next regeneration burst closer (at least 0.1 s apart); a burst resets it
void Virulent_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    HealthAutoRefill* refill = _healthAutoRefill.get();
    if (hitResponseInfo.DamageMode != 1 || !refill) return;
    refill->DurationBetweenBursts = crab_max(0.1f, refill->DurationBetweenBursts - _regenerationSpeedDecreasePerPoisonTick);
}

void Virulent_EvoAbility::OnHealthRegenerated() {
    if (HealthAutoRefill* refill = _healthAutoRefill.get()) refill->DurationBetweenBursts = _originalDurationBetweenBursts;
}

void Virulent_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    unbindHealth();
    releaseRefill();
    if (PlayerStats* ps = PlayerStats::Instance()) ResetStat(&ps->PoisonTicksSpeedModifier, _poisonTickSpeedChangedSoFar);
}

// ======================================================================= Fur_EvoAbility
CRAB_DEFINE_COMPONENT(Fur_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Fur_EvoAbility, "World.Evolutions.Abilities.Passive.Fur_EvoAbility")

static const int SPEC_FUR_SNOWY = 80, SPEC_FUR_WOOL = 81;

void Fur_EvoAbility::unbindSpecialization() {
    if (m_coldBound)
        if (PlayerStats* ps = PlayerStats::Instance()) ps->ColdAdaptation.OnChanged.remove<Fur_EvoAbility, &Fur_EvoAbility::ApplyWoolHeatResistance>(this);
    m_coldBound = false;
    if (CharacterDashManager* dm = m_boundDash.get()) dm->OnDashStopped.remove<Fur_EvoAbility, &Fur_EvoAbility::OnPlayerDashStopped>(this);
    m_boundDash.reset();
    if (WorldMapGridCellTrackable* t = m_boundTrackable.get()) t->OnCurrentTerrainChanged.remove<Fur_EvoAbility, &Fur_EvoAbility::OnCurrentTerrainChanged>(this);
    m_boundTrackable.reset();
}

void Fur_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbindSpecialization();
}

// the food a Snowy dash drops depends on the rarity of the last level
void Fur_EvoAbility::OnAddedLevel(int levelUpRarity) {
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);   // damage reduction, cold and snow adaptation (generated part)
    static const Key kCommon("_commonFoodDropChances"), kRare("_rareFoodDropChances"), kEpic("_epicFoodDropChances"),
        kLegendary("_legendaryFoodDropChances");
    const Key* key = levelUpRarity == 0 ? &kCommon : levelUpRarity == 1 ? &kRare : levelUpRarity == 2 ? &kEpic : &kLegendary;
    if (levelUpRarity < 0 || levelUpRarity > 3) {
        CRAB_LOG("Fur_EvoAbility: Unsupported rarity %d\n", levelUpRarity);
        return;
    }
    _dropTypesData = load_so<FoodDropChancesData>(m_data[*key]);
    RefreshSpecializationData();
}

void Fur_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    APassiveEvoAbility::DoSetSpecialization(specializationAbilityId);
    unbindSpecialization();
    PlayerStats* ps = PlayerStats::Instance();
    if (SpecializationAbilityId() == SPEC_FUR_WOOL && ps) {
        // C#-ok: _specializationEventBinder (Bind priority 1000)
        ps->ColdAdaptation.OnChanged.add<Fur_EvoAbility, &Fur_EvoAbility::ApplyWoolHeatResistance>(this);
        m_coldBound = true;
    }
    if (SpecializationAbilityId() != SPEC_FUR_SNOWY) {
        RefreshSpecializationData();
        return;
    }
    StatCharacter* sc = statCharacter();
    if (!sc) return;
    if (CharacterDashManager* dm = sc->DashManager()) {
        dm->OnDashStopped.add<Fur_EvoAbility, &Fur_EvoAbility::OnPlayerDashStopped>(this);
        m_boundDash = dm;
    }
    if (WorldMapGridCellTrackable* t = sc->GridCellTrackable()) {
        t->OnCurrentTerrainChanged.add<Fur_EvoAbility, &Fur_EvoAbility::OnCurrentTerrainChanged>(this);
        m_boundTrackable = t;
        _isOnSnow = t->CurrentTerrainType() == TT_Snow;
    }
}

void Fur_EvoAbility::RefreshSpecializationData() {
    static const Key kPct("_percentageOfColdAdaptationToBeAppliedToHeatPerLevel"), kChance("_foodSpawnChancePerLevel");
    _percentageOfColdAdaptationToBeAppliedToHeat = GetValueForCurrentLevel(m_data[kPct]);
    _foodSpawnChance = GetValueForCurrentLevel(m_data[kChance]);
    if (SpecializationAbilityId() == SPEC_FUR_WOOL) ApplyWoolHeatResistance();
}

// a share of each cold adaptation gain (since the last look) goes to heat adaptation too
void Fur_EvoAbility::ApplyWoolHeatResistance() {
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    float cold = ps->ColdAdaptation.percentageValue();
    float gained = cold - _previousColdAdaptation;
    _previousColdAdaptation = cold;
    if (gained <= 0) return;
    float before = ps->HeatAdaptation.percentageValue();
    ps->HeatAdaptation.setPercentageValue(gained * _percentageOfColdAdaptationToBeAppliedToHeat + before);
    _heatAdaptationChangedSoFar += ps->HeatAdaptation.percentageValue() - before;
}

void Fur_EvoAbility::RefreshTerrain() {
    StatCharacter* sc = statCharacter();
    WorldMapGridCellTrackable* t = sc ? sc->GridCellTrackable() : 0;
    if (t) _isOnSnow = t->CurrentTerrainType() == TT_Snow;
}

// on snow, a dash can leave food behind (Leap: by its own multiplier)
void Fur_EvoAbility::OnPlayerDashStopped(ADashCharacterAbility* dashAbility) {
    if (!_isOnSnow) return;
    static const Key kLeap("_dashLeapChanceMultiplier");
    float chance = _foodSpawnChance;
    if (dashAbility && dashAbility->typeInfo()->isA(&LeapDashCharacterAbility::s_type)) chance *= m_data[kLeap].asFloat();
    if (Random::range(0.0f, 1.0f) < chance) SpawnFood();
}

void Fur_EvoAbility::SpawnFood() {
    if (!_dropTypesData) return;
    static const Key kRadius("_dropRadius"), kX("x"), kY("y");
    Node r = m_data[kRadius];
    Vec2 radius(r[kX].asFloat(), r[kY].asFloat());
    int n = FoodSpawningHelpers::CalculateNumFoodItemsToDrop(_dropTypesData->NumFoodItemsToDrop(), 1);
    for (int i = 0; i < n; ++i) {
        Vec2 dropPoint;
        if (FoodSpawningHelpers::TryCalculateDropPoint(transform()->position2(), radius, dropPoint, true))
            FoodSpawningHelpers::CreateRandomFood(_dropTypesData, dropPoint, true);
    }
}

void Fur_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    unbindSpecialization();
    if (PlayerStats* ps = PlayerStats::Instance()) ResetStat(&ps->HeatAdaptation, _heatAdaptationChangedSoFar);
    _previousColdAdaptation = 0;
}

// ======================================================================= Scales_EvoAbility
CRAB_DEFINE_COMPONENT(Scales_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Scales_EvoAbility, "World.Evolutions.Abilities.Passive.Scales_EvoAbility")

static const int SPEC_SCALES_BASKING = 70, SPEC_SCALES_HARDENED = 71;

void Scales_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kCurve("_stunDurationMultiplier");
    APassiveEvoAbility::load(ctx, d);
    m_stunDurationMultiplier.load(m_data[kCurve]);
}

void Scales_EvoAbility::unbindSpecialization() {
    if (WorldMapGridCellTrackable* t = m_boundTrackable.get())
        t->OnCurrentTerrainChanged.remove<Scales_EvoAbility, &Scales_EvoAbility::OnCurrentTerrainChanged>(this);
    m_boundTrackable.reset();
    if (Health* h = m_boundHealth.get()) {
        h->OnTookHitInfo.remove<Scales_EvoAbility, &Scales_EvoAbility::OnTookHit>(this);
        std::vector<IPreHitModifier*>& list = h->OnPreHit;
        std::vector<IPreHitModifier*>::iterator it = std::find(list.begin(), list.end(), static_cast<IPreHitModifier*>(this));
        if (it != list.end()) list.erase(it);
    }
    m_boundHealth.reset();
}

void Scales_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbindSpecialization();
}

// basking: by day on sand the HUD fills up to the next points; at night it starts over
void Scales_EvoAbility::update() {
    if (!_getsProgressOnSand || !_isOnSand) return;
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!dn || !sc) return;
    if (!dn->IsDaytime()) {
        _timeSinceLastProgress = 0;
        sc->HideTemporaryModifier(TempMod_ScalesBasking);
        return;
    }
    _timeSinceLastProgress += Time::deltaTime;
    sc->SetTemporaryModifierFill(TempMod_ScalesBasking, clamp01(_timeSinceLastProgress / _timeIntervalToGainProgress));
    if (_timeSinceLastProgress > _timeIntervalToGainProgress) GrantBaskingProgress();
}

void Scales_EvoAbility::GrantBaskingProgress() {
    _timeSinceLastProgress = 0;
    PlayerStats* ps = PlayerStats::Instance();
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    if (!ps || !data || !_evolutionHandler) return;
    float points = ps->HeatAdaptation.value() * _percentageOfHeatAdaptation * (float)data->GetPointsNeededToLevelUp(_evolutionHandler->EvolutionLevel, false);
    if (points <= 0) return;
    WorldStats* ws = WorldStats::Instance();
    TimeManager* tm = TimeManager::instance();
    // C#: WorldStats.CalculatePercentageBasedXPGainMultiplier, then EvolutionHandler.AddEvolutionPoints (inlined)
    float multiplier = ws && tm && !ws->TimeToPercentageBasedXpContributionImpact.empty()
                           ? ws->TimeToPercentageBasedXpContributionImpact.evaluate((float)tm->ExtinctionLevel)
                           : 1.0f;
    _evolutionHandler->AddEvolutionPoints(multiplier * points, true);
}

void Scales_EvoAbility::OnAddedLevel(int levelUpRarity) {
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);   // damage reduction, heat and sand adaptation (generated part)
    RefreshSpecializationData();
}

void Scales_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    APassiveEvoAbility::DoSetSpecialization(specializationAbilityId);
    unbindSpecialization();
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!sc) return;
    if (SpecializationAbilityId() == SPEC_SCALES_BASKING) {
        _getsProgressOnSand = true;
        if (WorldMapGridCellTrackable* t = sc->GridCellTrackable()) {
            // C#-ok: _specializationEventBinder (Bind priority 1000)
            t->OnCurrentTerrainChanged.add<Scales_EvoAbility, &Scales_EvoAbility::OnCurrentTerrainChanged>(this);
            m_boundTrackable = t;
            _isOnSand = t->CurrentTerrainType() == TT_Sand;
        }
        _timeSinceLastProgress = 0;
        if (!_isOnSand) sc->HideTemporaryModifier(TempMod_ScalesBasking);
    } else {
        _getsProgressOnSand = false;
    }
    if (SpecializationAbilityId() == SPEC_SCALES_HARDENED) {
        if (Health* h = sc->health()) {
            // C#: MultiPreHitWrapper.Register
            h->OnPreHit.push_back(this);
            h->OnTookHitInfo.add<Scales_EvoAbility, &Scales_EvoAbility::OnTookHit>(this);
            m_boundHealth = h;
        }
    }
    RefreshSpecializationData();
}

void Scales_EvoAbility::RefreshSpecializationData() {
    static const Key kTime("_timeBetweenProgressIncreasePerLevel"), kPct("_heatAdaptationPercentageConversionPerLevel"), kStun("_timeToStunAttackerPerLevel");
    _timeIntervalToGainProgress = GetValueForCurrentLevel(m_data[kTime]);
    _percentageOfHeatAdaptation = GetValueForCurrentLevel(m_data[kPct]);
    _baseTimeToStunAttacker = GetValueForCurrentLevel(m_data[kStun]);
}

void Scales_EvoAbility::RefreshTerrain() {
    StatCharacter* sc = statCharacter();
    WorldMapGridCellTrackable* t = sc ? sc->GridCellTrackable() : 0;
    if (!t) return;
    _isOnSand = t->CurrentTerrainType() == TT_Sand;
    _timeSinceLastProgress = 0;
    if (_isOnSand) return;
    if (StatCharacter* owner = _evolutionHandler ? _evolutionHandler->statCharacter() : 0) owner->HideTemporaryModifier(TempMod_ScalesBasking);
}

// the plating at the moment of the hit sets how long the attacker is stunned
float Scales_EvoAbility::ModifyPreHit(float, float currentDamage, GameObject*) {
    StatCharacter* sc = statCharacter();
    Health* h = sc ? sc->health() : 0;
    if (h) _platingMultiplier = m_stunDurationMultiplier.evaluate(h->CurrentPlating);
    return currentDamage;
}

// an attacker hitting with a physical attack that can be stunned (or not attacking at all) is stunned
void Scales_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!hitResponseInfo.Instigator || hitResponseInfo.DamageMode == 1) return;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || p->IsInBurrow()) return;
    AIDetectionController* ai = hitResponseInfo.Instigator->getComponentInParent<AIDetectionController>();
    if (!ai) return;
    BasicEnemyCharacter* enemy = ai->EnemyCharacter();
    CharacterAttackManager* am = enemy ? enemy->AttackManager() : 0;
    if (!am) return;
    if (EICCharacterAttack* attack = am->CurrentActiveAttack())
        if (!attack->IsConsideredAPhysicalContactAttack() || !attack->CanBeStunnedDuringAttack()) return;
    HardStunAttacker(ai);
}

void Scales_EvoAbility::HardStunAttacker(AIDetectionController* aiController) {
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    _currentStunDuration = ps->StunDurationMultiplier.value() * _platingMultiplier * _baseTimeToStunAttacker;
    BasicEnemyCharacter* enemy = aiController ? aiController->EnemyCharacter() : 0;
    if (enemy) enemy->Status().AddStatusForTime(Status_Stunned, this, _currentStunDuration, enemy);
}

void Scales_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (sc) sc->HideTemporaryModifier(TempMod_ScalesBasking);
    unbindSpecialization();
}

// ======================================================================= Snout_EvoAbility
CRAB_DEFINE_COMPONENT(Snout_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Snout_EvoAbility, "World.Evolutions.Abilities.Passive.Snout_EvoAbility")

static const int SPEC_SNOUT_WHISKERS = 100, SPEC_SNOUT_TRUFFLE = 101;

void Snout_EvoAbility::unbindSpecialization() {
    if (m_sensesBound)
        if (PlayerStats* ps = PlayerStats::Instance()) ps->Senses.OnChanged.remove<Snout_EvoAbility, &Snout_EvoAbility::OnSensesChanged>(this);
    m_sensesBound = false;
    if (m_timeBound)
        if (DayAndNightCycleManager* dn = DayAndNightCycleManager::instance())
            dn->TimeOfDayChanged.remove<Snout_EvoAbility, &Snout_EvoAbility::OnTimeOfDayChanged>(this);
    m_timeBound = false;
}

void Snout_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbindSpecialization();
}

void Snout_EvoAbility::OnAddedLevel(int levelUpRarity) {
    if (CurrentLevel() == 1) RefreshSpawnedMushroomsTracking();
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);   // the senses (generated part)
    RefreshSpecializationData();
}

// the mushrooms out start being tracked
void Snout_EvoAbility::RefreshSpawnedMushroomsTracking() {
    MushroomManager* mm = MushroomManager::instance();
    if (!mm) return;
    const std::vector<Ref<EdibleMushroom> >& mushrooms = mm->ActiveMushrooms();
    for (u32 i = 0; i < mushrooms.size(); ++i)
        if (EdibleMushroom* m = mushrooms[i].get()) m->RefreshMushroomTracking();
}

void Snout_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    APassiveEvoAbility::DoSetSpecialization(specializationAbilityId);
    unbindSpecialization();
    if (specializationAbilityId != SPEC_SNOUT_WHISKERS) {
        RefreshSpecializationData();
        return;
    }
    PlayerStats* ps = PlayerStats::Instance();
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    if (!ps) return;
    // C#-ok: _specializationEventBinder (WorldEvents.TimeOfDayChanged is the cycle manager's event in the port; Bind priority 1000)
    ps->Senses.OnChanged.add<Snout_EvoAbility, &Snout_EvoAbility::OnSensesChanged>(this);
    m_sensesBound = true;
    if (!dn) return;
    dn->TimeOfDayChanged.add<Snout_EvoAbility, &Snout_EvoAbility::OnTimeOfDayChanged>(this);
    m_timeBound = true;
    _isNightTime = !dn->IsDaytime();
    OnSensesChanged();
}

void Snout_EvoAbility::RefreshSpecializationData() {
    static const Key kInterval("_sensesNightSpeedGainInterval"), kGain("_everyXthSensesNightSpeedGain"), kPoison("_poisonDamageIncreasePerPoisonousMushroom");
    _sensesNightSpeedGainInterval = GetValueForCurrentLevel(m_data[kInterval]);
    _everyXthSensesNightSpeedGain = GetValueForCurrentLevel(m_data[kGain]);
    _poisonDamageIncreasePerPoisonousMushroom = GetValueForCurrentLevel(m_data[kPoison]);
}

// every interval of senses over the start of the run is worth a step of night speed
void Snout_EvoAbility::OnSensesChanged() {
    PlayerStats* ps = PlayerStats::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!ps || !ws) return;
    float gained = ps->Senses.value() - ws->_originalPlayerStats.Senses.value();
    _intendedNightSpeedBonus = crab_max(0.0f, (float)(int)floor(gained / _sensesNightSpeedGainInterval) * _everyXthSensesNightSpeedGain);
    RecalculateWhiskersSpeedBonus();
}

void Snout_EvoAbility::OnTimeOfDayChanged(int timeOfDay) {
    _isNightTime = timeOfDay == 1;
    RecalculateWhiskersSpeedBonus();
}

void Snout_EvoAbility::RecalculateWhiskersSpeedBonus() {
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    if (!Mathf::approximately(_sensesSpeedBonusAppliedSoFar, 0.0f)) {
        ps->MovementSpeed.setFlatValue(ps->MovementSpeed.flatValue() - _sensesSpeedBonusAppliedSoFar);
        _sensesSpeedBonusAppliedSoFar = 0;
    }
    if (!_isNightTime || Mathf::approximately(_intendedNightSpeedBonus, 0.0f)) return;
    float before = ps->MovementSpeed.flatValue();
    ps->MovementSpeed.setFlatValue(_intendedNightSpeedBonus + before);
    _sensesSpeedBonusAppliedSoFar = ps->MovementSpeed.flatValue() - before;
}

// Toxic Diet: each poisonous mushroom eaten (APoisonRelatedEffect_Logic) raises the poison damage
void Snout_EvoAbility::OnPoisonousMushroomEaten() {
    if (SpecializationAbilityId() != SPEC_SNOUT_TRUFFLE) return;
    ++_poisonMushroomsEaten;
    RecalculatePoisonDamage();
}

void Snout_EvoAbility::RecalculatePoisonDamage() {
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    if (!Mathf::approximately(_poisonDamageChangedSoFar, 0.0f)) {
        ps->PoisonDamageMultiplier.setPercentageValue(ps->PoisonDamageMultiplier.percentageValue() - _poisonDamageChangedSoFar);
        _poisonDamageChangedSoFar = 0;
    }
    float increase = (float)_poisonMushroomsEaten * _poisonDamageIncreasePerPoisonousMushroom;
    if (Mathf::approximately(increase, 0.0f)) return;
    float before = ps->PoisonDamageMultiplier.value();
    ps->PoisonDamageMultiplier.setPercentageValue(increase + ps->PoisonDamageMultiplier.percentageValue());
    _poisonDamageChangedSoFar = ps->PoisonDamageMultiplier.value() - before;
}

// ======================================================================= PrehensileTail_EvoAbility
CRAB_DEFINE_COMPONENT(PrehensileTail_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(PrehensileTail_EvoAbility, "World.Evolutions.Abilities.Passive.PrehensileTail_EvoAbility")

static const int SPEC_PREHENSILE_ARBOREAL = 40;

void PrehensileTail_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kArea("_effectArea");
    APassiveEvoAbility::load(ctx, d);
    _effectArea = ctx.get<EffectArea>(d[kArea]);
}

// the speed eases towards (trees in reach, capped) x the bonus per tree
void PrehensileTail_EvoAbility::update() {
    if (SpecializationAbilityId() != SPEC_PREHENSILE_ARBOREAL || !_effectArea) return;
    std::vector<AMapElement*> trees;
    _effectArea->GetTreesWithinArea(trees);
    int numTrees = (int)trees.size();
    if (numTrees != _lastNumberOfTrees) {
        _lastNumberOfTrees = numTrees;
        _targetSpeedMultiplier = (float)crab_min(numTrees, _cappedNumTrees) * _speedMultiplierPerTree;
    }
    if (Mathf::approximately(_currentSpeedMultiplier, _targetSpeedMultiplier)) return;
    float step;
    if (_currentSpeedMultiplier < _targetSpeedMultiplier) step = crab_min(Time::deltaTime * _increaseToTargetSpeedPerSecond, _targetSpeedMultiplier - _currentSpeedMultiplier);
    else step = crab_max(Time::deltaTime * _decreaseToTargetSpeedPerSecond * -1.0f, _targetSpeedMultiplier - _currentSpeedMultiplier);
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return;
    ps->MovementSpeed.setPercentageMultiplier(step + ps->MovementSpeed.percentageMultiplier());
    _currentSpeedMultiplier += step;
}

void PrehensileTail_EvoAbility::OnAddedLevel(int levelUpRarity) {
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);   // the feeding distance (generated part)
    RefreshSpecializationData();
}

void PrehensileTail_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    APassiveEvoAbility::DoSetSpecialization(specializationAbilityId);
    if (_effectArea) {
        if (SpecializationAbilityId() == SPEC_PREHENSILE_ARBOREAL) _effectArea->RegisterUser(this);
        else _effectArea->UnregisterUser(this);
    }
    RefreshSpecializationData();
}

// (C#-ok: the per-tree bonus is the delta added onto itself, as the game does)
void PrehensileTail_EvoAbility::RefreshSpecializationData() {
    static const Key kPerTree("_speedMultiplierPerTreePerLevel"), kCap("_maxTreeContributionCapPerLevel"), kUp("_increaseToTargetSpeedPerSecondPerLevel"),
        kDown("_decreaseToTargetSpeedPerSecondPerLevel");
    float old = _speedMultiplierPerTree;
    _speedMultiplierPerTree = GetDeltaValueForCurrentLevel(m_data[kPerTree], _speedMultiplierPerTree, true) + old;
    _cappedNumTrees = (int)GetValueForCurrentLevel(m_data[kCap]);
    _increaseToTargetSpeedPerSecond = GetValueForCurrentLevel(m_data[kUp]);
    _decreaseToTargetSpeedPerSecond = GetValueForCurrentLevel(m_data[kDown]);
    if (!_evolutionHandler) return;
    AEvolutionAbility* stoner = _evolutionHandler->TryGetEvolutionAbility(EvoId_Attack_Stoner);
    if (stoner && stoner->typeInfo()->isA(&Stoner_EvoAbility::s_type)) static_cast<Stoner_EvoAbility*>(stoner)->RefreshWeaponStats();
}

// ======================================================================= CheekPouch_EvoAbility
CRAB_DEFINE_COMPONENT(CheekPouch_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(CheekPouch_EvoAbility, "World.Evolutions.Abilities.Passive.CheekPouch_EvoAbility")

static const int CHEEK_POUCH_MODIFIER_TYPE = TempMod_CheekPouch;

void CheekPouch_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kMouth("_mouthTransform"), kSfx("_storeFoodInCheekSfx"), kArea("_effectArea");
    APassiveEvoAbility::load(ctx, d);
    _mouthTransform = ctx.get<Transform>(d[kMouth]);
    _storeFoodInCheekSfx.load(d[kSfx]);
    _effectArea = ctx.get<EffectArea>(d[kArea]);
}

void CheekPouch_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    // (port: the area keeps plain pointers to its users)
    if (_effectArea) _effectArea->UnregisterUser(this);
}

static BasicFood* as_basic_food(ISeeminglyEdibleItem* edible) {
    Component* c = edible ? edible->EdibleComponent() : 0;
    return c && c->typeInfo()->isA(&BasicFood::s_type) ? static_cast<BasicFood*>(c) : 0;
}

void CheekPouch_EvoAbility::RefreshPouchModifier() {
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (sc) sc->SetTemporaryModifier(CHEEK_POUCH_MODIFIER_TYPE, (int)_storedFood.size());
}

void CheekPouch_EvoAbility::OnAddedLevel(int) {
    static const Key kCap("_cheekPouchCapacityPerLevel"), kShould("_shouldIncreaseFeedingSpeed"), kSpeed("_feedingSpeedIncreasePerLevel"),
        kCharm("_charmChanceMultiplierPerLevel"), kHeal("_gregariousHealingPointsMultiplierPerLevel");
    _cheekPouchCapacity = (int)GetValueForCurrentLevel(m_data[kCap]);
    if (m_data[kShould].asBool()) {
        float delta = GetDeltaValueForCurrentLevel(m_data[kSpeed], _feedingSpeedIncreaseChangedSoFar, true);
        if (PlayerStats* ps = PlayerStats::Instance()) ps->FeedingSpeed.setPercentageValue(ps->FeedingSpeed.percentageValue() + delta);
    }
    _charmChanceOnConsumptionMultiplier = GetValueForCurrentLevel(m_data[kCharm]);
    _gregariousHealingPointsMultiplier = GetValueForCurrentLevel(m_data[kHeal]);
    RefreshSpecializationData();
}

// food lying on the ground goes into the pouch: it follows the mouth, hidden, until it's eaten
bool CheekPouch_EvoAbility::TryStoreFood(ISeeminglyEdibleItem* edible) {
    if ((int)_storedFood.size() >= _cheekPouchCapacity) return false;
    BasicFood* food = as_basic_food(edible);
    if (!food) return false;
    food->MarkPickedUpByPlayerCheekPouch();
    if (_mouthTransform) {
        food->transform()->setPosition(_mouthTransform->position());
        food->transform()->setParent(_mouthTransform, true);
    }
    if (GameObject* vis = food->VisibilitySpritesGo()) vis->setActive(false);
    for (u32 k = 0; k < _storedFood.size(); ++k)
        if (_storedFood[k].get() == food) return true;
    _storedFood.push_back(Ref<BasicFood>(food));
    RefreshPouchModifier();
    if (_storeFoodInCheekSfx.valid()) _storeFoodInCheekSfx.post(gameObject());
    return true;
}

void CheekPouch_EvoAbility::ReleaseStoredFood(ISeeminglyEdibleItem* edible) {
    if (_storedFood.empty()) return;
    BasicFood* food = as_basic_food(edible);
    if (!food) return;
    for (u32 k = 0; k < _storedFood.size(); ++k)
        if (_storedFood[k].get() == food) {
            _storedFood.erase(_storedFood.begin() + k);
            break;
        }
    if (GameObject* vis = food->VisibilitySpritesGo()) {
        vis->setActive(true);
        RefreshPouchModifier();
    }
}

void CheekPouch_EvoAbility::FullyEatenFood(ISeeminglyEdibleItem*) {
    static const Key kHealOn("_healOnConsumption"), kCharmOn("_charmOnConsumption");
    if (SpecializationAbilityId() != SpecId_CheekPouch_Provider) return;
    if (m_data[kHealOn].asBool()) HealNearbyAllies();
    if (m_data[kCharmOn].asBool()) TryCharmNearbyEnemies();
}

void CheekPouch_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    APassiveEvoAbility::DoSetSpecialization(specializationAbilityId);
    if (!_effectArea) return;
    if (SpecializationAbilityId() == SpecId_CheekPouch_Provider) _effectArea->RegisterUser(this);
    else _effectArea->UnregisterUser(this);
    RefreshSpecializationData();
}

// Storage cheeks hold more stones: Stoner rereads its ammo cap
void CheekPouch_EvoAbility::RefreshSpecializationData() {
    AEvolutionAbility* a = _evolutionHandler ? _evolutionHandler->TryGetEvolutionAbility(EvoId_Attack_Stoner) : 0;
    if (a && a->typeInfo()->isA(&Stoner_EvoAbility::s_type)) static_cast<Stoner_EvoAbility*>(a)->RefreshWeaponStats();
}

static AIDetectionController* as_detection(IAttackableEntity* e) {
    Component* c = e ? e->EntityComponent() : 0;
    return c && c->typeInfo()->isA(&AIDetectionController::s_type) ? static_cast<AIDetectionController*>(c) : 0;
}

// each living charmed ally around gets the gregarious points (times the multiplier) as health
void CheekPouch_EvoAbility::HealNearbyAllies() {
    if (!_effectArea) return;
    std::vector<IAttackableEntity*> enemies;
    _effectArea->GetEnemiesWithinArea(enemies);
    for (u32 k = 0; k < enemies.size(); ++k) {
        AIDetectionController* ai = as_detection(enemies[k]);
        if (!ai || !enemies[k]->IsCharmedByPlayer()) continue;
        Health* h = enemies[k]->EntityHealth();
        if (!h || !h->IsAlive()) continue;
        WorldStats* ws = WorldStats::Instance();
        if (!ws) break;
        int points = ws->CurrentAffinityPoints()->GetAffinityScore(Affinity_Gregarious);
        h->ReceiveHealth((float)round_half_even((float)points * _gregariousHealingPointsMultiplier), CharacterGameObject());
    }
}

void CheekPouch_EvoAbility::TryCharmNearbyEnemies() {
    if (!_effectArea) return;
    std::vector<IAttackableEntity*> enemies;
    _effectArea->GetEnemiesWithinArea(enemies);
    if (enemies.empty()) return;
    PlayerCharmController* charm = player_charm_controller();
    for (u32 k = 0; k < enemies.size(); ++k) {
        AIDetectionController* ai = as_detection(enemies[k]);
        if (!ai || enemies[k]->IsCharmedByPlayer()) continue;
        Health* h = enemies[k]->EntityHealth();
        if (!h || !h->IsAlive()) continue;
        if (!charm) break;
        charm->TryCharm(ai, _charmChanceOnConsumptionMultiplier, false);
    }
}

void CheekPouch_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    if (PlayerStats* ps = PlayerStats::Instance()) ResetStat(&ps->FeedingSpeed, _feedingSpeedIncreaseChangedSoFar);
    _cheekPouchCapacity = 0;
    _charmChanceOnConsumptionMultiplier = 0;
    _gregariousHealingPointsMultiplier = 1;
    _storedFood.clear();
}

// ======================================================================= DeployedDetachableTail
CRAB_DEFINE_COMPONENT(DeployedDetachableTail, Component)
CRAB_REGISTER_SCRIPT(DeployedDetachableTail, "World.Evolutions.Abilities.Passive.DeployedDetachableTail")

static const float DETACHED_TAIL_AGGRO_ADDON = 10;
static const char* DETACHED_TAIL_IS_DEPLOYED_ANIM_HASH = "IsDeployed";
static const u32 DETACHED_TAIL_ENEMIES_LAYER_MASK = 1u << 13;   // LayerMaskHelper.EnemiesLayerMask ("Enemies")

void DeployedDetachableTail::load(LoadContext& ctx, const Node& d) {
    static const Key kBoss("_bossDurationMultiplier"), kAnim("_animator"), kVis("_visualConstraints"), kCol("_circleCollider"),
        kGrid("_gridCellTrackable");
    _bossDurationMultiplier = d[kBoss].asFloat();
    _animator = ctx.get<Animator>(d[kAnim]);
    _visualConstraints.clear();
    for (Node::Iter it = d[kVis].iter(); it.valid(); it.next())
        _visualConstraints.push_back(ctx.get<ActivateOnPlayerConstraint>(it.value()));
    _circleCollider = ctx.get<CircleCollider2D>(d[kCol]);
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kGrid]);
}

int DeployedDetachableTail::ApexRank() const { return owner() ? owner()->ApexRank() : 0; }
int DeployedDetachableTail::EntityCharacterType() const { return owner() ? owner()->EntityCharacterType() : 0; }
bool DeployedDetachableTail::IsPlayer() const { return owner() && owner()->IsPlayer(); }
StatCharacter* DeployedDetachableTail::CharmedBy() const { return owner() ? owner()->CharmedBy() : 0; }
StatCharacter* DeployedDetachableTail::RootCharmedBy() const { return owner() ? owner()->RootCharmedBy() : 0; }
bool DeployedDetachableTail::IsCharmedByPlayer() const {
    StatCharacter* by = owner() ? owner()->CharmedBy() : 0;
    return by && by->IsPlayerCharacter();
}
StatCharacter* DeployedDetachableTail::EntityStatCharacter() const { return owner() ? owner()->EntityStatCharacter() : 0; }
int DeployedDetachableTail::EnemyArchetype() const { return owner() ? owner()->EnemyArchetype() : 0; }
int DeployedDetachableTail::EnemyRank() const { return owner() ? owner()->EnemyRank() : 0; }
float DeployedDetachableTail::EntityRadius() const { return _circleCollider ? _circleCollider->radius : 0.0f; }

void DeployedDetachableTail::update() {
    float now = Time::time;
    if (!_bossEnemies.empty() && now > _bossTailAggroEndTime) {
        LoseBossAggro();
        return;
    }
    if (now > _detachedTailEndTime) return_to_spawning_pool(this);
}

static bool detached_tail_closer(const std::pair<float, Collider2D*>& a, const std::pair<float, Collider2D*>& b) { return a.first < b.first; }

// the enemies around (but the owner's allies) turn on the tail
void DeployedDetachableTail::Initialize(IAttackableEntity* owner, float aggroDuration, float aggroRadius) {
    float now = Time::time;
    _ownerCharacter = EntityRef(owner);
    _detachedTailEndTime = now + aggroDuration;
    _bossTailAggroEndTime = aggroDuration * _bossDurationMultiplier + now;
    for (u32 k = 0; k < _visualConstraints.size(); ++k)
        if (_visualConstraints[k]) _visualConstraints[k]->CheckActivationState(owner ? owner->EntityStatCharacter() : 0);
    // C#-ok: PhysicsHelpers.OverlapSphereNonAllocSorted (overlapCircle, nearest first)
    std::vector<Collider2D*> hits;
    Vec2 at = transform()->position2();
    if (Physics2D::get().overlapCircle(at, aggroRadius, DETACHED_TAIL_ENEMIES_LAYER_MASK, hits) > 0) {
        std::vector<std::pair<float, Collider2D*> > sorted;
        for (u32 k = 0; k < hits.size(); ++k)
            if (hits[k]) sorted.push_back(std::make_pair((hits[k]->transform()->position2() - at).length(), hits[k]));
        std::stable_sort(sorted.begin(), sorted.end(), detached_tail_closer);
        StatCharacter* ownerRoot = owner ? owner->RootCharmedBy() : 0;
        for (u32 k = 0; k < sorted.size(); ++k) {
            AIDetectionController* ai = sorted[k].second->getComponentInParent<AIDetectionController>();
            if (!ai) continue;
            if (ownerRoot && ai->RootCharmedBy() == ownerRoot) continue;
            ai->DrawAttention(this, ai->GetCurrentAggro(owner) + DETACHED_TAIL_AGGRO_ADDON);
            if (ai->IsBossOrBabyBoss()) _bossEnemies.push_back(Ref<AIDetectionController>(ai));
        }
    }
    WorldEvents::RequestRebuildNavMesh.invoke();
}

void DeployedDetachableTail::LoseBossAggro() {
    for (u32 k = 0; k < _bossEnemies.size(); ++k)
        if (AIDetectionController* ai = _bossEnemies[k].get())
            if (ai->isActiveAndEnabled()) ai->ForgetAboutCharacter(this);
    _bossEnemies.clear();
}

void DeployedDetachableTail::OnPulledFromSpawningPool() {
    if (_animator) _animator->setBool(DETACHED_TAIL_IS_DEPLOYED_ANIM_HASH, true);
}

void DeployedDetachableTail::OnReturnedBackToSpawningPool() {
    if (_animator) _animator->setBool(DETACHED_TAIL_IS_DEPLOYED_ANIM_HASH, false);
    _bossEnemies.clear();
    WorldEvents::RequestRebuildNavMesh.invoke();
}

// ======================================================================= DetachableTail_EvoAbility
CRAB_DEFINE_COMPONENT(DetachableTail_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(DetachableTail_EvoAbility, "World.Evolutions.Abilities.Passive.DetachableTail_EvoAbility")

void DetachableTail_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kPrefab("_deployablePrefab"), kTail("_tailRoot"), kPre("_prehansileTailRoot");
    APassiveEvoAbility::load(ctx, d);
    _deployablePrefab = d[kPrefab].asRef();
    _tailRoot = ctx.get<Transform>(d[kTail]);
    _prehansileTailRoot = ctx.get<Transform>(d[kPre]);
}

// C#: GetComponentInParent<IAttackableEntity>(true)
static IAttackableEntity* attackable_in_parent(GameObject* go) {
    for (Transform* t = go ? go->transform() : 0; t; t = t->parent())
        if (IAttackableEntity* e = get_attackable(t->gameObject())) return e;
    return 0;
}

void DetachableTail_EvoAbility::unbind() {
    if (Health* h = m_boundHealth.get()) {
        h->OnTookHitInfo.remove<DetachableTail_EvoAbility, &DetachableTail_EvoAbility::OnTookHit>(this);
        h->OnSuccessfulDodge.remove<DetachableTail_EvoAbility, &DetachableTail_EvoAbility::OnSuccessfulDodge>(this);
    }
    m_boundHealth.reset();
    if (StatCharacter* sc = m_boundStats.get())
        if (AEntityStats* st = sc->EntityStats()) st->CooldownModifier.OnChanged.remove<DetachableTail_EvoAbility, &DetachableTail_EvoAbility::OnCooldownChanged>(this);
    m_boundStats.reset();
}

void DetachableTail_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbind();
}

// the tail grows back once the cooldown is over
void DetachableTail_EvoAbility::update() {
    if (CurrentLevel() < 1 || _canBeDeployed || Time::time <= _lastDetachedTailCooldownTime) return;
    _canBeDeployed = true;
    if (_tailRoot) _tailRoot->gameObject()->setActive(true);
    if (_hasPrehansileTail && _prehansileTailRoot) _prehansileTailRoot->gameObject()->setActive(true);
}

void DetachableTail_EvoAbility::OnAddedLevel(int levelUpRarity) {
    static const Key kAggro("_aggroDurationPerLevel"), kRadius("_aggroRadiusPerLevel");
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (CurrentLevel() == 1 && sc) {
        unbind();
        if (Health* h = sc->health()) {
            h->OnTookHitInfo.add<DetachableTail_EvoAbility, &DetachableTail_EvoAbility::OnTookHit>(this);
            h->OnSuccessfulDodge.add<DetachableTail_EvoAbility, &DetachableTail_EvoAbility::OnSuccessfulDodge>(this);
            m_boundHealth = h;
        }
        // C#-ok: _eventBinder (Bind priority 1000)
        if (AEntityStats* st = sc->EntityStats()) {
            st->CooldownModifier.OnChanged.add<DetachableTail_EvoAbility, &DetachableTail_EvoAbility::OnCooldownChanged>(this);
            m_boundStats = sc;
        }
    }
    _aggroDuration = GetValueForCurrentLevel(m_data[kAggro]);
    _aggroRadius = GetValueForCurrentLevel(m_data[kRadius]);
    OnCooldownChanged();
}

void DetachableTail_EvoAbility::OnCooldownChanged() {
    static const Key kCooldown("_cooldownPerLevel");
    float perLevel = GetValueForCurrentLevel(m_data[kCooldown]);
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    AEntityStats* st = sc ? sc->EntityStats() : 0;
    if (!st) return;
    _cooldown = crab_max(0.1f, sc->CooldownMultiplierDueToSoak() * st->CooldownModifier.value() * perLevel);
}

void DetachableTail_EvoAbility::OnSuccessfulDodge(float, GameObject*, const std::vector<TypedDamage>*) {
    if (!_canBeDeployed) return;
    DeployDetachableTail();
}

// an enemy's hit (not the player's own doing) drops the tail
void DetachableTail_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!_canBeDeployed || !hitResponseInfo.Instigator || hitResponseInfo.DamageMode == 1) return;
    IAttackableEntity* attacker = attackable_in_parent(hitResponseInfo.Instigator);
    Health* attackerHealth = attacker ? attacker->EntityHealth() : 0;
    if (!attackerHealth) return;
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!sc || attackerHealth == sc->health()) return;
    DeployDetachableTail();
}

void DetachableTail_EvoAbility::DeployDetachableTail() {
    if (!_canBeDeployed) return;
    _canBeDeployed = false;
    _lastDetachedTailCooldownTime = Time::time + _cooldown;
    if (!_tailRoot) return;
    _tailRoot->gameObject()->setActive(false);
    if (!_hasPrehansileTail) {
        if (!_evolutionHandler) return;
        if (_evolutionHandler->HasEvolution(EvoId_Passive_PrehensileTail)) {
            _hasPrehansileTail = true;
            if (_prehansileTailRoot) _prehansileTailRoot->gameObject()->setActive(false);
        }
    } else if (_prehansileTailRoot) {
        _prehansileTailRoot->gameObject()->setActive(false);
    }
    SpawningPoolManager* pools = SpawningPoolManager::instance();
    if (!pools) return;
    Vec3 position = _tailRoot->position();
    DeployedDetachableTail* tail = pools->GetInstance<DeployedDetachableTail>(_deployablePrefab, 0, &position);
    if (!tail) return;
    tail->transform()->setRotation(_tailRoot->rotation());
    tail->transform()->setLocalScale(_tailRoot->lossyScale());
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!sc) return;
    // C#: GetComponentInParent<IAttackableEntity>(true) (the player)
    IAttackableEntity* owner = attackable_in_parent(sc->gameObject());
    tail->Initialize(owner, _aggroDuration, _aggroRadius);
}

void DetachableTail_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    // C#-ok: the cooldown stat binding stays until OnDestroy there (the port drops it too: level 1 binds it again)
    unbind();
}

// ======================================================================= Fungoid_EvoAbility
CRAB_DEFINE_COMPONENT(Fungoid_EvoAbility, APassiveEvoAbility)
CRAB_REGISTER_SCRIPT(Fungoid_EvoAbility, "World.Evolutions.Abilities.Passive.Fungoid_EvoAbility")

static const char* FUNGOID_EJECTION_ANIM_HASH = "Reaction_Ejection";
static const int SPEC_FUNGOID_SPORES = 110, SPEC_FUNGOID_EJECTION = 111;
static const int FUNGOID_MAX_MINS_FOR_CURRENT_DEVELOPMENT = 16;   // WorldConsts.MAX_MINS_FOR_CURRENT_DEVELOPMENT

void Fungoid_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator");
    APassiveEvoAbility::load(ctx, d);
    _animator = ctx.get<Animator>(d[kAnim]);
}

void Fungoid_EvoAbility::unbind() {
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<Fungoid_EvoAbility, &Fungoid_EvoAbility::OnTookHit>(this);
    m_boundHealth.reset();
    if (m_listening) MMDamageTakenEvent::Listeners.remove<Fungoid_EvoAbility, &Fungoid_EvoAbility::OnMMEvent>(this);
    m_listening = false;
}

void Fungoid_EvoAbility::onDestroy() {
    APassiveEvoAbility::onDestroy();
    unbind();
}

void Fungoid_EvoAbility::update() {
    if (CurrentLevel() < 1) return;
    TimeManager* tm = TimeManager::instance();
    if (!tm || tm->ProgressTime_TotalSecondsPassedSoFar(false) >= FUNGOID_MAX_MINS_FOR_CURRENT_DEVELOPMENT * 60) return;
    _timePassedSinceLastSpawningFood += Time::deltaTime;
    if (_timeUntilNextSpawn <= _timePassedSinceLastSpawningFood) SpawnFood();
}

// Vector2RarityMappings: the level's range at the ability's rarity
Vec2 Fungoid_EvoAbility::TimeBetweenSpawnsForCurrentLevel() const {
    static const Key kTime("_timeBetweenSpawnsPerLevel"), kX("x"), kY("y");
    static const char* rarities[5] = { "_common", "_rare", "_epic", "_legendary", "_boss" };
    Node levels = m_data[kTime];
    if (!levels.size() || CurrentLevel() < 1) return Vec2(0, 0);
    Node r = levels.at((u32)(crab_min(CurrentLevel(), (int)levels.size()) - 1))[rarities[crab_clamp(CurrentRarity(), 0, 4)]];
    return Vec2(r[kX].asFloat(), r[kY].asFloat());
}

void Fungoid_EvoAbility::OnAddedLevel(int levelUpRarity) {
    static const Key kNum("_numMushroomsToSpawnPerLevel");
    APassiveEvoAbility::OnAddedLevel(levelUpRarity);
    _numMushroomsToBeDropped = (int)GetValueForCurrentLevel(m_data[kNum]);
    ResetTime();
}

void Fungoid_EvoAbility::ResetTime() {
    Vec2 range = TimeBetweenSpawnsForCurrentLevel();
    _timeUntilNextSpawn = Random::range(range.x, range.y);
    _timePassedSinceLastSpawningFood = 0;
}

void Fungoid_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    APassiveEvoAbility::DoSetSpecialization(specializationAbilityId);
    StatCharacter* sc = _evolutionHandler ? _evolutionHandler->statCharacter() : 0;
    if (!sc) return;
    unbind();
    if (SpecializationAbilityId() == SPEC_FUNGOID_SPORES) {
        MMDamageTakenEvent::Listeners.add<Fungoid_EvoAbility, &Fungoid_EvoAbility::OnMMEvent>(this);
        m_listening = true;
    } else if (SpecializationAbilityId() == SPEC_FUNGOID_EJECTION) {
        if (Health* h = sc->health()) {
            h->OnTookHitInfo.add<Fungoid_EvoAbility, &Fungoid_EvoAbility::OnTookHit>(this);
            m_boundHealth = h;
        }
    }
    RefreshSpecializationData();
}

void Fungoid_EvoAbility::RefreshSpecializationData() {
    static const Key kCooldown("_damagedCooldownReductionPerLevel"), kCharm("_charmChanceMultiplierPerPoisonTickPerLevel");
    _ejectionDamagedCooldownReduction = GetValueForCurrentLevel(m_data[kCooldown]);
    _charmChanceMultiplierPerPoisonTick = GetValueForCurrentLevel(m_data[kCharm]);
}

// Ejection: a real hit taken brings the next drop closer
void Fungoid_EvoAbility::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (SpecializationAbilityId() != SPEC_FUNGOID_EJECTION) return;
    if (!hitResponseInfo.Instigator || hitResponseInfo.DamageMode == 1 || hitResponseInfo.DidAvoidDamage) return;
    _timeUntilNextSpawn -= _ejectionDamagedCooldownReduction;
    PlayAnimation();
}

// Spores: each poison tick the player deals to an enemy may charm it
void Fungoid_EvoAbility::OnMMEvent(const MMDamageTakenEvent& eventData) {
    int damageMode = eventData.HitResponseInfo.DamageMode;
    GameObject* instigator = eventData.HitResponseInfo.Instigator;
    Health* affected = eventData.AffectedHealth;
    if (!instigator || !affected) return;
    StatCharacter* sc = statCharacter();
    if (!sc || affected == sc->health() || damageMode != 1) return;
    IAttackableEntity* attacker = try_get_attackable(instigator);
    if (!attacker || attacker->EntityStatCharacter() != sc) return;
    AIDetectionController* ai = affected->getComponentInParent<AIDetectionController>();
    if (!ai || ai->IsCharmedByPlayer()) return;
    if (PlayerCharmController* charm = player_charm_controller()) charm->TryCharm(ai, _charmChanceMultiplierPerPoisonTick, false);
}

// the mushrooms land around the player's root, out of the water
void Fungoid_EvoAbility::SpawnFood() {
    static const Key kDrop("_dropRadius"), kX("x"), kY("y");
    Node drop = m_data[kDrop];
    Vec2 dropRadius(drop[kX].asFloat(), drop[kY].asFloat());
    MushroomManager* mm = MushroomManager::instance();
    for (int i = 0; i < _numMushroomsToBeDropped; ++i) {
        Transform* parent = transform()->parent();
        if (!parent) return;
        Vec2 dropPoint;
        if (!FoodSpawningHelpers::TryCalculateDropPoint(parent->position2(), dropRadius, dropPoint, true, &Fungoid_EvoAbility::VerifySpawnablePositionIsNotWater))
            continue;
        EdibleMushroom* mushroom = 0;
        if (mm) mm->TryCreateRandomMushroom(dropPoint, mushroom);
    }
    ResetTime();
}

bool Fungoid_EvoAbility::VerifySpawnablePositionIsNotWater(const Vec2& targetWorldPos) {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return false;
    return map->GetTerrainTypeAtGridCell(map->GetGridCellIdFromWorldPos(targetWorldPos)) != TT_Water;
}

void Fungoid_EvoAbility::PlayAnimation() {
    if (_animator) _animator->setTrigger(FUNGOID_EJECTION_ANIM_HASH);
}

void Fungoid_EvoAbility::DoResetToInitialLevel() {
    APassiveEvoAbility::DoResetToInitialLevel();
    _timeUntilNextSpawn = _timePassedSinceLastSpawningFood = _timeAdjustment = 0;
    _numMushroomsToBeDropped = 0;
    _charmChanceMultiplierPerPoisonTick = _ejectionDamagedCooldownReduction = 0;
    unbind();
}

} // namespace crab
