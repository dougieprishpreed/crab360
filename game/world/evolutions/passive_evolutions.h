// Passive evolution abilities with behaviour beyond their stat changes (World.Evolutions.Abilities.Passive.*).
// Each derives from StatPassiveEvoAbility, so the stat part generated in passives_gen.cpp still applies, and
// registers under its Unity class, replacing the generated stand-in.
#ifndef CRAB_PASSIVE_EVOLUTIONS_H
#define CRAB_PASSIVE_EVOLUTIONS_H

#include "evolution.h"
#include "ability_ids.h"
#include "../characters/stat_character.h"
#include "../characters/effect_area.h"
#include "../../tde/tde.h"
#include "../../../engine/audio/ak_components.h"
#include "../../core/spawning_pool.h"
#include <deque>

namespace crab {

class EICCharacterAttack;
class Health;
class AutoRetaliate;
class APointOfInterestChoiceData;
class AIDetectionController;
class ACharmController;
class Animator;
class MMFeedbacks;
class ADashCharacterAbility;
class CharacterDashManager;
class HealthAutoRefill;
class FoodDropChancesData;
class WorldMapGridCellTrackable;
class ISeeminglyEdibleItem;
class BasicFood;
class ActivateOnPlayerConstraint;
class CircleCollider2D;
struct TypedDamage;
struct MMDamageTakenEvent;

// A passive with a class of its own: the generated stat part (if any) by its Unity class name
class APassiveEvoAbility : public StatPassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(APassiveEvoAbility)
public:
    explicit APassiveEvoAbility(const char* unityClass = "") : StatPassiveEvoAbility(passive_def_index(unityClass)) {}
};

class PoisonousSaliva_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(PoisonousSaliva_EvoAbility)
public:
    PoisonousSaliva_EvoAbility();
    Vec2 PoisonDamageMultiplier;
    float DurationOfPoisonDamage;
    float TimeBetweenPoisonDamageApplications() const;
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
};

// The poison an attack evolution adds to a hit while the character has Poisonous Saliva (Jaws_EvoAbilityAttack,
// and the other attacks' DamageEnemy): the poison multiplier's random roll of the attack's base damage
void apply_poisonous_saliva(AEvolutionAbility* attackAbility, EICCharacterAttack* weapon, Health* enemyHealth);

// The passives whose every level adds the whole per-level value to one stat (C#: GetValueForCurrentLevel, not the delta)
// and take the total back out on a reset
class Aggressive_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Aggressive_EvoAbility)
public:
    Aggressive_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Aggressive_EvoAbility"), _bpdChangedSoFar(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    float _bpdChangedSoFar;
};

class Cunning_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Cunning_EvoAbility)
public:
    Cunning_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Cunning_EvoAbility"), _badChangedSoFar(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    float _badChangedSoFar;
};

class Sturdy_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Sturdy_EvoAbility)
public:
    Sturdy_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Sturdy_EvoAbility"), _maxHpChangedSoFar(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    float _maxHpChangedSoFar;
};

class Resourceful_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Resourceful_EvoAbility)
public:
    Resourceful_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Resourceful_EvoAbility"), _foodContributionChangedSoFar(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    float _foodContributionChangedSoFar;
};

// Extremophile: each level adds its entry of a plain percentage list to the cataclysm resistance
class Extremophile_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Extremophile_EvoAbility)
public:
    Extremophile_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Extremophile_EvoAbility"), _cataclysmContributionChangedSoFar(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    float _cataclysmContributionChangedSoFar;
};

// Vegan: the vegetation stat (generated part); the player's first level makes non-vegetable food inedible
class Vegan_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Vegan_EvoAbility)
public:
    Vegan_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Vegan_EvoAbility") {}
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
};

// Shifty: smaller than at the start of the run, the player dodges more and deals more damage (by how much smaller)
class Shifty_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Shifty_EvoAbility)
public:
    Shifty_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Shifty_EvoAbility"), _dodgeMultiplier(0), _damageMultiplier(0), _currentDodgeModifier(0),
          _currentDamageModifier(0), m_bound(false) {}
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnSizeChanged();
    void unbind();
    float _dodgeMultiplier, _damageMultiplier, _currentDodgeModifier, _currentDamageModifier;
    bool m_bound;
};

// Robust: bigger than at the start of the run, the player has more max HP (by how much bigger)
class Robust_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Robust_EvoAbility)
public:
    Robust_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Robust_EvoAbility"), _currentHpModifier(0), m_bound(false) {}
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnSizeChanged();
    void unbind();
    float _currentHpModifier;
    bool m_bound;
};

// Spines: the character's AutoRetaliate returns a share of the damage taken; Poisonous spines poison, Detachable ones
// also retaliate around the player through dodges
class Spines_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Spines_EvoAbility)
public:
    Spines_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Spines_EvoAbility"), _autoRetaliate(0), _damageReturnedChangedSoFar(0) {}
    void Initialize();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    void RefreshSpecializationData();
    AutoRetaliate* _autoRetaliate;
    float _damageReturnedChangedSoFar;
};

// Convergent Evolution: each level adds to the score of the (random among the) highest primary affinity, and raises the
// carcinisation evolutions bonus
class ConvergentEvolution_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(ConvergentEvolution_EvoAbility)
public:
    ConvergentEvolution_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.ConvergentEvolution_EvoAbility"), _carcinisationEvolutionsBonusChangedSoFar(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    float _carcinisationEvolutionsBonusChangedSoFar;
};

// Nomadic: every POI used gives a share of the points to the next level, 0.2 s later
class Nomadic_EvoAbility : public APassiveEvoAbility, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(Nomadic_EvoAbility)
public:
    Nomadic_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Nomadic_EvoAbility"), _deltaEvoPointsPercentage(0), m_bound(false) {}
    void Initialize();
    void onDestroy();
    void AwardXp();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnPoiUsed(int poi, APointOfInterestChoiceData* choice);
    float _deltaEvoPointsPercentage;
    bool m_bound;
};

// Tracker: alphas (every living one now, and each one as it spawns) are tracked, and tracked enemies drop more food
class Tracker_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Tracker_EvoAbility)
public:
    Tracker_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Tracker_EvoAbility"), _foodDropIncreaseChangedSoFar(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void SetTrackerOnAllAlphas();
    float _foodDropIncreaseChangedSoFar;
};

// Hyperkeratosis: every so much HP healed adds to the max HP
class Hyperkeratosis_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Hyperkeratosis_EvoAbility)
public:
    Hyperkeratosis_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Hyperkeratosis_EvoAbility"), _maxHpIncrease(0), _hpHealedBonusInterval(0), _hpHealed(0),
          _lastPlayerHealth(0) {}
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnHealthChanged(Health* health);
    void GrantHpBonus();
    void unbind();
    float _maxHpIncrease;
    int _hpHealedBonusInterval;
    float _hpHealed;
    float _lastPlayerHealth;
    Ref<Health> m_boundHealth;
};

// A passive that adjusts every damage value the character calculates (IStatCharacter.RegisterDamageValueAdjustment)
// from its first level until it is reset or destroyed
class ADamageAdjustingPassive : public APassiveEvoAbility, public IDamageValueAdjustment {
    CRAB_DECLARE_COMPONENT(ADamageAdjustingPassive)
public:
    explicit ADamageAdjustingPassive(const char* unityClass = "") : APassiveEvoAbility(unityClass), m_adjusting(false) {}
    void onDestroy();
protected:
    void RegisterAdjustment();
    void UnregisterAdjustment();
    // CharacterAttackManager.RecalculateDamage
    void RecalculateDamage();
    void DoResetToInitialLevel();
private:
    Ref<StatCharacter> m_adjusted;
    bool m_adjusting;
};

// Diurnal: longer days and shorter nights; more damage by day, less by night
class Diurnal_EvoAbility : public ADamageAdjustingPassive {
    CRAB_DECLARE_COMPONENT(Diurnal_EvoAbility)
public:
    Diurnal_EvoAbility()
        : ADamageAdjustingPassive("World.Evolutions.Abilities.Passive.Diurnal_EvoAbility"), _dayDamageIncrease(0), _nightDamageDecrease(0),
          _daytimeChangedSoFar(0), _nightChangedSoFar(0), _isDaytime(true), m_bound(false) {}
    void onDestroy();
    float AdjustDamageValue(EICCharacterAttack* owningAttack, int damageType, AEntityStats* stats, float originalDamage, float currentAdjustedDamage,
                            int damageMode);
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnTimeOfDayChanged(int timeOfDay);
    void unbind();
    float _dayDamageIncrease, _nightDamageDecrease, _daytimeChangedSoFar, _nightChangedSoFar;
    bool _isDaytime, m_bound;
};

// Nocturnal: longer nights and shorter days, more senses (generated part); more damage at night
class Nocturnal_EvoAbility : public ADamageAdjustingPassive {
    CRAB_DECLARE_COMPONENT(Nocturnal_EvoAbility)
public:
    Nocturnal_EvoAbility()
        : ADamageAdjustingPassive("World.Evolutions.Abilities.Passive.Nocturnal_EvoAbility"), _nightDamageIncrease(0), _nightChangedSoFar(0),
          _dayChangedSoFar(0), _isDaytime(true), m_bound(false) {}
    void onDestroy();
    float AdjustDamageValue(EICCharacterAttack* owningAttack, int damageType, AEntityStats* stats, float originalDamage, float currentAdjustedDamage,
                            int damageMode);
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnTimeOfDayChanged(int timeOfDay);
    void unbind();
    float _nightDamageIncrease, _nightChangedSoFar, _dayChangedSoFar;
    bool _isDaytime, m_bound;
};

// Ambush: leaving a burrow raises the damage for a while
class Ambush_EvoAbility : public ADamageAdjustingPassive {
    CRAB_DECLARE_COMPONENT(Ambush_EvoAbility)
public:
    Ambush_EvoAbility()
        : ADamageAdjustingPassive("World.Evolutions.Abilities.Passive.Ambush_EvoAbility"), _ambushPercentageDamageAddon(0), _ambushDuration(0),
          _timeAmbushExpires(0), _shouldApplyAdjustment(false), _wasInBurrow(false) {}
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
    float AdjustDamageValue(EICCharacterAttack* owningAttack, int damageType, AEntityStats* stats, float originalDamage, float currentAdjustedDamage,
                            int damageMode);
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnStateChanged(CharacterStates::CharacterConditions newState, CharacterStates::CharacterConditions previousState);
    void unbind();
    float _ambushPercentageDamageAddon, _ambushDuration, _timeAmbushExpires;
    bool _shouldApplyAdjustment, _wasInBurrow;
    Ref<Character> m_boundPlayer;
};

// Revenge: each hit taken adds a damage stack (up to a cap) that wears off one at a time
class Revenge_EvoAbility : public ADamageAdjustingPassive {
    CRAB_DECLARE_COMPONENT(Revenge_EvoAbility)
public:
    Revenge_EvoAbility()
        : ADamageAdjustingPassive("World.Evolutions.Abilities.Passive.Revenge_EvoAbility"), _maxNumStacks(0), _damageIncreasePerStack(0), _stackDuration(0),
          _stackDurationRemaining(0), _lastAddedTime(0), _stackCount(0) {}
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
    float AdjustDamageValue(EICCharacterAttack* owningAttack, int damageType, AEntityStats* stats, float originalDamage, float currentAdjustedDamage,
                            int damageMode);
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void RecalculateRevengeDamage();
    void unbindHealth();
    int _maxNumStacks;
    float _damageIncreasePerStack, _stackDuration, _stackDurationRemaining, _lastAddedTime;
    int _stackCount;
    Ref<Health> m_boundHealth;
};

// Overwhelm: the current plating adds to every non-poison hit
class Overwhelm_EvoAbility : public ADamageAdjustingPassive {
    CRAB_DECLARE_COMPONENT(Overwhelm_EvoAbility)
public:
    Overwhelm_EvoAbility()
        : ADamageAdjustingPassive("World.Evolutions.Abilities.Passive.Overwhelm_EvoAbility"), _platingPercentageDamageAddon(0), _lastKnownPlating(0),
          m_boundEvents(false) {}
    void onDestroy();
    float AdjustDamageValue(EICCharacterAttack* owningAttack, int damageType, AEntityStats* stats, float originalDamage, float currentAdjustedDamage,
                            int damageMode);
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void TryRecalculateCurrentPlatingAddon();
    void RecalculateCurrentPlatingAddon(bool force);
    void OnPlayerEvolutionFinished(PlayerCharacter*) { TryRecalculateCurrentPlatingAddon(); }
    void OnTookHit(const HitResponseInfo&) { TryRecalculateCurrentPlatingAddon(); }
    void unbind();
    float _platingPercentageDamageAddon, _lastKnownPlating;
    Ref<Health> m_boundHealth;
    Ref<StatCharacter> m_boundStats;
    bool m_boundEvents;
};

// The charmed-ally passives: they follow the player's charm controller and adjust a stat on each charmed ally
class ACharmedAlliesPassive : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(ACharmedAlliesPassive)
public:
    explicit ACharmedAlliesPassive(const char* unityClass = "") : APassiveEvoAbility(unityClass) {}
    void onDestroy();
protected:
    void BindCharmController();
    void UnbindCharmController();
    virtual void OnCharmedEnemy(AIDetectionController* charmedEnemy) = 0;
    virtual void OnUncharmedEnemy(AIDetectionController* charmedEnemy) = 0;
    // the stat on the ally's entity stats this passive adjusts
    static SummedPercentageStatValue* AllyStat(AIDetectionController* ally, bool resistance);
    // moves every tracked ally's stat by (target - current addon) and makes the target the current addon
    void AdjustAllies(float targetAddon, float& currentAddon, bool resistance);
    std::vector<Ref<AIDetectionController> > _charmedEnemies;
private:
    void onCharmed(AIDetectionController* e) { OnCharmedEnemy(e); }
    void onUncharmed(AIDetectionController* e) { OnUncharmedEnemy(e); }
    Ref<ACharmController> m_boundCharm;
};

// Pack: each charmed ally raises the player's damage, and the allies' damage
class Pack_EvoAbility : public ACharmedAlliesPassive {
    CRAB_DECLARE_COMPONENT(Pack_EvoAbility)
public:
    Pack_EvoAbility()
        : ACharmedAlliesPassive("World.Evolutions.Abilities.Passive.Pack_EvoAbility"), _playerDamageIncreasePerCharmedAlly(0), _charmedEnemiesDamageModifier(0),
          _currentPlayerDamageAddon(0), _currentEnemiesDamageAddon(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
    void OnCharmedEnemy(AIDetectionController* charmedEnemy);
    void OnUncharmedEnemy(AIDetectionController* charmedEnemy);
private:
    void AdjustPlayerDamage();
    void AdjustEnemiesDamage() { AdjustAllies(_charmedEnemiesDamageModifier, _currentEnemiesDamageAddon, false); }
    float _playerDamageIncreasePerCharmedAlly, _charmedEnemiesDamageModifier, _currentPlayerDamageAddon, _currentEnemiesDamageAddon;
};

// Commanding: the charmed allies deal more damage (each level adds to it)
class Commanding_EvoAbility : public ACharmedAlliesPassive {
    CRAB_DECLARE_COMPONENT(Commanding_EvoAbility)
public:
    Commanding_EvoAbility()
        : ACharmedAlliesPassive("World.Evolutions.Abilities.Passive.Commanding_EvoAbility"), _charmedEnemiesDamageModifier(0), _currentEnemiesDamageAddon(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
    void OnCharmedEnemy(AIDetectionController* charmedEnemy);
    void OnUncharmedEnemy(AIDetectionController* charmedEnemy);
private:
    void AdjustEnemiesDamage() { AdjustAllies(_charmedEnemiesDamageModifier, _currentEnemiesDamageAddon, false); }
    float _charmedEnemiesDamageModifier, _currentEnemiesDamageAddon;
};

// Strength in Numbers: each charmed ally raises the player's cataclysm resistance, and the allies' too
class StrengthInNumbers_EvoAbility : public ACharmedAlliesPassive {
    CRAB_DECLARE_COMPONENT(StrengthInNumbers_EvoAbility)
public:
    StrengthInNumbers_EvoAbility()
        : ACharmedAlliesPassive("World.Evolutions.Abilities.Passive.StrengthInNumbers_EvoAbility"), _playerResistanceIncreasePerCharmedAlly(0),
          _charmedAlliesResistanceModifier(0), _currentPlayerResistanceAddon(0), _currentEnemiesResistanceAddon(0) {}
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
    void OnCharmedEnemy(AIDetectionController* charmedEnemy);
    void OnUncharmedEnemy(AIDetectionController* charmedEnemy);
private:
    void AdjustPlayerResistance();
    void AdjustEnemiesResistance() { AdjustAllies(_charmedAlliesResistanceModifier, _currentEnemiesResistanceAddon, true); }
    float _playerResistanceIncreasePerCharmedAlly, _charmedAlliesResistanceModifier, _currentPlayerResistanceAddon, _currentEnemiesResistanceAddon;
};

// Whining: a hit taken tries to charm every enemy around (the attacker with twice the chance)
class Whining_EvoAbility : public APassiveEvoAbility, public IAreaOfEffectUser {
    CRAB_DECLARE_COMPONENT(Whining_EvoAbility)
public:
    Whining_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Whining_EvoAbility"), _animator(0), _effectArea(0), _charmChanceIncrease(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void TryCharm(AIDetectionController* damageInstigator);
    void PlayAnimation();
    void unbind();
    Animator* _animator;
    EffectArea* _effectArea;
    AkEventRef _whiningSuccessSfx;
    float _charmChanceIncrease;
    Ref<Health> m_boundHealth;
};

// Tail Wag: every so often, tries to charm the living enemies around (the effect area grows with the generated part)
class TailWag_EvoAbility : public APassiveEvoAbility, public IAreaOfEffectUser {
    CRAB_DECLARE_COMPONENT(TailWag_EvoAbility)
public:
    TailWag_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.TailWag_EvoAbility"), _tailWagSuccessFeedback(0), _tailWagFailFeedback(0), _effectArea(0),
          _timeBetweenTailWags(0), _charmChanceIncrease(0), _nextTailWagTime(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialize();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void TryCharm();
    void PlayAnimation(bool hasCharmed);
    MMFeedbacks *_tailWagSuccessFeedback, *_tailWagFailFeedback;
    EffectArea* _effectArea;
    float _timeBetweenTailWags, _charmChanceIncrease, _nextTailWagTime;
};

// Ruminant: unhurt for a while, the player gains evolution points by its herbivore affinity score (more with vegetation
// food contribution, by data)
class Ruminant_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Ruminant_EvoAbility)
public:
    Ruminant_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Ruminant_EvoAbility"), _canGainProgress(false), _affinityMultiplierProgressIncrease(0),
          _timeUntilProgressIncrease(0), _abilityCooldown(1), _cooldownOnHit(0), _timeLastProgressGained(0) {}
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void GainProgress();
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void unbind();
    bool _canGainProgress;
    float _affinityMultiplierProgressIncrease, _timeUntilProgressIncrease, _abilityCooldown, _cooldownOnHit, _timeLastProgressGained;
    Ref<Health> m_boundHealth;
};

// Impervious: hits from attackers land in part now and in part (shielding remembered) a while later
class Impervious_EvoAbility : public APassiveEvoAbility, public IPreHitModifier {
    CRAB_DECLARE_COMPONENT(Impervious_EvoAbility)
public:
    Impervious_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Impervious_EvoAbility"), _immediateDamageTakenPercentage(0), _delayedDamageTakenPercentage(0),
          _timeBetweenDamage(0), _isApplyingDelayedDamage(false) {}
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
    float ModifyPreHit(float originalDamage, float currentDamage, GameObject* instigator);
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    struct DelayedDamage {
        float Damage;
        bool ShouldBeShielded;
    };
    void ApplyDelayedDamage(const DelayedDamage& delayedDamage);
    void unregisterPreHit();
    float _immediateDamageTakenPercentage, _delayedDamageTakenPercentage, _timeBetweenDamage;
    bool _isApplyingDelayedDamage;
    std::vector<std::pair<float, DelayedDamage> > _delayedDamages;
    Ref<Health> m_preHitHealth;
};

// Poisonous Spores: a hit taken poisons the enemies around (not the player's allies), then a cooldown
class PoisonousSpores_EvoAbility : public APassiveEvoAbility, public IAreaOfEffectUser {
    CRAB_DECLARE_COMPONENT(PoisonousSpores_EvoAbility)
public:
    PoisonousSpores_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.PoisonousSpores_EvoAbility"), _animator(0), _effectArea(0), _canPoison(false),
          _cooldownEndTime(0), _cooldown(0), _damageMultiplier(0, 0), _durationOfPoison(0) {}
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void PoisonNearbyEnemies();
    void ApplyPoison(Health* enemyHealth);
    void PlayAnimation();
    void unbind();
    Animator* _animator;
    EffectArea* _effectArea;
    AkEventRef _sporesSfx;
    bool _canPoison;
    float _cooldownEndTime, _cooldown;
    Vec2 _damageMultiplier;
    float _durationOfPoison;
    Ref<Health> m_boundHealth;
};

// Pollinator: each level, and every so many POIs used, more vegetation spawns and a random stat boost (weighted by the
// player's affinities) is gained half a second later
class Pollinator_EvoAbility : public APassiveEvoAbility, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(Pollinator_EvoAbility)
public:
    Pollinator_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Pollinator_EvoAbility"), _animator(0), _numPoisRemainingToTriggerNextBonus(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    void TriggerBonusNow();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnPoiUsed(int poi, APointOfInterestChoiceData* choice);
    void TriggerNextBonus();
    void PlayAnimation();
    void unbind();
    Animator* _animator;
    AkEventRef _pollinatorSfx;
    int _numPoisRemainingToTriggerNextBonus;
    bool m_bound;
};

// Legs: speed (generated part); Bipedal trades some speed for the Arms at a set level; the specialisation RTPCs
class Legs_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Legs_EvoAbility)
public:
    Legs_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Legs_EvoAbility"), _bipedalSpeedDecreaseInEffect(0) {}
    void load(LoadContext& ctx, const Node& d);
protected:
    void DoSetSpecialization(int specializationAbilityId);
    void ResetRtpcs();
private:
    float _bipedalSpeedDecreaseInEffect;
    AkRtpcRef _bipedalRtpc, _arthropodRtpc;
};

// Hibernation: hiding in a burrow gives a share of the points to the next level every so often (Hibernation status)
class Hibernation_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Hibernation_EvoAbility)
public:
    Hibernation_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Hibernation_EvoAbility"), _evoPointsPercentage(0), _timeInBurrowBetweenProgressIncrease(0),
          _timeUntilProgressIncrease(0), _isInBurrow(false) {}
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnStateChanged(CharacterStates::CharacterConditions newState, CharacterStates::CharacterConditions previousState);
    void ChangeStatusEffect();
    void GainProgress();
    void unbind();
    float _evoPointsPercentage, _timeInBurrowBetweenProgressIncrease, _timeUntilProgressIncrease;
    bool _isInBurrow;
    Ref<Character> m_boundPlayer;
};

// Wings: terrain adaptation and speed (generated part); the strongest affinity at the first level picks the wings' sound;
// hiding (the Hide dash) keeps the water effects on while it lasts
class Wings_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Wings_EvoAbility)
public:
    Wings_EvoAbility() : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Wings_EvoAbility"), _lastUsedDashWasHide(false), m_wingsAffinity(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    // the RTPC of the affinity the wings took (C#: LevelRtpc)
    const AkRtpcRef* LevelRtpc() const;
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
    void ResetRtpcs();
private:
    void AssignWingsAffinity();
    void OnPlayerDashStarted();
    void OnPlayerDashStopped(ADashCharacterAbility*);
    void AdjustWaterEffects(bool areEnabled);
    void unbind();
    bool _lastUsedDashWasHide;
    std::map<int, AkRtpcRef> _affinityBasedRtpcLevelOverrides;
    int m_wingsAffinity;
    Ref<CharacterDashManager> m_boundDash;
};

// Virulent: poison damage (generated part); Fast Ticks speeds the poison ticks up, Regenerative makes each poison tick
// taken bring the next health regeneration burst closer
class Virulent_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Virulent_EvoAbility)
public:
    Virulent_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Virulent_EvoAbility"), _poisonTickSpeedChangedSoFar(0), _poisonTicksSpeedMultiplier(0),
          _regenerationSpeedDecreasePerPoisonTick(0), _originalDurationBetweenBursts(0) {}
    void onDestroy();
protected:
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    void RefreshSpecializationData();
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void OnHealthRegenerated();
    void unbindHealth();
    void releaseRefill();
    float _poisonTickSpeedChangedSoFar, _poisonTicksSpeedMultiplier, _regenerationSpeedDecreasePerPoisonTick, _originalDurationBetweenBursts;
    Ref<HealthAutoRefill> _healthAutoRefill;
    Ref<Health> m_boundHealth;
};

// Fur: damage reduction, cold and snow adaptation (generated part); Snowy fur can drop food when a dash ends on snow, Wool
// turns part of each cold adaptation gain into heat adaptation
class Fur_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Fur_EvoAbility)
public:
    Fur_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Fur_EvoAbility"), _percentageOfColdAdaptationToBeAppliedToHeat(0),
          _heatAdaptationChangedSoFar(0), _previousColdAdaptation(0), _isOnSnow(false), _dropTypesData(0), _foodSpawnChance(0), m_coldBound(false) {}
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    void RefreshSpecializationData();
    void ApplyWoolHeatResistance();
    void RefreshTerrain();
    void OnCurrentTerrainChanged(WorldMapGridCellTrackable*, int) { RefreshTerrain(); }
    void OnPlayerDashStopped(ADashCharacterAbility* dashAbility);
    void SpawnFood();
    void unbindSpecialization();
    float _percentageOfColdAdaptationToBeAppliedToHeat, _heatAdaptationChangedSoFar, _previousColdAdaptation;
    bool _isOnSnow;
    FoodDropChancesData* _dropTypesData;
    float _foodSpawnChance;
    bool m_coldBound;
    Ref<CharacterDashManager> m_boundDash;
    Ref<WorldMapGridCellTrackable> m_boundTrackable;
};

// Scales: damage reduction, heat and sand adaptation (generated part); Basking scales give points on sand by day (by the
// heat adaptation), Hardened scales stun physical attackers (longer with more plating)
class Scales_EvoAbility : public APassiveEvoAbility, public IPreHitModifier {
    CRAB_DECLARE_COMPONENT(Scales_EvoAbility)
public:
    Scales_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Scales_EvoAbility"), _getsProgressOnSand(false), _isOnSand(false),
          _timeIntervalToGainProgress(1), _percentageOfHeatAdaptation(0), _timeSinceLastProgress(0), _baseTimeToStunAttacker(0), _currentStunDuration(0),
          _platingMultiplier(1) {}
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
    float ModifyPreHit(float originalDamage, float currentDamage, GameObject* instigator);
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    void RefreshSpecializationData();
    void RefreshTerrain();
    void OnCurrentTerrainChanged(WorldMapGridCellTrackable*, int) { RefreshTerrain(); }
    void GrantBaskingProgress();
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void HardStunAttacker(AIDetectionController* aiController);
    void unbindSpecialization();
    bool _getsProgressOnSand, _isOnSand;
    float _timeIntervalToGainProgress, _percentageOfHeatAdaptation, _timeSinceLastProgress, _baseTimeToStunAttacker, _currentStunDuration,
        _platingMultiplier;
    AnimationCurve m_stunDurationMultiplier;
    Ref<WorldMapGridCellTrackable> m_boundTrackable;
    Ref<Health> m_boundHealth;
};

// Snout: senses (generated part); Whiskers turn senses gained over the start of the run into speed at night; Truffle
// makes poisonous mushrooms raise the poison damage
class Snout_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Snout_EvoAbility)
public:
    Snout_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Snout_EvoAbility"), _sensesNightSpeedGainInterval(1), _everyXthSensesNightSpeedGain(0),
          _intendedNightSpeedBonus(0), _sensesSpeedBonusAppliedSoFar(0), _isNightTime(false), _poisonDamageIncreasePerPoisonousMushroom(0),
          _poisonMushroomsEaten(0), _poisonDamageChangedSoFar(0), m_sensesBound(false), m_timeBound(false) {}
    void onDestroy();
    void OnPoisonousMushroomEaten();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoSetSpecialization(int specializationAbilityId);
private:
    void RefreshSpecializationData();
    void RefreshSpawnedMushroomsTracking();
    void OnSensesChanged();
    void OnTimeOfDayChanged(int timeOfDay);
    void RecalculateWhiskersSpeedBonus();
    void RecalculatePoisonDamage();
    void unbindSpecialization();
    float _sensesNightSpeedGainInterval, _everyXthSensesNightSpeedGain, _intendedNightSpeedBonus, _sensesSpeedBonusAppliedSoFar;
    bool _isNightTime;
    float _poisonDamageIncreasePerPoisonousMushroom;
    int _poisonMushroomsEaten;
    float _poisonDamageChangedSoFar;
    bool m_sensesBound, m_timeBound;
};

// Prehensile Tail: feeding distance (generated part); Arboreal: trees in the effect area raise the speed (capped), easing
// towards the target; the Stoner's damage follows its level
class PrehensileTail_EvoAbility : public APassiveEvoAbility, public IAreaOfEffectUser {
    CRAB_DECLARE_COMPONENT(PrehensileTail_EvoAbility)
public:
    PrehensileTail_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.PrehensileTail_EvoAbility"), _effectArea(0), _speedMultiplierPerTree(0),
          _currentSpeedMultiplier(0), _targetSpeedMultiplier(0), _increaseToTargetSpeedPerSecond(0), _decreaseToTargetSpeedPerSecond(0), _cappedNumTrees(0),
          _lastNumberOfTrees(0) {}
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoSetSpecialization(int specializationAbilityId);
private:
    void RefreshSpecializationData();
    EffectArea* _effectArea;
    float _speedMultiplierPerTree, _currentSpeedMultiplier, _targetSpeedMultiplier, _increaseToTargetSpeedPerSecond, _decreaseToTargetSpeedPerSecond;
    int _cappedNumTrees, _lastNumberOfTrees;
};

// Cheek Pouch: food the player starts eating off the ground waits in the pouch (up to its capacity) while it's eaten,
// and feeding gets faster; Provider cheeks heal the charmed allies around and try to charm the other enemies around
// whenever a food is finished, Storage cheeks add Stoner ammo (read by Stoner_EvoAbility)
class CheekPouch_EvoAbility : public APassiveEvoAbility, public IAreaOfEffectUser {
    CRAB_DECLARE_COMPONENT(CheekPouch_EvoAbility)
public:
    // the feeding speed stat is applied here, only with _shouldIncreaseFeedingSpeed (so no generated part)
    CheekPouch_EvoAbility()
        : APassiveEvoAbility(), _mouthTransform(0), _effectArea(0), _cheekPouchCapacity(0), _feedingSpeedIncreaseChangedSoFar(0),
          _charmChanceOnConsumptionMultiplier(0), _gregariousHealingPointsMultiplier(1) {}
    int EvolutionAbilityId() const { return EvoId_Passive_CheekPouch; }
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    bool TryStoreFood(ISeeminglyEdibleItem* edible);
    void ReleaseStoredFood(ISeeminglyEdibleItem* edible);
    void FullyEatenFood(ISeeminglyEdibleItem* edible);
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    void RefreshSpecializationData();
    void HealNearbyAllies();
    void TryCharmNearbyEnemies();
    void RefreshPouchModifier();
    Transform* _mouthTransform;
    AkEventRef _storeFoodInCheekSfx;
    EffectArea* _effectArea;
    int _cheekPouchCapacity;
    std::vector<Ref<BasicFood> > _storedFood;
    float _feedingSpeedIncreaseChangedSoFar, _charmChanceOnConsumptionMultiplier, _gregariousHealingPointsMultiplier;
};

// The tail Detachable Tail leaves behind: a decoy the enemies around turn on (their aggro on the owner plus 10) until it
// times out (bosses lose interest sooner); its other attackable traits are its owner's
class DeployedDetachableTail : public Component, public ISpawningPoolBehaviour, public IAttackableEntity {
    CRAB_DECLARE_COMPONENT(DeployedDetachableTail)
public:
    DeployedDetachableTail()
        : _bossDurationMultiplier(0), _animator(0), _circleCollider(0), _gridCellTrackable(0), _detachedTailEndTime(0), _bossTailAggroEndTime(0),
          _ownerCharacter(0) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    void Initialize(IAttackableEntity* owner, float aggroDuration, float aggroRadius);
    void OnPulledFromSpawningPool();
    void OnReturnedBackToSpawningPool();
    // IAttackableEntity
    Component* EntityComponent() const { return const_cast<DeployedDetachableTail*>(this); }
    int ApexRank() const;
    bool ShouldConsiderFleeingFrom() const { return false; }
    int EntityCharacterType() const;
    bool IsPlayer() const;
    StatCharacter* CharmedBy() const;
    StatCharacter* RootCharmedBy() const;
    bool IsCharmed() const { return owner() && owner()->CharmedBy() != 0; }
    bool IsCharmedByPlayer() const;
    StatCharacter* EntityStatCharacter() const;
    int EnemyArchetype() const;
    int EnemyRank() const;
    Health* EntityHealth() const { return 0; }
    float EntityRadius() const;
    WorldMapGridCellTrackable* EntityGridCellTrackable() const { return _gridCellTrackable; }
private:
    IAttackableEntity* owner() const { return _ownerCharacter.get(); }
    void LoseBossAggro();
    float _bossDurationMultiplier;
    Animator* _animator;
    std::vector<ActivateOnPlayerConstraint*> _visualConstraints;
    CircleCollider2D* _circleCollider;
    WorldMapGridCellTrackable* _gridCellTrackable;
    float _detachedTailEndTime, _bossTailAggroEndTime;
    EntityRef _ownerCharacter;
    std::vector<Ref<AIDetectionController> > _bossEnemies;
};

// Detachable Tail: an enemy's hit, or a dodged one, drops the tail as a decoy (a prehensile tail goes with it); it grows
// back after the cooldown (scaled by the cooldown stat)
class DetachableTail_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(DetachableTail_EvoAbility)
public:
    DetachableTail_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.DetachableTail_EvoAbility"), _tailRoot(0), _prehansileTailRoot(0), _canBeDeployed(false),
          _lastDetachedTailCooldownTime(0), _aggroDuration(0), _cooldown(0), _aggroRadius(0), _hasPrehansileTail(false) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    void OnCooldownChanged();
    void OnSuccessfulDodge(float damage, GameObject* instigator, const std::vector<TypedDamage>* typedDamages);
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void DeployDetachableTail();
    void unbind();
    ObjRef _deployablePrefab;
    Transform* _tailRoot;
    Transform* _prehansileTailRoot;
    bool _canBeDeployed;
    float _lastDetachedTailCooldownTime, _aggroDuration, _cooldown, _aggroRadius;
    bool _hasPrehansileTail;
    Ref<Health> m_boundHealth;
    Ref<StatCharacter> m_boundStats;
};

// Fungoid: mushrooms drop around the player every so often (for the first 16 minutes); Ejection hits taken bring the next
// drop closer, Spores poison ticks the player deals may charm the poisoned enemy
class Fungoid_EvoAbility : public APassiveEvoAbility {
    CRAB_DECLARE_COMPONENT(Fungoid_EvoAbility)
public:
    Fungoid_EvoAbility()
        : APassiveEvoAbility("World.Evolutions.Abilities.Passive.Fungoid_EvoAbility"), _animator(0), _timeUntilNextSpawn(0), _timePassedSinceLastSpawningFood(0),
          _timeAdjustment(0), _numMushroomsToBeDropped(0), _charmChanceMultiplierPerPoisonTick(0), _ejectionDamagedCooldownReduction(0), m_listening(false) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    void onDestroy();
    void OnMMEvent(const MMDamageTakenEvent& eventData);
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    void RefreshSpecializationData();
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void ResetTime();
    void SpawnFood();
    static bool VerifySpawnablePositionIsNotWater(const Vec2& targetWorldPos);
    void PlayAnimation();
    Vec2 TimeBetweenSpawnsForCurrentLevel() const;
    void unbind();
    Animator* _animator;
    float _timeUntilNextSpawn, _timePassedSinceLastSpawningFood, _timeAdjustment;
    int _numMushroomsToBeDropped;
    float _charmChanceMultiplierPerPoisonTick, _ejectionDamagedCooldownReduction;
    Ref<Health> m_boundHealth;
    bool m_listening;
};

} // namespace crab

#endif
