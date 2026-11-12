// World.UI tooltips: the keyword boxes beside the evolution picker's cards (and elsewhere).
//
//   ATooltip                  -> a tooltip's canvas and show / hide
//   GenericTooltip            -> a title and a text, resized to fit its text (up to a maximum height) and kept on screen
//   CharmChanceTooltip        -> the charm chances an evolution gives (CharmChance_SpecialTooltipProvider)
//   TooltipHelpers            -> a keyword's tooltip: its replacement text as title, its explanation as text
//   AbilityTooltipController  -> the evolution picker's tooltips: one per keyword of the card shown
//   TooltipManager            -> places a tooltip beside a target; rents tooltips out of a pool
//   InfoIconUI                -> an "i" icon whose tooltip shows on hover (a rented one when it has none)
#ifndef CRAB_GAME_UI_TOOLTIPS_H
#define CRAB_GAME_UI_TOOLTIPS_H

#include "ui_common.h"
#include "../../engine/ui/localization.h"
#include "../../engine/audio/ak_components.h"
#include <map>
#include <string>
#include <vector>

namespace crab {

class Canvas;
class LocalizeStringEvent;
class VerticalLayoutGroup;
class ContentSizeFitter;
class LayoutElement;
class AAbilityChoiceCardUI;
class EvolutionChoiceCardUI;
class Image;

// World.Evolutions.ASpecialTooltipProvider / CharmChance_SpecialTooltipProvider (the only kind)
struct CharmChance_SpecialTooltipProvider {
    float CharmChanceMultiplier;
    explicit CharmChance_SpecialTooltipProvider(float charmChanceMultiplier) : CharmChanceMultiplier(charmChanceMultiplier) {}
};

// World.UI.ATooltip
class ATooltip : public Component {
    CRAB_DECLARE_COMPONENT(ATooltip)
public:
    ATooltip() : _canvas(0) {}
    void load(LoadContext& ctx, const Node& d);
    virtual void Hide();
protected:
    virtual void DoShow();
    Canvas* _canvas;
};

// World.UI.GenericTooltip
class GenericTooltip : public ATooltip {
    CRAB_DECLARE_COMPONENT(GenericTooltip)
public:
    GenericTooltip();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void ShowWithExistingText();
    void Show(const LocalizedStringRef* titleLocKey, const LocalizedStringRef* descriptionLocKey);
    void Show(const LocalizedStringRef* titleLocKey, const std::string& descriptionRawText);
    void Show(const std::string& titleRawText, const LocalizedStringRef* descriptionLocKey);
    void Show(const std::string& titleRawText, const std::string& descriptionRawText);
    void RefreshSize() { _isSizeDirty = true; }
    bool IsFinalisedPositioning() const { return m_finalised; }     // C#: TriggerWhenFinalisedPositioning
    friend struct TooltipHelpers;
protected:
    void FinaliseShowing();
    void HandleTextAsLocKey(TextMeshProUGUI* tmp, LocalizeStringEvent* locHandler, const LocalizedStringRef* locKey);
    void HandleTextAsString(TextMeshProUGUI* tmp, LocalizeStringEvent* locHandler, const std::string& rawText);
    void EnsureFitsInScreen();
    void CleanupResizingCoroutine() { m_resizeStep = 0; }
    void StepResize();
    TextMeshProUGUI* _titleText;
    TextMeshProUGUI* _descriptionText;
    LocalizeStringEvent* _titleLocHandler;
    LocalizeStringEvent* _descriptionLocHandler;
    bool _dynamicallyResizable;
    int _borderHeight, _maxHeight;
    RectTransform* _dynamicContainer;
    VerticalLayoutGroup* _dynamicContainerLayoutGroup;
    ContentSizeFitter* _dynamicContainerContentSizeFitter;
    LayoutElement* _descriptionContentLayoutElement;
    RectTransform* _ownRectTransform;
    bool _isSizeDirty;
    int m_resizeStep;           // C#: the DoRefreshSize coroutine's state (0: not running)
    bool m_finalised;
};

// World.UI.CharmChanceTooltip
class CharmChanceTooltip : public ATooltip {
    CRAB_DECLARE_COMPONENT(CharmChanceTooltip)
public:
    CharmChanceTooltip() : _basicEnemyCharmChanceLocKeyHandler(0), _alphaEnemyCharmChanceLocKeyHandler(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Show(const CharmChance_SpecialTooltipProvider* charmChanceSpecialTooltipProvider);
private:
    LocalizeStringEvent* _basicEnemyCharmChanceLocKeyHandler;
    LocalizeStringEvent* _alphaEnemyCharmChanceLocKeyHandler;
};

// World.UI.ETooltipPosition
enum ETooltipPosition { TooltipPosition_Above = 0, TooltipPosition_Below = 1, TooltipPosition_Left = 2, TooltipPosition_Right = 3 };

// World.UI.TooltipManager
class TooltipManager : public Singleton<TooltipManager> {
    CRAB_DECLARE_COMPONENT(TooltipManager)
public:
    TooltipManager() : _availableTooltipsParent(0) {}
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // the tooltip's edge against the target's (above, below, left of or right of it) plus the padding
    void SetTooltipAtBestPosition(ATooltip* tooltip, RectTransform* target, int tooltipPosition, const Vec2& padding);
    GenericTooltip* RentGenericTooltip(Transform* parent);
    CharmChanceTooltip* RentCharmChanceTooltip(Transform* parent);
    // hidden now, back in the pool next frame; the caller's pointer is cleared
    template <class T> void ReturnTooltip(T*& tooltip) {
        if (tooltip) DoReturnTooltip(tooltip);
        tooltip = 0;
    }
private:
    ATooltip* DoRentTooltip(const ObjRef& prefab, const TypeInfo* type, Transform* parent);
    void DoReturnTooltip(ATooltip* tooltip);
    ObjRef _genericTooltipPrefab, _charmChanceTooltipPrefab;
    Transform* _availableTooltipsParent;
    std::vector<Ref<ATooltip> > _tooltipsNeedingToBeReturnedToPool;
    std::vector<std::pair<const TypeInfo*, Ref<ATooltip> > > _availableTooltips;
};

// World.UI.InfoIconUI
class InfoIconUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(InfoIconUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    enum EHoverStatus { HoverStatus_Normal = 0, HoverStatus_Hovered = 1 };
    InfoIconUI() : _rectTransform(0), _tooltip(0), _tooltipPosition(0), _useImageWithBackground(false), _image(0), _isRented(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    void ShowInfoTooltip();
    void HideInfoTooltip();
    // the pointer's hover: its sound, then the tooltip
    void uiPointerEnter();
    void uiPointerExit();
    // the tooltip's texts (a null title: none).  C#: SetInfoData (folded with WeaponIK.SetHandles in the binary)
    void SetInfoData(const LocalizedStringRef* titleLocKey, const LocalizedStringRef* descriptionLocKey) {
        _titleLocKey = titleLocKey ? *titleLocKey : LocalizedStringRef();
        _descriptionLocKey = descriptionLocKey ? *descriptionLocKey : LocalizedStringRef();
    }
private:
    void ChangeInfoIcon(int hoverStatus);
    RectTransform* _rectTransform;
    LocalizedStringRef _titleLocKey, _descriptionLocKey;
    GenericTooltip* _tooltip;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    AkEventRef _onHoverStartedSfx, _onHoverEndedSfx;
    bool _useImageWithBackground;
    Image* _image;
    std::map<int, ObjRef> _infoIconsWithBackgroundMappings, _infoIconsWithoutBackgroundMappings;
    bool _isRented;
};

// World.UI.DisplayTooltipOnHover: a tooltip (rented when none is set) at the target while hovered
class DisplayTooltipOnHover : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(DisplayTooltipOnHover)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    DisplayTooltipOnHover() : _tooltip(0), _targetRect(0), _tooltipPosition(0), _parent(0), _isRented(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDisable();
    void OnPointerEnter();
    void OnPointerExit();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
private:
    GenericTooltip* _tooltip;
    LocalizedStringRef _titleLocKey, _descriptionLocKey;
    RectTransform* _targetRect;
    int _tooltipPosition;
    Vec2 _padding;
    Transform* _parent;
    bool _isRented;
};

// World.UI.ReactToHoverUI: events (and sounds) on hover start and end
class ReactToHoverUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(ReactToHoverUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    void load(LoadContext& ctx, const Node& d);
    void OnPointerEnter();
    void OnPointerExit();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
private:
    UnityEvent _onHoverStarted, _onHoverEnded;
    AkEventRef _onHoverStartedSfx, _onHoverEndedSfx;
};

// World.UI.TooltipHelpers
struct TooltipHelpers {
    static void ShowKeyword(GenericTooltip* tooltip, const std::string& keyword);
};

// World.UI.EvolutionPicker.AbilityTooltipController
class AbilityTooltipController : public Component {
    CRAB_DECLARE_COMPONENT(AbilityTooltipController)
public:
    AbilityTooltipController() : _hoveredCard(0), _charmChanceTooltip(0) {}
    void load(LoadContext& ctx, const Node& d);
    // one tooltip per keyword (as many as there are tooltips); the charm chances take the last one when they're all used
    void ShowTooltipsForAbility(AAbilityChoiceCardUI* ability, bool isRevealed, const std::vector<std::string>* keywords,
                                const CharmChance_SpecialTooltipProvider* specialTooltip);
    void ShowTooltipsForAbilityMiniCard(EvolutionChoiceCardUI* ability, const LocalizedStringRef& titleLocKey, const std::string& description);
    void ShowTooltipsForAbilityMiniCard(EvolutionChoiceCardUI* ability, const LocalizedStringRef& titleLocKey, const LocalizedStringRef& descriptionLocKey);
    void HideAllTooltips();
private:
    std::vector<GenericTooltip*> _evolutionPickerTooltips;
    std::vector<GenericTooltip*> _filteredReusableEvolutionPickerTooltips;
    Component* _hoveredCard;
    CharmChanceTooltip* _charmChanceTooltip;
};

} // namespace crab

#endif
