#include "affinity_stats.h"
#include "tooltips.h"
#include "../world/world_events.h"
#include "../world/evolutions/affinities.h"
#include "../world/stats/world_stats.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include <math.h>
#include <stdio.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AffinityStatUI, Component)
CRAB_REGISTER_SCRIPT(AffinityStatUI, "World.UI.EvolutionPicker.AffinityStatUI")
CRAB_DEFINE_COMPONENT(AffinityTitleUI, Component)
CRAB_REGISTER_SCRIPT(AffinityTitleUI, "World.UI.EvolutionPicker.AffinityTitleUI")

// ======================================================================= AffinityTitleUI
void AffinityTitleUI::load(LoadContext& ctx, const Node& d) {
    static const Key kTooltip("_tooltip");
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
}

void AffinityTitleUI::onEnable() {
    if (_tooltip) _tooltip->Hide();
}

AffinityStatUI::AffinityStatUI()
    : _affinity(0), _image(0), _text(0), _scoreIncreaseColour(1, 1, 1, 1), _scoreDecreaseColour(1, 1, 1, 1), _statLocHandler(0),
      _defaultTextColor(1, 1, 1, 1), m_bound(false) {}

void AffinityStatUI::load(LoadContext& ctx, const Node& d) {
    static const Key kAff("_affinity"), kImg("_image"), kText("_text"), kInc("_scoreIncreaseColour"), kDec("_scoreDecreaseColour"),
        kLoc("_statLocHandler"), kNonDef("_statNonDefaultFormattedLocKey"), kDef("_statDefaultValueLocKey");
    _affinity = d[kAff].asInt();
    _image = ctx.get<Image>(d[kImg]);
    _text = ctx.get<TextMeshProUGUI>(d[kText]);
    _scoreIncreaseColour = d[kInc].asColor(_scoreIncreaseColour);
    _scoreDecreaseColour = d[kDec].asColor(_scoreDecreaseColour);
    _statLocHandler = ctx.get<LocalizeStringEvent>(d[kLoc]);
    _statNonDefaultFormattedLocKey.load(d[kNonDef]);
    _statDefaultValueLocKey.load(d[kDef]);
}

void AffinityStatUI::awake() {
    if (_text) _defaultTextColor = _text->color();
    WorldEvents::AffinityPointChanged.add<AffinityStatUI, &AffinityStatUI::OnAffinityPointChanged>(this);
    WorldEvents::FuturePotentialAffinityPointsUpdated.add<AffinityStatUI, &AffinityStatUI::RecalculateText>(this);
    m_bound = true;
}

void AffinityStatUI::onDestroy() {
    if (!m_bound) return;
    m_bound = false;
    WorldEvents::AffinityPointChanged.remove<AffinityStatUI, &AffinityStatUI::OnAffinityPointChanged>(this);
    WorldEvents::FuturePotentialAffinityPointsUpdated.remove<AffinityStatUI, &AffinityStatUI::RecalculateText>(this);
}

void AffinityStatUI::onEnable() { RecalculateText(0); }

void AffinityStatUI::OnAffinityPointChanged(int affinity, int) {
    if (affinity != _affinity || affinity == 0 || !gameObject()->activeInHierarchy()) return;
    RecalculateText(0);
}

// the points now (default colour), or what the hovered card would make of them (raised / lowered colour)
void AffinityStatUI::RecalculateText(const AffinityPointsSnapshot* futurePossibleAffinityPoints) {
    AffinityMappings* mappings = AffinityMappings::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!mappings || !_image || !ws) return;
    _image->setSprite(mappings->GetIcon(_affinity));
    int current = ws->CurrentAffinityPoints()->GetAffinityScore(_affinity);
    int value = current;
    Color colour = _defaultTextColor;
    if (futurePossibleAffinityPoints) {
        value = futurePossibleAffinityPoints->GetAffinityScore(_affinity);
        if (value != current) colour = current < value ? _scoreIncreaseColour : _scoreDecreaseColour;
    }
    if (_text) _text->setColor(colour);
    ShowPoints(value);
}

static void set_variable(LocalizeStringEvent* e, const char* name, const std::string& value) {
    for (u32 i = 0; i < e->argNames.size(); ++i)
        if (e->argNames[i] == name) {
            e->argValues[i] = value;
            return;
        }
    e->argNames.push_back(name);
    e->argValues.push_back(value);
}

// "{Value} ({Chance}% Chance)": the points and their charm chance (Math.Round, halves to even), signed
void AffinityStatUI::ShowPoints(int value) {
    if (!_statLocHandler) return;
    if (value == 0) {
        _statLocHandler->argNames.clear();
        _statLocHandler->argValues.clear();
        _statLocHandler->setReference(_statDefaultValueLocKey);
        return;
    }
    AffinityMappings* mappings = AffinityMappings::Instance();
    double chance = (double)((float)value * (mappings ? mappings->_affinityPointToPercentageMultiplier : 0.0f));
    double rounded = floor(chance + 0.5);
    if (rounded - chance == 0.5 && fmod(rounded, 2.0) != 0) rounded -= 1.0;      // MidpointRounding.ToEven
    int r = (int)rounded;
    char buf[16];
    snprintf(buf, sizeof(buf), "%s%d", 0.0f <= (float)value ? "+" : "-", r < 0 ? -r : r);
    char valueText[16];
    snprintf(valueText, sizeof(valueText), "%d", value);
    set_variable(_statLocHandler, "Value", valueText);
    set_variable(_statLocHandler, "Chance", buf);
    _statLocHandler->setReference(_statNonDefaultFormattedLocKey);
}

} // namespace crab
