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
#include "../../engine/scene/world.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(ATooltip, Component)
CRAB_DEFINE_COMPONENT(GenericTooltip, ATooltip)
CRAB_DEFINE_COMPONENT(CharmChanceTooltip, ATooltip)
CRAB_DEFINE_COMPONENT(AbilityTooltipController, Component)
CRAB_REGISTER_SCRIPT(GenericTooltip, "World.UI.GenericTooltip")
CRAB_REGISTER_SCRIPT(CharmChanceTooltip, "World.UI.CharmChanceTooltip")
CRAB_REGISTER_SCRIPT(AbilityTooltipController, "World.UI.EvolutionPicker.AbilityTooltipController")
CRAB_DEFINE_COMPONENT(InfoIconUI, Component)
CRAB_REGISTER_SCRIPT(InfoIconUI, "World.UI.InfoIconUI")
CRAB_DEFINE_COMPONENT(DisplayTooltipOnHover, Component)
CRAB_REGISTER_SCRIPT(DisplayTooltipOnHover, "World.UI.DisplayTooltipOnHover")
CRAB_DEFINE_COMPONENT(ReactToHoverUI, Component)
CRAB_REGISTER_SCRIPT(ReactToHoverUI, "World.UI.ReactToHoverUI")
CRAB_DEFINE_COMPONENT(TooltipManager, Component)
CRAB_REGISTER_SCRIPT(TooltipManager, "World.UI.TooltipManager")

// ======================================================================= InfoIconUI
void InfoIconUI::load(LoadContext& ctx, const Node& d) {
    static const Key kRect("_rectTransform"), kTitle("_titleLocKey"), kDesc("_descriptionLocKey"), kTooltip("_tooltip"), kPos("_tooltipPosition"),
        kPad("_tooltipPadding"), kStart("_onHoverStartedSfx"), kEnd("_onHoverEndedSfx"), kUseBg("_useImageWithBackground"), kImage("_image"),
        kWith("_infoIconsWithBackgroundMappings"), kWithout("_infoIconsWithoutBackgroundMappings"), kK("m_keys"), kV("m_values");
    _rectTransform = ctx.get<RectTransform>(d[kRect]);
    _titleLocKey.load(d[kTitle]);
    _descriptionLocKey.load(d[kDesc]);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _tooltipPosition = d[kPos].asInt();
    _tooltipPadding = d[kPad].asVec2();
    _onHoverStartedSfx.load(d[kStart]);
    _onHoverEndedSfx.load(d[kEnd]);
    _useImageWithBackground = d[kUseBg].asBool();
    _image = ctx.get<Image>(d[kImage]);
    for (int m = 0; m < 2; ++m) {
        Node map = d[m == 0 ? kWith : kWithout], keys = map[kK], vals = map[kV];
        std::map<int, ObjRef>& dst = m == 0 ? _infoIconsWithBackgroundMappings : _infoIconsWithoutBackgroundMappings;
        for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) dst[keys.i32(i)] = vals.at(i).asRef();
    }
}

void InfoIconUI::awake() { _isRented = _tooltip == 0; }

void InfoIconUI::onEnable() {
    ChangeInfoIcon(HoverStatus_Normal);
    if (_tooltip) _tooltip->Hide();
}

void InfoIconUI::onDisable() {
    if (!_tooltip) return;
    if (!_isRented || !TooltipManager::exists()) _tooltip->Hide();
    else TooltipManager::instance()->ReturnTooltip(_tooltip);
}

void InfoIconUI::ChangeInfoIcon(int hoverStatus) {
    const std::map<int, ObjRef>& mappings = _useImageWithBackground ? _infoIconsWithBackgroundMappings : _infoIconsWithoutBackgroundMappings;
    std::map<int, ObjRef>::const_iterator it = mappings.find(hoverStatus);
    if (it != mappings.end() && _image) _image->setSprite(assets().load<Sprite>(it->second));
}

void InfoIconUI::ShowInfoTooltip() {
    if (_isRented && TooltipManager::exists() && !_tooltip) _tooltip = TooltipManager::instance()->RentGenericTooltip(transform());
    ChangeInfoIcon(HoverStatus_Hovered);
    TooltipManager* manager = TooltipManager::instance();
    if (!manager) return;
    manager->SetTooltipAtBestPosition(_tooltip, _rectTransform, _tooltipPosition, _tooltipPadding);
    if (_tooltip) _tooltip->Show(&_titleLocKey, &_descriptionLocKey);
}

void InfoIconUI::HideInfoTooltip() {
    ChangeInfoIcon(HoverStatus_Normal);
    if (_tooltip) _tooltip->Hide();
}

// C#: OnPointerEnter
void InfoIconUI::uiPointerEnter() {
    if (_onHoverStartedSfx.valid()) _onHoverStartedSfx.post(gameObject());
    ShowInfoTooltip();
}

// C#: OnPointerExit
void InfoIconUI::uiPointerExit() {
    if (_onHoverEndedSfx.valid()) _onHoverEndedSfx.post(gameObject());
    HideInfoTooltip();
}

// ======================================================================= DisplayTooltipOnHover
void DisplayTooltipOnHover::load(LoadContext& ctx, const Node& d) {
    static const Key kTooltip("_tooltip"), kTitle("_titleLocKey"), kDesc("_descriptionLocKey"), kTarget("_targetRect"), kPos("_tooltipPosition"),
        kPad("_padding"), kParent("_parent");
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _titleLocKey.load(d[kTitle]);
    _descriptionLocKey.load(d[kDesc]);
    _targetRect = ctx.get<RectTransform>(d[kTarget]);
    _tooltipPosition = d[kPos].asInt();
    _padding = d[kPad].asVec2();
    _parent = ctx.get<Transform>(d[kParent]);
}

void DisplayTooltipOnHover::awake() {
    _isRented = _tooltip == 0;
    if (!_targetRect && transform()->isRectTransform()) _targetRect = static_cast<RectTransform*>(transform());
}

void DisplayTooltipOnHover::onDisable() {
    if (!_tooltip) return;
    if (!_isRented || !TooltipManager::exists()) _tooltip->Hide();
    else TooltipManager::instance()->ReturnTooltip(_tooltip);
}

void DisplayTooltipOnHover::OnPointerEnter() {
    if (_isRented && TooltipManager::exists() && !_tooltip) _tooltip = TooltipManager::instance()->RentGenericTooltip(_parent ? _parent : transform());
    if (!_tooltip) return;
    _tooltip->Show(&_titleLocKey, &_descriptionLocKey);
    if (TooltipManager* manager = TooltipManager::instance()) manager->SetTooltipAtBestPosition(_tooltip, _targetRect, _tooltipPosition, _padding);
}

void DisplayTooltipOnHover::OnPointerExit() {
    if (_tooltip) _tooltip->Hide();
}

// ======================================================================= ReactToHoverUI
void ReactToHoverUI::load(LoadContext& ctx, const Node& d) {
    static const Key kStart("_onHoverStarted"), kStartSfx("_onHoverStartedSfx"), kEnd("_onHoverEnded"), kEndSfx("_onHoverEndedSfx");
    _onHoverStarted.load(ctx, d[kStart]);
    _onHoverStartedSfx.load(d[kStartSfx]);
    _onHoverEnded.load(ctx, d[kEnd]);
    _onHoverEndedSfx.load(d[kEndSfx]);
}

void ReactToHoverUI::OnPointerEnter() {
    if (_onHoverStartedSfx.valid()) _onHoverStartedSfx.post(gameObject());
    _onHoverStarted.invoke();
}

void ReactToHoverUI::OnPointerExit() {
    if (_onHoverEndedSfx.valid()) _onHoverEndedSfx.post(gameObject());
    _onHoverEnded.invoke();
}

// ======================================================================= TooltipManager
void TooltipManager::load(LoadContext& ctx, const Node& d) {
    static const Key kGeneric("_genericTooltipPrefab"), kCharm("_charmChanceTooltipPrefab"), kParent("_availableTooltipsParent");
    _genericTooltipPrefab = d[kGeneric].asRef();
    _charmChanceTooltipPrefab = d[kCharm].asRef();
    _availableTooltipsParent = ctx.get<Transform>(d[kParent]);
}

// C#: TooltipManagerExtensions.SetTooltipAtBestPosition (the extension forwards here)
void TooltipManager::SetTooltipAtBestPosition(ATooltip* tooltip, RectTransform* target, int tooltipPosition, const Vec2& padding) {
    if (!tooltip || !target) return;
    Vec3 targetScale = target->lossyScale();
    const Rect& targetRect = ui_current_rect(target);
    float w = targetRect.w * targetScale.x, h = targetRect.h * targetScale.y;
    Vec2 pivot, offset;
    switch (tooltipPosition) {
    case TooltipPosition_Above: pivot = Vec2(0.5f, 0); offset = Vec2(0, h * 0.5f); break;
    case TooltipPosition_Below: pivot = Vec2(0.5f, 1); offset = Vec2(0, -h * 0.5f); break;
    case TooltipPosition_Left: pivot = Vec2(1, 0.5f); offset = Vec2(-w * 0.5f, 0); break;
    case TooltipPosition_Right: pivot = Vec2(0, 0.5f); offset = Vec2(w * 0.5f, 0); break;
    default: break;
    }
    Transform* tt = tooltip->transform();
    RectTransform* rt = tt && tt->isRectTransform() ? static_cast<RectTransform*>(tt) : 0;
    if (!rt) return;
    rt->setPivot(pivot);
    Vec3 tooltipScale = rt->lossyScale();
    Vec3 at = target->position();
    // from the target's centre (its pivot may be anywhere) to its edge, then the padding
    rt->setPosition(Vec3(padding.x * tooltipScale.x + targetScale.x * (0.5f - target->pivot.x) * targetRect.w + offset.x + at.x,
                         padding.y * tooltipScale.y + targetScale.y * (0.5f - target->pivot.y) * targetRect.h + offset.y + at.y, 0));
    // (Unity's position setter moves anchoredPosition too: the layout places a rect transform from it)
    Transform* parent = rt->parent();
    if (parent && parent->isRectTransform()) {
        const Rect& pr = ui_current_rect(static_cast<RectTransform*>(parent));
        Vec3 local = rt->localPosition();
        float refx = pr.x + pr.w * lerpf(rt->anchorMin.x, rt->anchorMax.x, rt->pivot.x);
        float refy = pr.y + pr.h * lerpf(rt->anchorMin.y, rt->anchorMax.y, rt->pivot.y);
        rt->setAnchoredPosition(Vec2(local.x - refx, local.y - refy));
    }
    ui_rebuild_layout(rt);
}

ATooltip* TooltipManager::DoRentTooltip(const ObjRef& prefab, const TypeInfo* type, Transform* parent) {
    ATooltip* tooltip = 0;
    for (u32 i = 0; i < _availableTooltips.size(); ++i) {
        if (_availableTooltips[i].first != type || !_availableTooltips[i].second.valid()) continue;
        tooltip = _availableTooltips[i].second.get();
        _availableTooltips.erase(_availableTooltips.begin() + i);
        tooltip->transform()->setParent(parent, false);
        break;
    }
    if (!tooltip) {
        GameObject* go = world().instantiate(prefab, parent);
        tooltip = go ? static_cast<ATooltip*>(go->getComponent(type)) : 0;
        if (!tooltip) return 0;
    }
    // undo the parent's scale
    Vec3 s = parent ? parent->localScale() : Vec3(1, 1, 1);
    float k = s.x != 0 ? 1.0f / s.x : 1.0f;
    tooltip->transform()->setLocalScale(Vec3(k, k, k));
    tooltip->Hide();
    return tooltip;
}

GenericTooltip* TooltipManager::RentGenericTooltip(Transform* parent) {
    return static_cast<GenericTooltip*>(DoRentTooltip(_genericTooltipPrefab, &GenericTooltip::s_type, parent));
}

// C#: TooltipManager.RentAndGenerateSpecialTooltip (the charm chance tooltip: the only special tooltip type)
CharmChanceTooltip* TooltipManager::RentCharmChanceTooltip(Transform* parent) {
    return static_cast<CharmChanceTooltip*>(DoRentTooltip(_charmChanceTooltipPrefab, &CharmChanceTooltip::s_type, parent));
}

void TooltipManager::DoReturnTooltip(ATooltip* tooltip) {
    tooltip->Hide();
    _tooltipsNeedingToBeReturnedToPool.push_back(Ref<ATooltip>(tooltip));
}

// the returned tooltips go back to the pool's parent (C#: OnReturnedBackToSpawningPool clears a generic tooltip's texts)
void TooltipManager::update() {
    for (u32 i = 0; i < _tooltipsNeedingToBeReturnedToPool.size(); ++i) {
        ATooltip* tooltip = _tooltipsNeedingToBeReturnedToPool[i].get();
        if (!tooltip) continue;
        _availableTooltips.push_back(std::make_pair(tooltip->typeInfo(), Ref<ATooltip>(tooltip)));
        tooltip->transform()->setParent(_availableTooltipsParent, false);
    }
    _tooltipsNeedingToBeReturnedToPool.clear();
}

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
// C#: GenericTooltip.OnDestroy, ChallengeLockTooltip.Awake, ChallengeLockTooltip.OnDestroy (the loc handlers' update listeners:
// C#: the port's text listeners hold weak references)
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
