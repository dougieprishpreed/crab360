// World.UI.DifficultySelectorScreen: the cosmetics panel of the pressure selector - a row per evolution with
// cosmetics (its default look first, then the cosmetics, a page at a time), equipped with a click; the locked ones
// show their unlock requirement (and the achievement gating them).
//
// The game's entries are mouse targets only; the console's selection stands in: each entry gets a Selectable
// (pointer enter / exit / click are the selection's), as the game's virtual mouse would hover them.
#ifndef CRAB_UI_COSMETICS_UI_H
#define CRAB_UI_COSMETICS_UI_H

#include "../core/csharp.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/ui/localization.h"
#include "../../engine/ui/ui_select.h"

namespace crab {

class Image;
class Button;
class GreyscaleMaterialController;
class GenericTooltip;

// World.UI.DifficultySelectorScreen.CustomisationEntryUI: an evolution's default look or one of its cosmetics
class CustomisationEntryUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(CustomisationEntryUI)
public:
    CustomisationEntryUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    bool IsEquippable() const { return __isEquippable; }
    void SetIsEquippable(bool value);
    bool IsEquipped() const { return __isEquipped; }
    void SetIsEquipped(bool value);
    int AssociatedEvolution() const { return _associatedEvolution; }
    int AssociatedCosmetic() const { return _associatedCosmetic; }
    void SetEntry(int currentEvolution, int cosmetic, bool isDefault = false);
    void Hide() { gameObject()->setActive(false); }
    void OnPointerClick();
    void OnPointerEnter();
    void OnPointerExit();
    // the selection's pointer events
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    void uiPointerClick() { OnPointerClick(); }
    Event1<CustomisationEntryUI*> OnCosmeticClicked, OnCosmeticEntryHoverStarted, OnCosmeticEntryHoverEnded;
private:
    Sprite* GetCosmeticIcon(bool isDefault) const;
    Image* _icon;
    GameObject *_tickmark, *_blockedIcon;
    GreyscaleMaterialController* _greyscaleMaterialController;
    AkEventRef _onUnlockedHoverStartEvent, _onLockedHoverStartEvent, _onUnlockedClickEvent, _onLockedClickEvent;
    bool __isEquippable, __isEquipped;
    int _associatedEvolution, _associatedCosmetic;
};

// World.UI.DifficultySelectorScreen.CosmeticsRowUI: one evolution's row (its default look, then its cosmetics a page
// at a time)
class CosmeticsRowUI : public Component {
    CRAB_DECLARE_COMPONENT(CosmeticsRowUI)
public:
    CosmeticsRowUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    bool onMessage(const char* fn, const Node& param);
    int AssociatedEvolution() const { return _associatedEvolution; }
    int CurrentRowStartIndex() const { return _currentRowStartIndex; }
    void SetRow(int currentEvolution, const std::vector<int>& cosmetics);
    void RefreshCosmetics() { SetCosmetics(_currentRowStartIndex); }
    void SetCosmetics(int startIndex);
    void RefreshCosmeticsEquipped(int equippedCosmetic);
    void BTN_ShowNextCosmetics();
    void BTN_ShowPreviousCosmetics();
    Event2<int, int> OnLockedCosmeticClicked;                       // (cosmetic, evolution)
    Event2<CustomisationEntryUI*, int> OnCosmeticHoverStarted;      // (entry, cosmetic)
    Event0 OnCosmeticHoverEnded;
private:
    void OnCosmeticClicked(CustomisationEntryUI* cosmeticEntry);
    void CosmeticHoverStarted(CustomisationEntryUI* cosmeticEntry) { OnCosmeticHoverStarted.invoke(cosmeticEntry, cosmeticEntry->AssociatedCosmetic()); }
    void CosmeticHoverEnded(CustomisationEntryUI*) { OnCosmeticHoverEnded.invoke(); }
    CustomisationEntryUI* _customisableEvolution;
    std::vector<CustomisationEntryUI*> _availableCosmeticEntries;
    Button *_previousPageButton, *_nextPageButton;
    int _currentRowStartIndex, _currentRowEndIndex;
    int _associatedEvolution;
    std::vector<int> _associatedCosmetics;
    bool m_bound;
};

// World.UI.DifficultySelectorScreen.CosmeticsPanelUI (an AUIScreen)
// C#-ok: OpenStore, _lockedClickQuestionLocKey, _lockedOpenStoreAnswerLocKey, _lockedRefuseAnswerLocKey (a locked
// cosmetic linked to a PC store item asks to open the store: the console has no store)
class CosmeticsPanelUI : public Component {
    CRAB_DECLARE_COMPONENT(CosmeticsPanelUI)
public:
    CosmeticsPanelUI();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    const std::vector<CosmeticsRowUI*>& AvailableCosmeticsRows() const { return _availableCosmeticsRows; }
    void Show();
    void Hide() { gameObject()->setActive(false); }
    void RefreshCosmeticsVisuals();
private:
    void OnCosmeticChanged(int evolutionAbilityId, int cosmetic);
    void OnLockedCosmeticClicked(int cosmetic, int evolutionAbilityId);
    void OnCosmeticHoverStarted(CustomisationEntryUI* cosmeticEntry, int cosmetic);
    void OnGatingTooltipPositionFinalised();
    void OnCosmeticHoverEnded();
    void SelectFirstEntry();
    ObjRef _cosmeticsRowPrefab;
    Transform* _availableCustomisationsHolderParent;
    GenericTooltip* _tooltip;
    GenericTooltip* _gatingAchievementTooltip;
    std::vector<CosmeticsRowUI*> _availableCosmeticsRows;
    int _currentClickedCosmetic, _currentClickedEvolution;
    bool m_bound, m_gatingPending;
    int m_selectFirstFrames;        // the first entry is selected once the rows are laid out
};

} // namespace crab

#endif
