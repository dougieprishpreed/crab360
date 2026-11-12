// World.UI.EvolutionPicker.AffinityStatUI: one affinity's row in the evolution picker's affinities panel: its icon, its
// points and the charm chance they give ("+3 (+15% Chance)"), and what the hovered card would make of them (coloured
// by whether it raises or lowers them).
#ifndef CRAB_GAME_UI_AFFINITY_STATS_H
#define CRAB_GAME_UI_AFFINITY_STATS_H

#include "ui_common.h"
#include "../../engine/ui/localization.h"
#include "../../engine/ui/ui_select.h"

namespace crab {

class LocalizeStringEvent;
class AffinityPointsSnapshot;
class GenericTooltip;
class MMFeedbacks;

// the cursor over the row: its feedback, then OnStartHover / OnFinishedHover (the picker shows the affinity's tooltip)
class AffinityStatUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(AffinityStatUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    AffinityStatUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable();
    int Affinity() const { return _affinity; }
    int TooltipPosition() const { return _tooltipPosition; }
    const Vec2& TooltipPadding() const { return _tooltipPadding; }
    RectTransform* rectTransform() const { return _rectTransform; }      // C#: get_RectTransform
    void OnPointerEnter();
    void OnPointerExit();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    Event1<AffinityStatUI*> OnStartHover, OnFinishedHover;
private:
    void OnAffinityPointChanged(int affinity, int currentPoints);
    void RecalculateText(const AffinityPointsSnapshot* futurePossibleAffinityPoints);
    void ShowPoints(int value);
    int _affinity;
    Image* _image;
    TextMeshProUGUI* _text;
    Color _scoreIncreaseColour, _scoreDecreaseColour;
    LocalizeStringEvent* _statLocHandler;
    LocalizedStringRef _statNonDefaultFormattedLocKey, _statDefaultValueLocKey;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    RectTransform* _rectTransform;
    MMFeedbacks *_onStartHoverFeedback, *_onFinishedHoverFeedback;
    Color _defaultTextColor;
    bool m_bound;
};

// World.UI.EvolutionPicker.AffinityTitleUI: an affinity's title; the cursor over it shows its keyword's tooltip
class AffinityTitleUI : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(AffinityTitleUI)
public:
    unsigned uiEvents() const { return UIH_HOVER; }
    AffinityTitleUI() : _tooltip(0), _tooltipPosition(0), _rectTransform(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void OnPointerEnter();
    void OnPointerExit();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
private:
    std::string _affinityKeyword;
    GenericTooltip* _tooltip;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    RectTransform* _rectTransform;
};

} // namespace crab

#endif
