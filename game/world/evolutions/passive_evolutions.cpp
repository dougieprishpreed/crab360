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

} // namespace crab
