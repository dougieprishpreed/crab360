#include "../meta/genetics.h"
#include "hud_abilities.h"
#include "evolution_picker.h"
#include "../helpers/material_helpers.h"
#include "../feedbacks/mmf.h"
#include "../world/world_events.h"
#include "../world/characters/stat_character.h"
#include "../world/combat/dashes.h"
#include "../world/evolutions/evolution.h"
#include "../meta/challenges.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/data/assets.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AHudAbilityUI, Component)
CRAB_DEFINE_COMPONENT(HudAttackAbilityUI, AHudAbilityUI)
CRAB_REGISTER_SCRIPT(HudAttackAbilityUI, "World.UI.HudAttackAbilityUI")
CRAB_DEFINE_COMPONENT(HudDashAbilityUI, AHudAbilityUI)
CRAB_REGISTER_SCRIPT(HudDashAbilityUI, "World.UI.HudDashAbilityUI")
CRAB_DEFINE_COMPONENT(HudAbilityManager, Component)
CRAB_REGISTER_SCRIPT(HudAbilityManager, "World.UI.HudAbilityManager")

enum { AttackSlot_Ultimate = 3, Challenge_NoAttackSlots = 0x100 };

static Sprite* sprite_of(const ObjRef& r) { return r.isNull() ? 0 : assets().load<Sprite>(r); }

// ======================================================================= AHudAbilityUI
void AHudAbilityUI::load(LoadContext& ctx, const Node& d) {
    static const Key kUlt("_isUltimate"), kBtn("_button"), kIcon("_abilityIconImage"), kRech("_abilityRechargeImage"), kEmpty("_emptyAbilityImage"),
        kPh("_placeholderArtText"), kCtx("_contextualInfo"), kCd("_cooldownCountdown"), kUnus("_unusableColour"), kUs("_usableColour"),
        kDis("_temporarilyDisabledIcon"), kGrey("_greyscaleMaterialController"), kFrame("_frame"), kDF("_defualtFrame"), kHF("_highlightedFrame"),
        kBg("_background"), kDB("_defualtBackground"), kHB("_highlightedBackground"), kFb("_onCooldownFinishedFeedback"), kSnap("_snappableIcon");
    _snappableIcon = ctx.get<RectTransform>(d[kSnap]);
    _isUltimate = d[kUlt].asBool();
    _button = ctx.get<Button>(d[kBtn]);
    _abilityIconImage = ctx.get<Image>(d[kIcon]);
    _abilityRechargeImage = ctx.get<Image>(d[kRech]);
    _emptyAbilityImage = ctx.get<Image>(d[kEmpty]);
    _placeholderArtText = ctx.get<TextMeshProUGUI>(d[kPh]);
    _contextualInfo = ctx.get<TextMeshProUGUI>(d[kCtx]);
    _cooldownCountdown = ctx.get<TextMeshProUGUI>(d[kCd]);
    _unusableColour = d[kUnus].asColor();
    _usableColour = d[kUs].asColor(Color(1, 1, 1, 1));
    _temporarilyDisabledIcon = ctx.get<Image>(d[kDis]);
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGrey]);
    _frame = ctx.get<Image>(d[kFrame]);
    _defualtFrame = d[kDF].asRef();
    _highlightedFrame = d[kHF].asRef();
    _background = ctx.get<Image>(d[kBg]);
    _defualtBackground = d[kDB].asRef();
    _highlightedBackground = d[kHB].asRef();
    _onCooldownFinishedFeedback = ctx.get<MMFeedbacks>(d[kFb]);
}

void AHudAbilityUI::Initialize() {
    if (_onCooldownFinishedFeedback) _onCooldownFinishedFeedback->Initialization();
}

// a slot that can't be clicked any more drops the selection
void AHudAbilityUI::SetEnableClicking(bool enable) {
    if (!_button || _button->interactable() == enable) return;
    _button->setInteractable(enable);
    EventSystem& es = EventSystem::get();
    if (!enable && es.selected() == _button) es.setSelectedGameObject(0);
}

void AHudAbilityUI::RefreshPlaceholderArtText() {
    if (!_placeholderArtText) return;
    _placeholderArtText->setEnabled(false);
    int id = CurrentAbilityId();
    if (id == 0) return;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* entry = data ? data->TryGetEvolutionDataEntry(id) : 0;
    if (entry && !entry->isIconFinal) _placeholderArtText->setEnabled(true);
}

void AHudAbilityUI::ClearAbility() {
    if (_abilityIconImage) _abilityIconImage->setEnabled(false);
    if (_emptyAbilityImage) _emptyAbilityImage->setEnabled(true);
    if (_abilityRechargeImage) _abilityRechargeImage->setEnabled(true);
    UpdateChargeFillAmount(1.0f, 1.0f, false);
    if (_placeholderArtText) _placeholderArtText->setEnabled(false);
    ui_show(_contextualInfo, false);
    ui_show(_temporarilyDisabledIcon, false);
    if (_greyscaleMaterialController) _greyscaleMaterialController->DoSetGreyScale(0.0f);
}

void AHudAbilityUI::SetSlotHighlighted(bool isHighlighted) {
    if (_frame) _frame->setSprite(sprite_of(isHighlighted ? _highlightedFrame : _defualtFrame));
    if (_background) _background->setSprite(sprite_of(isHighlighted ? _highlightedBackground : _defualtBackground));
}

void AHudAbilityUI::ResetFrameSprites() {
    if (_frame) _frame->setSprite(sprite_of(_defualtFrame));
    if (_background) _background->setSprite(sprite_of(_defualtBackground));
}

void AHudAbilityUI::OnPointerEnter() { WorldEvents::OnPointerEnter_HudAbilityUIEvent.invoke(this); }

void AHudAbilityUI::OnPointerExit() { WorldEvents::OnPointerExit_HudAbilityUIEvent.invoke(this); }

void AHudAbilityUI::OnDrop() { WorldEvents::OnDragAndDropped_HudAbilityUIEvent.invoke(this); }

bool AHudAbilityUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "OnDrop")) {
        OnDrop();
        return true;
    }
    return Component::onMessage(fn, param);
}

// the fill and its colour; the countdown while recharging (not for a global cooldown, nor the 1000 s a running attack
// blocks its slot); a slot coming back plays its feedback
void AHudAbilityUI::UpdateChargeFillAmount(float amount, float cooldownTimeRange, bool isGlobalCooldown) {
    if (fabsf(amount - _lastSetCooldown) <= 1.401298464e-45f) return;
    _lastSetCooldown = amount;
    if (_abilityRechargeImage) _abilityRechargeImage->fillAmount = clamp01(amount);
    bool usable = fabsf(amount - 1.0f) < 1.401298464e-45f;
    if (_abilityRechargeImage) _abilityRechargeImage->setColor(usable ? _usableColour : _unusableColour);
    float left = cooldownTimeRange - amount * cooldownTimeRange;
    bool show = !usable && !isGlobalCooldown && left < 900.0f;
    if (_cooldownCountdown) {
        char buf[16];
        crab_snprintf(buf, sizeof(buf), "%d", (int)ceil((double)left));
        _cooldownCountdown->setText(buf);
        _cooldownCountdown->gameObject()->setActive(show);
    }
    if (usable && PlayerCharacter::IsSpawned() && _onCooldownFinishedFeedback) _onCooldownFinishedFeedback->PlayFeedbacks();
}

void AHudAbilityUI::RefreshContextualDataUIInfo(AAttackEvolutionAbility* contextualInfo) {
    if (!_contextualInfo || !contextualInfo) return;
    std::string text;
    bool has = contextualInfo->GetContextualAbilityInfo(text);
    if (has) _contextualInfo->setText(text);
    _contextualInfo->gameObject()->setActive(has);
}

// a disabled attack greys out under its disabled icon
void AHudAbilityUI::AttackEnabledChanged(bool isEnabled) {
    ui_show(_temporarilyDisabledIcon, !isEnabled);
    if (_greyscaleMaterialController) _greyscaleMaterialController->DoSetGreyScale(isEnabled ? 0.0f : 1.0f);
}

// ======================================================================= HudAttackAbilityUI
void HudAttackAbilityUI::load(LoadContext& ctx, const Node& d) {
    AHudAbilityUI::load(ctx, d);
    static const Key kSlot("_attackSlot");
    _attackSlot = d[kSlot].asInt();
}

void HudAttackAbilityUI::Initialize() {
    AHudAbilityUI::Initialize();
    if (m_bound) return;
    m_bound = true;
    WorldEvents::OnChangeAttackIconRequested.add<HudAttackAbilityUI, &HudAttackAbilityUI::OnChangeAttackIconRequested>(this);
    WorldEvents::OnRefreshContextualAbilityInfoRequested.add<HudAttackAbilityUI, &HudAttackAbilityUI::OnRefreshContextualAbilityInfoRequested>(this);
    WorldEvents::OnAttackEnabledChanged.add<HudAttackAbilityUI, &HudAttackAbilityUI::OnAttackEnabledChanged>(this);
}

void HudAttackAbilityUI::onDestroy() {
    if (!m_bound) return;
    m_bound = false;
    WorldEvents::OnChangeAttackIconRequested.remove<HudAttackAbilityUI, &HudAttackAbilityUI::OnChangeAttackIconRequested>(this);
    WorldEvents::OnRefreshContextualAbilityInfoRequested.remove<HudAttackAbilityUI, &HudAttackAbilityUI::OnRefreshContextualAbilityInfoRequested>(this);
    WorldEvents::OnAttackEnabledChanged.remove<HudAttackAbilityUI, &HudAttackAbilityUI::OnAttackEnabledChanged>(this);
}

// the attack's icon (its specialisation's, once specialised)
void HudAttackAbilityUI::SetAbility(int attackAbilityId, int specializationAbilityId, EICCharacterAttack* associatedAttack) {
    _associatedAttack = associatedAttack;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* entry = attackAbilityId != 0 && data ? data->TryGetEvolutionDataEntry(attackAbilityId) : 0;
    if (!entry) {
        CRAB_LOG("[HudAttackAbilityUI] Unable to find evolution data for %d\n", attackAbilityId);
        return;
    }
    AttackAbilityId = attackAbilityId;
    if (_abilityIconImage) _abilityIconImage->setSprite(sprite_of(entry->icon));
    if (specializationAbilityId != 0) {
        SpecializationAbilitiesData* sd = SpecializationAbilitiesData::Instance();
        const SpecializationAbilityIdInformationEntry* spec = sd ? sd->TryGetSpecializationDataEntry(specializationAbilityId) : 0;
        if (!spec) CRAB_LOG("[HudAttackAbilityUI] Unable to find specialization data for %d\n", specializationAbilityId);
        else if (_abilityIconImage) _abilityIconImage->setSprite(sprite_of(spec->icon));
    }
    if (_abilityIconImage) _abilityIconImage->setEnabled(true);
    if (_abilityRechargeImage) _abilityRechargeImage->setEnabled(true);
    if (_emptyAbilityImage) _emptyAbilityImage->setEnabled(false);
    RefreshPlaceholderArtText();
}

void HudAttackAbilityUI::ClearAbility() {
    AHudAbilityUI::ClearAbility();
    AttackAbilityId = 0;
    _associatedAttack.reset();
}

void HudAttackAbilityUI::update() {
    EICCharacterAttack* a = _associatedAttack.get();
    if (!a) return;
    AttackCooldownData cd = a->GetAttackCooldownData();
    UpdateChargeFillAmount(a->NormalizedCooldownTime(), cd.TimeWhenWeCanNextUse - cd.LastUsedTime, cd.IsGlobalCooldown);
}

// the slot's button (in the evolution picker): the picker's loadout panel of its kind, the slot picked for clicks
bool HudAttackAbilityUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "RaiseButtonClicked")) {
        RaiseButtonClicked();
        return true;
    }
    return AHudAbilityUI::onMessage(fn, param);
}

void HudAttackAbilityUI::RaiseButtonClicked() { WorldEvents::AttackHudAbilityClicked.invoke(this); }

void HudAttackAbilityUI::OnChangeAttackIconRequested(int attackSlot, Sprite* icon) {
    if (attackSlot != _attackSlot || !_abilityIconImage) return;
    if (!icon) {
        EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
        const EvolutionAbilityIdInformationEntry* entry = data ? data->TryGetEvolutionDataEntry(AttackAbilityId) : 0;
        if (!entry) return;
        icon = sprite_of(entry->icon);
    }
    _abilityIconImage->setSprite(icon);
}

void HudAttackAbilityUI::OnRefreshContextualAbilityInfoRequested(int attackSlot, AAttackEvolutionAbility* contextualAbilityInfo) {
    if (attackSlot == _attackSlot) RefreshContextualDataUIInfo(contextualAbilityInfo);
}

void HudAttackAbilityUI::OnAttackEnabledChanged(int attackSlot, bool isEnabled) {
    if (attackSlot == _attackSlot) AttackEnabledChanged(isEnabled);
}

// ======================================================================= HudDashAbilityUI
void HudDashAbilityUI::SetAbility(int dashAbilityId, int specializationAbilityId, ADashCharacterAbility* associatedDashAbility) {
    _associatedDash = associatedDashAbility;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* entry = dashAbilityId != 0 && data ? data->TryGetEvolutionDataEntry(dashAbilityId) : 0;
    if (!entry) {
        CRAB_LOG("[HudDashAbilityUI] Unable to find evolution data for %d\n", dashAbilityId);
        return;
    }
    DashAbilityId = dashAbilityId;
    ObjRef icon = entry->icon;
    if (specializationAbilityId != 0) {
        SpecializationAbilitiesData* sd = SpecializationAbilitiesData::Instance();
        const SpecializationAbilityIdInformationEntry* spec = sd ? sd->TryGetSpecializationDataEntry(specializationAbilityId) : 0;
        if (!spec) {
            CRAB_LOG("[HudDashAbilityUI] Unable to find specialization data for %d\n", specializationAbilityId);
            return;
        }
        icon = spec->icon;
    }
    if (!_abilityIconImage) return;
    _abilityIconImage->setSprite(sprite_of(icon));
    _abilityIconImage->setEnabled(true);
    if (_abilityRechargeImage) _abilityRechargeImage->setEnabled(true);
    if (_emptyAbilityImage) _emptyAbilityImage->setEnabled(false);
    RefreshPlaceholderArtText();
}

bool HudDashAbilityUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "RaiseButtonClicked")) {
        RaiseButtonClicked();
        return true;
    }
    return AHudAbilityUI::onMessage(fn, param);
}

// the slot's charge refills with the dash's cooldown
void HudDashAbilityUI::update() {
    Component* c = _associatedDash.get();
    if (!c || !c->typeInfo()->isA(&ADashCharacterAbility::s_type)) return;
    ADashCharacterAbility* dash = static_cast<ADashCharacterAbility*>(c);
    UpdateChargeFillAmount(dash->NormalizedCooldownTime(), dash->CooldownRefillDuration(), false);
}

void HudDashAbilityUI::RaiseButtonClicked() { WorldEvents::DashHudAbilityClicked.invoke(this); }

void HudDashAbilityUI::ClearAbility() {
    AHudAbilityUI::ClearAbility();
    DashAbilityId = 0;
    _associatedDash.reset();
}

// ======================================================================= HudAbilityManager
void HudAbilityManager::load(LoadContext& ctx, const Node& d) {
    static const Key kA("_hudAbilities");
    load_component_list(ctx, d[kA], _hudAbilities);
}

// C#-ok: PlayerSwapped (one player)
void HudAbilityManager::awake() {
    WorldEvents::OnBeginDragUnlockedSlotEvent.add<HudAbilityManager, &HudAbilityManager::OnBeginDragUnlockedSlot>(this);
    WorldEvents::OnEndDragUnlockedSlotEvent.add<HudAbilityManager, &HudAbilityManager::OnEndDragUnlockedSlot>(this);
    WorldEvents::EvolutionScreenShown.add<HudAbilityManager, &HudAbilityManager::OnEvolutionScreenShown>(this);
    WorldEvents::PlayerRerolledEvolution.add<HudAbilityManager, &HudAbilityManager::OnPlayerRerolledEvolution>(this);
    WorldEvents::EvolutionScreenClosed.add<HudAbilityManager, &HudAbilityManager::OnEvolutionScreenClosed>(this);
    WorldEvents::PlayerAttackAbilityChanged.add<HudAbilityManager, &HudAbilityManager::OnPlayerAttackAbilityChanged>(this);
    WorldEvents::PlayerChoseSpecializationLogic.add<HudAbilityManager, &HudAbilityManager::OnPlayerChoseSpecializationLogic>(this, 0x7ffffff5);   // C#: priority int.MaxValue - 10
    WorldEvents::PlayerDashAbilityChanged.add<HudAbilityManager, &HudAbilityManager::OnPlayerDashAbilityChanged>(this);
    WorldEvents::EvolutionChoiceCardStartHover.add<HudAbilityManager, &HudAbilityManager::OnEvolutionCardStartHovered>(this);
    WorldEvents::EvolutionChoiceCardFinishedHover.add<HudAbilityManager, &HudAbilityManager::SetAllSlotsNotHighlighted>(this);
    m_bound = true;
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        if (!_hudAbilities[i]) break;
        if (Button* b = _hudAbilities[i]->button()) b->setInteractable(false);
        _hudAbilities[i]->Initialize();
    }
}

void HudAbilityManager::start() { WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<HudAbilityManager, &HudAbilityManager::OnPlayerSpawned>(this); }

void HudAbilityManager::onDestroy() {
    WorldEvents::TriggerWhenPlayerExistsEvent.Unsubscribe<HudAbilityManager, &HudAbilityManager::OnPlayerSpawned>(this);
    if (!m_bound) return;
    m_bound = false;
    WorldEvents::OnBeginDragUnlockedSlotEvent.remove<HudAbilityManager, &HudAbilityManager::OnBeginDragUnlockedSlot>(this);
    WorldEvents::OnEndDragUnlockedSlotEvent.remove<HudAbilityManager, &HudAbilityManager::OnEndDragUnlockedSlot>(this);
    WorldEvents::EvolutionScreenShown.remove<HudAbilityManager, &HudAbilityManager::OnEvolutionScreenShown>(this);
    WorldEvents::PlayerRerolledEvolution.remove<HudAbilityManager, &HudAbilityManager::OnPlayerRerolledEvolution>(this);
    WorldEvents::EvolutionScreenClosed.remove<HudAbilityManager, &HudAbilityManager::OnEvolutionScreenClosed>(this);
    WorldEvents::PlayerAttackAbilityChanged.remove<HudAbilityManager, &HudAbilityManager::OnPlayerAttackAbilityChanged>(this);
    WorldEvents::PlayerChoseSpecializationLogic.remove<HudAbilityManager, &HudAbilityManager::OnPlayerChoseSpecializationLogic>(this);
    WorldEvents::PlayerDashAbilityChanged.remove<HudAbilityManager, &HudAbilityManager::OnPlayerDashAbilityChanged>(this);
    WorldEvents::EvolutionChoiceCardStartHover.remove<HudAbilityManager, &HudAbilityManager::OnEvolutionCardStartHovered>(this);
    WorldEvents::EvolutionChoiceCardFinishedHover.remove<HudAbilityManager, &HudAbilityManager::SetAllSlotsNotHighlighted>(this);
}

void HudAbilityManager::OnPlayerSpawned() {
    for (u32 i = 0; i < _hudAbilities.size(); ++i)
        if (_hudAbilities[i]) _hudAbilities[i]->ClearAbility();
    ForceShowAllAbilities(0);
    RefreshAllCurrentEquippedAbilities();
}

// the ultimate slot shows with an ultimate equipped or offered (always with the Minimalist genetic); the attack slots
// hide in the challenge without them
bool HudAbilityManager::ShouldShowSlot(AHudAbilityUI* hudAbility) const {
    bool isAttack = hudAbility->typeInfo()->isA(&HudAttackAbilityUI::s_type);
    if (!isAttack) return true;
    if (ChallengeRuntimeManager::IsInChallenge(Challenge_NoAttackSlots)) return false;
    if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Minimalist)) return true;
    if (static_cast<HudAttackAbilityUI*>(hudAbility)->AttackSlot() != AttackSlot_Ultimate) return true;
    return hudAbility->IsUsable() || _isShowingUltimate;
}

void HudAbilityManager::OnEvolutionScreenShown(const std::vector<EvolutionUpgradeData>* shownEvolutions) {
    SetButtonsClickable(true);
    ForceShowAllAbilities(shownEvolutions);
}

void HudAbilityManager::OnEvolutionScreenClosed() {
    SetButtonsClickable(false);
    ForceShowAllAbilities(0);
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        if (!_hudAbilities[i]) break;
        _hudAbilities[i]->SetSlotHighlighted(false);
    }
}

void HudAbilityManager::ForceShowAllAbilities(const std::vector<EvolutionUpgradeData>* shownEvolutions) {
    _isShowingOnlyUsableAbilities = false;
    _isShowingUltimate = false;
    for (u32 i = 0; shownEvolutions && i < shownEvolutions->size() && !_isShowingUltimate; ++i)
        _isShowingUltimate = EEvolutionAbilityIdExt::IsUltimateAttack((*shownEvolutions)[i].EvolutionAbilityId);
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        AHudAbilityUI* h = _hudAbilities[i];
        if (!h) break;
        bool show = ShouldShowSlot(h);
        h->gameObject()->setActive(show);
        if (h->button()) h->button()->setInteractable(show);
    }
}

void HudAbilityManager::ShowBattleStateReadyAbilities() {
    _isShowingOnlyUsableAbilities = true;
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        AHudAbilityUI* h = _hudAbilities[i];
        if (!h) break;
        h->gameObject()->setActive(ShouldShowSlot(h));
    }
}

void HudAbilityManager::RefreshAllCurrentEquippedAbilities() {
    RefreshPlayerAttackAbilityInSlot(1);
    RefreshPlayerAttackAbilityInSlot(2);
    RefreshPlayerAttackAbilityInSlot(3);
    PlayerCharacter* p = PlayerCharacter::Instance();
    CharacterDashManager* dm = p ? p->DashManager() : 0;
    if (!dm || !dm->typeInfo()->isA(&PlayerDashManager::s_type)) return;
    ADashEvolutionAbility* evo = dm->CurrentDashEvolutionAbility();
    OnPlayerDashAbilityChanged(p, evo ? evo->DashAbilityId() : 0, evo ? evo->DashAbility() : 0);
}

void HudAbilityManager::RefreshPlayerAttackAbilityInSlot(int slot) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    CharacterAttackManager* am = p ? p->AttackManager() : 0;
    if (!am) return;
    EICCharacterAttack* attack = 0;
    am->TryGetAttackInSlot(slot, attack);
    OnPlayerAttackAbilityChanged(slot, am->GetAttackAbilityForSlot(slot), attack);
}

// C#-ok: playerCharacter (WorldEvents.PlayerAttackAbilityChanged carries no player in the port: the player's)
void HudAbilityManager::OnPlayerAttackAbilityChanged(int slot, int abilityId, EICCharacterAttack* associatedAttack) {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p) return;
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        AHudAbilityUI* h = _hudAbilities[i];
        if (!h) break;
        if (!h->typeInfo()->isA(&HudAttackAbilityUI::s_type)) continue;
        HudAttackAbilityUI* ui = static_cast<HudAttackAbilityUI*>(h);
        if (slot != ui->AttackSlot()) continue;
        if (abilityId == 0) {
            ui->ClearAbility();
            continue;
        }
        CharacterAttackManager* am = p->AttackManager();
        if (!am) break;
        AAttackEvolutionAbility* evo = am->TryGetEvolutionAttackAbility(abilityId);
        ui->SetAbility(abilityId, evo ? evo->SpecializationAbilityId() : 0, associatedAttack);
    }
    if (!_isShowingOnlyUsableAbilities) ForceShowAllAbilities(0);
    ShowBattleStateReadyAbilities();
}

void HudAbilityManager::OnPlayerDashAbilityChanged(PlayerCharacter* playerCharacter, int abilityId, ADashCharacterAbility* ability) {
    if (playerCharacter != PlayerCharacter::Instance()) return;
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        AHudAbilityUI* h = _hudAbilities[i];
        if (!h || !h->typeInfo()->isA(&HudDashAbilityUI::s_type)) continue;
        HudDashAbilityUI* ui = static_cast<HudDashAbilityUI*>(h);
        CharacterDashManager* dm = playerCharacter ? playerCharacter->DashManager() : 0;
        ADashEvolutionAbility* evo = 0;
        if (abilityId != 0 && dm && dm->typeInfo()->isA(&PlayerDashManager::s_type) &&
            static_cast<PlayerDashManager*>(dm)->TryGetEvolutionDashAbility(abilityId, evo) && evo)
            ui->SetAbility(abilityId, evo->SpecializationAbilityId(), ability);
        else
            ui->ClearAbility();
        break;
    }
    if (!_isShowingOnlyUsableAbilities) ForceShowAllAbilities(0);
    ShowBattleStateReadyAbilities();
}

void HudAbilityManager::SetButtonsClickable(bool isClickable) {
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        if (!_hudAbilities[i]) break;
        if (Button* b = _hudAbilities[i]->button()) b->setInteractable(isClickable);
    }
}

void HudAbilityManager::SetButtonsOfTypeClickable(bool enableRegularAttacks, bool enableUltimateAttacks, bool enableDashes) {
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        AHudAbilityUI* h = _hudAbilities[i];
        if (!h) continue;
        bool value;
        if (h->typeInfo()->isA(&HudAttackAbilityUI::s_type)) value = h->IsUltimate() ? enableUltimateAttacks : enableRegularAttacks;
        else if (h->typeInfo()->isA(&HudDashAbilityUI::s_type)) value = enableDashes;
        else continue;
        if (!h->button()) break;
        h->button()->setInteractable(value);
        h->SetSlotHighlighted(value);
    }
}

void HudAbilityManager::OnBeginDragUnlockedSlot(AUnlockedSlot* unlockedSlot) {
    bool regular = false, ultimate = false, dash = false;
    if (unlockedSlot && unlockedSlot->typeInfo()->isA(&UnlockedAttackSlot::s_type)) {
        ultimate = EEvolutionAbilityIdExt::IsUltimateAttack(static_cast<UnlockedAttackSlot*>(unlockedSlot)->AttackAbilityId());
        regular = !ultimate;
    } else if (unlockedSlot && unlockedSlot->typeInfo()->isA(&UnlockedDashSlot::s_type)) {
        dash = true;
    }
    SetButtonsOfTypeClickable(regular, ultimate, dash);
}

void HudAbilityManager::OnEndDragUnlockedSlot(AUnlockedSlot*) {
    SetButtonsClickable(true);
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        if (!_hudAbilities[i]) break;
        _hudAbilities[i]->ResetFrameSprites();
    }
}

// hovering a card highlights the slot its attack or dash would take
void HudAbilityManager::OnEvolutionCardStartHovered(EvolutionChoiceCardUI* evolutionChoiceCardUI) {
    if (!evolutionChoiceCardUI) return;
    int id = evolutionChoiceCardUI->UpgradeData().EvolutionAbilityId;
    bool isDash = EEvolutionAbilityIdExt::IsDash(id), isAttack = EEvolutionAbilityIdExt::IsAttack(id);
    if (!isDash && !isAttack) return;
    bool isUltimate = isAttack && EEvolutionAbilityIdExt::IsUltimateAttack(id);
    bool isRegular = isAttack && !isUltimate;
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        AHudAbilityUI* h = _hudAbilities[i];
        if (!h) break;
        bool highlighted = h->typeInfo()->isA(&HudDashAbilityUI::s_type) ? isDash : (h->IsUltimate() ? isUltimate : isRegular);
        h->SetSlotHighlighted(highlighted);
    }
}

void HudAbilityManager::SetAllSlotsNotHighlighted(EvolutionChoiceCardUI*) {
    for (u32 i = 0; i < _hudAbilities.size(); ++i) {
        if (!_hudAbilities[i]) break;
        _hudAbilities[i]->SetSlotHighlighted(false);
    }
}

} // namespace crab
