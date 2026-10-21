#include "combat.h"
#include "../characters/stat_character.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../audio/audio_manager.h"

namespace crab {

Vec2 character_aim_direction(Character* c) {
    static Vec2 s_lastMove(1, 0);
    if (!c) return s_lastMove;
    InputBridge* in = c->LinkedInputManager();
    if (in) {
        Vec2 r = in->SecondaryMovement();
        if (r.length() > 0.3f) return r.normalized();
    }
    TopDownController* ctl = c->controller();
    if (ctl) {
        Vec3 d = ctl->CurrentDirection;
        if (d.x != 0 || d.y != 0) { s_lastMove = Vec2(d.x, d.y).normalized(); return s_lastMove; }
    }
    return s_lastMove;
}

static StatCharacter* stat_char(Character* c) {
    return c && c->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(c) : 0;
}

// ======================================================================= EICCharacterAttack
CRAB_DEFINE_COMPONENT(EICCharacterAttack, Component)

EICCharacterAttack::EICCharacterAttack()
    : AttackCooldown(1), AllOtherAttacksCooldown(0.5f), DurationToAffectMovementSpeed(0.5f), MovementMultiplier(0), ModifyMovementWhileAttacking(true),
      IsConsideredAnActualAttack(true), CanBeUsedWhenStunned(false), MovementPenaltyPercentage(0), WeaponStartMMFeedback(0), PlayerAttackAbilityId(0),
      m_owner(0), m_handler(0),
      m_damageRange(10, 10), m_dir(1, 0), m_phase(0), m_phaseEnd(0), m_cooldownEnd(0), m_penaltyEnd(0), m_penaltyOn(false) {}

void EICCharacterAttack::load(LoadContext& ctx, const Node& d) {
    static const Key kN("WeaponName"), kAC("AttackCooldown"), kAOC("AllOtherAttacksCooldown"), kDur("DurationToAffectMovementSpeed"),
        kMM("MovementMultiplier"), kMod("ModifyMovementWhileAttacking"), kAct("IsConsideredAnActualAttack"), kStun("CanBeUsedWhenStunned"),
        kFb("WeaponStartMMFeedback");
    WeaponName = d[kN].asString();
    AttackCooldown = d[kAC].asFloat(1);
    AllOtherAttacksCooldown = d[kAOC].asFloat(0.5f);
    DurationToAffectMovementSpeed = d[kDur].asFloat(0.5f);
    MovementMultiplier = d[kMM].asFloat();
    ModifyMovementWhileAttacking = d[kMod].asBool(true);
    IsConsideredAnActualAttack = d[kAct].asBool(true);
    CanBeUsedWhenStunned = d[kStun].asBool();
    WeaponStartMMFeedback = ctx.get<MMFeedbacks>(d[kFb]);
}

void EICCharacterAttack::SetOwner(StatCharacter* owner, AAttackHandler* handler) { m_owner = owner; m_handler = handler; }

bool EICCharacterAttack::TryLaunchAttack(const Vec2& dir) {
    if (m_phase != 0 || IsOnCooldown() || !m_owner) return false;
    if (!CanBeUsedWhenStunned && m_owner->Status().HasStatus(Status_Stunned)) return false;
    if (m_owner->health() && !m_owner->health()->IsAlive()) return false;
    CharacterAttackManager* am = m_owner->AttackManager();
    if (am && !am->CanAttack()) return false;
    m_dir = dir.length() > 0.001f ? dir.normalized() : Vec2(1, 0);
    transform()->setRotation(Quat::fromZDeg(atan2f(m_dir.y, m_dir.x) * 57.2957795f));
    if (am) { am->OnBeforeAttack.invoke(this); am->StartGlobalCooldown(AllOtherAttacksCooldown); am->MarkAttackStarted(this); }
    if (WeaponStartMMFeedback) WeaponStartMMFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    if (m_owner->animator()) m_owner->animator()->setTrigger("Attack");
    m_cooldownEnd = Time::time + AttackCooldown;
    applyMovementPenalty(true);
    BeginAttack();
    OnAttackStarted.invoke(this);
    m_phase = 1;
    m_phaseEnd = Time::time + TelegraphDuration();
    return true;
}

void EICCharacterAttack::applyMovementPenalty(bool on) {
    MovementSpeedModificationController* sm = m_owner ? m_owner->SpeedModifiers() : 0;
    if (!sm || !ModifyMovementWhileAttacking) return;
    if (on) {
        float pen = MovementPenaltyPercentage;
        if (m_owner->IsPlayerCharacter()) pen *= 1.0f - clamp01(PlayerStats::Instance()->MovementAttackPenaltyReduction.value());
        sm->SetModifier(this, crab_max(0.0f, 1.0f - pen));
        m_penaltyEnd = Time::time + DurationToAffectMovementSpeed;
        m_penaltyOn = true;
    } else {
        sm->RemoveModifier(this);
        m_penaltyOn = false;
    }
}

void EICCharacterAttack::update() {
    if (m_penaltyOn && Time::time >= m_penaltyEnd && m_phase == 0) applyMovementPenalty(false);
    if (m_phase == 0 || Time::time < m_phaseEnd) return;
    if (m_phase == 1) {
        ActivateDamage();
        m_phase = 2;
        m_phaseEnd = Time::time + ActiveDurationTime();
    } else if (m_phase == 2) {
        DeactivateDamage();
        m_phase = 3;
        m_phaseEnd = Time::time + RecoveryDuration();
    } else {
        m_phase = 0;
        EndAttack();
        if (m_owner && m_owner->AttackManager()) m_owner->AttackManager()->MarkAttackEnded(this);
        OnAttackFinished.invoke(this);
        if (m_owner && m_owner->AttackManager()) m_owner->AttackManager()->OnAfterAttack.invoke(this);
    }
}

// ======================================================================= CharacterMeleeAttack
CRAB_DEFINE_COMPONENT(CharacterMeleeAttack, EICCharacterAttack)
CRAB_REGISTER_SCRIPT(CharacterMeleeAttack, "World.Evolutions.Abilities.Attacks.CharacterMeleeAttack")

CharacterMeleeAttack::CharacterMeleeAttack()
    : ExistingDamageArea(0), ActiveDuration(0.2f), DelayAfterAttackDuration(0), _damageAreaVisualTemplate(0), _attackAudioDriver(0),
      _attackIntroAnimationTelegraphingDuration(0.1f), _additionalAttackTelegraphingDuration(0), m_hits(0) {}

void CharacterMeleeAttack::load(LoadContext& ctx, const Node& d) {
    EICCharacterAttack::load(ctx, d);
    static const Key kDA("ExistingDamageArea"), kVis("_damageAreaVisualTemplate"), kT1("_attackIntroAnimationTelegraphingDuration"),
        kT2("_additionalAttackTelegraphingDuration"), kAD("ActiveDuration"), kDel("DelayAfterAttackDuration"),
        kAudio("_attackAudioDriver");
    ExistingDamageArea = ctx.get<DamageOnTouch>(d[kDA]);
    _attackAudioDriver = ctx.get<AttackAudioDriver>(d[kAudio]);
    _damageAreaVisualTemplate = ctx.get<SpriteRenderer>(d[kVis]);
    _attackIntroAnimationTelegraphingDuration = d[kT1].asFloat(0.1f);
    _additionalAttackTelegraphingDuration = d[kT2].asFloat();
    ActiveDuration = d[kAD].asFloat(0.2f);
    DelayAfterAttackDuration = d[kDel].asFloat();
}

void CharacterMeleeAttack::start() {
    if (ExistingDamageArea && m_phase != 2) ExistingDamageArea->gameObject()->setActive(false);
}

void CharacterMeleeAttack::SetOwner(StatCharacter* owner, AAttackHandler* handler) {
    EICCharacterAttack::SetOwner(owner, handler);
    if (!ExistingDamageArea || !owner) return;
    ExistingDamageArea->Owner = owner->gameObject();
    // never hit our own colliders
    std::vector<Collider2D*> cols;
    owner->gameObject()->getComponentsInChildren<Collider2D>(cols, true);
    for (u32 i = 0; i < cols.size(); ++i) ExistingDamageArea->IgnoreGameObject(cols[i]->gameObject());
    ExistingDamageArea->HitDamageableEvent.add<CharacterMeleeAttack, &CharacterMeleeAttack::onHit>(this);
    ExistingDamageArea->gameObject()->setActive(false);
}

void CharacterMeleeAttack::SetDamage(const Vec2& range) {
    EICCharacterAttack::SetDamage(range);
    if (ExistingDamageArea) { ExistingDamageArea->MinDamageCaused = range.x; ExistingDamageArea->MaxDamageCaused = crab_max(range.x, range.y); }
}

void CharacterMeleeAttack::BeginAttack() {
    m_hits = 0;
    if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->gameObject()->setActive(true);
    if (_attackAudioDriver) _attackAudioDriver->StartAttackAnimationSfx();
}

void CharacterMeleeAttack::ActivateDamage() {
    if (!ExistingDamageArea) return;
    ExistingDamageArea->SetDamageScriptDirection(Vec3(m_dir.x, m_dir.y, 0));
    ExistingDamageArea->SetKnockbackScriptDirection(Vec3(m_dir.x, m_dir.y, 0));
    ExistingDamageArea->gameObject()->setActive(true);
    if (_attackAudioDriver) _attackAudioDriver->StartAttackDamageAreaEnabledSfx();
}

void CharacterMeleeAttack::DeactivateDamage() {
    if (ExistingDamageArea) ExistingDamageArea->gameObject()->setActive(false);
    if (_damageAreaVisualTemplate) _damageAreaVisualTemplate->gameObject()->setActive(false);
}

void CharacterMeleeAttack::EndAttack() {
    if (_attackAudioDriver) _attackAudioDriver->FinishAttackSfx();
}

void CharacterMeleeAttack::onHit(Health* h) {
    ++m_hits;
    // the damage area's HitDamageableEvent also calls AttackAudioDriver.OnAttackConnected (UnityEvent in the prefab)
    if (_attackAudioDriver) _attackAudioDriver->OnAttackConnected();
    if (m_handler) m_handler->OnDealtDamage.invoke(m_handler, h);
    if (m_owner && m_owner->AttackManager()) m_owner->AttackManager()->OnDealtDamage.invoke(m_handler, h);
}

// ======================================================================= AAttackHandler
CRAB_DEFINE_COMPONENT(AAttackHandler, CharacterAbility)
CRAB_DEFINE_COMPONENT(PrimaryAttack_Handler, AAttackHandler)
CRAB_DEFINE_COMPONENT(SecondaryAttack_Handler, AAttackHandler)
CRAB_DEFINE_COMPONENT(TertiaryAttack_Handler, AAttackHandler)
CRAB_REGISTER_SCRIPT(PrimaryAttack_Handler, "World.Evolutions.Abilities.Attacks.PrimaryAttack_Handler")
CRAB_REGISTER_SCRIPT(SecondaryAttack_Handler, "World.Evolutions.Abilities.Attacks.SecondaryAttack_Handler")
CRAB_REGISTER_SCRIPT(TertiaryAttack_Handler, "World.Evolutions.Abilities.Attacks.TertiaryAttack_Handler")

AAttackHandler::AAttackHandler() : WeaponAttachment(0) {}

void AAttackHandler::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kWA("WeaponAttachment");
    WeaponAttachment = ctx.transform(d[kWA]);
}

void AAttackHandler::Initialization() {
    CharacterAbility::Initialization();
    if (!WeaponAttachment) WeaponAttachment = transform();
}

EICCharacterAttack* AAttackHandler::ChangeWeapon(const ObjRef& prefab) {
    if (EICCharacterAttack* old = m_current.get()) world().destroy(old->gameObject());
    m_current.reset();
    if (prefab.isNull()) return 0;
    Transform* parent = WeaponAttachment ? WeaponAttachment : transform();
    GameObject* go = world().instantiate(prefab, parent, false);
    if (!go) return 0;
    go->transform()->setLocalPosition(Vec3());
    EICCharacterAttack* w = go->getComponent<EICCharacterAttack>();
    if (!w) { CRAB_LOG("AAttackHandler: attack prefab has no EICCharacterAttack\n"); return 0; }
    m_current = w;
    w->SetOwner(stat_char(_character ? _character : getComponentInParent<Character>()), this);
    OnChangedAttack.invoke(w);
    return w;
}

bool AAttackHandler::ShootStart() {
    EICCharacterAttack* w = m_current.get();
    if (!w || !AbilityPermitted) return false;
    Character* c = _character ? _character : getComponentInParent<Character>();
    return w->TryLaunchAttack(character_aim_direction(c));
}

void AAttackHandler::update() {
    Character* c = _character;
    if (!c || !c->IsPlayer() || !m_current.valid()) return;
    InputBridge* in = c->LinkedInputManager();
    if (in && in->ButtonPressed(InputAction())) ShootStart();
}

// ======================================================================= attack managers
CRAB_DEFINE_COMPONENT(CharacterAttackManager, CharacterAbility)
CRAB_DEFINE_COMPONENT(PlayerAttackManager, CharacterAttackManager)
CRAB_REGISTER_SCRIPT(PlayerAttackManager, "World.Evolutions.Abilities.Attacks.PlayerAttackManager")

CharacterAttackManager::CharacterAttackManager() : GlobalAttackDamageMultiplier(1), m_globalCooldownEnd(0) {
    for (int i = 0; i < 5; ++i) { m_handlers[i] = 0; m_slotAbility[i] = 0; }
}

void CharacterAttackManager::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kH[5] = { Key("_primaryAttackHandler"), Key("_secondaryAttackHandler"), Key("_tertiaryAttackHandler"),
                               Key("_quaternaryAttackHandler"), Key("_quinaryAttackHandler") };
    for (int i = 0; i < 5; ++i) m_handlers[i] = ctx.get<AAttackHandler>(d[kH[i]]);
}

void CharacterAttackManager::Initialization() { CharacterAbility::Initialization(); }

AAttackHandler* CharacterAttackManager::HandlerForSlot(int s) const { return s >= 0 && s < 5 ? m_handlers[s] : 0; }

bool CharacterAttackManager::HasAttackEquipped(int id) const {
    for (int i = 0; i < 5; ++i) if (m_slotAbility[i] && m_slotAbility[i]->AttackAbilityId() == id) return true;
    return false;
}

bool CharacterAttackManager::EquipWeaponToFirstAvailableSlot(AAttackEvolutionAbility* a) {
    for (int i = 0; i < 5; ++i) {
        if (!m_handlers[i] || m_slotAbility[i]) continue;
        EICCharacterAttack* w = m_handlers[i]->ChangeWeapon(a->AttackPrefab());
        if (!w) return false;
        m_slotAbility[i] = a;
        a->LinkToWeapon(w, i);
        return true;
    }
    return false;
}

void PlayerAttackManager::load(LoadContext& ctx, const Node& d) {
    CharacterAttackManager::load(ctx, d);
    static const Key kS("_startingAttackAbilityId");
    _startingAttackAbilityId = d[kS].asInt();
}

void PlayerAttackManager::Initialization() { CharacterAttackManager::Initialization(); }

void PlayerAttackManager::update() {
    if (m_startingGiven || !_startingAttackAbilityId) return;
    m_startingGiven = true;
    // the run starts with the starting attack unlocked (EvolutionHandler.ApplyEvolution without levelling up)
    StatCharacter* sc = stat_char(getComponentInParent<Character>());
    EvolutionHandler* eh = sc && sc->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(sc)->evolutionHandler() : 0;
    if (!eh) return;
    EvolutionUpgradeData up;
    up.EvolutionAbilityId = _startingAttackAbilityId;
    if (!HasAttackEquipped(_startingAttackAbilityId)) eh->ApplyEvolution(up, false);
}

// ======================================================================= AAttackEvolutionAbility
CRAB_DEFINE_COMPONENT(AAttackEvolutionAbility, AEvolutionAbility)
CRAB_DEFINE_COMPONENT(BasicStarting_EvoAbilityAttack, AAttackEvolutionAbility)
CRAB_REGISTER_SCRIPT(BasicStarting_EvoAbilityAttack, "World.Evolutions.Abilities.Attacks.BasicStarting_EvoAbilityAttack")

void AAttackEvolutionAbility::load(LoadContext& ctx, const Node& d) {
    AEvolutionAbility::load(ctx, d);
    static const Key kP("_attackPrefab");
    _attackPrefab = d[kP].asRef();
}

void AAttackEvolutionAbility::OnAddedLevel(int) {
    StatCharacter* sc = statCharacter();
    if (m_currentLevel == 1 && sc && sc->AttackManager()) {
        CharacterAttackManager* am = sc->AttackManager();
        if (!am->HasAttackEquipped(AttackAbilityId())) am->EquipWeaponToFirstAvailableSlot(this);
    }
    if (m_weapon.valid()) { RecalculateDamage(); OnCooldownChanged(); }
}

void AAttackEvolutionAbility::LinkToWeapon(EICCharacterAttack* w, int slot) {
    m_weapon = w;
    m_slot = slot;
    w->PlayerAttackAbilityId = AttackAbilityId();
    StatCharacter* sc = statCharacter();
    if (sc && !m_bound) {
        AEntityStats* st = sc->EntityStats();
        st->BasePhysicalDamage.OnChanged.add<AAttackEvolutionAbility, &AAttackEvolutionAbility::RecalculateDamage>(this);
        st->BaseAbilityDamage.OnChanged.add<AAttackEvolutionAbility, &AAttackEvolutionAbility::RecalculateDamage>(this);
        st->GeneralDamageMultiplier.OnChanged.add<AAttackEvolutionAbility, &AAttackEvolutionAbility::RecalculateDamage>(this);
        st->CooldownModifier.OnChanged.add<AAttackEvolutionAbility, &AAttackEvolutionAbility::OnCooldownChanged>(this);
        m_bound = true;
    }
    static const Key kPen("_attackMovementPenaltyPercentage");
    w->MovementPenaltyPercentage = m_data[kPen].asFloat();
    RecalculateDamage();
    OnCooldownChanged();
}

Vec2 AAttackEvolutionAbility::GetDamageRangeForCurrentAttack() const {
    static const Key kDmg("_damageMultiplierPerLevel"), kD("Damage"), kX("x"), kY("y"), kType("_attackDamageType");
    static const char* names[5] = { "_common", "_rare", "_epic", "_legendary", "_boss" };
    Node levels = m_data[kDmg];
    Vec2 mult(1, 1);
    if (levels.size()) {
        Node lv = levels.at((u32)crab_min(crab_max(m_currentLevel, 1), (int)levels.size()) - 1);
        Node r = lv[names[crab_clamp(m_currentRarity, 0, 4)]][kD];
        mult = Vec2(r[kX].asFloat(1), r[kY].asFloat(1));
    }
    StatCharacter* sc = statCharacter();
    if (!sc) return mult;
    float base = sc->CalculateDamageValue(m_data[kType].asInt(), 1.0f);
    CharacterAttackManager* am = sc->AttackManager();
    if (am) base *= am->GlobalAttackDamageMultiplier;
    return Vec2(mult.x * base, mult.y * base);
}

void AAttackEvolutionAbility::RecalculateDamage() {
    if (EICCharacterAttack* w = m_weapon.get()) w->SetDamage(GetDamageRangeForCurrentAttack());
}

void AAttackEvolutionAbility::OnCooldownChanged() {
    static const Key kCd("_cooldownPerLevel"), kG("_globalCooldown"), kH("_howLongAttackAffectsAnimationSpeedFor");
    EICCharacterAttack* w = m_weapon.get();
    if (!w) return;
    float cd = GetValueForCurrentLevel(m_data[kCd]);
    StatCharacter* sc = statCharacter();
    if (sc) cd = crab_max(0.1f, cd * sc->EntityStats()->CooldownModifier.value());
    w->AttackCooldown = cd;
    if (m_data[kG].valid()) w->AllOtherAttacksCooldown = m_data[kG].asFloat();
    if (m_data[kH].valid()) w->DurationToAffectMovementSpeed = m_data[kH].asFloat();
}

// ======================================================================= dashes
CRAB_DEFINE_COMPONENT(ADashCharacterAbility, CharacterAbility)

ADashCharacterAbility::ADashCharacterAbility()
    : _cooldownUnlimited(false), _refillDuration(3), _invincibleWhileDashing(false), _dashFeedback(0), m_cooldownEnd(0) {}

void ADashCharacterAbility::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kCd("_cooldown"), kU("Unlimited"), kR("RefillDuration"), kInv("_invincibleWhileDashing"), kFb("_dashFeedback");
    _cooldownUnlimited = d[kCd][kU].asBool();
    _refillDuration = d[kCd][kR].asFloat(3);
    _invincibleWhileDashing = d[kInv].asBool();
    _dashFeedback = ctx.get<MMFeedbacks>(d[kFb]);
}

CRAB_DEFINE_COMPONENT(GenericDashCharacterAbility, ADashCharacterAbility)
CRAB_REGISTER_SCRIPT(GenericDashCharacterAbility, "World.Evolutions.Abilities.Dashes.GenericDashCharacterAbility")

GenericDashCharacterAbility::GenericDashCharacterAbility()
    : DashMode(1), DashDistance(6), DashDuration(0.2f), _dashing(false), _dashTimer(0) {}

void GenericDashCharacterAbility::load(LoadContext& ctx, const Node& d) {
    ADashCharacterAbility::load(ctx, d);
    static const Key kM("DashMode"), kD("DashDistance"), kT("DashDuration"), kC("DashCurve");
    DashMode = d[kM].asInt(1);
    DashDistance = d[kD].asFloat(6);
    DashDuration = d[kT].asFloat(0.2f);
    DashCurve.load(d[kC]);
}

bool GenericDashCharacterAbility::DashStart(const Vec2& dirIn) {
    if (_dashing || !CooldownReady()) return false;
    Character* c = _character ? _character : getComponentInParent<Character>();
    if (!c) return false;
    StatCharacter* sc = stat_char(c);
    if (sc && (sc->Status().HasStatus(Status_Stunned) || (sc->health() && !sc->health()->IsAlive()))) return false;
    Vec2 dir = dirIn.length() > 0.001f ? dirIn.normalized() : Vec2(1, 0);
    _dashing = true;
    _dashTimer = 0;
    _dashOrigin = c->transform()->position();
    _dashDestination = _dashOrigin + Vec3(dir.x, dir.y, 0) * DashDistance;
    if (TopDownController* ctl = c->controller()) { ctl->FreeMovement = false; ctl->SetMovement(Vec3()); }
    if (_invincibleWhileDashing && sc && sc->health()) sc->health()->DamageDisabled();
    if (_dashFeedback) _dashFeedback->PlayFeedbacks(c->transform()->position(), 1.0f);
    if (c->animator()) c->animator()->setBool("Dashing", true);
    startCooldown();
    return true;
}

void GenericDashCharacterAbility::DashStop() {
    if (!_dashing) return;
    _dashing = false;
    Character* c = _character ? _character : getComponentInParent<Character>();
    if (c) {
        if (TopDownController* ctl = c->controller()) ctl->FreeMovement = true;
        StatCharacter* sc = stat_char(c);
        if (_invincibleWhileDashing && sc && sc->health()) sc->health()->DamageEnabled();
        if (c->animator()) c->animator()->setBool("Dashing", false);
    }
    startCooldown();     // the refill starts once the dash ends
    OnDashStopped.invoke(this);
}

void GenericDashCharacterAbility::update() {
    if (!_dashing) return;
    Character* c = _character ? _character : getComponentInParent<Character>();
    if (!c) { _dashing = false; return; }
    _dashTimer += Time::deltaTime;
    float t = DashDuration > 0 ? clamp01(_dashTimer / DashDuration) : 1;
    float k = DashCurve.empty() ? t : DashCurve.evaluate(t);
    Vec3 p = _dashOrigin + (_dashDestination - _dashOrigin) * k;
    if (TopDownController* ctl = c->controller()) ctl->MovePosition(p);
    else c->transform()->setPosition(p);
    if (t >= 1) DashStop();
}

CRAB_DEFINE_COMPONENT(CharacterDashManager, CharacterAbility)
CRAB_DEFINE_COMPONENT(PlayerDashManager, CharacterDashManager)
CRAB_REGISTER_SCRIPT(PlayerDashManager, "World.Evolutions.Abilities.Dashes.PlayerDashManager")

void CharacterDashManager::Initialization() { CharacterAbility::Initialization(); }

void CharacterDashManager::SetCurrentDash(ADashEvolutionAbility* evo, ADashCharacterAbility* dash) { m_currentEvo = evo; m_current = dash; }

bool CharacterDashManager::TryDash(const Vec2& dir) {
    if (!m_current || !AbilityPermitted) return false;
    if (!m_current->DashStart(dir)) return false;
    OnDashStarted.invoke();
    return true;
}

void PlayerDashManager::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kS("_startingDashAbilityId");
    _startingDashAbilityId = d[kS].asInt();
}

void PlayerDashManager::update() {
    Character* c = getComponentInParent<Character>();
    if (!m_startingGiven && _startingDashAbilityId) {
        m_startingGiven = true;
        StatCharacter* sc = stat_char(c);
        EvolutionHandler* eh = sc && sc->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(sc)->evolutionHandler() : 0;
        if (eh && !m_current) {
            EvolutionUpgradeData up;
            up.EvolutionAbilityId = _startingDashAbilityId;
            eh->ApplyEvolution(up, false);
        }
    }
    if (!c || !c->IsPlayer()) return;
    InputBridge* in = c->LinkedInputManager();
    if (in && in->ButtonDown("Dash")) {
        Vec2 dir = in->PrimaryMovement();
        if (dir.length() < 0.2f) dir = character_aim_direction(c);
        TryDash(dir);
    }
}

CRAB_DEFINE_COMPONENT(ADashEvolutionAbility, AEvolutionAbility)

void ADashEvolutionAbility::load(LoadContext& ctx, const Node& d) {
    AEvolutionAbility::load(ctx, d);
    static const Key kCA("_characterAbility");
    _characterAbility = ctx.get<ADashCharacterAbility>(d[kCA]);
}

void ADashEvolutionAbility::OnAddedLevel(int) {
    StatCharacter* sc = statCharacter();
    if (m_currentLevel == 1 && sc && sc->DashManager()) sc->DashManager()->SetCurrentDash(this, _characterAbility);
    ApplyData();
}

CRAB_DEFINE_COMPONENT(BasicStartingEvoAbilityDash, ADashEvolutionAbility)
CRAB_REGISTER_SCRIPT(BasicStartingEvoAbilityDash, "World.Evolutions.Abilities.Dashes.BasicStartingEvoAbilityDash")

void BasicStartingEvoAbilityDash::ApplyData() {
    static const Key kD("_distance"), kT("_time"), kCd("_cooldownPerLevel");
    GenericDashCharacterAbility* g = _characterAbility && _characterAbility->typeInfo()->isA(&GenericDashCharacterAbility::s_type)
                                     ? static_cast<GenericDashCharacterAbility*>(_characterAbility) : 0;
    if (!g) return;
    g->DashDistance = m_data[kD].asFloat(g->DashDistance);
    g->DashDuration = m_data[kT].asFloat(g->DashDuration);
    float cd = GetValueForCurrentLevel(m_data[kCd]);
    if (cd > 0) {
        if (PlayerStats* ps = PlayerStats::Instance()) cd *= ps->DashCooldownModifier.value();
        g->SetCooldownDuration(cd);
    }
}

} // namespace crab
