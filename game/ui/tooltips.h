// World.UI tooltips: the keyword boxes beside the evolution picker's cards (and elsewhere).
//
//   ATooltip                  -> a tooltip's canvas and show / hide
//   GenericTooltip            -> a title and a text, resized to fit its text (up to a maximum height) and kept on screen
//   CharmChanceTooltip        -> the charm chances an evolution gives (CharmChance_SpecialTooltipProvider)
//   TooltipHelpers            -> a keyword's tooltip: its replacement text as title, its explanation as text
//   AbilityTooltipController  -> the evolution picker's tooltips: one per keyword of the card shown
#ifndef CRAB_GAME_UI_TOOLTIPS_H
#define CRAB_GAME_UI_TOOLTIPS_H

#include "ui_common.h"
#include "../../engine/ui/localization.h"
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
