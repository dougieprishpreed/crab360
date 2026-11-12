// World.UI.EvolutionPicker.AffinityStatUI: one affinity's row in the evolution picker's affinities panel: its icon, its
// points and the charm chance they give ("+3 (+15% Chance)"), and what the hovered card would make of them (coloured
// by whether it raises or lowers them).
#ifndef CRAB_GAME_UI_AFFINITY_STATS_H
#define CRAB_GAME_UI_AFFINITY_STATS_H

#include "ui_common.h"
#include "../../engine/ui/localization.h"

namespace crab {

class LocalizeStringEvent;
class AffinityPointsSnapshot;
class GenericTooltip;

class AffinityStatUI : public Component {
    CRAB_DECLARE_COMPONENT(AffinityStatUI)
public:
    AffinityStatUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable();
    int Affinity() const { return _affinity; }
    // C#-ok: OnPointerEnter / OnPointerExit, OnStartHover, OnFinishedHover, _tooltipPosition, _tooltipPadding (the mouse
    // hover tooltip; the rows aren't selectable with the gamepad)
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
    Color _defaultTextColor;
    bool m_bound;
};

// World.UI.EvolutionPicker.AffinityTitleUI: an affinity's title; its keyword's tooltip on (mouse) hover
// C#-ok: OnPointerEnter, OnPointerExit (the mouse's hover)
class AffinityTitleUI : public Component {
    CRAB_DECLARE_COMPONENT(AffinityTitleUI)
public:
    AffinityTitleUI() : _tooltip(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
private:
    GenericTooltip* _tooltip;
};

} // namespace crab

#endif
