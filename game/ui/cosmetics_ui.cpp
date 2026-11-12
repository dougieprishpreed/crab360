#include "cosmetics_ui.h"
#include "tooltips.h"
#include "ui_common.h"
#include "../meta/cosmetics.h"
#include "../meta/achievements.h"
#include "../save/save_manager.h"
#include "../helpers/material_helpers.h"
#include "../world/evolutions/evolution.h"
#include "../../engine/ui/ui.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include "../../engine/render/rhi.h"
#include <algorithm>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(CustomisationEntryUI, Component)
CRAB_REGISTER_SCRIPT(CustomisationEntryUI, "World.UI.DifficultySelectorScreen.CustomisationEntryUI")
CRAB_DEFINE_COMPONENT(CosmeticsRowUI, Component)
CRAB_REGISTER_SCRIPT(CosmeticsRowUI, "World.UI.DifficultySelectorScreen.CosmeticsRowUI")
CRAB_DEFINE_COMPONENT(CosmeticsPanelUI, Component)
CRAB_REGISTER_SCRIPT(CosmeticsPanelUI, "World.UI.DifficultySelectorScreen.CosmeticsPanelUI")

static RectTransform* rect_of(Component* c) {
    Transform* t = c ? c->transform() : 0;
    return t && t->isRectTransform() ? static_cast<RectTransform*>(t) : 0;
}

// ======================================================================= CustomisationEntryUI
CustomisationEntryUI::CustomisationEntryUI()
    : _icon(0), _tickmark(0), _blockedIcon(0), _greyscaleMaterialController(0), __isEquippable(false), __isEquipped(false), _associatedEvolution(0),
      _associatedCosmetic(0) {}

void CustomisationEntryUI::load(LoadContext& ctx, const Node& d) {
    static const Key kIcon("_icon"), kTick("_tickmark"), kBlocked("_blockedIcon"), kGrey("_greyscaleMaterialController"),
        kUnlockedHover("_onUnlockedHoverStartEvent"), kLockedHover("_onLockedHoverStartEvent"), kUnlockedClick("_onUnlockedClickEvent"),
        kLockedClick("_onLockedClickEvent");
    _icon = ctx.get<Image>(d[kIcon]);
    _tickmark = ctx.gameObject(d[kTick]);
    _blockedIcon = ctx.gameObject(d[kBlocked]);
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGrey]);
    _onUnlockedHoverStartEvent.load(d[kUnlockedHover]);
    _onLockedHoverStartEvent.load(d[kLockedHover]);
    _onUnlockedClickEvent.load(d[kUnlockedClick]);
    _onLockedClickEvent.load(d[kLockedClick]);
}

// (the console's pointer: a selectable the selection moves onto)
void CustomisationEntryUI::awake() {
    if (getComponent<Selectable>()) return;
    Selectable* s = new Selectable();
    s->transition = Selectable::T_NONE;
    s->pointerNavigable = true;
    gameObject()->addComponent(s);
}

void CustomisationEntryUI::SetIsEquippable(bool value) {
    __isEquippable = value;
    if (_blockedIcon) _blockedIcon->setActive(!value);
    if (_greyscaleMaterialController) _greyscaleMaterialController->SetIsGreyScaleInstantly(!__isEquippable);
}

void CustomisationEntryUI::SetIsEquipped(bool value) {
    __isEquipped = value;
    if (_tickmark) _tickmark->setActive(value);
}

// the entry's look: equippable (the default always is), equipped, its icon
void CustomisationEntryUI::SetEntry(int currentEvolution, int cosmetic, bool isDefault) {
    _associatedEvolution = currentEvolution;
    _associatedCosmetic = cosmetic;
    CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
    if (!crm) return;
    SetIsEquippable(cosmetic == Cosmetic_None || crm->IsCosmeticEquippable(cosmetic, currentEvolution));
    SetIsEquipped(crm->GetEquippedCosmetic(_associatedEvolution) == cosmetic);
    if (_icon) _icon->setSprite(GetCosmeticIcon(isDefault));
    gameObject()->setActive(true);
}

Sprite* CustomisationEntryUI::GetCosmeticIcon(bool isDefault) const {
    CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
    if (!crm) return 0;
    const CosmeticDataMappings& mappings = crm->GetCosmeticDataMappings();
    ObjRef icon;
    if (isDefault) {
        mappings.TryGetDefaultCosmeticIcon(_associatedEvolution, icon);
    } else if (const CosmeticData* data = mappings.GetCosmeticData(_associatedCosmetic)) {
        for (u32 i = 0; i < data->_linkedEvolutions.size(); ++i)
            if (data->_linkedEvolutions[i]._evolutionAbilityId == _associatedEvolution) {
                icon = data->_linkedEvolutions[i]._icon;
                break;
            }
    }
    return icon.isNull() ? 0 : assets().load<Sprite>(icon);
}

// equips it (when it can be and isn't yet); the row hears a locked one's click
void CustomisationEntryUI::OnPointerClick() {
    AkEventRef& sfx = __isEquippable ? _onUnlockedClickEvent : _onLockedClickEvent;
    if (sfx.valid()) sfx.post(gameObject());
    OnCosmeticClicked.invoke(this);
    if (__isEquippable && !__isEquipped)
        if (CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance()) crm->EquipCosmetic(_associatedEvolution, _associatedCosmetic);
}

void CustomisationEntryUI::OnPointerEnter() {
    AkEventRef& sfx = __isEquippable ? _onUnlockedHoverStartEvent : _onLockedHoverStartEvent;
    if (sfx.valid()) sfx.post(gameObject());
    OnCosmeticEntryHoverStarted.invoke(this);
}

void CustomisationEntryUI::OnPointerExit() { OnCosmeticEntryHoverEnded.invoke(this); }

// ======================================================================= CosmeticsRowUI
CosmeticsRowUI::CosmeticsRowUI()
    : _customisableEvolution(0), _previousPageButton(0), _nextPageButton(0), _currentRowStartIndex(0), _currentRowEndIndex(0), _associatedEvolution(0),
      m_bound(false) {}

void CosmeticsRowUI::load(LoadContext& ctx, const Node& d) {
    static const Key kEvolution("_customisableEvolution"), kEntries("_availableCosmeticEntries"), kPrev("_previousPageButton"), kNext("_nextPageButton");
    _customisableEvolution = ctx.get<CustomisationEntryUI>(d[kEvolution]);
    load_component_list(ctx, d[kEntries], _availableCosmeticEntries);
    _previousPageButton = ctx.get<Button>(d[kPrev]);
    _nextPageButton = ctx.get<Button>(d[kNext]);
}

void CosmeticsRowUI::awake() {
    if (m_bound) return;
    m_bound = true;
    if (_customisableEvolution) {
        _customisableEvolution->OnCosmeticEntryHoverStarted.add<CosmeticsRowUI, &CosmeticsRowUI::CosmeticHoverStarted>(this);
        _customisableEvolution->OnCosmeticEntryHoverEnded.add<CosmeticsRowUI, &CosmeticsRowUI::CosmeticHoverEnded>(this);
    }
    for (u32 i = 0; i < _availableCosmeticEntries.size(); ++i) {
        CustomisationEntryUI* e = _availableCosmeticEntries[i];
        if (!e) break;
        e->OnCosmeticClicked.add<CosmeticsRowUI, &CosmeticsRowUI::OnCosmeticClicked>(this);
        e->OnCosmeticEntryHoverStarted.add<CosmeticsRowUI, &CosmeticsRowUI::CosmeticHoverStarted>(this);
        e->OnCosmeticEntryHoverEnded.add<CosmeticsRowUI, &CosmeticsRowUI::CosmeticHoverEnded>(this);
    }
}

void CosmeticsRowUI::onDestroy() {
    if (!m_bound) return;
    m_bound = false;
    if (_customisableEvolution) {
        _customisableEvolution->OnCosmeticEntryHoverStarted.remove<CosmeticsRowUI, &CosmeticsRowUI::CosmeticHoverStarted>(this);
        _customisableEvolution->OnCosmeticEntryHoverEnded.remove<CosmeticsRowUI, &CosmeticsRowUI::CosmeticHoverEnded>(this);
    }
    for (u32 i = 0; i < _availableCosmeticEntries.size(); ++i) {
        CustomisationEntryUI* e = _availableCosmeticEntries[i];
        if (!e) break;
        e->OnCosmeticClicked.remove<CosmeticsRowUI, &CosmeticsRowUI::OnCosmeticClicked>(this);
        e->OnCosmeticEntryHoverStarted.remove<CosmeticsRowUI, &CosmeticsRowUI::CosmeticHoverStarted>(this);
        e->OnCosmeticEntryHoverEnded.remove<CosmeticsRowUI, &CosmeticsRowUI::CosmeticHoverEnded>(this);
    }
}

bool CosmeticsRowUI::onMessage(const char* fn, const Node&) {
    if (!strcmp(fn, "BTN_ShowNextCosmetics")) BTN_ShowNextCosmetics();
    else if (!strcmp(fn, "BTN_ShowPreviousCosmetics")) BTN_ShowPreviousCosmetics();
    else return false;
    return true;
}

void CosmeticsRowUI::SetRow(int currentEvolution, const std::vector<int>& cosmetics) {
    _associatedEvolution = currentEvolution;
    _associatedCosmetics = cosmetics;
    if (!_customisableEvolution) return;
    _customisableEvolution->SetEntry(currentEvolution, Cosmetic_None, true);
    SetCosmetics(_currentRowStartIndex);
}

// the page from startIndex (an entry per cosmetic, the rest hidden); the page buttons where there are more
void CosmeticsRowUI::SetCosmetics(int startIndex) {
    int pageSize = (int)_availableCosmeticEntries.size();
    int count = (int)_associatedCosmetics.size();
    int end = pageSize + startIndex;
    if (count - 1 <= pageSize + startIndex - 1) end = count;
    _currentRowEndIndex = end - 1;
    for (int i = 0; i < pageSize; ++i) {
        CustomisationEntryUI* e = _availableCosmeticEntries[i];
        if (!e) return;
        if (_currentRowEndIndex < i + startIndex) e->gameObject()->setActive(false);
        else e->SetEntry(_associatedEvolution, _associatedCosmetics[i + startIndex], false);
    }
    if (_previousPageButton) _previousPageButton->gameObject()->setActive(0 < startIndex);
    if (_nextPageButton) _nextPageButton->gameObject()->setActive(_currentRowEndIndex < count - 1);
}

void CosmeticsRowUI::OnCosmeticClicked(CustomisationEntryUI* cosmeticEntry) {
    if (cosmeticEntry && !cosmeticEntry->IsEquippable()) OnLockedCosmeticClicked.invoke(cosmeticEntry->AssociatedCosmetic(), cosmeticEntry->AssociatedEvolution());
}

void CosmeticsRowUI::RefreshCosmeticsEquipped(int equippedCosmetic) {
    if (!_customisableEvolution) return;
    _customisableEvolution->SetIsEquipped(_customisableEvolution->AssociatedCosmetic() == equippedCosmetic);
    for (u32 i = 0; i < _availableCosmeticEntries.size(); ++i) {
        CustomisationEntryUI* e = _availableCosmeticEntries[i];
        if (!e) break;
        if (e->gameObject()->activeInHierarchy()) e->SetIsEquipped(e->AssociatedCosmetic() == equippedCosmetic);
    }
}

void CosmeticsRowUI::BTN_ShowNextCosmetics() {
    _currentRowStartIndex = _currentRowEndIndex + 1;
    SetCosmetics(_currentRowStartIndex);
}

void CosmeticsRowUI::BTN_ShowPreviousCosmetics() {
    _currentRowStartIndex -= (int)_availableCosmeticEntries.size();
    SetCosmetics(_currentRowStartIndex);
}

// ======================================================================= CosmeticsPanelUI
CosmeticsPanelUI::CosmeticsPanelUI()
    : _availableCustomisationsHolderParent(0), _tooltip(0), _gatingAchievementTooltip(0), _currentClickedCosmetic(0), _currentClickedEvolution(0),
      m_bound(false), m_gatingPending(false), m_selectFirstFrames(0) {}

void CosmeticsPanelUI::load(LoadContext& ctx, const Node& d) {
    static const Key kPrefab("_cosmeticsRowPrefab"), kHolder("_availableCustomisationsHolderParent"), kTooltip("_tooltip"), kGating("_gatingAchievementTooltip");
    _cosmeticsRowPrefab = d[kPrefab].asRef();
    _availableCustomisationsHolderParent = ctx.get<Transform>(d[kHolder]);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _gatingAchievementTooltip = ctx.get<GenericTooltip>(d[kGating]);
}

// a row per evolution with cosmetics (the holder's rows first, then new ones from the prefab)
void CosmeticsPanelUI::start() {
    CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
    if (!crm || !_availableCustomisationsHolderParent) return;
    const CosmeticsRuntimeManager::AvailableCosmeticsList& available = crm->AvailableCosmetics();
    int existing = (int)_availableCustomisationsHolderParent->childCount();
    CosmeticsRuntimeManager::OnCosmeticEquipped.add<CosmeticsPanelUI, &CosmeticsPanelUI::OnCosmeticChanged>(this);
    m_bound = true;
    for (u32 i = 0; i < available.size(); ++i) {
        CosmeticsRowUI* row = 0;
        if ((int)i < existing) {
            row = _availableCustomisationsHolderParent->child(i)->gameObject()->getComponent<CosmeticsRowUI>();
        } else {
            row = world().instantiateComponent<CosmeticsRowUI>(_cosmeticsRowPrefab, _availableCustomisationsHolderParent);
        }
        if (!row) continue;
        row->SetRow(available[i].first, available[i].second);
        row->OnLockedCosmeticClicked.add<CosmeticsPanelUI, &CosmeticsPanelUI::OnLockedCosmeticClicked>(this);
        row->OnCosmeticHoverStarted.add<CosmeticsPanelUI, &CosmeticsPanelUI::OnCosmeticHoverStarted>(this);
        row->OnCosmeticHoverEnded.add<CosmeticsPanelUI, &CosmeticsPanelUI::OnCosmeticHoverEnded>(this);
        if (std::find(_availableCosmeticsRows.begin(), _availableCosmeticsRows.end(), row) == _availableCosmeticsRows.end())
            _availableCosmeticsRows.push_back(row);
    }
    m_selectFirstFrames = 2;
}

void CosmeticsPanelUI::onEnable() {
    ScreenManagement::SetScreenUIActive(this, true);
    m_selectFirstFrames = 2;
}

void CosmeticsPanelUI::onDisable() {
    ScreenManagement::SetScreenUIActive(this, false);
    _currentClickedCosmetic = _currentClickedEvolution = 0;
    OnCosmeticHoverEnded();
}

void CosmeticsPanelUI::onDestroy() {
    if (m_bound) CosmeticsRuntimeManager::OnCosmeticEquipped.remove<CosmeticsPanelUI, &CosmeticsPanelUI::OnCosmeticChanged>(this);
    m_bound = false;
    for (u32 i = 0; i < _availableCosmeticsRows.size(); ++i) {
        CosmeticsRowUI* row = _availableCosmeticsRows[i];
        row->OnLockedCosmeticClicked.remove<CosmeticsPanelUI, &CosmeticsPanelUI::OnLockedCosmeticClicked>(this);
        row->OnCosmeticHoverStarted.remove<CosmeticsPanelUI, &CosmeticsPanelUI::OnCosmeticHoverStarted>(this);
        row->OnCosmeticHoverEnded.remove<CosmeticsPanelUI, &CosmeticsPanelUI::OnCosmeticHoverEnded>(this);
    }
}

// (port: the selection is the console's pointer: it starts on the first row's equipped look)
void CosmeticsPanelUI::SelectFirstEntry() {
    for (u32 i = 0; i < _availableCustomisationsHolderParent->childCount(); ++i) {
        std::vector<CustomisationEntryUI*> entries;
        _availableCustomisationsHolderParent->child(i)->gameObject()->getComponentsInChildren<CustomisationEntryUI>(entries);
        for (u32 j = 0; j < entries.size(); ++j)
            if (entries[j]->gameObject()->activeInHierarchy()) {
                EventSystem::get().setSelectedGameObject(entries[j]->gameObject());
                return;
            }
    }
}

void CosmeticsPanelUI::Show() {
    RefreshCosmeticsVisuals();
    gameObject()->setActive(true);
}

void CosmeticsPanelUI::RefreshCosmeticsVisuals() {
    for (u32 i = 0; i < _availableCosmeticsRows.size(); ++i) _availableCosmeticsRows[i]->RefreshCosmetics();
}

void CosmeticsPanelUI::OnCosmeticChanged(int evolutionAbilityId, int cosmetic) {
    for (u32 i = 0; i < _availableCosmeticsRows.size(); ++i)
        if (_availableCosmeticsRows[i]->AssociatedEvolution() == evolutionAbilityId) _availableCosmeticsRows[i]->RefreshCosmeticsEquipped(cosmetic);
}

void CosmeticsPanelUI::OnLockedCosmeticClicked(int cosmetic, int evolutionAbilityId) {
    int item = 0;
    CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
    if (cosmetic == Cosmetic_None || !crm || !crm->TryGetLinkedPurchaseableItem(cosmetic, evolutionAbilityId, item)) return;
    _currentClickedCosmetic = cosmetic;
    _currentClickedEvolution = evolutionAbilityId;
}

// the entry's title and description (its unlock requirement while locked; the evolution's name for the default
// look); a locked one gated by an achievement shows the achievement too
void CosmeticsPanelUI::OnCosmeticHoverStarted(CustomisationEntryUI* cosmeticEntry, int cosmetic) {
    TooltipManager* tm = TooltipManager::instance();
    if (!tm || !cosmeticEntry) return;
    if (!_tooltip) _tooltip = tm->RentGenericTooltip(transform());
    if (!_tooltip) return;
    tm->SetTooltipAtBestPosition(_tooltip, rect_of(cosmeticEntry), 3, Vec2());
    int evolution = cosmeticEntry->AssociatedEvolution();
    if (cosmetic == Cosmetic_None) {
        EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
        const EvolutionAbilityIdInformationEntry* info = evolution != 0 && data ? data->TryGetEvolutionDataEntry(evolution) : 0;
        if (info) {
            static const Key kTitle("_titleLocKey");
            LocalizedStringRef title;
            title.load(info->raw[kTitle]);
            _tooltip->Show(&title, std::string());
        }
        return;
    }
    CosmeticsRuntimeManager* crm = CosmeticsRuntimeManager::instance();
    const CosmeticData* data = crm ? crm->GetCosmeticDataMappings().GetCosmeticData(cosmetic) : 0;
    const CosmeticDataLinkedEvolution* linked = 0;
    if (!data || !data->TryGetLinkedEvolutionData(evolution, linked) || !linked) return;
    _tooltip->Show(&linked->_titleLocKey, cosmeticEntry->IsEquippable() ? &data->_descriptionLocKey : &data->_unlockRequirementsLocKey);
    int achievement = 0;
    if (!linked->IsGatedByAchievement(achievement)) return;
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || arm->IsUnlocked(achievement)) return;
    if (!_gatingAchievementTooltip) _gatingAchievementTooltip = tm->RentGenericTooltip(transform());
    AchievementUnlockableInfoEntry* info = arm->GetData(achievement);
    if (!info || !_gatingAchievementTooltip) return;
    tm->SetTooltipAtBestPosition(_gatingAchievementTooltip, rect_of(_tooltip), 1, Vec2());
    _gatingAchievementTooltip->Show(&info->_titleLocKey, &info->_descriptionLocKey);
    m_gatingPending = true;
}

// the main tooltip in the screen's lower half: it goes above the achievement's; otherwise the achievement's below it
void CosmeticsPanelUI::OnGatingTooltipPositionFinalised() {
    TooltipManager* tm = TooltipManager::instance();
    if (!tm || !_tooltip || !_gatingAchievementTooltip) return;
    RHI* r = rhi();
    float screenHeight = r ? (float)r->height() : 720.0f;
    if (_tooltip->transform()->position().y < screenHeight * 0.5f) tm->SetTooltipAtBestPosition(_tooltip, rect_of(_gatingAchievementTooltip), 0, Vec2());
    else tm->SetTooltipAtBestPosition(_gatingAchievementTooltip, rect_of(_tooltip), 1, Vec2());
}

// C#: GenericTooltip.TriggerWhenFinalisedPositioning
void CosmeticsPanelUI::update() {
    if (m_selectFirstFrames > 0 && --m_selectFirstFrames == 0) SelectFirstEntry();
    if (m_gatingPending && _gatingAchievementTooltip && _gatingAchievementTooltip->IsFinalisedPositioning()) {
        m_gatingPending = false;
        OnGatingTooltipPositionFinalised();
    }
}

void CosmeticsPanelUI::OnCosmeticHoverEnded() {
    m_gatingPending = false;
    TooltipManager* tm = TooltipManager::instance();
    if (!tm) return;
    tm->ReturnTooltip(_tooltip);
    tm->ReturnTooltip(_gatingAchievementTooltip);
}

} // namespace crab
