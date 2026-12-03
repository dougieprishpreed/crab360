#include "attack_evolutions.h"
#include <math.h>
#include "../bosses/boss_tier_data.h"
#include "../bosses/boss_entity.h"
#include "../../meta/achievements.h"
#include "passive_evolutions.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../ai/ai_detection.h"
#include "../stats/stats.h"
#include "../time/time_manager.h"
#include "../combat/ranged_attack.h"
#include "../damage/damage_status.h"
#include "../items/items.h"
#include "../../meta/challenges.h"
#include "../stats/world_stats.h"
#include "../world_events.h"
#include "../characters/attackable.h"
#include "../../settings/game_settings.h"
#include "../world_helpers.h"
#include "../characters/ammo_handler.h"
#include "../combat/charged_ranged_attack.h"
#include "../characters/player_charm.h"
#include "../burrows/burrows.h"

namespace crab {

// ======================================================================= Jaws_EvoAbilityAttack
CRAB_DEFINE_COMPONENT(Jaws_EvoAbilityAttack, AAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Jaws_EvoAbilityAttack, "World.Evolutions.Abilities.Attacks.Jaws_EvoAbilityAttack")

Jaws_EvoAbilityAttack::Jaws_EvoAbilityAttack()
    : _feedingSpeedIncreaseChangedSoFar(0), _stunDamageMultiplier(1), _neckBiteDamageReduction(1),
      _neckBiteFoodDropMultiplier(1), _stalkerDamageIncrease(0) {}

void Jaws_EvoAbilityAttack::OnAddedLevel(int rarity) {
    static const Key kFeed("_feedingSpeedIncreasePerLevel"), kStun("_stunnedTargetsDamageMultiplierPerLevel");
    AAttackEvolutionAbility::OnAddedLevel(rarity);
    PlayerStats* ps = PlayerStats::Instance();
    float delta = GetDeltaValueForCurrentLevel(m_data[kFeed], _feedingSpeedIncreaseChangedSoFar, true);
    if (!ps) return;
    ps->FeedingSpeed.setPercentageValue(ps->FeedingSpeed.percentageValue() + delta);
    _stunDamageMultiplier = GetValueForCurrentLevel(m_data[kStun]);
}

void Jaws_EvoAbilityAttack::OnLinkedToNewWeapon() {
    // C#-ok: _linkedWeaponEventBinder (bound here, removed in unbindWeapon)
    AAttackEvolutionAbility::OnLinkedToNewWeapon();
    unbindWeapon();
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<Jaws_EvoAbilityAttack, &Jaws_EvoAbilityAttack::OnDealtDamage>(this);
        m_boundHandler = h;
    }
    EICCharacterAttack* w = CurrentLinkedWeapon();
    StatCharacter* owner = w ? w->StatCharacterOwner() : 0;
    if (!owner) return;
    if (CharacterAttackManager* am = owner->AttackManager()) {
        am->OnAfterAttack.add<Jaws_EvoAbilityAttack, &Jaws_EvoAbilityAttack::OnAfterAttack>(this);
        m_boundManager = am;
    }
    RefreshSpecializationData();
}

void Jaws_EvoAbilityAttack::OnUnlinkedFromOldWeapon() {
    AAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unbindWeapon();
}

void Jaws_EvoAbilityAttack::unbindWeapon() {
    if (AAttackHandler* h = m_boundHandler.get()) h->OnDealtDamage.remove<Jaws_EvoAbilityAttack, &Jaws_EvoAbilityAttack::OnDealtDamage>(this);
    if (CharacterAttackManager* am = m_boundManager.get())
        am->OnAfterAttack.remove<Jaws_EvoAbilityAttack, &Jaws_EvoAbilityAttack::OnAfterAttack>(this);
    m_boundHandler.reset();
    m_boundManager.reset();
}

void Jaws_EvoAbilityAttack::DoSetSpecialization(int specializationAbilityId) {
    AAttackEvolutionAbility::DoSetSpecialization(specializationAbilityId);
    RefreshSpecializationData();
}

void Jaws_EvoAbilityAttack::RefreshSpecializationData() {
    static const Key kNeck("_neckBiteDamageReductionPerLevel"), kDrop("_neckBiteFoodDropMultiplierPerLevel"),
        kStalk("_stalkerDamageIncreasePerLevel");
    _neckBiteDamageReduction = GetValueForCurrentLevel(m_data[kNeck]);
    _neckBiteFoodDropMultiplier = GetValueForCurrentLevel(m_data[kDrop]);
    _stalkerDamageIncrease = GetValueForCurrentLevel(m_data[kStalk]);
}

void Jaws_EvoAbilityAttack::OnAttackedEnemy(Health* enemyHealth) {
    if (!enemyHealth || enemyHealth->CurrentHealth <= 0) return;
    if (SpecializationAbilityId() == SpecId_Jaws_NeckBite) {
        // what Neck Bite bit drops more food, until the attack ends
        DropItemsOnDeath* drops = enemyHealth->getComponentInParent<DropItemsOnDeath>();
        if (drops) {
            bool listed = false;
            for (size_t i = 0; i < _enemiesDamagedThisAttackDropChances.size(); ++i)
                if (_enemiesDamagedThisAttackDropChances[i].get() == drops) listed = true;
            if (!listed) {
                _enemiesDamagedThisAttackDropChances.push_back(Ref<DropItemsOnDeath>(drops));
                drops->JawsNeckBiteDropMultiplier *= _neckBiteFoodDropMultiplier;
            }
        }
    }
    DamageEnemy(enemyHealth);
}

void Jaws_EvoAbilityAttack::OnAfterAttack(EICCharacterAttack* attack) {
    if (attack && attack->PlayerAttackAbilityId() == AttackId_Jaws && SpecializationAbilityId() == SpecId_Jaws_NeckBite)
        ResetNeckBiteDropChances();
}

void Jaws_EvoAbilityAttack::DamageEnemy(Health* enemyHealth) {
    static const Key kJaws("_jawsDamageMultiplierPerLevel"), kType("_attackDamageType");
    if (!enemyHealth || enemyHealth->CurrentHealth <= 0 || !enemyHealth->CanTakeDamageThisFrame()) return;
    apply_poisonous_saliva(this, CurrentLinkedWeapon(), enemyHealth);
    Vec2 mult = GetRangeValueForCurrentLevel(m_data[kJaws], Vec2(1, 1));
    StatCharacter* sc = statCharacter();
    if (!sc) return;
    float base = sc->CalculateDamageValue(CurrentLinkedWeapon(), m_data[kType].asInt(), 0, this);
    float lo = mult.x * base, hi = crab_max(mult.y * base, lo);
    float damage = Random::range(lo, hi);
    CharacterAttackManager* am = sc->AttackManager();
    if (!am) return;
    damage *= am->GlobalAttackDamageMultiplier;
    if (AIDetectionController* detection = enemyHealth->getComponentInParent<AIDetectionController>()) {
        BasicEnemyCharacter* enemy = detection->EnemyCharacter();
        if (enemy && enemy->Status().HasStatus(Status_Stunned)) damage *= _stunDamageMultiplier;
    }
    if (SpecializationAbilityId() == SpecId_Jaws_NeckBite) {
        damage *= _neckBiteDamageReduction;
    } else if (SpecializationAbilityId() == SpecId_Jaws_Stalker) {
        DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
        if (dn && !dn->IsDaytime()) damage *= _stalkerDamageIncrease + 1.0f;
    }
    enemyHealth->Damage(damage, CharacterGameObject(), 0, 0, Vec3());
}

Vec2 Jaws_EvoAbilityAttack::GetDamageRangeForAttack() const {
    static const Key kJaws("_jawsDamageMultiplierPerLevel"), kType("_attackDamageType");
    Vec2 mult = GetRangeValueForCurrentLevel(m_data[kJaws], Vec2(1, 1));
    StatCharacter* sc = statCharacter();
    if (!sc) return mult;
    float base = sc->CalculateDamageValue(CurrentLinkedWeapon(), m_data[kType].asInt(), 0, this);
    return Vec2(mult.x * base, mult.y * base);
}

void Jaws_EvoAbilityAttack::ResetNeckBiteDropChances() {
    for (size_t i = 0; i < _enemiesDamagedThisAttackDropChances.size(); ++i)
        if (DropItemsOnDeath* d = _enemiesDamagedThisAttackDropChances[i].get()) d->JawsNeckBiteDropMultiplier /= _neckBiteFoodDropMultiplier;
    _enemiesDamagedThisAttackDropChances.clear();
}

void Jaws_EvoAbilityAttack::DoResetToInitialLevel() {
    AAttackEvolutionAbility::DoResetToInitialLevel();
    if (PlayerStats* ps = PlayerStats::Instance()) {
        ResetStat(&ps->FeedingSpeed, _feedingSpeedIncreaseChangedSoFar);
        _stunDamageMultiplier = 1;
        ResetNeckBiteDropChances();
        _neckBiteDamageReduction = 1;
        _neckBiteFoodDropMultiplier = 1;
        _stalkerDamageIncrease = 0;
    }
}

// ======================================================================= ARangedAttackEvolutionAbility
CRAB_DEFINE_COMPONENT(ARangedAttackEvolutionAbility, AAttackEvolutionAbility)

void ARangedAttackEvolutionAbility::OnAddedLevel(int rarity) {
    AAttackEvolutionAbility::OnAddedLevel(rarity);
    if (IsCurrentlyEquipped()) OnMaxDurationChanged();
}

void ARangedAttackEvolutionAbility::OnLinkedToNewWeapon() {
    AAttackEvolutionAbility::OnLinkedToNewWeapon();
    OnMaxDurationChanged();
}

// C#: get_CurrentRangedAttack, get_CurrentMaxDistance, set_CurrentMaxDistance
void ARangedAttackEvolutionAbility::OnMaxDurationChanged() {
    static const Key k("_maxDistancePerLevel");
    CurrentMaxDistance = GetValueForCurrentLevel(m_data[k]);
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (w && w->typeInfo()->isA(&CharacterRangedAttack::s_type)) static_cast<CharacterRangedAttack*>(w)->MaxDistance = CurrentMaxDistance;
}

// ======================================================================= AHitAttackEvolutionAbility
CRAB_DEFINE_COMPONENT(AHitAttackEvolutionAbility, AAttackEvolutionAbility)

void AHitAttackEvolutionAbility::listenForHits() {
    unlistenForHits();
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<AHitAttackEvolutionAbility, &AHitAttackEvolutionAbility::OnDealtDamage>(this);
        m_hitHandler = h;
    }
}

void AHitAttackEvolutionAbility::unlistenForHits() {
    if (AAttackHandler* h = m_hitHandler.get())
        h->OnDealtDamage.remove<AHitAttackEvolutionAbility, &AHitAttackEvolutionAbility::OnDealtDamage>(this);
    m_hitHandler.reset();
}

void AHitAttackEvolutionAbility::OnLinkedToNewWeapon() {
    AAttackEvolutionAbility::OnLinkedToNewWeapon();
    listenForHits();
}

void AHitAttackEvolutionAbility::OnUnlinkedFromOldWeapon() {
    AAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unlistenForHits();
}

void AHitAttackEvolutionAbility::onDestroy() {
    unlistenForHits();
    AAttackEvolutionAbility::onDestroy();
}

// ======================================================================= Spit_EvoAbility
CRAB_DEFINE_COMPONENT(Spit_EvoAbility, ARangedAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Spit_EvoAbility, "World.Evolutions.Abilities.Attacks.Spit_EvoAbility")

void Spit_EvoAbility::OnLinkedToNewWeapon() {
    ARangedAttackEvolutionAbility::OnLinkedToNewWeapon();
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<Spit_EvoAbility, &Spit_EvoAbility::OnDealtDamage>(this);
    m_hitHandler.reset();
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<Spit_EvoAbility, &Spit_EvoAbility::OnDealtDamage>(this);
        m_hitHandler = h;
    }
}

void Spit_EvoAbility::OnUnlinkedFromOldWeapon() {
    ARangedAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<Spit_EvoAbility, &Spit_EvoAbility::OnDealtDamage>(this);
    m_hitHandler.reset();
}

void Spit_EvoAbility::onDestroy() {
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<Spit_EvoAbility, &Spit_EvoAbility::OnDealtDamage>(this);
    m_hitHandler.reset();
    ARangedAttackEvolutionAbility::onDestroy();
}

void Spit_EvoAbility::OnAttackedEnemy(Health* enemyHealth) { apply_poisonous_saliva(this, CurrentLinkedWeapon(), enemyHealth); }

// ======================================================================= Stinger_EvoAbilityAttack
CRAB_DEFINE_COMPONENT(Stinger_EvoAbilityAttack, AHitAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Stinger_EvoAbilityAttack, "World.Evolutions.Abilities.Attacks.Stinger_EvoAbilityAttack")

void Stinger_EvoAbilityAttack::OnAttackedEnemy(Health* enemyHealth) {
    static const Key kDmg("_poisonDamageMultiplierPerLevel"), kTimes("_numTimesToApplyPoisonDamage"),
        kBetween("_timeBetweenPoisonDamageApplications");
    DamageStatusController* dsc = enemyHealth ? enemyHealth->gameObject()->getComponent<DamageStatusController>() : 0;
    StatCharacter* sc = statCharacter();
    if (!dsc || !sc) return;
    float base = sc->CalculateDamageValue(CurrentLinkedWeapon(), AttackDamage_Ability, 1 /* EDamageMode.DamageOverTime */, 0);
    Vec2 mult = GetRangeValueForCurrentLevel(m_data[kDmg], Vec2(0, 0));
    float roll = Random::range(mult.x, mult.y);
    CharacterAttackManager* am = sc->AttackManager();
    if (!am) return;
    dsc->ApplyPoisonDamage(roll * base * am->GlobalAttackDamageMultiplier, CharacterGameObject(), Vec3(),
                           m_data[kTimes].asInt(), m_data[kBetween].asFloat(), true, 0);
}

// ======================================================================= Antlers_EvoAbility
CRAB_DEFINE_COMPONENT(Antlers_EvoAbility, AHitAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Antlers_EvoAbility, "World.Evolutions.Abilities.Attacks.Antlers_EvoAbility")

static const int ContextualDeathTip_AntlersSelfDamage = 3006;   // EContextualDeathTip (0xbbe)

Antlers_EvoAbility::Antlers_EvoAbility()
    : _selfDamageWhenDealingAnAttackPercentage(0), _damageToTimeConversionWhenHittingAFoodSpawner(0),
      _selfDamageMultiplierWhenHittingAFoodSpawner(0) {}

void Antlers_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kSfx("_hitFoodSpawnerSfx");
    AHitAttackEvolutionAbility::load(ctx, d);
    _hitFoodSpawnerSfx.load(d[kSfx]);
}

void Antlers_EvoAbility::OnAddedLevel(int rarity) {
    static const Key kSelf("_selfDamagePercentagePerLevel"), kConv("_damageToTimeConversionWhenHittingAFoodSpawner"),
        kMul("_selfDamageMultiplierWhenHittingFoodSpawner");
    AHitAttackEvolutionAbility::OnAddedLevel(rarity);
    _selfDamageWhenDealingAnAttackPercentage = GetValueForCurrentLevel(m_data[kSelf]);
    _damageToTimeConversionWhenHittingAFoodSpawner = GetValueForCurrentLevel(m_data[kConv]);
    _selfDamageMultiplierWhenHittingAFoodSpawner = GetValueForCurrentLevel(m_data[kMul]);
}

void Antlers_EvoAbility::OnLinkedToNewWeapon() {
    AHitAttackEvolutionAbility::OnLinkedToNewWeapon();
    // ListenForHitNonDamageable: the attack's damage areas report what they hit that takes no damage
    unlistenNonDamageable();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w || !w->typeInfo()->isA(&CharacterMeleeAttack::s_type)) return;
    CharacterMeleeAttack* melee = static_cast<CharacterMeleeAttack*>(w);
    std::vector<DamageOnTouch*> areas;
    melee->DamageAreas(areas);
    for (size_t i = 0; i < areas.size(); ++i) {
        areas[i]->HitNonDamageableEvent.add<Antlers_EvoAbility, &Antlers_EvoAbility::OnHitNonDamageable>(this);
        m_nonDamageableSources.push_back(Ref<DamageOnTouch>(areas[i]));
    }
}

void Antlers_EvoAbility::OnUnlinkedFromOldWeapon() {
    AHitAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unlistenNonDamageable();
}

void Antlers_EvoAbility::unlistenNonDamageable() {
    for (size_t i = 0; i < m_nonDamageableSources.size(); ++i)
        if (DamageOnTouch* d = m_nonDamageableSources[i].get())
            d->HitNonDamageableEvent.remove<Antlers_EvoAbility, &Antlers_EvoAbility::OnHitNonDamageable>(this);
    m_nonDamageableSources.clear();
}

// C#: OnAttackMade
void Antlers_EvoAbility::OnAttackedEnemy(Health* enemyHealth) {
    if (!enemyHealth) return;
    float selfDamage = enemyHealth->LastDamageActuallyTaken * _selfDamageWhenDealingAnAttackPercentage;
    if (selfDamage <= 0) return;
    StatCharacter* sc = statCharacter();
    if (Health* h = sc ? sc->health() : 0)
        h->DamageFull(selfDamage, CharacterGameObject(), 0, Vec3(), 0, true, 0, ContextualDeathTip_AntlersSelfDamage, false, 0);
}

void Antlers_EvoAbility::OnHitNonDamageable(GameObject* gameObjectHit) {
    FoodSpawner* spawner = gameObjectHit ? gameObjectHit->getComponentInParent<FoodSpawner>() : 0;
    if (!spawner || !spawner->IsAttackableToReduceFood()) return;
    Vec2 range = GetDamageRangeForCurrentAttack();
    float dealt = RoundingHelpers::RoundWithChance(Random::range(range.x, range.y)) * _selfDamageWhenDealingAnAttackPercentage;
    spawner->TryReduceFoodCooldown(dealt * _damageToTimeConversionWhenHittingAFoodSpawner);
    StatCharacter* sc = statCharacter();
    Health* h = sc ? sc->health() : 0;
    if (!h) return;
    h->DamageFull(_selfDamageMultiplierWhenHittingAFoodSpawner * dealt, gameObject(), 0, Vec3(), 0, true, 0, 0, false, 0);
    if (_hitFoodSpawnerSfx.valid()) _hitFoodSpawnerSfx.post(sc->gameObject());
}

void Antlers_EvoAbility::DoResetToInitialLevel() {
    AHitAttackEvolutionAbility::DoResetToInitialLevel();
    _selfDamageWhenDealingAnAttackPercentage = 0;
    _damageToTimeConversionWhenHittingAFoodSpawner = 0;
    _selfDamageMultiplierWhenHittingAFoodSpawner = 0;
}

// ======================================================================= Trunk_EvoAbility
CRAB_DEFINE_COMPONENT(Trunk_EvoAbility, AAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Trunk_EvoAbility, "World.Evolutions.Abilities.Attacks.Trunk_EvoAbility")

void Trunk_EvoAbility::OnLinkedToNewWeapon() {
    AAttackEvolutionAbility::OnLinkedToNewWeapon();
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || arm->IsUnlocked(952)) return;
    UnlistenToHitDamageable();
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<Trunk_EvoAbility, &Trunk_EvoAbility::OnDealtDamage>(this);
        m_hitHandler = h;
    }
}

void Trunk_EvoAbility::OnUnlinkedFromOldWeapon() {
    AAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    UnlistenToHitDamageable();
}

void Trunk_EvoAbility::UnlistenToHitDamageable() {
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<Trunk_EvoAbility, &Trunk_EvoAbility::OnDealtDamage>(this);
    m_hitHandler.reset();
}

// a group 13 boss killed by the trunk's hit
void Trunk_EvoAbility::OnDamagedEnemy(Health* targetHealth) {
    if (!targetHealth || targetHealth->IsAlive() || !(0 < targetHealth->LastDamageActuallyTaken)) return;
    AIDetectionController* ai = targetHealth->getComponentInParent<AIDetectionController>();
    if (!ai || !ai->IsBossOrBabyBoss() || ai->EnemyArchetype() == 0) return;
    if (BossTierData::GetBossGroupForBoss(ai->EnemyArchetype()) != 13) return;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm) return;
    arm->AddProgress(952, 1, false);
    if (arm->IsUnlocked(952)) UnlistenToHitDamageable();
}

void Trunk_EvoAbility::OnAddedLevel(int rarity) {
    static const Key k("_feedingDistanceIncreasePerLevel");
    AAttackEvolutionAbility::OnAddedLevel(rarity);
    float delta = GetDeltaValueForCurrentLevel(m_data[k], _feedingDistanceChangedSoFar, true);
    if (PlayerStats* ps = PlayerStats::Instance()) ps->FeedingDistance.setFlatValue(ps->FeedingDistance.flatValue() + delta);
}

void Trunk_EvoAbility::DoResetToInitialLevel() {
    AAttackEvolutionAbility::DoResetToInitialLevel();
    if (PlayerStats* ps = PlayerStats::Instance()) ResetStat(&ps->FeedingDistance, _feedingDistanceChangedSoFar);
}

// ======================================================================= Leech_EvoAbility
CRAB_DEFINE_COMPONENT(Leech_EvoAbility, AHitAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Leech_EvoAbility, "World.Evolutions.Abilities.Attacks.Leech_EvoAbility")

void Leech_EvoAbility::OnAddedLevel(int rarity) {
    static const Key kLeech("_damageLeechPercentagePerLevel"), kFeed("_feedingSpeedBonusMultiplierPerLevel");
    AHitAttackEvolutionAbility::OnAddedLevel(rarity);
    _leechAmount = GetValueForCurrentLevel(m_data[kLeech]);
    _feedingSpeedBonusMultiplier = GetValueForCurrentLevel(m_data[kFeed]);
}

// C#: OnAttackMade
// C#: OnAttackMade (ListenForHitHealthDamageable on the linked weapon: OnLinkedToNewWeapon / OnUnlinkedFromOldWeapon)
void Leech_EvoAbility::OnAttackedEnemy(Health* enemyHealth) {
    if (!enemyHealth) return;
    float heal = enemyHealth->LastDamageActuallyTaken * _leechAmount;
    if (SpecializationAbilityId() == SpecId_Leech_Vasodilators) {
        PlayerStats* ps = PlayerStats::Instance();
        if (!ps) return;
        heal = ps->FeedingSpeed.value() * _feedingSpeedBonusMultiplier * heal;
    }
    if (heal > 0) {
        StatCharacter* sc = statCharacter();
        Health* h = sc ? sc->health() : 0;
        if (h && h->IsAlive() && !ChallengeRuntimeManager::IsInChallenge(Challenge_Wounded)) h->ReceiveHealth(heal, gameObject());
    }
    apply_poisonous_saliva(this, CurrentLinkedWeapon(), enemyHealth);
}

void Leech_EvoAbility::DoResetToInitialLevel() {
    AHitAttackEvolutionAbility::DoResetToInitialLevel();
    _leechAmount = 0;
    _feedingSpeedBonusMultiplier = 1;
}

// ======================================================================= BodySlam_EvoAbility
CRAB_DEFINE_COMPONENT(BodySlam_EvoAbility, AAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(BodySlam_EvoAbility, "World.Evolutions.Abilities.Attacks.BodySlam_EvoAbility")

void BodySlam_EvoAbility::bindMaxHp() {
    unbindMaxHp();
    StatCharacter* sc = statCharacter();
    AEntityStats* st = sc ? sc->EntityStats() : 0;
    if (!st) return;
    st->MaxHp.OnChanged.add<BodySlam_EvoAbility, &BodySlam_EvoAbility::OnMaxHpChanged>(this);
    m_boundStats = st;
}

void BodySlam_EvoAbility::unbindMaxHp() {
    // C#-ok: _eventBinder (UnBind)
    if (m_boundStats) m_boundStats->MaxHp.OnChanged.remove<BodySlam_EvoAbility, &BodySlam_EvoAbility::OnMaxHpChanged>(this);
    m_boundStats = 0;
}

void BodySlam_EvoAbility::onDestroy() {
    unbindMaxHp();
    AAttackEvolutionAbility::onDestroy();
}

void BodySlam_EvoAbility::OnAddedLevel(int rarity) {
    AAttackEvolutionAbility::OnAddedLevel(rarity);
    if (CurrentLevel() == 1) bindMaxHp();
}

void BodySlam_EvoAbility::OnLinkedToNewWeapon() {
    AAttackEvolutionAbility::OnLinkedToNewWeapon();
    if (CurrentLevel() < 1) return;
    bindMaxHp();
    OnDamageChanged();
}

void BodySlam_EvoAbility::OnUnlinkedFromOldWeapon() {
    AAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    if (CurrentLevel() < 1) return;
    unbindMaxHp();
}

void BodySlam_EvoAbility::OnMaxHpChanged() {
    Vec2 range = GetDamageRangeForCurrentAttack();
    if (EICCharacterAttack* w = CurrentLinkedWeapon()) w->SetDamage(range);
}

// the slam's damage: the base physical damage plus a share of the crab's maximum health
float BodySlam_EvoAbility::GetCurrentCustomDamageValue() const {
    static const Key kMode("_attackMainDamageMode"), kHp("_maxHpAddonPerLevel");
    StatCharacter* sc = statCharacter();
    if (!sc) return 0;
    float base = sc->CalculateDamageValue(CurrentLinkedWeapon(), AttackDamage_Physical, m_data[kMode].asInt(), 0);
    float addon = GetValueForCurrentLevel(m_data[kHp]);
    AEntityStats* st = sc->EntityStats();
    return st ? st->MaxHp.value() * addon + base : base;
}

// ======================================================================= Spur_EvoAbility
CRAB_DEFINE_COMPONENT(Spur_EvoAbility, AAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Spur_EvoAbility, "World.Evolutions.Abilities.Attacks.Spur_EvoAbility")

void Spur_EvoAbility::OnLinkedToNewWeapon() {
    AAttackEvolutionAbility::OnLinkedToNewWeapon();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    StatCharacter* owner = w ? w->StatCharacterOwner() : 0;
    if (!owner) return;
    if (CharacterAttackManager* am = owner->AttackManager()) {
        // C#: bound with priority int.MaxValue - 10 (after the other listeners)
        if (m_boundManager.get() != am) {
            if (CharacterAttackManager* old = m_boundManager.get())
                old->OnBeforeAttack.remove<Spur_EvoAbility, &Spur_EvoAbility::OnBeforeAttack>(this);
            am->OnBeforeAttack.add<Spur_EvoAbility, &Spur_EvoAbility::OnBeforeAttack>(this, 0x7ffffff5);
            m_boundManager = am;
        }
    }
    if (CurrentLevel() > 0) RefreshSpecializationData();
}

void Spur_EvoAbility::OnUnlinkedFromOldWeapon() {
    AAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unbindWeapon();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w) return;
    if (AAttackHandler* h = dynamic_cast<AAttackHandler*>(w->HandleWeapon())) h->CurrentWeapon = 0;
    if (CurrentLevel() > 0) unlistenForHits();
    TryRestoreAttackAnimationType();
}

// _linkedWeaponEventBinder.UnBindAll
void Spur_EvoAbility::unbindWeapon() {
    if (CharacterAttackManager* am = m_boundManager.get())
        am->OnBeforeAttack.remove<Spur_EvoAbility, &Spur_EvoAbility::OnBeforeAttack>(this);
    m_boundManager.reset();
    if (m_boundMp) WorldEvents::NumMutagenPointsAvailableChanged.remove<Spur_EvoAbility, &Spur_EvoAbility::OnMpChangedChanged>(this);
    m_boundMp = false;
}

void Spur_EvoAbility::onDestroy() {
    unbindWeapon();
    unlistenForHits();
    AAttackEvolutionAbility::onDestroy();
}

void Spur_EvoAbility::listenForHits() {
    unlistenForHits();
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<Spur_EvoAbility, &Spur_EvoAbility::OnDealtDamage>(this);
        m_hitHandler = h;
    }
}

void Spur_EvoAbility::unlistenForHits() {
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<Spur_EvoAbility, &Spur_EvoAbility::OnDealtDamage>(this);
    m_hitHandler.reset();
}

void Spur_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    AAttackEvolutionAbility::DoSetSpecialization(specializationAbilityId);
    RefreshSpecializationData();
}

void Spur_EvoAbility::RefreshSpecializationData() {
    static const Key kCharm("_trackedEnemyCharmChanceMultiplierPerLevel");
    if (!CurrentLinkedWeapon()) return;
    unlistenForHits();
    if (SpecializationAbilityId() == SpecId_Spur_Marking) {
        WorldStats* ws = WorldStats::Instance();
        if (!ws) return;
        ws->TrackedEnemiesCharmMultiplier = GetValueForCurrentLevel(m_data[kCharm]);
        listenForHits();
    }
    if (SpecializationAbilityId() == SpecId_Spur_Primal) {
        // C#-ok: bound with priority 1000 through _linkedWeaponEventBinder
        if (!m_boundMp) {
            WorldEvents::NumMutagenPointsAvailableChanged.add<Spur_EvoAbility, &Spur_EvoAbility::OnMpChangedChanged>(this);
            m_boundMp = true;
        }
        OnDamageChanged();
    }
}

// Spur fires along with every other non-ultimate attack: the other attack keeps the animation (Spur's handler gives
// up its animation type until Spur's own attack comes round again)
void Spur_EvoAbility::OnBeforeAttack(EICCharacterAttack* characterAttack) {
    if (!characterAttack || !characterAttack->IsConsideredAnActualAttack) return;
    if (EEvolutionAbilityIdExt::IsUltimateAttack(characterAttack->PlayerAttackAbilityId())) return;
    if (characterAttack->PlayerAttackAbilityId() == AttackId_Spur) {
        TryRestoreAttackAnimationType();
        return;
    }
    EICCharacterAttack* w = CurrentLinkedWeapon();
    AAttackHandler* h = w ? w->AttackHandler() : 0;
    if (h && h->MainAttackTypeAnimationToPlay != 0) {
        _mainAttackTypeAnimationToPlay = h->MainAttackTypeAnimationToPlay;
        h->MainAttackTypeAnimationToPlay = 0;
    }
    AAttackHandler* spurHandler = w ? dynamic_cast<AAttackHandler*>(w->HandleWeapon()) : 0;
    if (!spurHandler) return;
    spurHandler->ForceAllowAbilityToBeAuthorised = true;
    spurHandler->ShootStop();
    spurHandler->ShootStart();
    spurHandler->ForceAllowAbilityToBeAuthorised = false;
}

// Marking: what the spur hits becomes tracked (unless the player already charmed it)
void Spur_EvoAbility::OnAttackedEnemy(Health* targetHealth) {
    if (!targetHealth || !targetHealth->IsAlive()) return;
    IAttackableEntity* e = 0;
    for (Transform* t = targetHealth->gameObject()->transform(); t && !e; t = t->parent())
        e = t->gameObject()->getInterface<IAttackableEntity>();
    if (!e || e->IsCharmedByPlayer()) return;
    StatCharacter* sc = e->EntityStatCharacter();
    if (sc) sc->Status().AddStatus(Status_Tracked, PlayerCharacter::Instance());
}

void Spur_EvoAbility::OnMpChangedChanged(int, int) {
    Vec2 range = GetDamageRangeForCurrentAttack();
    if (EICCharacterAttack* w = CurrentLinkedWeapon()) w->SetDamage(range);
}

// Primal: each unspent mutagen point adds to the kick's damage
float Spur_EvoAbility::GetCurrentCustomDamageValue() const {
    static const Key kMode("_attackMainDamageMode"), kMp("_spurExtraDamagePerMpPerLevel");
    StatCharacter* sc = statCharacter();
    if (!sc) return 0;
    float base = sc->CalculateDamageValue(CurrentLinkedWeapon(), AttackDamage_Physical, m_data[kMode].asInt(), 0);
    if (SpecializationAbilityId() != SpecId_Spur_Primal) return base;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return 0;
    float mult = (float)ws->CurrentNumMutagenPoints * GetValueForCurrentLevel(m_data[kMp]) + 1.0f;
    return base * (mult < 1.0f ? 1.0f : mult);
}

void Spur_EvoAbility::TryRestoreAttackAnimationType() {
    if (!_mainAttackTypeAnimationToPlay) return;
    EICCharacterAttack* w = CurrentLinkedWeapon();
    AAttackHandler* h = w ? w->AttackHandler() : 0;
    if (h && h->MainAttackTypeAnimationToPlay == 0) {
        h->MainAttackTypeAnimationToPlay = _mainAttackTypeAnimationToPlay;
        _mainAttackTypeAnimationToPlay = 0;
    }
}

void Spur_EvoAbility::DoResetToInitialLevel() {
    AAttackEvolutionAbility::DoResetToInitialLevel();
    if (WorldStats* ws = WorldStats::Instance()) ws->TrackedEnemiesCharmMultiplier = 1;
}

// ======================================================================= ToeBeans_EvoAbility
CRAB_DEFINE_COMPONENT(ToeBeans_EvoAbility, AAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(ToeBeans_EvoAbility, "World.Evolutions.Abilities.Attacks.ToeBeans_EvoAbility")

void ToeBeans_EvoAbility::OnAddedLevel(int rarity) {
    static const Key kCharm("_charmChanceIncreasePerLevel");
    AAttackEvolutionAbility::OnAddedLevel(rarity);
    _charmChanceIncrease = GetValueForCurrentLevel(m_data[kCharm]);
}

// only the player's toe beans charm: hits are listened to and the attack's end settles the failed charms
void ToeBeans_EvoAbility::OnLinkedToNewWeapon() {
    AAttackEvolutionAbility::OnLinkedToNewWeapon();
    unbindWeapon();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    StatCharacter* owner = w ? w->StatCharacterOwner() : 0;
    if (!owner || !owner->IsPlayerCharacter()) return;
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<ToeBeans_EvoAbility, &ToeBeans_EvoAbility::OnDealtDamage>(this);
        m_hitHandler = h;
    }
    AAttackHandler* handler = w->AttackHandler();
    // C#-ok: _linkedWeaponEventBinder (Bind priority 1000; removed in unbindWeapon)
    if (CharacterAttackManager* am = handler ? handler->AttackManager() : 0) {
        am->OnAfterAttack.add<ToeBeans_EvoAbility, &ToeBeans_EvoAbility::OnAfterAttack>(this);
        m_boundManager = am;
    }
}

void ToeBeans_EvoAbility::OnUnlinkedFromOldWeapon() {
    AAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unbindWeapon();
    _enemiesToDamage.clear();
}

void ToeBeans_EvoAbility::unbindWeapon() {
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<ToeBeans_EvoAbility, &ToeBeans_EvoAbility::OnDealtDamage>(this);
    if (CharacterAttackManager* am = m_boundManager.get()) am->OnAfterAttack.remove<ToeBeans_EvoAbility, &ToeBeans_EvoAbility::OnAfterAttack>(this);
    m_hitHandler.reset();
    m_boundManager.reset();
}

void ToeBeans_EvoAbility::onDestroy() {
    unbindWeapon();
    AAttackEvolutionAbility::onDestroy();
}

// a hit charms the enemy, or marks it to be hurt when the attack ends
void ToeBeans_EvoAbility::OnAttackMade(Health* enemyHealth) {
    if (!enemyHealth || !(0.0f < enemyHealth->CurrentHealth)) return;
    AIDetectionController* ai = enemyHealth->getComponentInParent<AIDetectionController>();
    if (!ai) return;
    if (TryCharm(ai)) return;
    for (u32 i = 0; i < _enemiesToDamage.size(); ++i)
        if (_enemiesToDamage[i].get() == enemyHealth) return;
    _enemiesToDamage.push_back(Ref<Health>(enemyHealth));
}

bool ToeBeans_EvoAbility::TryCharm(AIDetectionController* aiController) {
    if (!aiController || aiController->IsCharmedByPlayer()) return false;
    PlayerCharmController* charm = player_charm_controller();
    return charm && charm->TryCharm(aiController, _charmChanceIncrease, false);
}

void ToeBeans_EvoAbility::OnAfterAttack(EICCharacterAttack* attack) {
    if (!attack || attack->PlayerAttackAbilityId() != AttackId_ToeBeans) return;
    for (u32 i = 0; i < _enemiesToDamage.size(); ++i) DamageEnemy(_enemiesToDamage[i].get());
    _enemiesToDamage.clear();
}

void ToeBeans_EvoAbility::DamageEnemy(Health* enemyHealth) {
    static const Key kMult("_failedCharmDamageMultiplierPerLevel"), kType("_attackDamageType"), kMode("_attackMainDamageMode");
    if (!enemyHealth || enemyHealth->CurrentHealth <= 0) return;
    Vec2 mult = GetRangeValueForCurrentLevel(m_data[kMult], Vec2(1, 1));
    StatCharacter* sc = statCharacter();
    if (!sc) return;
    float base = sc->CalculateDamageValue(CurrentLinkedWeapon(), m_data[kType].asInt(), m_data[kMode].asInt(), this);
    float lo = mult.x * base, hi = crab_max(mult.y * base, lo);
    float damage = Random::range(lo, hi);
    CharacterAttackManager* am = sc->AttackManager();
    if (!am || !enemyHealth->CanTakeDamageThisFrame()) return;
    enemyHealth->Damage(am->GlobalAttackDamageMultiplier * damage, CharacterGameObject(), 0.5f, 0, Vec3());
}

Vec2 ToeBeans_EvoAbility::GetDamageRangeForFailedCharmAttack() const {
    static const Key kMult("_failedCharmDamageMultiplierPerLevel"), kType("_attackDamageType"), kMode("_attackMainDamageMode");
    Vec2 mult = GetRangeValueForCurrentLevel(m_data[kMult], Vec2(1, 1));
    StatCharacter* sc = statCharacter();
    if (!sc) return mult;
    float base = sc->CalculateDamageValue(CurrentLinkedWeapon(), m_data[kType].asInt(), m_data[kMode].asInt(), this);
    return Vec2(mult.x * base, mult.y * base);
}

// the failed charm's blow (custom damage) is the crab's Social stat
float ToeBeans_EvoAbility::GetCurrentCustomDamageValue() const {
    PlayerStats* ps = PlayerStats::Instance();
    return ps ? ps->Social.value() : 0;
}

void ToeBeans_EvoAbility::DoResetToInitialLevel() {
    AAttackEvolutionAbility::DoResetToInitialLevel();
    _charmChanceIncrease = 0;
    _enemiesToDamage.clear();
}

// ======================================================================= Stoner_EvoAbility
CRAB_DEFINE_COMPONENT(Stoner_EvoAbility, AAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Stoner_EvoAbility, "World.Evolutions.Abilities.Attacks.Stoner_EvoAbility")

Stoner_EvoAbility::Stoner_EvoAbility()
    : _ammoHandler(0), _colliderChild(0), _damageIncrease(0), _adChangedSoFar(0), _pdChangedSoFar(0), _extraAmmoFromStorageSoFar(0),
      _startingRadius(0), _extraReachFromFeedingDistanceSoFar(0), m_feedingDistanceBound(false) {}

void Stoner_EvoAbility::load(LoadContext& ctx, const Node& d) {
    static const Key kAmmo("_ammoHandler"), kCol("_colliderChild"), kSfx("_triedUsingUnathorizedAttackSfx"),
        kDistCurve("_distanceChargeCurve"), kDmgCurve("_damageMultiplierChargeCurve");
    AAttackEvolutionAbility::load(ctx, d);
    _ammoHandler = ctx.get<AmmoHandler>(d[kAmmo]);
    _colliderChild = ctx.get<CircleCollider2D>(d[kCol]);
    _triedUsingUnathorizedAttackSfx.load(d[kSfx]);
    m_distanceChargeCurve.load(m_data[kDistCurve]);
    m_damageMultiplierChargeCurve.load(m_data[kDmgCurve]);
}

void Stoner_EvoAbility::Initialize() {
    AAttackEvolutionAbility::Initialize();
    if (!_colliderChild) return;
    _colliderChild->gameObject()->setActive(false);
    _startingRadius = _colliderChild->radius;
}

void Stoner_EvoAbility::bindFeedingDistance() {
    // C#-ok: _eventBinder (Bind priority 1000; removed in unbindFeedingDistance)
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps || m_feedingDistanceBound) return;
    ps->FeedingDistance.OnChanged.add<Stoner_EvoAbility, &Stoner_EvoAbility::OnFeedingDistanceChanged>(this);
    m_feedingDistanceBound = true;
}

void Stoner_EvoAbility::unbindFeedingDistance() {
    if (m_feedingDistanceBound)
        if (PlayerStats* ps = PlayerStats::Instance()) ps->FeedingDistance.OnChanged.remove<Stoner_EvoAbility, &Stoner_EvoAbility::OnFeedingDistanceChanged>(this);
    m_feedingDistanceBound = false;
}

// the stone pickup reach becomes active at the first level and the throw's numbers follow the level
void Stoner_EvoAbility::OnAddedLevel(int rarity) {
    AAttackEvolutionAbility::OnAddedLevel(rarity);
    if (CurrentLevel() == 1 && statCharacter()) bindFeedingDistance();
    if (!_colliderChild) return;
    _colliderChild->gameObject()->setActive(true);
    RefreshWeaponStats();
}

void Stoner_EvoAbility::OnLinkedToNewWeapon() {
    AAttackEvolutionAbility::OnLinkedToNewWeapon();
    unbindWeapon();
    if (!_ammoHandler) return;
    // C#-ok: _linkedWeaponEventBinder (Bind priority 1000; removed in unbindWeapon)
    _ammoHandler->OnAmmoChanged.add<Stoner_EvoAbility, &Stoner_EvoAbility::OnAmmoChanged>(this);
    m_boundAmmo = _ammoHandler;
    RefreshAmmoCount();
    RefreshWeaponStats();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    CharacterChargedRangedAttack* charged = w && w->typeInfo()->isA(&CharacterChargedRangedAttack::s_type) ? static_cast<CharacterChargedRangedAttack*>(w) : 0;
    if (!charged) return;
    charged->OnChargeStateChange.add<Stoner_EvoAbility, &Stoner_EvoAbility::OnChargeStateChange>(this);
    charged->OnTriedUsingUnauthorizedAbility.add<Stoner_EvoAbility, &Stoner_EvoAbility::OnTriedUsingUnauthorizedAbility>(this);
    m_boundWeapon = charged;
    if (CurrentLevel() < 1) return;
    unbindFeedingDistance();
    if (statCharacter()) {
        bindFeedingDistance();
        OnFeedingDistanceChanged();
        // without a specialisation, hits are only listened to while the stone achievements are locked
        AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
        if (!arm || !arm->IsUnlocked(19) || !arm->IsUnlocked(707) || !arm->IsUnlocked(955) || SpecializationAbilityId() != 0)
            ListenToHitDamageable();
    }
}

void Stoner_EvoAbility::OnUnlinkedFromOldWeapon() {
    AAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unbindWeapon();
    if (CurrentLevel() > 0) {
        unbindFeedingDistance();
        UnlistenToHitDamageable();
    }
}

void Stoner_EvoAbility::unbindWeapon() {
    if (AmmoHandler* a = m_boundAmmo.get()) a->OnAmmoChanged.remove<Stoner_EvoAbility, &Stoner_EvoAbility::OnAmmoChanged>(this);
    if (EICCharacterAttack* w = m_boundWeapon.get()) {
        static_cast<CharacterChargedRangedAttack*>(w)->OnChargeStateChange.remove<Stoner_EvoAbility, &Stoner_EvoAbility::OnChargeStateChange>(this);
        w->OnTriedUsingUnauthorizedAbility.remove<Stoner_EvoAbility, &Stoner_EvoAbility::OnTriedUsingUnauthorizedAbility>(this);
    }
    m_boundAmmo.reset();
    m_boundWeapon.reset();
}

void Stoner_EvoAbility::onDestroy() {
    unbindWeapon();
    unbindFeedingDistance();
    UnlistenToHitDamageable();
    AAttackEvolutionAbility::onDestroy();
}

void Stoner_EvoAbility::ListenToHitDamageable() {
    UnlistenToHitDamageable();
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w || !w->typeInfo()->isA(&CharacterChargedRangedAttack::s_type)) return;
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<Stoner_EvoAbility, &Stoner_EvoAbility::OnDealtDamage>(this);
        m_hitHandler = h;
    }
}

void Stoner_EvoAbility::UnlistenToHitDamageable() {
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<Stoner_EvoAbility, &Stoner_EvoAbility::OnDealtDamage>(this);
    m_hitHandler.reset();
}

void Stoner_EvoAbility::DoSetSpecialization(int specializationAbilityId) {
    AAttackEvolutionAbility::DoSetSpecialization(specializationAbilityId);
    SetSpecializationData();
}

void Stoner_EvoAbility::SetSpecializationData() {
    static const Key kInc("_pdAdIncreasePerLevel"), kTracked("_extraTrackedDamagePerLevel");
    _damageIncrease = GetValueForCurrentLevel(m_data[kInc]);
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    ws->TrackedEnemiesDamageMultiplier = GetValueForCurrentLevel(m_data[kTracked]) + ws->TrackedEnemiesDamageMultiplier;
    UnlistenToHitDamageable();
    ListenToHitDamageable();
}

void Stoner_EvoAbility::OnDamagedEnemy(Health* targetHealth) {
    // the achievements: a stone hit of 200 or more; a regular (not wild) boss killed by a stone; a kill at full charge
    if (!targetHealth) return;
    if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) {
        if (!arm->IsUnlocked(707) && 199 < (int)ceilf(targetHealth->LastDamage)) arm->AddProgress(707, 1, false);
        if (!arm->IsUnlocked(19) && !targetHealth->IsAlive())
            if (BossEntity* boss = targetHealth->getComponentInParent<BossEntity>())
                if (!boss->IsWildBoss()) arm->AddProgress(19, 1, false);
        if (!arm->IsUnlocked(955) && !targetHealth->IsAlive()) {
            EICCharacterAttack* w = CurrentLinkedWeapon();
            if (w && w->typeInfo()->isA(&CharacterChargedRangedAttack::s_type) && static_cast<CharacterChargedRangedAttack*>(w)->IsMaxCharged())
                arm->AddProgress(955, 1, false);
        }
    }
    if (SpecializationAbilityId() == SpecId_Stoner_Training && !targetHealth->IsAlive()) {
        // Training: each kill adds to both base damages
        PlayerStats* entityStats = PlayerStats::Instance();
        std::string builder;
        StatIncreaseInfo ad;
        ad.StatToAffect = EStat_BaseAbilityDamage;
        ad.StatValueType = EStatIncrease_Flat;
        ad.DeltaFlatValue = _damageIncrease;
        float delta = ad.ApplyToStats(entityStats, &builder).DeltaFlatValue;
        if (0.0f < delta) {
            _adChangedSoFar += delta;
            builder += '\n';
        }
        StatIncreaseInfo pd = ad;
        pd.StatToAffect = EStat_BasePhysicalDamage;
        delta = pd.ApplyToStats(entityStats, &builder).DeltaFlatValue;
        if (0.0f < delta) _pdChangedSoFar += delta;
        PlayerCharacter* player = PlayerCharacter::Instance();
        if (Settings::PopupTextLevel() > PopupText_None && player)
            if (GenericFloatingTextInfo* info = player->gameObject()->getComponentInChildren<GenericFloatingTextInfo>(true))
                info->TriggerStatChanged(builder, true);
    }
    if (SpecializationAbilityId() == SpecId_Stoner_Signal && targetHealth->IsAlive()) {
        // Signal: what the stone hits is tracked and the player's allies turn on it
        IAttackableEntity* e = 0;
        for (Transform* t = targetHealth->gameObject()->transform(); t && !e; t = t->parent())
            e = t->gameObject()->getInterface<IAttackableEntity>();
        if (e && !e->IsCharmedByPlayer()) {
            PlayerCharacter* player = PlayerCharacter::Instance();
            StatCharacter* sc = e->EntityStatCharacter();
            if (sc) sc->Status().AddStatus(Status_Tracked, player);
            if (PlayerCharmController* charm = player_charm_controller()) {
                charm->CurrentFocusedAttackableEntity = e;
                charm->RefreshAlliesAttackTarget();
            }
        }
    }
}

// the ammo cap (plus Cheek Pouch's extra), the charge's reach and damage (Prehensile Tail scales the damage)
void Stoner_EvoAbility::RefreshWeaponStats() {
    static const Key kAmmo("_maxAmmoPerLevel"), kCharge("_chargeTimeToMaxPerLevel"), kDist("_distanceRangeBasedOnChargePerLevel"),
        kDmg("_damageMultiplierRangeBasedOnChargePerLevel"), kPouch("_extraStonerAmmoCapPerLevel"), kTail("_stonerDamageMultiplierPerLevel"),
        kX("x"), kY("y");
    static const char* rarities[5] = { "_common", "_rare", "_epic", "_legendary", "_boss" };
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w || !w->typeInfo()->isA(&CharacterChargedRangedAttack::s_type)) return;
    CharacterChargedRangedAttack* charged = static_cast<CharacterChargedRangedAttack*>(w);
    int value = (int)GetValueForCurrentLevel(m_data[kAmmo]);
    EvolutionHandler* eh = evolutionHandler();
    if (eh && eh->HasEvolution(EvoId_Passive_CheekPouch))
        if (AEvolutionAbility* pouch = eh->TryGetEvolutionAbility(EvoId_Passive_CheekPouch)) {
            float soFar = (float)_extraAmmoFromStorageSoFar;
            GetDeltaValueForCurrentLevel(pouch->EvolutionAbilityData()[kPouch], soFar, true);
            _extraAmmoFromStorageSoFar = (int)soFar;
            value += _extraAmmoFromStorageSoFar;
        }
    if (!_ammoHandler) return;
    _ammoHandler->SetMaxAmmo(value);
    float maxChargeTime = GetValueForCurrentLevel(m_data[kCharge]);
    // Vector2 rarity mappings: the level's entry at the ability's rarity
    Vec2 distanceRange, damageMultiplierRange;
    Node distLevels = m_data[kDist], dmgLevels = m_data[kDmg];
    if (distLevels.size() && CurrentLevel() > 0) {
        Node r = distLevels.at((u32)(crab_min(CurrentLevel(), (int)distLevels.size()) - 1))[rarities[crab_clamp(CurrentRarity(), 0, 4)]];
        distanceRange = Vec2(r[kX].asFloat(), r[kY].asFloat());
    }
    if (dmgLevels.size() && CurrentLevel() > 0) {
        Node r = dmgLevels.at((u32)(crab_min(CurrentLevel(), (int)dmgLevels.size()) - 1))[rarities[crab_clamp(CurrentRarity(), 0, 4)]];
        damageMultiplierRange = Vec2(r[kX].asFloat(), r[kY].asFloat());
    }
    if (eh && eh->HasEvolution(EvoId_Passive_PrehensileTail))
        if (AEvolutionAbility* tail = eh->TryGetEvolutionAbility(EvoId_Passive_PrehensileTail)) {
            // (the tail's multiplier at this ability's level, as the game reads it)
            float m = GetValueForCurrentLevel(tail->EvolutionAbilityData()[kTail]);
            damageMultiplierRange = Vec2(damageMultiplierRange.x * m, damageMultiplierRange.y * m);
        }
    charged->SetData(maxChargeTime, distanceRange, m_distanceChargeCurve, damageMultiplierRange, m_damageMultiplierChargeCurve);
    RefreshAmmoCount();
}

// a released throw uses up a stone
void Stoner_EvoAbility::OnChargeStateChange(int state) {
    if (state != CharacterChargedRangedAttack::ChargeState_Released || !_ammoHandler) return;
    _ammoHandler->ConsumeAmmo(1);
    RefreshAmmoCount();
}

bool Stoner_EvoAbility::GetContextualAbilityInfo(std::string& contextualInfo) const {
    if (!_ammoHandler) return false;
    char buf[32];
    snprintf(buf, sizeof(buf), "%d/%d", _ammoHandler->CurrentAmmo(), _ammoHandler->MaxAmmo());
    contextualInfo = buf;
    return true;
}

// the throw is allowed while stones are left; the HUD refreshes its count
void Stoner_EvoAbility::RefreshAmmoCount() {
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w || !_ammoHandler) return;
    w->InputAuthorized = 0 < _ammoHandler->CurrentAmmo();
    AAttackHandler* h = w->AttackHandler();
    if (h) WorldEvents::OnRefreshContextualAbilityInfoRequested.invoke(h->AttackSlot(), this);
}

void Stoner_EvoAbility::OnTriedUsingUnauthorizedAbility() {
    if (!_ammoHandler || _ammoHandler->CurrentAmmo() != 0) return;
    StatCharacter* sc = statCharacter();
    if (_triedUsingUnathorizedAttackSfx.valid() && sc) _triedUsingUnathorizedAttackSfx.post(sc->gameObject());
}

// the pickup reach grows by what the feeding distance gained over the original
void Stoner_EvoAbility::OnFeedingDistanceChanged() {
    PlayerStats* ps = PlayerStats::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!ps || !ws || !_colliderChild) return;
    float extra = ps->FeedingDistance.value() - ws->_originalPlayerStats.FeedingDistance.value();
    _extraReachFromFeedingDistanceSoFar = (extra - _extraReachFromFeedingDistanceSoFar) + _extraReachFromFeedingDistanceSoFar;
    _colliderChild->radius = _extraReachFromFeedingDistanceSoFar + _startingRadius;
}

void Stoner_EvoAbility::DoResetToInitialLevel() {
    AAttackEvolutionAbility::DoResetToInitialLevel();
    if (!_colliderChild) return;
    _colliderChild->gameObject()->setActive(false);
    _colliderChild->radius = _startingRadius;
    _extraReachFromFeedingDistanceSoFar = 0;
    _extraAmmoFromStorageSoFar = 0;
    if (PlayerStats* ps = PlayerStats::Instance()) {
        ResetHybridStat_Flat(&ps->BaseAbilityDamage, _adChangedSoFar);
        ResetHybridStat_Flat(&ps->BasePhysicalDamage, _pdChangedSoFar);
    }
}

// ======================================================================= Beak_EvoAbilityAttack
CRAB_DEFINE_COMPONENT(Beak_EvoAbilityAttack, AAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(Beak_EvoAbilityAttack, "World.Evolutions.Abilities.Attacks.Beak_EvoAbilityAttack")

// faster eating, and the food the Long beak scoops out of burrows by the level's rarity
// C#: Beak_EvoAbilityAttackData.FoodDropChances
void Beak_EvoAbilityAttack::OnAddedLevel(int rarity) {
    static const Key kFeed("_feedingSpeedIncreasePerLevel"), kCommon("_commonFoodDropChances"), kRare("_rareFoodDropChances"),
        kEpic("_epicFoodDropChances"), kLegendary("_legendaryFoodDropChances");
    AAttackEvolutionAbility::OnAddedLevel(rarity);
    PlayerStats* ps = PlayerStats::Instance();
    float delta = GetDeltaValueForCurrentLevel(m_data[kFeed], _feedingSpeedIncreaseChangedSoFar, true);
    if (!ps) return;
    ps->FeedingSpeed.setPercentageValue(delta + ps->FeedingSpeed.percentageValue());
    const Key* key = &kLegendary;
    if (rarity == 0) key = &kCommon;
    else if (rarity == 1) key = &kRare;
    else if (rarity == 2) key = &kEpic;
    else if (rarity != 3) CRAB_LOG("Beak_EvoAbilityAttack: unsupported rarity %d for %d\n", rarity, AttackId_Beak);
    _dropTypesData = load_so<FoodDropChancesData>(m_data[*key]);
    if (SpecializationAbilityId() == SpecId_Beak_Long) SetupSpecializationFoodData();
}

void Beak_EvoAbilityAttack::OnLinkedToNewWeapon() {
    AAttackEvolutionAbility::OnLinkedToNewWeapon();
    unlistenForHits();
    if (AAttackHandler* h = LinkedHandler()) {
        h->OnDealtDamage.add<Beak_EvoAbilityAttack, &Beak_EvoAbilityAttack::OnDealtDamage>(this);
        m_hitHandler = h;
    }
    SetupSpecialization();
}

void Beak_EvoAbilityAttack::OnUnlinkedFromOldWeapon() {
    AAttackEvolutionAbility::OnUnlinkedFromOldWeapon();
    unlistenForHits();
    unbindSpecialization();
}

void Beak_EvoAbilityAttack::unlistenForHits() {
    if (AAttackHandler* h = m_hitHandler.get()) h->OnDealtDamage.remove<Beak_EvoAbilityAttack, &Beak_EvoAbilityAttack::OnDealtDamage>(this);
    m_hitHandler.reset();
}

// _specializationEventBinder.UnBind
void Beak_EvoAbilityAttack::unbindSpecialization() {
    if (CharacterAttackManager* am = m_specializationManager.get()) {
        am->OnBeforeAttack.remove<Beak_EvoAbilityAttack, &Beak_EvoAbilityAttack::OnBeforeAttack>(this);
        am->OnAfterAttack.remove<Beak_EvoAbilityAttack, &Beak_EvoAbilityAttack::OnAfterAttack>(this);
    }
    m_specializationManager.reset();
}

void Beak_EvoAbilityAttack::onDestroy() {
    unlistenForHits();
    unbindSpecialization();
    AAttackEvolutionAbility::onDestroy();
}

void Beak_EvoAbilityAttack::DoSetSpecialization(int specializationAbilityId) {
    AAttackEvolutionAbility::DoSetSpecialization(specializationAbilityId);
    SetupSpecialization();
}

// Sharp: the peck pierces plating (a zero-damage typed damage that pierces); Long: the long damage area replaces the
// regular one, and the scooper comes out during its attacks
void Beak_EvoAbilityAttack::SetupSpecialization() {
    EICCharacterAttack* w = CurrentLinkedWeapon();
    if (!w || !w->typeInfo()->isA(&CharacterMeleeAttack::s_type)) return;
    CharacterMeleeAttack* melee = static_cast<CharacterMeleeAttack*>(w);
    DamageOnTouch* damageArea = melee->ExistingDamageArea;
    if (!damageArea) return;
    if (SpecializationAbilityId() == SpecId_Beak_Sharp) {
        TypedDamage pierce;
        pierce.AssociatedDamageType = 0;
        pierce.MinDamageCaused = pierce.MaxDamageCaused = 0;
        pierce.PiercePlating = true;
        pierce.IsDodgeable = true;
        pierce.ForceCharacterCondition = false;
        pierce.ForcedCondition = 0;
        pierce.ForcedConditionDuration = 3.0f;
        pierce.ApplyMovementMultiplier = false;
        pierce.MovementMultiplier = 0.5f;
        pierce.MovementMultiplierDuration = 2.0f;
        if (damageArea->TypedDamages.empty()) damageArea->TypedDamages.push_back(pierce);
        else damageArea->TypedDamages[0] = pierce;
    } else if (!damageArea->TypedDamages.empty()) {
        damageArea->TypedDamages.erase(damageArea->TypedDamages.begin());
    }
    const std::vector<DamageOnTouch*>& extra = melee->AdditionalDamageOnTouchPoints();
    if (extra.empty()) return;
    DamageOnTouch* longArea = extra[0];
    bool isLong = SpecializationAbilityId() == SpecId_Beak_Long;
    damageArea->gameObject()->setActive(!isLong);
    if (!longArea) return;
    longArea->gameObject()->setActive(isLong);
    unbindSpecialization();
    if (isLong) {
        StatCharacter* owner = w->StatCharacterOwner();
        CharacterAttackManager* am = owner ? owner->AttackManager() : 0;
        if (!am) return;
        // C#-ok: _specializationEventBinder (Bind priority 1000; removed in unbindSpecialization)
        am->OnBeforeAttack.add<Beak_EvoAbilityAttack, &Beak_EvoAbilityAttack::OnBeforeAttack>(this);
        am->OnAfterAttack.add<Beak_EvoAbilityAttack, &Beak_EvoAbilityAttack::OnAfterAttack>(this);
        m_specializationManager = am;
        SetupSpecializationFoodData();
    }
    ToggleBurrowScooperAbility(w, false);
}

void Beak_EvoAbilityAttack::OnBeforeAttack(EICCharacterAttack* characterAttack) {
    if (characterAttack && characterAttack->PlayerAttackAbilityId() == AttackId_Beak) ToggleBurrowScooperAbility(characterAttack, true);
}

void Beak_EvoAbilityAttack::OnAfterAttack(EICCharacterAttack* characterAttack) {
    if (characterAttack && characterAttack->PlayerAttackAbilityId() == AttackId_Beak) ToggleBurrowScooperAbility(characterAttack, false);
}

void Beak_EvoAbilityAttack::ToggleBurrowScooperAbility(EICCharacterAttack* characterAttack, bool isOn) {
    BeakLongBurrowScooper* scooper = characterAttack ? characterAttack->gameObject()->getComponentInChildren<BeakLongBurrowScooper>(true) : 0;
    if (scooper) scooper->gameObject()->setActive(isOn);
}

void Beak_EvoAbilityAttack::SetupSpecializationFoodData() {
    EICCharacterAttack* w = CurrentLinkedWeapon();
    BeakLongBurrowScooper* scooper = w ? w->gameObject()->getComponentInChildren<BeakLongBurrowScooper>(true) : 0;
    if (scooper) scooper->SetupFoodData(_dropTypesData);
}

void Beak_EvoAbilityAttack::OnAttackedEnemy(Health* enemyHealth) {
    apply_poisonous_saliva(this, CurrentLinkedWeapon(), enemyHealth);
}

void Beak_EvoAbilityAttack::DoResetToInitialLevel() {
    AAttackEvolutionAbility::DoResetToInitialLevel();
    if (PlayerStats* ps = PlayerStats::Instance()) ResetStat(&ps->FeedingSpeed, _feedingSpeedIncreaseChangedSoFar);
}

// ======================================================================= BeakLongBurrowScooper
CRAB_DEFINE_COMPONENT(BeakLongBurrowScooper, Component)
CRAB_REGISTER_SCRIPT(BeakLongBurrowScooper, "World.Evolutions.Abilities.Attacks.BeakLongBurrowScooper")

void BeakLongBurrowScooper::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kR("_dropRadius"), kX("x"), kY("y");
    Node r = d[kR];
    _dropRadius = Vec2(r[kX].asFloat(0.5f), r[kY].asFloat(0.8f));
}

// an available burrow touched by the tip closes and gives up food
void BeakLongBurrowScooper::onTriggerEnter2D(Collider2D* other) {
    Burrow* burrow = other ? other->gameObject()->getComponent<Burrow>() : 0;
    if (!burrow || !burrow->IsAvailable()) return;
    burrow->EvictAndDecay(true);
    SpawnFood();
}

// ======================================================================= BeakLongBurrowHighlight
CRAB_DEFINE_COMPONENT(BeakLongBurrowHighlight, Component)
CRAB_REGISTER_SCRIPT(BeakLongBurrowHighlight, "World.Evolutions.Abilities.Attacks.BeakLongBurrowHighlight")

void BeakLongBurrowHighlight::load(LoadContext& ctx, const Node& d) {
    static const Key kCol("_collider");
    _collider = ctx.get<Collider2D>(d[kCol]);
}

void BeakLongBurrowHighlight::unbind() {
    if (m_specializationBound)
        WorldEvents::PlayerChoseSpecializationLogic.remove<BeakLongBurrowHighlight, &BeakLongBurrowHighlight::OnPlayerChoseSpecialisation>(this);
    m_specializationBound = false;
    if (m_attackAreaBound) {
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (p && p->EntityStats())
            p->EntityStats()->AttackAreaModifier.OnChanged.remove<BeakLongBurrowHighlight, &BeakLongBurrowHighlight::OnPlayerAttackAreaModifierStatChanged>(this);
    }
    m_attackAreaBound = false;
}

void BeakLongBurrowHighlight::OnPlayerChoseSpecialisation(int evolutionAbilityId, int specialisation) {
    (void)evolutionAbilityId;
    if (specialisation != SpecId_Beak_Long) return;
    RefreshCollider();
}

// on only once the player has Long; until then it waits for the choice, after that it follows the attack area
void BeakLongBurrowHighlight::RefreshCollider() {
    unbind();
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    if (!eh) return;
    bool hasLong = eh->HasSpecialization(SpecId_Beak_Long);
    if (_collider) _collider->setEnabled(hasLong);
    // C#-ok: _eventBinder (Bind priority 1000)
    if (!hasLong) {
        WorldEvents::PlayerChoseSpecializationLogic.add<BeakLongBurrowHighlight, &BeakLongBurrowHighlight::OnPlayerChoseSpecialisation>(this);
        m_specializationBound = true;
        return;
    }
    if (!p->EntityStats()) return;
    p->EntityStats()->AttackAreaModifier.OnChanged.add<BeakLongBurrowHighlight, &BeakLongBurrowHighlight::OnPlayerAttackAreaModifierStatChanged>(this);
    m_attackAreaBound = true;
    OnPlayerAttackAreaModifierStatChanged();
}

void BeakLongBurrowHighlight::OnPlayerAttackAreaModifierStatChanged() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || !p->EntityStats()) return;
    float s = p->EntityStats()->AttackAreaModifier.value();
    transform()->setLocalScale(Vec3(s, s, s));
}

void BeakLongBurrowHighlight::onTriggerEnter2D(Collider2D* other) {
    Burrow* burrow = other ? other->gameObject()->getComponent<Burrow>() : 0;
    if (burrow && burrow->IsAvailable()) burrow->SetHighlight(true);
}

void BeakLongBurrowHighlight::onTriggerExit2D(Collider2D* other) {
    Burrow* burrow = other ? other->gameObject()->getComponent<Burrow>() : 0;
    if (burrow) burrow->SetHighlight(false);
}

void BeakLongBurrowScooper::SpawnFood() {
    if (!_dropTypesData) return;
    int n = FoodSpawningHelpers::CalculateNumFoodItemsToDrop(_dropTypesData->NumFoodItemsToDrop(), 1);
    for (int i = 0; i < n; ++i) {
        Vec2 dropPoint;
        if (FoodSpawningHelpers::TryCalculateDropPoint(transform()->position2(), _dropRadius, dropPoint, true))
            FoodSpawningHelpers::CreateRandomFood(_dropTypesData, dropPoint, true);
    }
}

} // namespace crab
