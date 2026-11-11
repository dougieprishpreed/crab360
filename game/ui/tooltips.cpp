#include "tooltips.h"
#include "../world/ai/ai_detection.h"
#include "evolution_picker.h"
#include "../world/evolutions/ability_descriptions.h"
#include "../world/characters/stat_character.h"
#include "../world/characters/player_charm.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/ui/ui_layout.h"
#include "../../engine/ui/ui_system.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(ATooltip, Component)
CRAB_DEFINE_COMPONENT(GenericTooltip, ATooltip)
CRAB_DEFINE_COMPONENT(CharmChanceTooltip, ATooltip)
CRAB_DEFINE_COMPONENT(AbilityTooltipController, Component)
CRAB_REGISTER_SCRIPT(GenericTooltip, "World.UI.GenericTooltip")
CRAB_REGISTER_SCRIPT(CharmChanceTooltip, "World.UI.CharmChanceTooltip")
CRAB_REGISTER_SCRIPT(AbilityTooltipController, "World.UI.EvolutionPicker.AbilityTooltipController")

// ======================================================================= ATooltip
void ATooltip::load(LoadContext& ctx, const Node& d) {
    static const Key kCanvas("_canvas");
    _canvas = ctx.get<Canvas>(d[kCanvas]);
}

void ATooltip::DoShow() {
    if (_canvas) _canvas->setEnabled(true);
    gameObject()->setActive(true);
}

void ATooltip::Hide() {
    if (_canvas) _canvas->setEnabled(false);
    gameObject()->setActive(false);
}

// ======================================================================= GenericTooltip
GenericTooltip::GenericTooltip()
    : _titleText(0), _descriptionText(0), _titleLocHandler(0), _descriptionLocHandler(0), _dynamicallyResizable(false), _borderHeight(0),
      _maxHeight(0), _dynamicContainer(0), _dynamicContainerLayoutGroup(0), _dynamicContainerContentSizeFitter(0), _descriptionContentLayoutElement(0),
      _ownRectTransform(0), _isSizeDirty(false), m_resizeStep(0), m_finalised(false) {}

void GenericTooltip::load(LoadContext& ctx, const Node& d) {
    ATooltip::load(ctx, d);
    static const Key kTitle("_titleText"), kDesc("_descriptionText"), kTitleLoc("_titleLocHandler"), kDescLoc("_descriptionLocHandler"),
        kDyn("_dynamicallyResizable"), kBorder("_borderHeight"), kMax("_maxHeight"), kCont("_dynamicContainer"), kGroup("_dynamicContainerLayoutGroup"),
        kFitter("_dynamicContainerContentSizeFitter"), kElem("_descriptionContentLayoutElement");
    _titleText = ctx.get<TextMeshProUGUI>(d[kTitle]);
    _descriptionText = ctx.get<TextMeshProUGUI>(d[kDesc]);
    _titleLocHandler = ctx.get<LocalizeStringEvent>(d[kTitleLoc]);
    _descriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kDescLoc]);
    _dynamicallyResizable = d[kDyn].asBool();
    _borderHeight = d[kBorder].asInt();
    _maxHeight = d[kMax].asInt();
    _dynamicContainer = ctx.get<RectTransform>(d[kCont]);
    _dynamicContainerLayoutGroup = ctx.get<VerticalLayoutGroup>(d[kGroup]);
    _dynamicContainerContentSizeFitter = ctx.get<ContentSizeFitter>(d[kFitter]);
    _descriptionContentLayoutElement = ctx.get<LayoutElement>(d[kElem]);
    // C#-ok: _titleContentSizeFitter, _descriptionContentSizeFitter (the layout pass runs every fitter)
}

// C#-ok: the localize events' OnTitleLocKeyChanged / OnBodyLocKeyChanged listeners: the port's LocalizeStringEvent writes
// its text itself, and only while it has a reference (HandleTextAsString clears it)
void GenericTooltip::awake() { _ownRectTransform = getComponent<RectTransform>(); }

void GenericTooltip::onEnable() {
    _isSizeDirty = true;
    m_finalised = false;
}

void GenericTooltip::onDisable() {
    CleanupResizingCoroutine();
    if (_canvas) _canvas->setEnabled(false);
    m_finalised = false;
}

void GenericTooltip::update() {
    if (_isSizeDirty && _dynamicallyResizable && m_resizeStep == 0) m_resizeStep = 1;
    if (m_resizeStep) StepResize();
}

void GenericTooltip::ShowWithExistingText() { FinaliseShowing(); }

void GenericTooltip::Show(const LocalizedStringRef* titleLocKey, const LocalizedStringRef* descriptionLocKey) {
    HandleTextAsLocKey(_titleText, _titleLocHandler, titleLocKey);
    HandleTextAsLocKey(_descriptionText, _descriptionLocHandler, descriptionLocKey);
    FinaliseShowing();
}

void GenericTooltip::Show(const LocalizedStringRef* titleLocKey, const std::string& descriptionRawText) {
    HandleTextAsLocKey(_titleText, _titleLocHandler, titleLocKey);
    HandleTextAsString(_descriptionText, _descriptionLocHandler, descriptionRawText);
    FinaliseShowing();
}

void GenericTooltip::Show(const std::string& titleRawText, const LocalizedStringRef* descriptionLocKey) {
    HandleTextAsString(_titleText, _titleLocHandler, titleRawText);
    HandleTextAsLocKey(_descriptionText, _descriptionLocHandler, descriptionLocKey);
    FinaliseShowing();
}

void GenericTooltip::Show(const std::string& titleRawText, const std::string& descriptionRawText) {
    HandleTextAsString(_titleText, _titleLocHandler, titleRawText);
    HandleTextAsString(_descriptionText, _descriptionLocHandler, descriptionRawText);
    FinaliseShowing();
}

// shown at once, or (resizable) once the resize below has fitted it to its text
void GenericTooltip::FinaliseShowing() {
    gameObject()->setActive(true);
    _isSizeDirty = true;
    m_finalised = false;
    if (_dynamicallyResizable) return;
    if (_canvas) _canvas->setEnabled(true);
    _isSizeDirty = false;
    m_finalised = true;
}

// the localized text (empty without a key) through the localize event
void GenericTooltip::HandleTextAsLocKey(TextMeshProUGUI* tmp, LocalizeStringEvent* locHandler, const LocalizedStringRef* locKey) {
    if (!locHandler) return;
    locHandler->setEnabled(true);
    if (!locKey || locKey->isEmpty()) {
        locHandler->stringReference = LocalizedStringRef();
        if (tmp) tmp->setText(std::string());
        return;
    }
    locHandler->setReference(*locKey);
}

void GenericTooltip::HandleTextAsString(TextMeshProUGUI* tmp, LocalizeStringEvent* locHandler, const std::string& rawText) {
    if (!locHandler) return;
    locHandler->stringReference = LocalizedStringRef();
    locHandler->setEnabled(false);
    if (tmp) tmp->setText(rawText);
}

// C#: DoRefreshSize: one step per frame.  The description's height is released, the layout rebuilt; the tooltip takes its
// container's height plus the borders (at most _maxHeight; the description is cut to fit), then is kept on screen
void GenericTooltip::StepResize() {
    switch (m_resizeStep) {
    case 1:
        if (_canvas) _canvas->setEnabled(false);
        if (_descriptionContentLayoutElement) _descriptionContentLayoutElement->preferredHeight = -1;
        if (_ownRectTransform) ui_rebuild_layout(_ownRectTransform);
        m_resizeStep = 2;
        return;
    case 2:
        // C#-ok: TMP ForceMeshUpdate (the port measures text when laying out)
        m_resizeStep = 3;
        return;
    case 3: {
        if (_ownRectTransform) ui_rebuild_layout(_ownRectTransform);
        float content = _dynamicContainer ? ui_current_rect(_dynamicContainer).h : 0.0f;
        float wanted = (float)_borderHeight + content;
        float height = crab_max((float)_borderHeight * 2.0f, crab_min(wanted, (float)_maxHeight));
        if (_ownRectTransform) _ownRectTransform->sizeDelta.y = (float)(int)floorf(height + 0.5f);     // Mathf.RoundToInt
        if (height < wanted && _descriptionText && _descriptionContentLayoutElement) {
            float textHeight = ui_current_rect(_descriptionText->rectTransform()).h;
            _descriptionContentLayoutElement->preferredHeight = textHeight - (wanted - height);
            if (_ownRectTransform) ui_rebuild_layout(_ownRectTransform);
            m_resizeStep = 4;
            return;
        }
        m_resizeStep = 4;
        return;
    }
    default:
        EnsureFitsInScreen();
        if (_canvas) _canvas->setEnabled(true);
        _isSizeDirty = false;
        m_resizeStep = 0;
        m_finalised = true;
        return;
    }
}

// moved back inside the screen (vertically inside the 16:9 area of the screen's width)
void GenericTooltip::EnsureFitsInScreen() {
    if (!_ownRectTransform) return;
    float sw = (float)ui().screenWidth(), sh = (float)ui().screenHeight();
    float margin = crab_max(0.0f, sh - floorf(sw * 0.0625f * 9.0f + 0.5f)) * 0.5f;
    Vec2 corners[4];
    _ownRectTransform->worldCorners(corners);      // bl, tl, tr, br
    float dx = 0, dy = 0;
    bool movedX = false;
    if (corners[0].x < 0) {
        dx = -corners[0].x;
        movedX = true;
    } else if (corners[2].x > sw) {
        dx = sw - corners[2].x;
        movedX = true;
    }
    if (corners[0].y < margin) dy = margin - corners[0].y;
    else if (corners[1].y > sh - margin) dy = (sh - margin) - corners[1].y;
    if (dx == 0 && dy == 0 && !movedX) return;
    Vec3 p = _ownRectTransform->position();
    _ownRectTransform->setPosition(Vec3(p.x + dx, p.y + dy, p.z));
    ui_rebuild_layout(_ownRectTransform);
}

// ======================================================================= CharmChanceTooltip
void CharmChanceTooltip::load(LoadContext& ctx, const Node& d) {
    ATooltip::load(ctx, d);
    static const Key kBasic("_basicEnemyCharmChanceLocKeyHandler"), kAlpha("_alphaEnemyCharmChanceLocKeyHandler");
    _basicEnemyCharmChanceLocKeyHandler = ctx.get<LocalizeStringEvent>(d[kBasic]);
    _alphaEnemyCharmChanceLocKeyHandler = ctx.get<LocalizeStringEvent>(d[kAlpha]);
}

static void set_variable(LocalizeStringEvent* e, const char* name, int value) {
    if (!e) return;
    char buf[16];
    snprintf(buf, sizeof(buf), "%d", value);
    for (u32 i = 0; i < e->argNames.size(); ++i)
        if (e->argNames[i] == name) {
            e->argValues[i] = buf;
            e->refresh();
            return;
        }
    e->argNames.push_back(name);
    e->argValues.push_back(buf);
    e->refresh();
}

// the player's charm chances on regular and alpha enemies with the evolution's multiplier (0..100 %)
void CharmChanceTooltip::Show(const CharmChance_SpecialTooltipProvider* charmChanceSpecialTooltipProvider) {
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!player || !charmChanceSpecialTooltipProvider) {
        CRAB_LOG("[CharmChanceTooltip] Missing CharmChance_SpecialTooltipProvider\n");
        return;
    }
    PlayerCharmController* charm = static_cast<PlayerCharmController*>(player->CharmController());     // the player's is a PlayerCharmController
    if (!charm) return;
    float m = charmChanceSpecialTooltipProvider->CharmChanceMultiplier;
    int basic = crab_clamp((int)floor(m * charm->GetRegularEnemyCharmChance() * 100.0f + 0.5f), 0, 100);     // Math.Round
    int alpha = crab_clamp((int)floor(m * charm->GetAlphaEnemyCharmChance() * 100.0f + 0.5f), 0, 100);
    set_variable(_basicEnemyCharmChanceLocKeyHandler, "BasicCharmChance", basic);
    set_variable(_alphaEnemyCharmChanceLocKeyHandler, "AlphaCharmChance", alpha);
    DoShow();
}

// ======================================================================= TooltipHelpers
// the keyword's replacement text (or the missing-keyword text) as title, its explanation (or the missing text) below
void TooltipHelpers::ShowKeyword(GenericTooltip* tooltip, const std::string& keyword) {
    if (!tooltip) return;
    if (keyword.empty()) {
        tooltip->Hide();
        return;
    }
    KeywordMappingData* mapping = KeywordMappingData::Instance();
    if (!mapping) return;
    const LocalizedStringRef* title = &mapping->MissingKeywordFormattedLocKey();
    const LocalizedStringRef* replacement = 0;
    const std::vector<std::string>* additional = 0;
    if (mapping->TryGetKeywordReplacementText(keyword, replacement, false, additional)) title = replacement;
    LocalizedStringRef titleCopy = title ? *title : LocalizedStringRef();
    std::string explanation;
    if (!mapping->TryGetKeywordExplanation(keyword, explanation)) explanation = loc().get(mapping->MissingKeywordUnformattedLocKey());
    tooltip->HandleTextAsLocKey(tooltip->_titleText, tooltip->_titleLocHandler, title ? &titleCopy : 0);
    tooltip->HandleTextAsString(tooltip->_descriptionText, tooltip->_descriptionLocHandler, explanation);
    tooltip->FinaliseShowing();
}

// ======================================================================= AbilityTooltipController
void AbilityTooltipController::load(LoadContext& ctx, const Node& d) {
    static const Key kTips("_evolutionPickerTooltips"), kCharm("_charmChanceTooltip");
    Node list = d[kTips];
    for (u32 i = 0; i < list.size(); ++i) _evolutionPickerTooltips.push_back(ctx.get<GenericTooltip>(list.at(i)));
    _charmChanceTooltip = ctx.get<CharmChanceTooltip>(d[kCharm]);
}

void AbilityTooltipController::ShowTooltipsForAbility(AAbilityChoiceCardUI* ability, bool isRevealed, const std::vector<std::string>* keywords,
                                                      const CharmChance_SpecialTooltipProvider* specialTooltip) {
    if (!ability) return;
    if (!isRevealed || !keywords || keywords->empty()) {
        HideAllTooltips();
        return;
    }
    _hoveredCard = ability;
    _filteredReusableEvolutionPickerTooltips = _evolutionPickerTooltips;
    for (int i = (int)_filteredReusableEvolutionPickerTooltips.size() - 1; i >= (int)keywords->size(); --i)
        _filteredReusableEvolutionPickerTooltips.erase(_filteredReusableEvolutionPickerTooltips.begin() + i);
    bool allUsed = true;
    for (u32 i = 0; i < _filteredReusableEvolutionPickerTooltips.size(); ++i) {
        GenericTooltip* tooltip = _filteredReusableEvolutionPickerTooltips[i];
        if (i < keywords->size()) {
            TooltipHelpers::ShowKeyword(tooltip, (*keywords)[i]);
        } else {
            if (tooltip) tooltip->Hide();
            allUsed = false;
        }
    }
    if (specialTooltip) {
        if (allUsed && !_filteredReusableEvolutionPickerTooltips.empty() && _filteredReusableEvolutionPickerTooltips.back())
            _filteredReusableEvolutionPickerTooltips.back()->Hide();
        if (_charmChanceTooltip) _charmChanceTooltip->Show(specialTooltip);
    } else if (_charmChanceTooltip) {
        _charmChanceTooltip->Hide();
    }
}

// the mini card's tooltip in the first box, the others hidden
void AbilityTooltipController::ShowTooltipsForAbilityMiniCard(EvolutionChoiceCardUI* ability, const LocalizedStringRef& titleLocKey,
                                                              const std::string& description) {
    _hoveredCard = ability;
    _filteredReusableEvolutionPickerTooltips = _evolutionPickerTooltips;
    for (u32 i = 0; i < _filteredReusableEvolutionPickerTooltips.size(); ++i) {
        GenericTooltip* t = _filteredReusableEvolutionPickerTooltips[i];
        if (!t) break;
        if (i == 0) t->Show(&titleLocKey, description);
        else t->Hide();
    }
}

void AbilityTooltipController::ShowTooltipsForAbilityMiniCard(EvolutionChoiceCardUI* ability, const LocalizedStringRef& titleLocKey,
                                                              const LocalizedStringRef& descriptionLocKey) {
    _hoveredCard = ability;
    _filteredReusableEvolutionPickerTooltips = _evolutionPickerTooltips;
    for (u32 i = 0; i < _filteredReusableEvolutionPickerTooltips.size(); ++i) {
        GenericTooltip* t = _filteredReusableEvolutionPickerTooltips[i];
        if (!t) break;
        if (i == 0) t->Show(&titleLocKey, &descriptionLocKey);
        else t->Hide();
    }
}

void AbilityTooltipController::HideAllTooltips() {
    for (u32 i = 0; i < _evolutionPickerTooltips.size(); ++i)
        if (_evolutionPickerTooltips[i]) _evolutionPickerTooltips[i]->Hide();
    if (_charmChanceTooltip) _charmChanceTooltip->Hide();
}

} // namespace crab
