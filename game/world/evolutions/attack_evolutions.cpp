#include "attack_evolutions.h"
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

// C#-ok: OnLinkedToNewWeapon, OnUnlinkedFromOldWeapon, OnDamagedEnemy, UnlistenToHitDamageable (achievement tracking only: damaging a boss group 13 boss counts toward achievement 952; no achievements on the console)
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

} // namespace crab
