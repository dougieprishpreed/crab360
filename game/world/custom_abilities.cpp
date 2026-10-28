#include "custom_abilities.h"
#include "../ui/world_gui.h"
#include "time/time_manager.h"
#include "characters/stat_character.h"
#include <float.h>
#include "characters/stat_character.h"
#include "combat/combat.h"
#include "damage/damage_status.h"
#include <string.h>
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AutoRetaliate, CharacterAbility)
CRAB_REGISTER_SCRIPT(AutoRetaliate, "World.CustomTDEAbilities.AutoRetaliate")
CRAB_DEFINE_COMPONENT(PlayerInteraction, CharacterAbility)
CRAB_REGISTER_SCRIPT(PlayerInteraction, "World.CustomTDEAbilities.PlayerInteraction")
CRAB_DEFINE_COMPONENT(ToggleStatsScreen, CharacterAbility)
CRAB_REGISTER_SCRIPT(ToggleStatsScreen, "World.CustomTDEAbilities.ToggleStatsScreen")

static u32 spines_anim_hash() {
    static const u32 h = crc32_str("Reaction_Spines");
    return h;
}

static StatCharacter* stat_character_of(Character* c) {
    return c && c->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(c) : 0;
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
        if (dash && _characterDashManager->IsDashing() && dash->typeInfo()->isA(&HideDashCharacterAbility::s_type)) {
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
    int repeats = RoundingHelpers::RoundWithChanceToInt(DurationOfPoisonDamage / between);
    if (DamageStatusController* dsc = enemyHealth->getComponent<DamageStatusController>())
        dsc->ApplyPoisonDamage(PoisonDamageMultiplier * poison, gameObject(), Vec3(), repeats, between, true, 0);
}

void AutoRetaliate::PlayAnimation() {
    Animator* a = _optionalEnemyAnimator ? _optionalEnemyAnimator : _animator;
    if (a) a->setTrigger(spines_anim_hash());
}

// ======================================================================= ToggleStatsScreen
void ToggleStatsScreen::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kSfx("MuteSfxTrackSounds"), kUi("MuteUITrackSounds"), kMus("MuteMusicTrackSounds"), kMas("MuteMasterTrackSounds");
    MuteSfxTrackSounds = d[kSfx].asBool(true);
    MuteUITrackSounds = d[kUi].asBool();
    MuteMusicTrackSounds = d[kMus].asBool();
    MuteMasterTrackSounds = d[kMas].asBool();
}

void ToggleStatsScreen::update() {
    // C#: Initialization, OnDestroy (the state change delegates of InputManager.PauseButton / CharacterScreenButton)
    // C#-ok: Initialization, OnDestroy (the CharacterAbility base runs its own)
    if (!_inputManager) return;
    if (_inputManager->ButtonDown("Pause")) OnPauseButtonStateChange();
    if (_inputManager->ButtonDown("CharacterScreen")) OnCharacterScreenButtonStateChange();
}

void ToggleStatsScreen::OnPauseButtonStateChange() {
    // C#-ok: _inputManager (update checks the button)
    TogglePauseScreen();
}
void ToggleStatsScreen::OnCharacterScreenButtonStateChange() {
    // C#-ok: _inputManager (update checks the button)
    ToggleCharacterScreen();
}

void ToggleStatsScreen::TogglePauseScreen() {
    // C#-ok: IsShowing, IsInputRebindigOpen, _condition (no generic popups or input rebinding screen on the console; ConditionState)
    if (_character && _character->ConditionState.CurrentState == CharacterStates::Dead) return;
    WorldGuiManager* gui = WorldGuiManager::instance();
    if (!AbilityAuthorized() || !gui) return;
    PlayAbilityStartFeedbacks();
    if (gui->IsShowingCharacterScreen()) HideCharacterScreen();
    else if (gui->IsShowingPauseScreen()) HideStatsScreen();
    else ShowStatsScreen();
}

void ToggleStatsScreen::ToggleCharacterScreen() {
    // C#-ok: IsInputRebindigOpen, _condition (no input rebinding screen on the console; ConditionState)
    if (_character && _character->ConditionState.CurrentState == CharacterStates::Dead) return;
    WorldGuiManager* gui = WorldGuiManager::instance();
    if (!AbilityAuthorized() || !gui) return;
    PlayAbilityStartFeedbacks();
    if (gui->IsShowingCharacterScreen()) HideCharacterScreen();
    else ShowCharacterScreen();
}

void ToggleStatsScreen::ShowStatsScreen() {
    if (!enabled()) return;
    ToggleAudio(true);
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->SetPauseScreen(true);
}

void ToggleStatsScreen::HideStatsScreen() {
    if (!enabled()) return;
    ToggleAudio(false);
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->SetPauseScreen(false);
}

void ToggleStatsScreen::ShowCharacterScreen() {
    if (!enabled()) return;
    ToggleAudio(true);
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->SetCharacterScreen(true);
}

void ToggleStatsScreen::HideCharacterScreen() {
    if (!enabled()) return;
    ToggleAudio(false);
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->SetCharacterScreen(false);
}

void ToggleStatsScreen::ToggleAudio(bool) {
    // PENDING MMSoundManager: the track mute / unmute events (the game's own audio is Wwise; the MMSoundManager tracks are unported)
}

// ======================================================================= PlayerInteraction
void PlayerInteraction::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kPlayer("_playerCharacter");
    _playerCharacter = ctx.get<PlayerCharacter>(d[kPlayer]);
}

void PlayerInteraction::Initialization() {
    CharacterAbility::Initialization();
    if (!_playerCharacter || m_boundStatus) return;
    _playerCharacter->Status().OnStatusAdded.add<PlayerInteraction, &PlayerInteraction::OnStatusAdded>(this);
    _playerCharacter->Status().OnStatusRemoved.add<PlayerInteraction, &PlayerInteraction::OnStatusRemoved>(this);
    m_boundStatus = true;
}

void PlayerInteraction::onDestroy() {
    // C#-ok: UnBind, obj, OnDestroy (the events are removed here; the list is cleared below)
    if (m_boundStatus && _playerCharacter) {
        _playerCharacter->Status().OnStatusAdded.remove<PlayerInteraction, &PlayerInteraction::OnStatusAdded>(this);
        _playerCharacter->Status().OnStatusRemoved.remove<PlayerInteraction, &PlayerInteraction::OnStatusRemoved>(this);
    }
    if (IPlayerInteractable* current = as_interactable(_currentInteractable))
        current->OnInteractStateChanged().remove<PlayerInteraction, &PlayerInteraction::OnCurrentInteractableStateChanged>(this);
    _currentInteractable.reset();
    _possibleInteractables.clear();
}

IPlayerInteractable* PlayerInteraction::as_interactable(const Ref<Component>& c) {
    return c.valid() ? dynamic_cast<IPlayerInteractable*>(c.get()) : 0;
}

void PlayerInteraction::onTriggerEnter2D(Collider2D* other) {
    IPlayerInteractable* item = other ? interactable_in_parent(other->gameObject()) : 0;
    if (!item) return;
    Component* c = item->InteractableComponent();
    for (u32 i = 0; i < _possibleInteractables.size(); ++i)
        if (_possibleInteractables[i].get() == c) {
            RecalculateCurrentInteractable();
            return;
        }
    _possibleInteractables.push_back(Ref<Component>(c));
    RecalculateCurrentInteractable();
}

void PlayerInteraction::onTriggerExit2D(Collider2D* other) {
    IPlayerInteractable* item = other ? interactable_in_parent(other->gameObject()) : 0;
    if (!item) return;
    Component* c = item->InteractableComponent();
    for (u32 i = 0; i < _possibleInteractables.size(); ++i)
        if (_possibleInteractables[i].get() == c) {
            _possibleInteractables.erase(_possibleInteractables.begin() + i);
            break;
        }
    RecalculateCurrentInteractable();
}

void PlayerInteraction::HandleInput() {
    // C#-ok: GetType, Format (the log)
    if (!AbilityAuthorized()) return;
    if (!_possibleInteractables.empty()) RecalculateCurrentInteractable();
    if (!_inputManager || !_inputManager->ButtonDown("Interact")) return;
    IPlayerInteractable* current = CurrentInteractable();
    if (!current || !current->CanInteract()) return;
    WorldGuiManager* gui = WorldGuiManager::instance();
    TimeManager* tm = TimeManager::instance();
    if (!gui || !gui->IsOnCombatScreen() || !tm || !tm->GameIsRunning || ScreenManagement::WasUnpausedThisFrame()) return;
    CRAB_LOG("[PlayerInteraction] Interacted with %s\n", current->InteractableComponent()->gameObject()->name().c_str());
    current->InteractWithPlayer();
}

void PlayerInteraction::OnStatusAdded(int status) {
    // C#-ok: StatusController (StatCharacter.Status())
    if (status == Status_Stunned) RecalculateCurrentInteractable();
}

void PlayerInteraction::OnStatusRemoved(int status) {
    // C#-ok: StatusController (StatCharacter.Status())
    if (status == Status_Stunned) RecalculateCurrentInteractable();
}

// the nearest interactable that can interact (none while stunned); the focus moves to it
void PlayerInteraction::RecalculateCurrentInteractable() {
    // C#-ok: StatusController (StatCharacter.Status())
    Ref<Component> previous = _currentInteractable;
    for (u32 i = 0; i < _possibleInteractables.size();) {
        if (_possibleInteractables[i].valid()) ++i;
        else _possibleInteractables.erase(_possibleInteractables.begin() + i);
    }
    bool isStunned = _playerCharacter && _playerCharacter->Status().HasStatus(Status_Stunned);
    _currentInteractable.reset();
    if (!_possibleInteractables.empty() && !isStunned) {
        if (_possibleInteractables.size() == 1) {
            IPlayerInteractable* only = as_interactable(_possibleInteractables[0]);
            if (only && only->CanInteract() && _possibleInteractables[0]->isActiveAndEnabled()) _currentInteractable = _possibleInteractables[0];
        } else {
            Vec3 position = transform()->position();
            float closest = FLT_MAX;
            for (u32 i = 0; i < _possibleInteractables.size(); ++i) {
                IPlayerInteractable* item = as_interactable(_possibleInteractables[i]);
                if (!item || !item->CanInteract() || !_possibleInteractables[i]->isActiveAndEnabled()) continue;
                float distance = (_possibleInteractables[i]->transform()->position() - position).length();
                if (distance < closest) {
                    _currentInteractable = _possibleInteractables[i];
                    closest = distance;
                }
            }
        }
    }
    if (_currentInteractable.get() == previous.get()) return;
    if (IPlayerInteractable* old = as_interactable(previous)) {
        old->OnInteractStateChanged().remove<PlayerInteraction, &PlayerInteraction::OnCurrentInteractableStateChanged>(this);
        old->SetIsFocusedInteractable(false);
    }
    if (IPlayerInteractable* current = as_interactable(_currentInteractable)) {
        current->OnInteractStateChanged().add<PlayerInteraction, &PlayerInteraction::OnCurrentInteractableStateChanged>(this);
        current->SetIsFocusedInteractable(true);
    }
}

void PlayerInteraction::OnCurrentInteractableStateChanged(IPlayerInteractable* currentInteractable) {
    if (currentInteractable) currentInteractable->SetIsFocusedInteractable(currentInteractable->CanInteract());
}

} // namespace crab
