#include "custom_abilities.h"
#include "characters/stat_character.h"
#include "combat/combat.h"
#include "damage/damage_status.h"
#include <string.h>
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AutoRetaliate, CharacterAbility)
CRAB_REGISTER_SCRIPT(AutoRetaliate, "World.CustomTDEAbilities.AutoRetaliate")

static u32 spines_anim_hash() {
    static const u32 h = crc32_str("Reaction_Spines");
    return h;
}

static StatCharacter* stat_character_of(Character* c) {
    return c && c->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(c) : 0;
}

// RoundingHelpers.RoundWithChanceToInt
static int round_with_chance_to_int(float v) {
    float f = floorf(v);
    return (int)f + (Random::value() < (v - f) ? 1 : 0);
}

void AutoRetaliate::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kAnim("_optionalEnemyAnimator"), kAvoid("_triggerWhenAvoidingDamage"), kPct("DamageReturnedPercentage"),
        kPoison("IsPoisonous"), kPM("PoisonDamageMultiplier"), kPD("DurationOfPoisonDamage"), kPT("TimeBetweenPoisonDamageApplications"),
        kHide("HideSpikedEffectsMultiplier");
    _optionalEnemyAnimator = ctx.get<Animator>(d[kAnim]);
    _triggerWhenAvoidingDamage = d[kAvoid].asBool();
    DamageReturnedPercentage.load(d[kPct]);
    IsPoisonous = d[kPoison].asBool();
    PoisonDamageMultiplier = d[kPM].asFloat();
    DurationOfPoisonDamage = d[kPD].asFloat();
    TimeBetweenPoisonDamageApplications = d[kPT].asFloat();
    HideSpikedEffectsMultiplier = d[kHide].asFloat(1);
}

void AutoRetaliate::start() {
    CharacterAbility::start();
    _owner = stat_character_of(_character);
    if (!_character) return;
    _characterAttackManager = _character->gameObject()->getComponentInChildren<CharacterAttackManager>();
    _characterDashManager = _character->FindAbility<CharacterDashManager>();
    if (_health && !m_boundHealth) {
        _health->OnTookHitInfo.add<AutoRetaliate, &AutoRetaliate::OnTookHit>(this);
        m_boundHealth = true;
    }
}

void AutoRetaliate::onDestroy() {
    if (m_boundHealth && _health && !_health->isDestroyed()) _health->OnTookHitInfo.remove<AutoRetaliate, &AutoRetaliate::OnTookHit>(this);
    m_boundHealth = false;
    UninitializeDetachableAbility();
    _characterAttackManager = 0;
    _characterDashManager = 0;
}

void AutoRetaliate::InitializeAbility() {
    if (_character) _characterAttackManager = _character->gameObject()->getComponentInChildren<CharacterAttackManager>();
}

void AutoRetaliate::InitializeDetachableAbility() {
    UninitializeDetachableAbility();
    if (!_character) return;
    EffectArea* area = _character->gameObject()->getComponentInChildren<EffectArea>();
    _effectArea = area;
    if (!area) return;
    area->RegisterUser(this);
    if (!_health) return;
    _health->OnSuccessfulDodge.add<AutoRetaliate, &AutoRetaliate::OnSuccessfulDodge>(this);
    m_dodgeHealth = _health;
}

void AutoRetaliate::UninitializeDetachableAbility() {
    if (EffectArea* area = _effectArea.get()) area->UnregisterUser(this);
    _effectArea.reset();
    if (Health* h = m_dodgeHealth.get()) h->OnSuccessfulDodge.remove<AutoRetaliate, &AutoRetaliate::OnSuccessfulDodge>(this);
    m_dodgeHealth.reset();
}

// the player hidden in a burrow does not retaliate
bool AutoRetaliate::OwnerHidesInBurrow() const {
    if (!_owner || !_owner->IsPlayerCharacter()) return false;
    PlayerCharacter* p = PlayerCharacter::Instance();
    return p && p->IsInBurrow();
}

// physical contact hits (melee, charges, contact deployables) from someone else get damage back
void AutoRetaliate::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!AbilityPermitted) return;
    GameObject* instigator = hitResponseInfo.Instigator;
    if (!instigator || instigator->isDestroyed() || hitResponseInfo.DamageMode == 1) return;
    if (_triggerWhenAvoidingDamage && hitResponseInfo.DidAvoidDamage) return;
    if (OwnerHidesInBurrow()) return;
    IOwnedByAttackableEntity* owned = 0;
    for (Transform* t = instigator->transform(); t && !owned; t = t->parent()) owned = t->gameObject()->getInterface<IOwnedByAttackableEntity>();
    if (!owned || !owned->IsConsideredAPhysicalContactAttack()) return;
    IAttackableEntity* attacker = owned->OwnerAttackableEntity();
    if (!attacker || attacker->EntityStatCharacter() == _owner) return;
    Health* enemyHealth = attacker->EntityHealth();
    if (!enemyHealth || enemyHealth == _health) return;
    float damage = crab_max(0.0f, crab_max(hitResponseInfo.DamageAfterPreHit, hitResponseInfo.DamageActuallyTaken));
    ApplyAutoRetaliateDamage(damage, enemyHealth);
}

// a dodged hit retaliates on its instigator, or on the nearest valid enemy in the effect area
void AutoRetaliate::OnSuccessfulDodge(float damage, GameObject* instigator, const std::vector<TypedDamage>*) {
    if (!instigator || instigator->isDestroyed()) return;
    if (OwnerHidesInBurrow()) return;
    IAttackableEntity* target = 0;
    for (Transform* t = instigator->transform(); t && !target; t = t->parent()) target = t->gameObject()->getInterface<IAttackableEntity>();
    if (!IsValidDamageableTarget(target)) {
        target = 0;
        if (EffectArea* area = _effectArea.get()) {
            std::vector<IAttackableEntity*> enemies;
            area->GetSortedEnemiesWithinArea(enemies);
            for (u32 i = 0; i < enemies.size() && !target; ++i)
                if (IsValidDamageableTarget(enemies[i])) target = enemies[i];
        }
    }
    if (!target) return;
    Health* enemyHealth = target->EntityHealth();
    if (!enemyHealth || enemyHealth == _health) return;
    ApplyAutoRetaliateDamage(damage, enemyHealth);
}

bool AutoRetaliate::IsValidDamageableTarget(IAttackableEntity* attackableEntity) const {
    if (!attackableEntity) return false;
    Health* h = attackableEntity->EntityHealth();
    if (!h || h == _health) return false;
    StatCharacter* sc = attackableEntity->EntityStatCharacter();
    if (!sc || !sc->IsVisibleToEnemies()) return false;
    return !attackableEntity->IsCharmedByPlayer();
}

void AutoRetaliate::ApplyAutoRetaliateDamage(float originalDamage, Health* enemyHealth) {
    if (Time::time < _timeLastRetaliated + 0.2f) return;
    _timeLastRetaliated = Time::time;
    if (!_characterAttackManager) return;
    StatCharacter* sc = _characterAttackManager->GetStatCharacter();
    if (!sc) return;
    float damage = sc->ApplyGeneralDamageModifier(originalDamage * DamageReturnedPercentage.percentageValue() *
                                                  _characterAttackManager->GlobalAttackDamageMultiplier);
    // spines out while hiding (Hide dash) hurt more
    bool hiding = false;
    if (_characterDashManager) {
        ADashCharacterAbility* dash = _characterDashManager->CurrentDashAbility();
        if (dash && _characterDashManager->IsDashing() && strcmp(dash->typeInfo()->name, "HideDashCharacterAbility") == 0) {
            damage *= HideSpikedEffectsMultiplier;
            hiding = true;
        }
    }
    PlayAnimation();
    if (damage > 0) enemyHealth->DamageFull(damage, gameObject(), 0, Vec3(0, 1, 0), 0, true, 0, 0, false, 0);
    if (!IsPoisonous) return;
    float poison = sc->ApplyGeneralDamageModifier(sc->EntityStats()->BaseAbilityDamage.value());
    float between = TimeBetweenPoisonDamageApplications;
    if (hiding) between /= HideSpikedEffectsMultiplier;
    int repeats = round_with_chance_to_int(DurationOfPoisonDamage / between);
    if (DamageStatusController* dsc = enemyHealth->getComponent<DamageStatusController>())
        dsc->ApplyPoisonDamage(PoisonDamageMultiplier * poison, gameObject(), Vec3(), repeats, between, true, 0);
}

void AutoRetaliate::PlayAnimation() {
    Animator* a = _optionalEnemyAnimator ? _optionalEnemyAnimator : _animator;
    if (a) a->setTrigger(spines_anim_hash());
}

} // namespace crab
