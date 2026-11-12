// World.Mushrooms.Effects.*: the mushroom effects' data assets and logic
#include "mushrooms.h"
#include "../../audio/audio_manager.h"
#include "../characters/stat_character.h"
#include "../ai/ai_detection.h"
#include "../characters/player_charm.h"
#include "../combat/combat.h"
#include "../combat/dashes.h"
#include "../damage/damage_status.h"
#include "../evolutions/evolution.h"
#include "../evolutions/ability_ids.h"
#include "../evolutions/passive_evolutions.h"
#include "../heat_and_cold/thermometer.h"
#include "../biomes/weather.h"
#include "../items/items.h"
#include "../stats/world_stats.h"
#include "../stats/stat_name_mappings.h"
#include "../world_helpers.h"
#include "../../meta/challenges.h"
#include "../../settings/game_settings.h"
#include <stdio.h>

namespace crab {

enum { TemperatureDamage_Heat = 1, TemperatureDamage_Cold = 2 };

// ======================================================================= data
CRAB_DEFINE_SO(AMushroomEffect_Data, ScriptableObject)

void AMushroomEffect_Data::load(const Node& d) {
    static const Key kName("_nameLocKey"), kAlign("_alignment"), kRarity("_rarity"), kLimit("_limitToOneMushroom"), kMin("_minPressureToAppear"),
        kTut("_canAppearInTutorialRuns");
    _nameLocKey.load(d[kName]);
    _alignment = d[kAlign].asInt();
    _rarity = d[kRarity].asInt();
    _limitToOneMushroom = d[kLimit].asBool();
    _minPressureToAppear = d[kMin].asInt();
    _canAppearInTutorialRuns = d[kTut].asBool();
}

CRAB_DEFINE_SO(APoisonRelatedEffect_Data, AMushroomEffect_Data)

void APoisonRelatedEffect_Data::load(const Node& d) {
    static const Key kTicks("_numTicks"), kFlat("_flatDamageEachTick"), kPct("_currentHpPercentageDamageEachTick"),
        kReduce("_canReduceNumberOfTicksToPreventFullHpLoss");
    AMushroomEffect_Data::load(d);
    _numTicks.load(d[kTicks]);
    _flatDamageEachTick.load(d[kFlat]);
    _currentHpPercentageDamageEachTick = d[kPct].asFloat();
    _canReduceNumberOfTicksToPreventFullHpLoss = d[kReduce].asBool();
}

CRAB_DEFINE_SO(Stinging_Data, APoisonRelatedEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Stinging_Data, "World.Mushrooms.Effects.Stinging.Stinging_Data")
CRAB_DEFINE_SO(Poisonous_Data, APoisonRelatedEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Poisonous_Data, "World.Mushrooms.Effects.Poisonous.Poisonous_Data")
CRAB_DEFINE_SO(Lethal_Data, APoisonRelatedEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Lethal_Data, "World.Mushrooms.Effects.Lethal.Lethal_Data")

CRAB_DEFINE_SO(AProgressRelatedEffect_Data, AMushroomEffect_Data)

void AProgressRelatedEffect_Data::load(const Node& d) {
    static const Key kMult("_progressMultiplierEachTick"), kTicks("_numTicks"), kTime("_timeBetweenTicks");
    AMushroomEffect_Data::load(d);
    _progressMultiplierEachTick = d[kMult].asFloat();
    _numTicks = d[kTicks].asInt();
    _timeBetweenTicks = d[kTime].asFloat();
}

CRAB_DEFINE_SO(Yummy_Data, AProgressRelatedEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Yummy_Data, "World.Mushrooms.Effects.Yummy.Yummy_Data")
CRAB_DEFINE_SO(Delicious_Data, AProgressRelatedEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Delicious_Data, "World.Mushrooms.Effects.Delicious.Delicious_Data")

CRAB_DEFINE_SO(Hallucinogen_Data, AMushroomEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Hallucinogen_Data, "World.Mushrooms.Effects.Hallucinogen.Hallucinogen_Data")

void Hallucinogen_Data::load(const Node& d) {
    static const Key kDur("_durationRange");
    AMushroomEffect_Data::load(d);
    _durationRange.load(d[kDur]);
}

CRAB_DEFINE_SO(Deafening_Data, AMushroomEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Deafening_Data, "World.Mushrooms.Effects.Deafening.Deafening_Data")

void Deafening_Data::load(const Node& d) {
    static const Key kDur("_durationRange");
    AMushroomEffect_Data::load(d);
    _durationRange.load(d[kDur]);
}

CRAB_DEFINE_SO(Spicy_Data, AMushroomEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Spicy_Data, "World.Mushrooms.Effects.Spicy.Spicy_Data")

void Spicy_Data::load(const Node& d) {
    static const Key kHeat("_heatBuildUpToAdd"), kSpeed("_speedIncreasePercentage"), kCd("_cooldownIncreasePercentage"), kDur("_effectDuration"),
        kTicks("_numReductionTicks");
    AMushroomEffect_Data::load(d);
    _heatBuildUpToAdd = d[kHeat].asFloat();
    _speedIncreasePercentage = d[kSpeed].asFloat();
    _cooldownIncreasePercentage = d[kCd].asFloat();
    _effectDuration = d[kDur].asFloat();
    _numReductionTicks = d[kTicks].asInt(1);
}

CRAB_DEFINE_SO(Refreshing_Data, AMushroomEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Refreshing_Data, "World.Mushrooms.Effects.Refreshing.Refreshing_Data")

void Refreshing_Data::load(const Node& d) {
    static const Key kCold("_coldBuildUpToAdd");
    AMushroomEffect_Data::load(d);
    _coldBuildUpToAdd = d[kCold].asFloat();
}

CRAB_DEFINE_SO(Medicinal_Data, AMushroomEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Medicinal_Data, "World.Mushrooms.Effects.Medicinal.Medicinal_Data")

void Medicinal_Data::load(const Node& d) {
    static const Key kTicks("_numTicks"), kPct("_percentageOfMaxHpToHealWithEachBite"), kTime("_timeBetweenHealing");
    AMushroomEffect_Data::load(d);
    _numTicks = d[kTicks].asInt();
    _percentageOfMaxHpToHealWithEachBite = d[kPct].asFloat();
    _timeBetweenHealing = d[kTime].asFloat();
}

CRAB_DEFINE_SO(Amusing_Data, AMushroomEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Amusing_Data, "World.Mushrooms.Effects.Amusing.Amusing_Data")

void Amusing_Data::load(const Node& d) {
    static const Key kText("_increasedStatLocText"), kSlots("_numCharmedSlotsToIncreaseBy");
    AMushroomEffect_Data::load(d);
    _increasedStatLocText.load(d[kText]);
    _numCharmedSlotsToIncreaseBy = d[kSlots].asInt(1);
}

CRAB_DEFINE_SO(Mystical_Data, AMushroomEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Mystical_Data, "World.Mushrooms.Effects.Mystical.Mystical_Data")

void Mystical_Data::load(const Node& d) {
    static const Key kPhys("_physicalToIncreaseBy"), kAbility("_abilityToIncreaseBy"), kSocial("_socialToIncreaseBy");
    AMushroomEffect_Data::load(d);
    _physicalToIncreaseBy = d[kPhys].asInt();
    _abilityToIncreaseBy = d[kAbility].asInt();
    _socialToIncreaseBy = d[kSocial].asInt();
}

CRAB_DEFINE_SO(Nutritious_Data, AMushroomEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Nutritious_Data, "World.Mushrooms.Effects.Nutritious.Nutritious_Data")

void Nutritious_Data::load(const Node& d) {
    static const Key kHp("_maxHpToIncrease"), kHeal("_healByIncreasedAmount");
    AMushroomEffect_Data::load(d);
    _maxHpToIncrease = d[kHp].asInt();
    _healByIncreasedAmount = d[kHeal].asBool();
}

CRAB_DEFINE_SO(Prolific_Data, AMushroomEffect_Data)
CRAB_REGISTER_SCRIPTABLE(Prolific_Data, "World.Mushrooms.Effects.Prolific.Prolific_Data")

void Prolific_Data::load(const Node& d) {
    static const Key kDensity("_mushroomDensityMultiplierIncrease");
    AMushroomEffect_Data::load(d);
    _mushroomDensityMultiplierIncrease = d[kDensity].asFloat();
}

// ======================================================================= logic
static GameObject* mushroom_manager_object() {
    MushroomManager* mm = MushroomManager::instance();
    return mm ? mm->gameObject() : 0;
}

static void player_stat_popup(PlayerCharacter* p, const std::string& text) {
    // C#-ok: IStatCharacter.GenericFloatingTextInfo (the one under the player)
    if (GenericFloatingTextInfo* info = p ? p->gameObject()->getComponentInChildren<GenericFloatingTextInfo>(true) : 0) info->TriggerStatChanged(text, true);
}

// "+{0} {1}" with the stat's display name; "" when the stat has none
static std::string stat_change_text(int stat, int flatStat) {
    StatNameMappings* names = StatNameMappings::Instance();
    const LocalizedStringRef* displayName = 0;
    if (!names || !names->TryGetFriendlyDisplayName(stat, displayName) || !displayName) return std::string();
    char buf[16];
    snprintf(buf, sizeof(buf), "%d", flatStat);
    std::vector<std::string> args;
    args.push_back(buf);
    args.push_back(loc().get(*displayName));
    return loc_format(loc().get(names->GetStatChangeLocString(true, false)), args);
}

// poison ticks of the flat damage plus a share of the current health (by the lethality multiplier); one tick fewer when
// all of them would take the whole maximum health. Snout's Toxic Diet counts the poisonous mushroom.
bool APoisonRelatedEffect_Logic::DoTriggerImpactData(GenericPoisonRelatedEffect_RuntimeImpactData&, bool&, float&) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    Health* h = p ? p->health() : 0;
    if (!h) return false;
    DamageStatusController* dsc = h->getComponent<DamageStatusController>();
    APoisonRelatedEffect_Data* data = Data();
    int numTicks = data->_numTicks.random();
    float flat = data->_flatDamageEachTick.random();
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return false;
    float damage = (h->CurrentHealth * data->_currentHpPercentageDamageEachTick + flat) * ws->MushroomDamageLethalityMultiplier;
    int ticks = numTicks;
    if (data->_canReduceNumberOfTicksToPreventFullHpLoss && !((float)numTicks * damage < h->MaximumHealth)) ticks = numTicks - 1;
    if (!dsc) return false;
    dsc->ApplyPoisonDamage(damage, mushroom_manager_object(), Vec3(0, 0, 0), ticks, 1.0f, true, 0);
    EvolutionHandler* eh = p->evolutionHandler();
    if (!eh || !eh->HasSpecialization(SpecId_Snout_ToxicDiet)) return false;
    AEvolutionAbility* snout = eh->TryGetEvolutionAbility(EvoId_Passive_Snout);
    if (snout && snout->typeInfo()->isA(&Snout_EvoAbility::s_type)) static_cast<Snout_EvoAbility*>(snout)->OnPoisonousMushroomEaten();
    return false;
}

// a bite's worth of points (static plus dynamic) times the multiplier, rounded half to even
GenericProgressRelatedEffect_RuntimeImpactData AProgressRelatedEffect_Logic::DoGenerateFreshImpactData() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    Component* c = p ? p->EdibleItemConsumer() : 0;
    MushroomManager* mm = MushroomManager::instance();
    if (!c || !c->typeInfo()->isA(&::crab::EdibleItemConsumer::s_type) || !mm || !mm->Data()) return GenericProgressRelatedEffect_RuntimeImpactData();
    int dynamicXp = static_cast< ::crab::EdibleItemConsumer*>(c)->CalculateDynamicMushroomXpPerBite();
    float points = (float)(mm->Data()->_mushroomStaticXpPerBite + dynamicXp) * Data()->_progressMultiplierEachTick;
    return GenericProgressRelatedEffect_RuntimeImpactData(Data()->_numTicks, round_half_even(points));
}

bool AProgressRelatedEffect_Logic::DoTriggerImpactData(GenericProgressRelatedEffect_RuntimeImpactData& impactData, bool& hasOverride,
                                                       float& overrideTimeToNextTrigger) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    if (!eh) return false;
    eh->AddEvolutionPoints((float)impactData.ProgressToAddEachTime, true);
    hasOverride = true;
    overrideTimeToNextTrigger = Data()->_timeBetweenTicks;
    return --impactData.NumChargesRemaining > 0;
}

// the weather goes strange for a while
bool Hallucinogen_Logic::DoTriggerImpactData(Hallucinogen_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger) {
    WeatherController* weather = WeatherController::instance();
    if (!impactData.HasTriggered) {
        if (!weather) return false;
        weather->RegisterHallucinogen();
        impactData.HasTriggered = true;
        hasOverride = true;
        overrideTimeToNextTrigger = Data()->_durationRange.random();
        return true;
    }
    if (weather) weather->UnregisterHallucinogen();
    return false;
}

// the muffled mix for a while
bool Deafening_Logic::DoTriggerImpactData(Deafening_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger) {
    AudioManager* am = AudioManager::instance();
    if (!impactData.HasTriggered) {
        if (!am) return false;
        am->RegisterDeafening();
        impactData.HasTriggered = true;
        hasOverride = true;
        overrideTimeToNextTrigger = Data()->_durationRange.random();
        return true;
    }
    if (am) am->UnregisterDeafening();
    return false;
}

Spicy_RuntimeImpactData Spicy_Logic::DoGenerateFreshImpactData() {
    Spicy_RuntimeImpactData d;
    d.NumTicksRemaining = Data()->_numReductionTicks;
    d.DurationBetweenTicks = Data()->_effectDuration / (float)d.NumTicksRemaining;
    return d;
}

// faster and quicker to cool down at once (and hotter), then back to normal over the reduction ticks
bool Spicy_Logic::DoTriggerImpactData(Spicy_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger) {
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return false;
    HybridStatValue& speed = ps->MovementSpeed;
    SummedPercentageStatValue& cooldown = ps->CooldownModifier;
    if (impactData.HasApplied) {
        speed.setPercentageMultiplier(speed.percentageMultiplier() - impactData.SpeedAmountToDecreaseEachTick);
        cooldown.setPercentageValue(cooldown.percentageValue() - impactData.CooldownAmountToDecreaseEachTick);
        hasOverride = true;
        overrideTimeToNextTrigger = impactData.DurationBetweenTicks;
        return --impactData.NumTicksRemaining > 0;
    }
    impactData.HasApplied = true;
    Spicy_Data* data = Data();
    float speedBefore = speed.percentageMultiplier();
    speed.setPercentageMultiplier(data->_speedIncreasePercentage + speedBefore);
    float cooldownBefore = cooldown.percentageValue();
    cooldown.setPercentageValue(data->_cooldownIncreasePercentage + cooldownBefore);
    impactData.SpeedAmountToDecreaseEachTick = (speed.percentageMultiplier() - speedBefore) / (float)data->_numReductionTicks;
    impactData.CooldownAmountToDecreaseEachTick = (cooldown.percentageValue() - cooldownBefore) / (float)data->_numReductionTicks;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (ACharacterThermometer* t = p ? p->Thermometer() : 0) t->IncreaseTemperatureByNormalizedAmount(TemperatureDamage_Heat, data->_heatBuildUpToAdd);
    return true;
}

// every cooldown over at once (and colder)
bool Refreshing_Logic::DoTriggerImpactData(Refreshing_RuntimeImpactData&, bool&, float&) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    CharacterAttackManager* am = p ? p->AttackManager() : 0;
    if (!am) return false;
    am->ResetAllCooldowns(0.01f);
    CharacterDashManager* dm = p->DashManager();
    if (!dm) return false;
    dm->ResetCooldown(0.01f);
    if (ACharacterThermometer* t = p->Thermometer()) t->IncreaseTemperatureByNormalizedAmount(TemperatureDamage_Cold, Data()->_coldBuildUpToAdd);
    return false;
}

Medicinal_RuntimeImpactData Medicinal_Logic::DoGenerateFreshImpactData() { return Medicinal_RuntimeImpactData(Data()->_numTicks); }

// a share of the maximum health a number of times (nothing in the Wounded challenge)
bool Medicinal_Logic::DoTriggerImpactData(Medicinal_RuntimeImpactData& impactData, bool& hasOverride, float& overrideTimeToNextTrigger) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    Health* h = p ? p->health() : 0;
    if (!h) return false;
    float heal = ChallengeRuntimeManager::IsInChallenge(Challenge_Wounded) ? 0.0f : h->MaximumHealth * Data()->_percentageOfMaxHpToHealWithEachBite;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return false;
    if (!MushroomManager::instance()) return false;
    h->ReceiveHealth(ws->HpFoodPlayerHealingModifier * heal, mushroom_manager_object());
    hasOverride = true;
    overrideTimeToNextTrigger = Data()->_timeBetweenHealing;
    return --impactData.NumChargesRemaining > 0;
}

// one more ally slot
bool Amusing_Logic::DoTriggerImpactData(Amusing_RuntimeImpactData&, bool&, float&) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    PlayerCharmController* charm = player_charm_controller();
    if (!p || !charm) return false;
    // C#-ok: +1 (the data's _numCharmedSlotsToIncreaseBy isn't read)
    charm->SetAdditionalCharmLimit(charm->AdditionalCharmLimit() + 1);
    if (Settings::PopupTextLevel() < 1) return false;
    if (!Data()->_increasedStatLocText.isEmpty()) player_stat_popup(p, loc().get(Data()->_increasedStatLocText));
    return false;
}

// physical damage, ability damage or social up by a flat amount, at random
bool Mystical_Logic::DoTriggerImpactData(Mystical_RuntimeImpactData&, bool&, float&) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    AEntityStats* stats = p ? p->EntityStats() : 0;
    if (!stats) return false;
    int pick = Random::range(0, 3);
    Mystical_Data* data = Data();
    HybridStatValue* stat;
    int amount, statId;
    if (pick == 0) {
        stat = &stats->BasePhysicalDamage;
        amount = data->_physicalToIncreaseBy;
        statId = EStat_BasePhysicalDamage;
    } else if (pick == 1) {
        stat = &stats->BaseAbilityDamage;
        amount = data->_abilityToIncreaseBy;
        statId = EStat_BaseAbilityDamage;
    } else {
        stat = &static_cast<PlayerStats*>(stats)->Social;
        amount = data->_socialToIncreaseBy;
        statId = EStat_Social;
    }
    stat->setFlatValue((float)amount + stat->flatValue());
    if (Settings::PopupTextLevel() > 0) player_stat_popup(p, GetLocalisedStatText(statId, amount));
    return false;
}

std::string Mystical_Logic::GetLocalisedStatText(int stat, int flatStat) const { return stat_change_text(stat, flatStat); }

// maximum health up (by the healing potency), healed by as much unless in the Wounded challenge
bool Nutritious_Logic::DoTriggerImpactData(Nutritious_RuntimeImpactData&, bool&, float&) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    Health* h = p ? p->health() : 0;
    if (!h || !h->IsAlive()) return false;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return false;
    int amount = RoundingHelpers::RoundWithChanceToInt((float)Data()->_maxHpToIncrease * ws->MushroomHealingPotencyMultiplier);
    AEntityStats* stats = p->EntityStats();
    if (!stats) return false;
    stats->MaxHp.setFlatValue((float)amount + stats->MaxHp.flatValue());
    if (Data()->_healByIncreasedAmount && !ChallengeRuntimeManager::IsInChallenge(Challenge_Wounded)) h->ReceiveHealth((float)amount, 0);
    if (Settings::PopupTextLevel() > 0) {
        std::string text = stat_change_text(EStat_MaxHp, amount);
        if (!text.empty()) player_stat_popup(p, text);
    }
    return false;
}

// more mushrooms in the regions still to come
bool Prolific_Logic::DoTriggerImpactData(Prolific_RuntimeImpactData&, bool&, float&) {
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return false;
    ws->NumMushroomsPerRegionToSpawnMultiplier += Data()->_mushroomDensityMultiplierIncrease;
    return false;
}

} // namespace crab
