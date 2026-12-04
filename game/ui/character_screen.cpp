#include "character_screen.h"
#include "../meta/runtime_data.h"
#include "../meta/genetics.h"
#include "../world/evolutions/evolution_choice_helper.h"
#include "evolution_picker.h"
#include "tooltips.h"
#include "world_gui.h"
#include "../world/world_events.h"
#include "../world/evolutions/evolution.h"
#include "../world/evolutions/affinities.h"
#include "../world/stats/stats.h"
#include "../world/stats/world_stats.h"
#include "../world/stats/stat_name_mappings.h"
#include "../world/carcinisation/carcinisation_effects.h"
#include "../world/evolutions/ability_descriptions.h"
#include "../world/characters/stat_character.h"
#include "../helpers/material_helpers.h"
#include "../feedbacks/mmf.h"
#include "../core/spawning_pool.h"
#include "../input/input_actions.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/ui/ui_system.h"
#include "../../engine/ui/ui_line_renderer.h"
#include "../../engine/data/assets.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AffinityInfoUI, Component)
CRAB_DEFINE_COMPONENT(AffinityStarDrawer, Component)
CRAB_DEFINE_COMPONENT(CarcinisationLevelUI, Component)
CRAB_DEFINE_COMPONENT(CarcinisationMeterUI, Component)
CRAB_DEFINE_COMPONENT(AbilityMiniCardUI, Component)
CRAB_DEFINE_COMPONENT(UnlockedEvolutionsHolderUI, Component)
CRAB_DEFINE_COMPONENT(EvolutionsPanelUI, Component)
CRAB_DEFINE_COMPONENT(PlayerStatInfoUI, Component)
CRAB_DEFINE_COMPONENT(StatSectionDrawerUI, Component)
CRAB_DEFINE_COMPONENT(CharacterScreenUI, Component)
CRAB_REGISTER_SCRIPT(AffinityInfoUI, "World.UI.CharacterScreen.AffinityInfoUI")
CRAB_REGISTER_SCRIPT(AffinityStarDrawer, "World.UI.CharacterScreen.AffinityStarDrawer")
CRAB_REGISTER_SCRIPT(CarcinisationLevelUI, "World.UI.CharacterScreen.CarcinisationLevelUI")
CRAB_REGISTER_SCRIPT(CarcinisationMeterUI, "World.UI.CharacterScreen.CarcinisationMeterUI")
CRAB_REGISTER_SCRIPT(AbilityMiniCardUI, "World.UI.AbilityMiniCardUI")
CRAB_REGISTER_SCRIPT(UnlockedEvolutionsHolderUI, "World.UI.CharacterScreen.UnlockedEvolutionsHolderUI")
CRAB_REGISTER_SCRIPT(EvolutionsPanelUI, "World.UI.CharacterScreen.EvolutionsPanelUI")
CRAB_REGISTER_SCRIPT(PlayerStatInfoUI, "World.UI.CharacterScreen.PlayerStatInfoUI")
CRAB_REGISTER_SCRIPT(StatSectionDrawerUI, "World.UI.CharacterScreen.StatSectionDrawerUI")
CRAB_REGISTER_SCRIPT(CharacterScreenUI, "World.UI.CharacterScreen.CharacterScreenUI")

// C#: MMVector2Extensions.MMRotate (MoreMountains): the vector turned by degrees (counter-clockwise)
static Vec2 mm_rotate(const Vec2& v, float degrees) {
    float r = degrees * 0.017453292f, s = sinf(r), c = cosf(r);
    return Vec2(v.x * c - v.y * s, v.x * s + v.y * c);
}

static std::string int_text(int v) {
    char buf[16];
    snprintf(buf, sizeof(buf), "%d", v);
    return buf;
}

static EvolutionHandler* player_evolution_handler() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    return p ? p->evolutionHandler() : 0;
}

// ======================================================================= AffinityInfoUI
void AffinityInfoUI::load(LoadContext& ctx, const Node& d) {
    static const Key kAff("_affinity"), kText("_textMeshPro"), kGrey("_greyscaleMaterialController"), kPos("_tooltipPosition"),
        kPad("_tooltipPadding"), kStart("_onStartHoverFeedback"), kFinished("_onFinishedHoverFeedback");
    _affinity = d[kAff].asInt();
    _textMeshPro = ctx.get<TextMeshProUGUI>(d[kText]);
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGrey]);
    _tooltipPosition = d[kPos].asInt();
    _tooltipPadding = d[kPad].asVec2();
    _onStartHoverFeedback = ctx.get<MMFeedbacks>(d[kStart]);
    _onFinishedHoverFeedback = ctx.get<MMFeedbacks>(d[kFinished]);
}

void AffinityInfoUI::OnPointerEnter() {
    if (_onStartHoverFeedback) _onStartHoverFeedback->PlayFeedbacks();
    OnStartHover.invoke(this);
}

void AffinityInfoUI::OnPointerExit() {
    if (_onFinishedHoverFeedback) _onFinishedHoverFeedback->PlayFeedbacks();
    OnFinishedHover.invoke(this);
}

void AffinityInfoUI::GreyOutAffinity(bool isSupported) {
    if (_greyscaleMaterialController) _greyscaleMaterialController->SetGreyScaleInstantly(isSupported ? 0.0f : 1.0f);
}

// ======================================================================= AffinityStarDrawer
void AffinityStarDrawer::load(LoadContext& ctx, const Node& d) {
    static const Key kActual("_actualStatsLineRenderer"), kMin("_minStatsLineRenderer"), kMax("_maxStatsLineRenderer"),
        kDist("_distanceFromCenterToDrawStatPoints"), kPoints("_starPoints"), kGrey("_greyscaleMaterialController"), kTooltip("_tooltip");
    _actualStatsLineRenderer = ctx.get<UILineRenderer>(d[kActual]);
    _minStatsLineRenderer = ctx.get<UILineRenderer>(d[kMin]);
    _maxStatsLineRenderer = ctx.get<UILineRenderer>(d[kMax]);
    _distanceFromCenterToDrawStatPoints = d[kDist].asVec2();
    Node points = d[kPoints];
    for (u32 i = 0; i < points.size(); ++i) _starPoints.push_back(ctx.get<AffinityInfoUI>(points.at(i)));
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGrey]);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
}

// the inner (min) and outer (max) stars, closed back on their first point; each point's hover shows its affinity
void AffinityStarDrawer::awake() {
    int n = (int)_starPoints.size();
    UILineRenderer* lines[3] = { _actualStatsLineRenderer, _minStatsLineRenderer, _maxStatsLineRenderer };
    for (int k = 0; k < 3; ++k)
        if (lines[k]) lines[k]->Points.assign(n + 1, Vec2());
    for (int i = 0; i < n; ++i) {
        float angle = (float)i * (360.0f / (float)n);
        if (_minStatsLineRenderer) _minStatsLineRenderer->Points[i] = mm_rotate(Vec2(0, _distanceFromCenterToDrawStatPoints.x), angle);
        if (_maxStatsLineRenderer) _maxStatsLineRenderer->Points[i] = mm_rotate(Vec2(0, _distanceFromCenterToDrawStatPoints.y), angle);
    }
    if (n > 0 && _minStatsLineRenderer) _minStatsLineRenderer->Points[n] = _minStatsLineRenderer->Points[0];
    if (n > 0 && _maxStatsLineRenderer) _maxStatsLineRenderer->Points[n] = _maxStatsLineRenderer->Points[0];
    for (int i = 0; i < n; ++i) {
        if (!_starPoints[i]) continue;
        _starPoints[i]->OnStartHover.add<AffinityStarDrawer, &AffinityStarDrawer::OnAffinityStatUiStartHover>(this);
        _starPoints[i]->OnFinishedHover.add<AffinityStarDrawer, &AffinityStarDrawer::OnAffinityStatUiFinishHover>(this);
    }
    m_bound = true;
}

void AffinityStarDrawer::onDestroy() {
    if (!m_bound) return;
    m_bound = false;
    for (u32 i = 0; i < _starPoints.size(); ++i) {
        if (!_starPoints[i]) continue;
        _starPoints[i]->OnStartHover.remove<AffinityStarDrawer, &AffinityStarDrawer::OnAffinityStatUiStartHover>(this);
        _starPoints[i]->OnFinishedHover.remove<AffinityStarDrawer, &AffinityStarDrawer::OnAffinityStatUiFinishHover>(this);
    }
}

void AffinityStarDrawer::OnAffinityStatUiStartHover(AffinityInfoUI* affinityInfoUI) {
    HideTooltip();
    if (!affinityInfoUI || affinityInfoUI->Affinity() == 0) return;
    AffinityMappings* mappings = AffinityMappings::Instance();
    TooltipManager* tm = TooltipManager::instance();
    if (!mappings || !tm || !_tooltip) return;
    int affinity = affinityInfoUI->Affinity();
    tm->SetTooltipAtBestPosition(_tooltip, affinityInfoUI->getComponent<RectTransform>(), affinityInfoUI->TooltipPosition(),
                                 affinityInfoUI->TooltipPadding());
    _tooltip->Show(mappings->GetName(affinity), mappings->GetDescription(affinity));
}

void AffinityStarDrawer::OnAffinityStatUiFinishHover(AffinityInfoUI*) { HideTooltip(); }

void AffinityStarDrawer::HideTooltip() {
    if (_tooltip) _tooltip->Hide();
}

void AffinityStarDrawer::RefreshPoints(const AffinityPointsSnapshot* currentAffinityPoints) {
    int n = (int)_starPoints.size();
    if (!currentAffinityPoints || n == 0) return;
    int lowest = 0x7fffffff, highest = (int)0x80000000;
    for (int i = 0; i < n; ++i) {
        if (!_starPoints[i]) return;
        int score = currentAffinityPoints->GetAffinityScore(_starPoints[i]->Affinity());
        lowest = crab_min(lowest, score);
        highest = crab_max(highest, score);
    }
    int minScore = crab_min(-10, lowest), maxScore = crab_max(20, highest);
    float inner = _distanceFromCenterToDrawStatPoints.x, outer = _distanceFromCenterToDrawStatPoints.y;
    for (int i = 0; i < n; ++i) {
        int score = currentAffinityPoints->GetAffinityScore(_starPoints[i]->Affinity());
        float distance = ((float)(abs(minScore) + score) / (float)(maxScore - minScore)) * (outer - inner) + inner;
        if (_actualStatsLineRenderer) _actualStatsLineRenderer->Points[i] = mm_rotate(Vec2(0, distance), (float)i * (360.0f / (float)n));
        if (_starPoints[i]->TextMeshPro()) _starPoints[i]->TextMeshPro()->setText(int_text(score));
    }
    if (_actualStatsLineRenderer && (int)_actualStatsLineRenderer->Points.size() > n) _actualStatsLineRenderer->Points[n] = _actualStatsLineRenderer->Points[0];
}

void AffinityStarDrawer::RefreshGreyOutAffinities(int firstAffinity, int secondAffinity) {
    for (u32 i = 0; i < _starPoints.size(); ++i) {
        if (!_starPoints[i]) break;
        int a = _starPoints[i]->Affinity();
        _starPoints[i]->GreyOutAffinity(a == firstAffinity || a == secondAffinity);
    }
}

void AffinityStarDrawer::RefreshGreyOutAffinities(bool areSupported) {
    for (u32 i = 0; i < _starPoints.size(); ++i)
        if (_starPoints[i]) _starPoints[i]->GreyOutAffinity(areSupported);
}

// ======================================================================= CarcinisationLevelUI / CarcinisationMeterUI
void CarcinisationLevelUI::load(LoadContext& ctx, const Node& d) {
    static const Key kLevel("_level"), kUn("_unlockedVisuals"), kLock("_lockedVisuals");
    _level = d[kLevel].asInt();
    _unlockedVisuals = ctx.gameObject(d[kUn]);
    _lockedVisuals = ctx.gameObject(d[kLock]);
}

void CarcinisationLevelUI::onEnable() {
    WorldStats* ws = WorldStats::Instance();
    if (ws) SimulateFutureVisuals(ws->CarcinisationLevel);
}

void CarcinisationLevelUI::SimulateFutureVisuals(int futureLevel) {
    if (_unlockedVisuals) _unlockedVisuals->setActive(_level <= futureLevel);
    if (_lockedVisuals) _lockedVisuals->setActive(futureLevel < _level);
}

CarcinisationMeterUI::CarcinisationMeterUI()
    : _rectTransform(0), _carcinisationDescriptionTooltip(0), _tooltipPosition(0), _effectsParent1(0), _effectsParent2(0),
      _carcinisationIntroEffect1Tooltip(0), _carcinisationIntroEffect2Tooltip(0), _carcinisationAddedEffect1Tooltip(0),
      _carcinisationAddedEffect2Tooltip(0), _carcinisationAddedEffect3Tooltip(0) {}

void CarcinisationMeterUI::load(LoadContext& ctx, const Node& d) {
    static const Key kLevels("_carcinisationLevels"), kRect("_rectTransform"), kKeyword("_carcinisationKeyword"), kPos("_tooltipPosition"),
        kPad("_tooltipPadding"), kParent1("_effectsParent1"), kParent2("_effectsParent2");
    Node levels = d[kLevels];
    for (u32 i = 0; i < levels.size(); ++i) _carcinisationLevels.push_back(ctx.get<CarcinisationLevelUI>(levels.at(i)));
    _rectTransform = ctx.get<RectTransform>(d[kRect]);
    _carcinisationKeyword = d[kKeyword].asString();
    _tooltipPosition = d[kPos].asInt();
    _tooltipPadding = d[kPad].asVec2();
    _effectsParent1 = ctx.get<Transform>(d[kParent1]);
    _effectsParent2 = ctx.get<Transform>(d[kParent2]);
}

// its tooltips rented while shown: the description by the meter, the start-up effects and the bosses' effects (the
// later ones under the second parent when the start-up effects take the first)
void CarcinisationMeterUI::onEnable() {
    TooltipManager* tm = TooltipManager::instance();
    CarcinisationEffectsManager* cem = CarcinisationEffectsManager::instance();
    if (!tm || !cem) return;
    _carcinisationDescriptionTooltip = tm->RentGenericTooltip(transform());
    _carcinisationIntroEffect1Tooltip = tm->RentGenericTooltip(_effectsParent1);
    _carcinisationIntroEffect2Tooltip = tm->RentGenericTooltip(_effectsParent1);
    _carcinisationAddedEffect1Tooltip = tm->RentGenericTooltip(_effectsParent1);
    int startup = cem->NumAdditionalEffectsFromStartup();
    _carcinisationAddedEffect2Tooltip = tm->RentGenericTooltip(1 < startup ? _effectsParent2 : _effectsParent1);
    _carcinisationAddedEffect3Tooltip = tm->RentGenericTooltip(startup != 0 ? _effectsParent2 : _effectsParent1);
    GenericTooltip* all[5] = { _carcinisationIntroEffect1Tooltip, _carcinisationIntroEffect2Tooltip, _carcinisationAddedEffect1Tooltip,
                               _carcinisationAddedEffect2Tooltip, _carcinisationAddedEffect3Tooltip };
    for (int i = 0; i < 5; ++i)
        if (all[i]) all[i]->Hide();
}

void CarcinisationMeterUI::onDisable() {
    TooltipManager* tm = TooltipManager::instance();
    if (!tm || !CarcinisationEffectsManager::instance()) return;
    tm->ReturnTooltip(_carcinisationDescriptionTooltip);
    tm->ReturnTooltip(_carcinisationIntroEffect1Tooltip);
    tm->ReturnTooltip(_carcinisationIntroEffect2Tooltip);
    tm->ReturnTooltip(_carcinisationAddedEffect1Tooltip);
    tm->ReturnTooltip(_carcinisationAddedEffect2Tooltip);
    tm->ReturnTooltip(_carcinisationAddedEffect3Tooltip);
}

void CarcinisationMeterUI::OnPointerEnter() {
    TooltipManager* tm = TooltipManager::instance();
    if (!tm) return;
    tm->SetTooltipAtBestPosition(_carcinisationDescriptionTooltip, _rectTransform, _tooltipPosition, _tooltipPadding);
    TooltipHelpers::ShowKeyword(_carcinisationDescriptionTooltip, _carcinisationKeyword);
    SetupEffectsTooltips();
}

void CarcinisationMeterUI::OnPointerExit() {
    GenericTooltip* all[6] = { _carcinisationDescriptionTooltip, _carcinisationIntroEffect1Tooltip, _carcinisationIntroEffect2Tooltip,
                               _carcinisationAddedEffect1Tooltip, _carcinisationAddedEffect2Tooltip, _carcinisationAddedEffect3Tooltip };
    for (int i = 0; i < 6; ++i)
        if (all[i]) all[i]->Hide();
}

void CarcinisationMeterUI::SetupEffectsTooltips() {
    CarcinisationEffectsManager* cem = CarcinisationEffectsManager::instance();
    if (!cem) return;
    TrySetupEffectTooltip(_carcinisationIntroEffect1Tooltip, cem->AdditionalEffectOnStartup_1());
    TrySetupEffectTooltip(_carcinisationIntroEffect2Tooltip, cem->AdditionalEffectOnStartup_2());
    TrySetupEffectTooltip(_carcinisationAddedEffect1Tooltip, cem->Effect_1());
    TrySetupEffectTooltip(_carcinisationAddedEffect2Tooltip, cem->Effect_2());
    TrySetupEffectTooltip(_carcinisationAddedEffect3Tooltip, cem->Effect_3());
}

// an effect's name and description (hidden without one)
void CarcinisationMeterUI::TrySetupEffectTooltip(GenericTooltip* tooltip, int effect) {
    if (effect == 0) {
        if (tooltip) tooltip->Hide();
        return;
    }
    CarcinisationEffectsManager* cem = CarcinisationEffectsManager::instance();
    if (!cem || !tooltip) return;
    tooltip->Show(cem->GetEffectNameLocKey(effect), cem->GetEffectDescriptionLocKey(effect));
}

void CarcinisationMeterUI::RefreshSimulatedFutureVisuals(int futureLevel) {
    for (u32 i = 0; i < _carcinisationLevels.size(); ++i)
        if (_carcinisationLevels[i]) _carcinisationLevels[i]->SimulateFutureVisuals(futureLevel);
}

// ======================================================================= AbilityMiniCardUI
AbilityMiniCardUI::AbilityMiniCardUI()
    : _abilityImage(0), _banImage(0), _lockedImage(0), _levelDotsRoot(0), _infinitelyUpgradeableParent(0), _infinitelyUpgradeableCurrentLevelText(0),
      _rarityUISwapper(0), _greyscaleMaterialController(0), _evolutionTooltipPosition(0), _onStartHoverFeedback(0), _onFinishedHoverFeedback(0), m_abilityId(0),
      m_specializationAbilityId(0), _isBanned(false), _isLocked(false) {
    for (int i = 0; i < 5; ++i) _levelDots[i] = 0;
}

// C#: AbilityMiniCardUI.Awake (the hover feedbacks set up for this object: the port's feedbacks set themselves up on play)
void AbilityMiniCardUI::load(LoadContext& ctx, const Node& d) {
    static const Key kImg("_abilityImage"), kBan("_banImage"), kLock("_lockedImage"), kRoot("_levelDotsRoot"), kDot("_levelDotUIPrefab"),
        kInf("_infinitelyUpgradeableParent"), kInfT("_infinitelyUpgradeableCurrentLevelText"), kRar("_rarityUISwapper"),
        kGrey("_greyscaleMaterialController");
    _abilityImage = ctx.get<Image>(d[kImg]);
    _banImage = ctx.get<Image>(d[kBan]);
    _lockedImage = ctx.get<Image>(d[kLock]);
    _levelDotsRoot = ctx.get<Transform>(d[kRoot]);
    _levelDotUIPrefab = d[kDot].asRef();
    _infinitelyUpgradeableParent = ctx.gameObject(d[kInf]);
    _infinitelyUpgradeableCurrentLevelText = ctx.get<TextMeshProUGUI>(d[kInfT]);
    _rarityUISwapper = ctx.get<RarityUISwapper>(d[kRar]);
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGrey]);
    static const Key kPos("_evolutionTooltipPosition"), kPad("_evolutionTooltipPadding"), kStart("_onStartHoverFeedback"),
        kFinished("_onFinishedHoverFeedback");
    _evolutionTooltipPosition = d[kPos].asInt();
    _evolutionTooltipPadding = d[kPad].asVec2();
    _onStartHoverFeedback = ctx.get<MMFeedbacks>(d[kStart]);
    _onFinishedHoverFeedback = ctx.get<MMFeedbacks>(d[kFinished]);
    static const Key kSpecPad("_specializationTooltipPadding");
    _specializationTooltipPadding = d[kSpecPad].asVec2();
    // C#-ok: _frameBackground (never read), _specializationTooltipPositionFromEvolutionTooltip (the holder uses the
    // evolution tooltip's side)
}

void AbilityMiniCardUI::OnPointerEnter() {
    if (_onStartHoverFeedback) _onStartHoverFeedback->PlayFeedbacks();
    OnHoverStartedEvent.invoke(this);
}

void AbilityMiniCardUI::OnPointerExit() {
    if (_onFinishedHoverFeedback) _onFinishedHoverFeedback->PlayFeedbacks();
    OnHoverEndedEvent.invoke(this);
}

void AbilityMiniCardUI::onEnable() { GreyOutAbility(false); }

void AbilityMiniCardUI::onDisable() { HideLevelDots(); }

// the evolution's (or its specialisation's) icon; its level dots and rarity when asked; the achievement-locked
// evolutions show the lock
void AbilityMiniCardUI::SetAbility(int abilityId, int specializationAbilityId, bool showBan, bool showLevelDots, bool showRarity) {
    m_abilityId = abilityId;
    m_specializationAbilityId = specializationAbilityId;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(abilityId) : 0;
    if (!info) {
        CRAB_LOG("[AbilityMiniCardUI] EEvolutionAbilityId %d not yet supported\n", abilityId);
        return;
    }
    ObjRef icon = info->icon;
    if (specializationAbilityId != 0) {
        SpecializationAbilitiesData* sd = SpecializationAbilitiesData::Instance();
        const SpecializationAbilityIdInformationEntry* spec = sd ? sd->TryGetSpecializationDataEntry(specializationAbilityId) : 0;
        if (!spec) {
            CRAB_LOG("[AbilityMiniCardUI] Unable to find specialization data for %d\n", specializationAbilityId);
            ClearAbility();
            return;
        }
        icon = spec->icon;
    }
    if (_abilityImage) _abilityImage->setSprite(assets().load<Sprite>(icon));
    _isBanned = showBan;
    if (_banImage) _banImage->setEnabled(showBan);
    _isLocked = EvolutionChoiceHelper::IsAchievementLocked(abilityId);
    if (_lockedImage) _lockedImage->setEnabled(_isLocked);
    EvolutionHandler* eh = player_evolution_handler();
    if (showLevelDots && eh) {
        int specLevel = -1, spec1 = 0, spec2 = 0, specializationLevelToShow = -1;
        // C#-ok: RemoteConfigManager.BannedSpecialisations (remote config: none banned)
        if (info->TryGetSpecializations(specLevel, spec1, spec2)) specializationLevelToShow = specLevel;
        SetLevelDots(eh->GetCurrentEvolutionAbilityLevel(abilityId), info->MaxNumUpgrades(), specializationLevelToShow, info->isInfinitelyUpgradeable);
    } else {
        HideLevelDots();
    }
    int rarity = 0;
    if (showRarity && eh && eh->TryGetRarityForAbility(abilityId, rarity) && _rarityUISwapper) _rarityUISwapper->ChangeRarity(rarity);
}

void AbilityMiniCardUI::SetLevelDots(int currentLevel, int maxLevel, int specializationLevelToShow, bool hasInfiniteUpgrades) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    for (int i = 0; i < 5; ++i) {
        LevelDotUI* dot = _levelDots[i];
        bool wanted = !hasInfiniteUpgrades && i < maxLevel;
        if (dot && !wanted) {
            return_to_spawning_pool(dot);
            _levelDots[i] = 0;
            continue;
        }
        if (!wanted) continue;
        if (!dot) {
            dot = pool ? pool->GetInstance<LevelDotUI>(_levelDotUIPrefab, _levelDotsRoot) : 0;
            if (!dot) continue;
            dot->transform()->setLocalScale(Vec3(1, 1, 1));
            _levelDots[i] = dot;
        }
        dot->SetUnlocked(i < currentLevel, specializationLevelToShow >= 0 && specializationLevelToShow == i + 1, false);
    }
    if (_infinitelyUpgradeableParent) _infinitelyUpgradeableParent->setActive(hasInfiniteUpgrades);
    if (hasInfiniteUpgrades && _infinitelyUpgradeableCurrentLevelText) {
        _infinitelyUpgradeableCurrentLevelText->gameObject()->setActive(0 < currentLevel);
        if (0 < currentLevel) _infinitelyUpgradeableCurrentLevelText->setText(int_text(currentLevel));
    }
}

void AbilityMiniCardUI::HideLevelDots() {
    for (int i = 0; i < 5; ++i)
        if (_levelDots[i]) {
            return_to_spawning_pool(_levelDots[i]);
            _levelDots[i] = 0;
        }
    if (_infinitelyUpgradeableParent) _infinitelyUpgradeableParent->setActive(false);
}

void AbilityMiniCardUI::ClearAbility() {
    _isBanned = false;
    if (_banImage) _banImage->setEnabled(false);
    _isLocked = false;
    if (_lockedImage) _lockedImage->setEnabled(false);
    m_abilityId = 0;
    HideLevelDots();
}

// C#: LevelDotUI.GreyOutAbility (each level dot's greyscale controller)
void AbilityMiniCardUI::GreyOutAbility(bool isGreyedOut) {
    if (_greyscaleMaterialController) _greyscaleMaterialController->SetIsGreyScaleInstantly(isGreyedOut);
    for (int i = 0; i < 5; ++i)
        if (_levelDots[i] && _levelDots[i]->greyscaleMaterialController()) _levelDots[i]->greyscaleMaterialController()->SetIsGreyScaleInstantly(isGreyedOut);
}

// ======================================================================= UnlockedEvolutionsHolderUI
void UnlockedEvolutionsHolderUI::load(LoadContext& ctx, const Node& d) {
    static const Key kPrefab("_abilityMiniCardPrefab"), kMax("_maxEvolutionsToShow"), kRoot("_abilityParentRoot");
    _abilityMiniCardPrefab = d[kPrefab].asRef();
    _maxEvolutionsToShow = d[kMax].asInt();
    _abilityParentRoot = ctx.get<Transform>(d[kRoot]);
    static const Key kEvoTip("_evolutionAbilityTooltip"), kSpecTip("_specializationAbilityTooltip");
    _evolutionAbilityTooltip = ctx.get<GenericTooltip>(d[kEvoTip]);
    _specializationAbilityTooltip = ctx.get<GenericTooltip>(d[kSpecTip]);
}

void UnlockedEvolutionsHolderUI::HideTooltip() {
    if (_evolutionAbilityTooltip) _evolutionAbilityTooltip->Hide();
    if (_specializationAbilityTooltip) _specializationAbilityTooltip->Hide();
    if (_specialTooltip)
        if (TooltipManager* tm = TooltipManager::instance()) tm->ReturnTooltip(_specialTooltip);
}

void UnlockedEvolutionsHolderUI::BindCard(AbilityMiniCardUI* card, bool bind) {
    if (!card) return;
    if (bind) {
        card->OnHoverStartedEvent.add<UnlockedEvolutionsHolderUI, &UnlockedEvolutionsHolderUI::OnAbilityHoverStarted>(this);
        card->OnHoverEndedEvent.add<UnlockedEvolutionsHolderUI, &UnlockedEvolutionsHolderUI::OnAbilityHoverEnded>(this);
    } else {
        card->OnHoverStartedEvent.remove<UnlockedEvolutionsHolderUI, &UnlockedEvolutionsHolderUI::OnAbilityHoverStarted>(this);
        card->OnHoverEndedEvent.remove<UnlockedEvolutionsHolderUI, &UnlockedEvolutionsHolderUI::OnAbilityHoverEnded>(this);
    }
}

void UnlockedEvolutionsHolderUI::OnAbilityHoverStarted(AbilityMiniCardUI* abilityMiniCard) {
    int evolutionAbilityId = abilityMiniCard ? abilityMiniCard->AbilityId() : 0;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data && evolutionAbilityId != 0 && PlayerCharacter::IsSpawned()
                                                         ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    EvolutionHandler* handler = player_evolution_handler();
    AEvolutionAbility* ability = info && handler ? handler->TryGetEvolutionAbility(evolutionAbilityId) : 0;
    int rarity = 0;
    if (!ability || !handler->TryGetRarityForAbility(evolutionAbilityId, rarity)) {
        HideTooltip();
        return;
    }
    static const Key kTitle("_titleLocKey"), kDesc("_descriptionLocKey");
    LocalizedStringRef titleLocKey, descriptionLocKey;
    titleLocKey.load(info->raw[kTitle]);
    descriptionLocKey.load(info->raw[kDesc]);
    std::string description = AbilityDescriptions::BuildFullDescription(descriptionLocKey, handler, ability->EvolutionAbilityData(),
                                                                         ability->EvolutionAbilityDataClass(), evolutionAbilityId, rarity, 0, true, 0);
    TooltipManager* tm = TooltipManager::instance();
    RectTransform* cardRect = abilityMiniCard->getComponent<RectTransform>();
    if (!tm || !cardRect) return;
    // right of the card on the screen's left half, left of it on the right half (the padding mirrored)
    float middle = UISystem::get().screenWidth() * 0.5f;
    Vec2 padding = abilityMiniCard->EvolutionTooltipPadding();
    bool rightHalf = middle < cardRect->position().x;
    if (rightHalf) padding = padding * -1.0f;
    int tooltipPosition = rightHalf ? TooltipPosition_Left : TooltipPosition_Right;
    tm->SetTooltipAtBestPosition(_evolutionAbilityTooltip, cardRect, tooltipPosition, padding);
    if (!_evolutionAbilityTooltip) return;
    _evolutionAbilityTooltip->Show(&titleLocKey, description);
    GenericTooltip* lastShown = _evolutionAbilityTooltip;
    const SpecializationAbilityIdInformationEntry* spec = 0;
    if (ability->SpecializationAbilityId() != 0) {
        SpecializationAbilitiesData* specs = SpecializationAbilitiesData::Instance();
        spec = specs ? specs->TryGetSpecializationDataEntry(ability->SpecializationAbilityId()) : 0;
    }
    if (spec) {
        LocalizedStringRef specTitle, specDescription;
        specTitle.load(spec->raw[kTitle]);
        specDescription.load(spec->raw[kDesc]);
        std::string text = AbilityDescriptions::BuildFullDescription(specDescription, handler, ability->EvolutionAbilityData(),
                                                                      ability->EvolutionAbilityDataClass(), evolutionAbilityId, rarity, 0, true, 0);
        tm->SetTooltipAtBestPosition(_specializationAbilityTooltip, _evolutionAbilityTooltip->getComponent<RectTransform>(), tooltipPosition,
                                     abilityMiniCard->SpecializationTooltipPadding());
        if (_specializationAbilityTooltip) {
            _specializationAbilityTooltip->Show(&specTitle, text);
            lastShown = _specializationAbilityTooltip;
        }
    } else if (_specializationAbilityTooltip) {
        _specializationAbilityTooltip->Hide();
    }
    float charmChanceMultiplier = 0;
    int level = handler->GetCurrentEvolutionAbilityLevel(evolutionAbilityId);
    if (AbilityDescriptions::GenerateSpecialTooltipProvider(ability->EvolutionAbilityData(), ability->EvolutionAbilityDataClass(), rarity, level, 0,
                                                            charmChanceMultiplier)) {
        CharmChance_SpecialTooltipProvider provider(charmChanceMultiplier);
        if (!_specialTooltip) _specialTooltip = tm->RentCharmChanceTooltip(_evolutionAbilityTooltip->transform()->parent());
        if (_specialTooltip) {
            _specialTooltip->Show(&provider);
            tm->SetTooltipAtBestPosition(_specialTooltip, lastShown->getComponent<RectTransform>(), tooltipPosition,
                                         abilityMiniCard->SpecializationTooltipPadding());
        }
    }
    OnHoverStartedEvent.invoke(abilityMiniCard);
}

void UnlockedEvolutionsHolderUI::OnAbilityHoverEnded(AbilityMiniCardUI* abilityMiniCard) {
    HideTooltip();
    OnHoverEndedEvent.invoke(abilityMiniCard);
}

void UnlockedEvolutionsHolderUI::awake() { _abilityMiniCards.assign(crab_max(0, _maxEvolutionsToShow), (AbilityMiniCardUI*)0); }

void UnlockedEvolutionsHolderUI::InitializeData() {
    EvolutionHandler* eh = player_evolution_handler();
    if (!eh) return;
    const std::vector<AEvolutionAbility*>& abilities = eh->UnlockedAbilities();
    int perPage = (int)_abilityMiniCards.size(), first = perPage * _currentPage;
    int end = crab_min((int)abilities.size(), first + perPage);
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    for (int i = 0; i < perPage; ++i) {
        AbilityMiniCardUI* card = _abilityMiniCards[i];
        if (end - 1 < i + first) {
            if (card) {
                BindCard(card, false);
                return_to_spawning_pool(card);
                _abilityMiniCards[i] = 0;
            }
            continue;
        }
        if (!card) {
            card = pool ? pool->GetInstance<AbilityMiniCardUI>(_abilityMiniCardPrefab, _abilityParentRoot) : 0;
            if (!card) break;
            _abilityMiniCards[i] = card;
            BindCard(card, true);
        }
        AEvolutionAbility* ability = abilities[i + first];
        card->SetAbility(ability->EvolutionAbilityId(), ability->SpecializationAbilityId(), false, true, true);
        card->gameObject()->setActive(true);
    }
}

void UnlockedEvolutionsHolderUI::CleanupData() {
    for (u32 i = 0; i < _abilityMiniCards.size(); ++i)
        if (_abilityMiniCards[i]) {
            BindCard(_abilityMiniCards[i], false);
            return_to_spawning_pool(_abilityMiniCards[i]);
            _abilityMiniCards[i] = 0;
        }
}

// the page's evolutions linked to the affinity stay coloured, the others greyed (all coloured with shouldShowAll)
void UnlockedEvolutionsHolderUI::RefreshGreyOut(int affinity, bool shouldShowAll) {
    EvolutionHandler* eh = player_evolution_handler();
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    if (!eh || !data) return;
    const std::vector<AEvolutionAbility*>& abilities = eh->UnlockedAbilities();
    int perPage = (int)_abilityMiniCards.size(), first = perPage * _currentPage;
    int end = crab_min((int)abilities.size(), first + perPage);
    for (int i = 0; i < perPage && i + first <= end - 1; ++i) {
        const EvolutionAbilityIdInformationEntry* info = data->TryGetEvolutionDataEntry(abilities[i + first]->EvolutionAbilityId());
        if (!info) {
            CRAB_LOG("[UnlockedEvolutionsHolderUI] EEvolutionAbilityId %d not yet supported\n", abilities[i + first]->EvolutionAbilityId());
            return;
        }
        AbilityMiniCardUI* card = _abilityMiniCards[i];
        if (!card) continue;
        bool greyed = !shouldShowAll && affinity != info->primaryLinkedAffinity1 && affinity != info->primaryLinkedAffinity2;
        card->GreyOutAbility(greyed);
    }
}

// ======================================================================= EvolutionsPanelUI
void EvolutionsPanelUI::load(LoadContext& ctx, const Node& d) {
    static const Key kHolder("_unlockedEvolutionsHolder"), kShow("_showButtons"), kNext("_nextPageButton"), kPrev("_previousPageButton");
    _unlockedEvolutionsHolder = ctx.get<UnlockedEvolutionsHolderUI>(d[kHolder]);
    _showButtons = d[kShow].asBool();
    _nextPageButton = ctx.get<Button>(d[kNext]);
    _previousPageButton = ctx.get<Button>(d[kPrev]);
}

void EvolutionsPanelUI::start() {
    if (m_hooked) return;
    m_hooked = true;
    if (_nextPageButton) ui_on_click(_nextPageButton, this, &EvolutionsPanelUI::NextPage);
    if (_previousPageButton) ui_on_click(_previousPageButton, this, &EvolutionsPanelUI::PreviousPage);
}

// C#: OnEnable / OnDisable: GameInput's panel shortcuts (the last panel registered gets them)
void EvolutionsPanelUI::onEnable() {
    if (PlayerCharacter::IsSpawned()) RefreshPageButtons();
    PanelShortcuts::Register(this);
}

void EvolutionsPanelUI::onDisable() { PanelShortcuts::Unregister(this); }

// C#: OnClose, OnNextPage, OnPreviousPage (the PanelShortcuts actions: B, RB, LB); C#-ok: OnMoreInformation (empty)
void EvolutionsPanelUI::update() {
    if (!PanelShortcuts::IsActiveUser(this)) return;
    if (PanelShortcuts::PressedFor(this, "Close")) OnClose();
    else if (PanelShortcuts::PressedFor(this, "NextPage") && gameObject()->activeInHierarchy()) NextPage();
    else if (PanelShortcuts::PressedFor(this, "PreviousPage") && gameObject()->activeInHierarchy()) PreviousPage();
}

bool EvolutionsPanelUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "NextPage")) NextPage();
    else if (!strcmp(fn, "PreviousPage")) PreviousPage();
    else if (!strcmp(fn, "CloseScreen")) CloseScreen();
    else return Component::onMessage(fn, param);
    return true;
}

void EvolutionsPanelUI::RefreshPageButtons() {
    EvolutionHandler* eh = player_evolution_handler();
    if (!eh) return;
    int count = (int)eh->UnlockedAbilities().size();
    int perPage = _unlockedEvolutionsHolder ? _unlockedEvolutionsHolder->NumEvolutionsPerPage() : 0;
    _maxPage = count < 1 || perPage < 1 ? 0 : (count - 1) / perPage;
    bool showPrevious = _showButtons && 0 < _maxPage && 0 < _currentPage;
    if (_previousPageButton) {
        _previousPageButton->setInteractable(showPrevious);
        _previousPageButton->gameObject()->setActive(showPrevious);
    }
    bool showNext = _showButtons && 0 < _maxPage && _currentPage < _maxPage;
    if (_nextPageButton) {
        _nextPageButton->setInteractable(showNext);
        _nextPageButton->gameObject()->setActive(showNext);
    }
}

void EvolutionsPanelUI::NextPage() {
    if (_currentPage + 1 > _maxPage) return;
    ++_currentPage;
    if (_unlockedEvolutionsHolder) _unlockedEvolutionsHolder->RefreshPage(_currentPage);
    RefreshPageButtons();
    OnEvolutionPanelPageChanged.invoke();
}

void EvolutionsPanelUI::PreviousPage() {
    if (_currentPage - 1 < 0) return;
    --_currentPage;
    if (_unlockedEvolutionsHolder) _unlockedEvolutionsHolder->RefreshPage(_currentPage);
    RefreshPageButtons();
    OnEvolutionPanelPageChanged.invoke();
}

void EvolutionsPanelUI::CloseScreen() {
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->CloseCharacterScreen();
}

void EvolutionsPanelUI::OnClose() {
    if (GenericPopupUI* popup = GenericPopupUI::instance())
        if (popup->IsShowing()) return;
    CloseScreen();
}

// ======================================================================= PlayerStatInfoUI
PlayerStatInfoUI::PlayerStatInfoUI()
    : _stat(0), _statNameLocHandler(0), _statValueTmp(0), _image(0), _defaultColour(1, 1, 1, 1), _betterColour(1, 1, 1, 1), _worseColour(1, 1, 1, 1),
      m_associatedStatValue(0), m_bound(false) {}

void PlayerStatInfoUI::load(LoadContext& ctx, const Node& d) {
    static const Key kStat("_stat"), kName("_statNameLocHandler"), kVal("_statValueTmp"), kImg("_image"), kDef("_defaultColour"),
        kBetter("_betterColour"), kWorse("_worseColour");
    _stat = d[kStat].asInt();
    _statNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _statValueTmp = ctx.get<TextMeshProUGUI>(d[kVal]);
    _image = ctx.get<Image>(d[kImg]);
    _defaultColour = d[kDef].asColor(_defaultColour);
    _betterColour = d[kBetter].asColor(_betterColour);
    _worseColour = d[kWorse].asColor(_worseColour);
    static const Key kPos("_tooltipPosition"), kPad("_tooltipPadding");
    _tooltipPosition = d[kPos].asInt();
    _tooltipPadding = d[kPad].asVec2();
}

void PlayerStatInfoUI::Unbind() {
    if (m_bound && m_associatedStatValue) m_associatedStatValue->OnChanged.remove<PlayerStatInfoUI, &PlayerStatInfoUI::OnStatChanged>(this);
    m_bound = false;
}

void PlayerStatInfoUI::SetStatType(int stat) {
    _stat = stat;
    RefreshAssociatedStat();
}

// the stat's name and icon; its value, kept up to date
void PlayerStatInfoUI::RefreshAssociatedStat() {
    Unbind();
    if (_stat == 0) {
        if (_statNameLocHandler) _statNameLocHandler->setReference(LocalizedStringRef());
        if (_statValueTmp) _statValueTmp->setText(std::string());
        return;
    }
    PlayerStats* stats = PlayerStats::Instance();
    if (!stats) return;
    m_associatedStatValue = stats->getStatValue((EStat)_stat);
    StatNameMappings* names = StatNameMappings::Instance();
    if (_statNameLocHandler && names) {
        const LocalizedStringRef* name = 0;
        if (names->TryGetFriendlyDisplayName(_stat, name) && name) _statNameLocHandler->setReference(*name);
        else CRAB_LOG("[PlayerStatInfoUI] Missing name for stat %d\n", _stat);
    }
    ObjRef sprite;
    if (_image && names && names->TryGetSprite(_stat, sprite)) {
        _image->setSprite(assets().load<Sprite>(sprite));
        _image->setEnabled(true);
    }
    if (!m_associatedStatValue) return;
    m_associatedStatValue->OnChanged.add<PlayerStatInfoUI, &PlayerStatInfoUI::OnStatChanged>(this);
    m_bound = true;
    RefreshStatValue();
}

// the value as the stat shows it (max HP rounded, the movement speed in its real units, the damage resistance through its
// curve), coloured by whether it is better or worse than the original stat (the size only ever counts as better)
void PlayerStatInfoUI::RefreshStatValue() {
    WorldStats* ws = WorldStats::Instance();
    if (!ws || !m_associatedStatValue) return;
    AStatValue* original = ws->_originalPlayerStats.getStatValue((EStat)_stat);
    std::string text = m_associatedStatValue->GetStatText();
    if (_stat == EStat_MaxHp) {
        text = int_text((int)floor(m_associatedStatValue->floatValue() + 0.5));      // Math.Round
    } else if (_stat == EStat_MovementSpeed) {
        if (PlayerCharacter* p = PlayerCharacter::Instance()) text = csharp_format_number(p->CalculateBaseMovementSpeed(), 1);
    } else if (_stat == EStat_GeneralDamageResistance) {
        float reduction = ws->PlayerDamageReductionStatToDamageReductionCurve.evaluate(m_associatedStatValue->floatValue());
        text = int_text((int)floorf(reduction * 100.0f + 0.5f)) + "%";
    }
    if (_statValueTmp) _statValueTmp->setText(text);
    if (!original || !_statValueTmp) return;
    float a = m_associatedStatValue->floatValue(), b = original->floatValue();
    int cmp = a < b ? -1 : a > b ? 1 : 0;      // AStatValue.CompareTo: Value.CompareTo(other.Value)
    Color colour = _defaultColour;
    if (cmp != 0) {
        colour = _betterColour;
        if (_stat != EStat_Size && (original->isLowerStatValueBetter ? -cmp : cmp) < 0) colour = _worseColour;
    }
    _statValueTmp->setColor(colour);
}

// ======================================================================= StatSectionDrawerUI
void StatSectionDrawerUI::load(LoadContext& ctx, const Node& d) {
    static const Key kPrefab("_prefab"), kParent("_statHolderParent"), kStats("_associatedStats");
    _prefab = d[kPrefab].asRef();
    _statHolderParent = ctx.get<Transform>(d[kParent]);
    Node stats = d[kStats];
    for (u32 i = 0; i < stats.size(); ++i) _associatedStats.push_back(stats.i32(i));
    static const Key kTip("_tooltip");
    _tooltip = ctx.get<GenericTooltip>(d[kTip]);
    // C#-ok: _sectionTitle (unused)
}

void StatSectionDrawerUI::onDestroy() {
    for (u32 i = 0; i < _playerStats.size(); ++i)
        if (PlayerStatInfoUI* row = _playerStats[i]) {
            row->OnHoverStartedEvent.remove<StatSectionDrawerUI, &StatSectionDrawerUI::OnStatHoverStarted>(this);
            row->OnHoverEndedEvent.remove<StatSectionDrawerUI, &StatSectionDrawerUI::OnStatHoverEnded>(this);
        }
    HideTooltip();
}

void StatSectionDrawerUI::OnStatHoverStarted(PlayerStatInfoUI* statInfoUI) {
    int stat = statInfoUI ? statInfoUI->Stat() : 0;
    StatNameMappings* names = StatNameMappings::Instance();
    const LocalizedStringRef* displayName = 0;
    const LocalizedStringRef* description = 0;
    if (stat == 0 || !names || !names->TryGetFriendlyDisplayName(stat, displayName) || !names->TryGetDescription(stat, description)) {
        HideTooltip();
        return;
    }
    TooltipManager* tm = TooltipManager::instance();
    if (!tm) return;
    tm->SetTooltipAtBestPosition(_tooltip, statInfoUI->getComponent<RectTransform>(), statInfoUI->TooltipPosition(), statInfoUI->TooltipPadding());
    if (!_tooltip) return;
    _tooltip->Show(displayName, description);
    if (stat != EStat_TerrainAdaptation) return;
    // C#: TriggerWhenFinalisedPositioning
    m_nextTerrainTooltip = 0;
    m_lastShownStat = EStat_TerrainAdaptation;
    m_waitingOn = _tooltip;
}

void StatSectionDrawerUI::update() {
    if (m_nextTerrainTooltip < 0 || !m_waitingOn || !m_waitingOn->IsFinalisedPositioning()) return;
    int index = m_nextTerrainTooltip, last = m_lastShownStat;
    m_nextTerrainTooltip = -1;
    m_waitingOn = 0;
    TryShowNextTerrainAdaptationTooltip(index, last);
}

// the next terrain (sand, snow, water) whose adaptation bonus is above 0%, in the next rented tooltip under the last
void StatSectionDrawerUI::TryShowNextTerrainAdaptationTooltip(int tooltipIndexToUse, int lastShownStat) {
    PlayerStats* stats = PlayerStats::Instance();
    if (!stats) return;
    int stat = 0, number = 0;
    const char* terrain = 0;
    for (;;) {
        if (lastShownStat == EStat_TerrainAdaptation) { stat = EStat_SandTerrainAdaptation; terrain = "SAND"; }
        else if (lastShownStat == EStat_SandTerrainAdaptation) { stat = EStat_SnowTerrainAdaptation; terrain = "SNOW"; }
        else if (lastShownStat == EStat_SnowTerrainAdaptation) { stat = EStat_WaterTerrainAdaptation; terrain = "WATER"; }
        else return;
        AStatValue* value = stats->getStatValue((EStat)stat);
        if (!value) return;
        number = (int)floorf(value->floatValue() * 100.0f + 0.5f);
        if (0 < number) break;
        lastShownStat = stat;
    }
    if (tooltipIndexToUse < 0 || tooltipIndexToUse >= 3) return;
    LocalizedStringRef titleLocKey, descriptionLocKey;
    titleLocKey.table = descriptionLocKey.table = "UI_CharacterScreen";
    titleLocKey.key = std::string("TOOLTIP_TERRAIN_ADAPTATION_") + terrain + "_TITLE";
    descriptionLocKey.key = std::string("TOOLTIP_TERRAIN_ADAPTATION_") + terrain + "_DESCRIPTION";
    std::string description = loc().get(descriptionLocKey);
    size_t at = description.find("{Amount}");
    if (at != std::string::npos) description.replace(at, 8, int_text(number));
    TooltipManager* tm = TooltipManager::instance();
    GenericTooltip*& tooltip = _additionalRentableTooltips[tooltipIndexToUse];
    if (!tooltip) {
        if (!tm || !_tooltip) return;
        tooltip = tm->RentGenericTooltip(_tooltip->transform()->parent());
    }
    GenericTooltip* above = tooltipIndexToUse == 0 ? _tooltip : _additionalRentableTooltips[tooltipIndexToUse - 1];
    if (!above || !tooltip || !tm) return;
    tm->SetTooltipAtBestPosition(tooltip, above->getComponent<RectTransform>(), TooltipPosition_Above, Vec2(0, 0));
    tooltip->Show(&titleLocKey, description);
    m_nextTerrainTooltip = tooltipIndexToUse + 1;
    m_lastShownStat = stat;
    m_waitingOn = tooltip;
}

void StatSectionDrawerUI::HideTooltip() {
    m_nextTerrainTooltip = -1;
    m_waitingOn = 0;
    if (_tooltip) _tooltip->Hide();
    TooltipManager* tm = TooltipManager::instance();
    for (int i = 0; i < 3; ++i)
        if (_additionalRentableTooltips[i]) {
            _additionalRentableTooltips[i]->Hide();
            if (tm) tm->ReturnTooltip(_additionalRentableTooltips[i]);
            _additionalRentableTooltips[i] = 0;
        }
}

// C#-ok: the PlayerSpawned wait (the screen is only built with the run's player spawned)
void StatSectionDrawerUI::start() { Init(); }

// a row per stat: the parent's existing rows first, then copies of the prefab
void StatSectionDrawerUI::Init() {
    if (m_initialized || !_statHolderParent) return;
    m_initialized = true;
    _playerStats.assign(_associatedStats.size(), (PlayerStatInfoUI*)0);
    int children = (int)_statHolderParent->childCount();
    for (u32 i = 0; i < _associatedStats.size(); ++i) {
        int stat = _associatedStats[i];
        if (stat == 0) {
            CRAB_LOG("[StatSectionDrawerUI] Found EStatType Invalid at position %u in %s\n", i, gameObject()->name());
            continue;
        }
        PlayerStatInfoUI* row = 0;
        if ((int)i < children) {
            Transform* child = _statHolderParent->child(i);
            row = child ? child->gameObject()->getComponent<PlayerStatInfoUI>() : 0;
        } else {
            GameObject* go = world().instantiate(_prefab, _statHolderParent);
            row = go ? go->getComponent<PlayerStatInfoUI>() : 0;
        }
        if (!row) break;
        row->SetStatType(stat);
        _playerStats[i] = row;
        row->OnHoverStartedEvent.add<StatSectionDrawerUI, &StatSectionDrawerUI::OnStatHoverStarted>(this);
        row->OnHoverEndedEvent.add<StatSectionDrawerUI, &StatSectionDrawerUI::OnStatHoverEnded>(this);
    }
}

// ======================================================================= CharacterScreenUI
CharacterScreenUI::CharacterScreenUI()
    : _canvas(0), _canvasGroup(0), _playerLevelLocHandler(0), _affinityStarDrawer(0), _unlockedEvolutionsHolderUI(0), _genticsRoot(0), _firstGeneticUI(0), _secondGeneticUI(0),
      _carcinisationLevelText(0), _evolutionPanelUI(0), _currentHoveredAffinity(0), _fullEvolutionsPanelUI(0), _isAffinityStarDirty(false), m_bound(false),
      m_pageBound(false), m_screenActive(false) {}

void CharacterScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kCanvas("_canvas"), kGroup("_canvasGroup"), kLevelLoc("_playerLevelLocHandler"), kLevelKey("_playerLevelLocKey"),
        kStar("_affinityStarDrawer"), kHolder("_unlockedEvolutionsHolderUI"), kGen("_genticsRoot"), kCarc("_carcinisationLevelText"),
        kPanel("_evolutionPanelUI"), kFull("_fullEvolutionsPanelUI"), kPop("_popUpSfx"), kClose("_closeSfx");
    _canvas = ctx.get<Canvas>(d[kCanvas]);
    _canvasGroup = ctx.get<CanvasGroup>(d[kGroup]);
    _playerLevelLocHandler = ctx.get<LocalizeStringEvent>(d[kLevelLoc]);
    _playerLevelLocKey.load(d[kLevelKey]);
    _affinityStarDrawer = ctx.get<AffinityStarDrawer>(d[kStar]);
    _unlockedEvolutionsHolderUI = ctx.get<UnlockedEvolutionsHolderUI>(d[kHolder]);
    _genticsRoot = ctx.gameObject(d[kGen]);
    static const Key kFirst("_firstGeneticUI"), kSecond("_secondGeneticUI");
    _firstGeneticUI = ctx.get<GeneticIconUI>(d[kFirst]);
    _secondGeneticUI = ctx.get<GeneticIconUI>(d[kSecond]);
    _carcinisationLevelText = ctx.get<TextMeshProUGUI>(d[kCarc]);
    _evolutionPanelUI = ctx.get<EvolutionsPanelUI>(d[kPanel]);
    _fullEvolutionsPanelUI = ctx.get<EvolutionsPanelUI>(d[kFull]);
    _popUpSfx.load(d[kPop]);
    _closeSfx.load(d[kClose]);
}

void CharacterScreenUI::awake() { SetShowFullEvolutionsPanel(false); }

void CharacterScreenUI::start() {
    if (PlayerCharacter::IsSpawned()) RefreshAffinityStar();
    else WorldEvents::PlayerSpawned.add<CharacterScreenUI, &CharacterScreenUI::OnPlayerSpawnedOrSwapped>(this);
    WorldEvents::AffinityPointChanged.add<CharacterScreenUI, &CharacterScreenUI::TryRefreshAffinityStar>(this);
    WorldEvents::PlayerSwapped.add<CharacterScreenUI, &CharacterScreenUI::OnPlayerSpawnedOrSwapped>(this);
    m_bound = true;
    // the mini cards' and the affinity points' hovers
    UnlockedEvolutionsHolderUI* holder = _evolutionPanelUI ? _evolutionPanelUI->UnlockedEvolutionsHolder() : 0;
    if (holder) {
        holder->OnHoverStartedEvent.add<CharacterScreenUI, &CharacterScreenUI::OnAbilityCardStartHover>(this);
        holder->OnHoverEndedEvent.add<CharacterScreenUI, &CharacterScreenUI::OnAbilityCardFinishHover>(this);
    }
    if (_affinityStarDrawer)
        for (u32 i = 0; i < _affinityStarDrawer->StarPoints().size(); ++i)
            if (AffinityInfoUI* point = _affinityStarDrawer->StarPoints()[i]) {
                point->OnStartHover.add<CharacterScreenUI, &CharacterScreenUI::OnAffinityStartHover>(this);
                point->OnFinishedHover.add<CharacterScreenUI, &CharacterScreenUI::OnAffinityFinishHover>(this);
            }
    SetGenetics();
}

// the page's evolutions linked to the hovered affinity stay coloured
void CharacterScreenUI::OnAffinityStartHover(AffinityInfoUI* affinityInfo) {
    if (!affinityInfo || affinityInfo->Affinity() == 0) return;
    _currentHoveredAffinity = affinityInfo->Affinity();
    if (_evolutionPanelUI && _evolutionPanelUI->UnlockedEvolutionsHolder())
        _evolutionPanelUI->UnlockedEvolutionsHolder()->RefreshGreyOut(_currentHoveredAffinity, false);
}

void CharacterScreenUI::OnAffinityFinishHover(AffinityInfoUI*) {
    _currentHoveredAffinity = 0;
    if (_evolutionPanelUI && _evolutionPanelUI->UnlockedEvolutionsHolder())
        _evolutionPanelUI->UnlockedEvolutionsHolder()->RefreshGreyOut(0, true);
}

// the star's points the hovered evolution isn't linked to greyed out
void CharacterScreenUI::OnAbilityCardStartHover(AbilityMiniCardUI* abilityMiniCard) {
    int evolutionAbilityId = abilityMiniCard ? abilityMiniCard->AbilityId() : 0;
    if (evolutionAbilityId == 0 || !PlayerCharacter::IsSpawned() || !_affinityStarDrawer) return;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!info) return;
    const std::vector<AffinityInfoUI*>& points = _affinityStarDrawer->StarPoints();
    for (u32 i = 0; i < points.size(); ++i) {
        AffinityInfoUI* point = points[i];
        if (!point || !point->greyscaleMaterialController()) break;
        bool linked = point->Affinity() == info->primaryLinkedAffinity1 || point->Affinity() == info->primaryLinkedAffinity2;
        point->greyscaleMaterialController()->SetGreyScaleInstantly(linked ? 0.0f : 1.0f);
    }
}

// the star coloured again
void CharacterScreenUI::OnAbilityCardFinishHover(AbilityMiniCardUI*) {
    if (_affinityStarDrawer && _affinityStarDrawer->greyscaleMaterialController())
        _affinityStarDrawer->greyscaleMaterialController()->SetGreyScaleInstantly(0.0f);
}

// the run's genetics, once more than one genetic is unlocked (C#-ok: Config.ShowGenetics on, conference mode off)
void CharacterScreenUI::SetGenetics() {
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    std::vector<int> unlocked;
    int numUnlocked = grm ? grm->GetUnlockedGenetics(unlocked) : 0;
    if (numUnlocked < 2) {
        if (_genticsRoot) _genticsRoot->setActive(false);
        return;
    }
    if (_genticsRoot) _genticsRoot->setActive(true);
    const RunData& run = RuntimeDataManager::Run();
    if (_firstGeneticUI) _firstGeneticUI->SetUpGenetic(run.Genetic_1);
    if (!_secondGeneticUI) return;
    if (run.Genetic_2.hasValue) _secondGeneticUI->SetUpGenetic(run.Genetic_2.value);
    else _secondGeneticUI->Hide();
}

// ======================================================================= GeneticIconUI
CRAB_DEFINE_COMPONENT(GeneticIconUI, Component)
CRAB_REGISTER_SCRIPT(GeneticIconUI, "World.UI.CharacterScreen.GeneticIconUI")

void GeneticIconUI::load(LoadContext& ctx, const Node& d) {
    static const Key kImg("_geneticImage"), kRect("_rectTransform"), kTip("_tooltip"), kPos("_tooltipPosition"), kPad("_tooltipPadding");
    _geneticImage = ctx.get<Image>(d[kImg]);
    _rectTransform = ctx.get<RectTransform>(d[kRect]);
    _tooltip = ctx.get<GenericTooltip>(d[kTip]);
    _tooltipPosition = d[kPos].asInt();
    _tooltipPadding = d[kPad].asVec2();
}

// the genetic's tooltip by the icon (none without a genetic)
void GeneticIconUI::OnPointerEnter() {
    if (_genetic < 0) {
        if (_tooltip) _tooltip->Hide();
        return;
    }
    TooltipManager* tm = TooltipManager::instance();
    if (!tm) return;
    tm->SetTooltipAtBestPosition(_tooltip, _rectTransform, _tooltipPosition, _tooltipPadding);
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    GeneticUnlockableInfoEntry* data = grm ? grm->GetData(_genetic) : 0;
    if (!data || !_tooltip) return;
    _tooltip->Show(&data->_titleLocKey, &data->_descriptionLocKey);
}

void GeneticIconUI::OnPointerExit() {
    if (_tooltip) _tooltip->Hide();
}

void GeneticIconUI::SetUpGenetic(int genetic) {
    _genetic = genetic;
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    GeneticUnlockableInfoEntry* data = grm ? grm->GetData(genetic) : 0;
    if (!data || !_geneticImage) return;
    _geneticImage->setSprite(assets().load<Sprite>(data->_icon));
    gameObject()->setActive(true);
}

void CharacterScreenUI::onDestroy() {
    if (m_bound) {
        WorldEvents::PlayerSpawned.remove<CharacterScreenUI, &CharacterScreenUI::OnPlayerSpawnedOrSwapped>(this);
        WorldEvents::AffinityPointChanged.remove<CharacterScreenUI, &CharacterScreenUI::TryRefreshAffinityStar>(this);
        WorldEvents::PlayerSwapped.remove<CharacterScreenUI, &CharacterScreenUI::OnPlayerSpawnedOrSwapped>(this);
        m_bound = false;
    }
    if (m_screenActive) {
        ScreenManagement::SetScreenUIActive(this, false);
        ScreenManagement::SetPausableScreenShown(this, false);
        m_screenActive = false;
    }
}

void CharacterScreenUI::OnPlayerSpawnedOrSwapped(PlayerCharacter*) { RefreshAffinityStar(); }

// AUIScreen / IPauseOnShowingUIScreen: the game pauses while shown
void CharacterScreenUI::onEnable() {
    ScreenManagement::SetScreenUIActive(this, true);
    ScreenManagement::SetPausableScreenShown(this, true);
    m_screenActive = true;
    _currentHoveredAffinity = 0;
    if (PlayerCharacter::IsSpawned()) {
        RefreshPlayerLevel();
        if (_evolutionPanelUI && _evolutionPanelUI->UnlockedEvolutionsHolder())
            _evolutionPanelUI->UnlockedEvolutionsHolder()->RefreshGreyOut(_currentHoveredAffinity, _currentHoveredAffinity == 0);
    }
    WorldStats* ws = WorldStats::Instance();
    if (_carcinisationLevelText && ws) _carcinisationLevelText->setText(int_text(ws->CarcinisationLevel));
    if (_evolutionPanelUI && !m_pageBound) {
        _evolutionPanelUI->OnEvolutionPanelPageChanged.add<CharacterScreenUI, &CharacterScreenUI::OnEvolutionPanelPageChanged>(this);
        m_pageBound = true;
    }
    if (_isAffinityStarDirty) WorldEvents::TriggerWhenPlayerExistsEvent.TriggerWhenReady<CharacterScreenUI, &CharacterScreenUI::RefreshAffinityStar>(this);
    if (_affinityStarDrawer && _affinityStarDrawer->greyscaleMaterialController()) _affinityStarDrawer->greyscaleMaterialController()->SetGreyScaleInstantly(0.0f);
    if (_canvas) _canvas->setEnabled(true);
    if (PlayerCharacter::IsSpawned()) _popUpSfx.post(gameObject());
}

void CharacterScreenUI::onDisable() {
    ScreenManagement::SetScreenUIActive(this, false);
    ScreenManagement::SetPausableScreenShown(this, false);
    m_screenActive = false;
    if (_evolutionPanelUI && m_pageBound) {
        _evolutionPanelUI->OnEvolutionPanelPageChanged.remove<CharacterScreenUI, &CharacterScreenUI::OnEvolutionPanelPageChanged>(this);
        m_pageBound = false;
    }
    if (_canvas) _canvas->setEnabled(false);
    if (PlayerCharacter::IsSpawned()) _closeSfx.post(gameObject());
}

void CharacterScreenUI::RefreshAffinityStar() {
    WorldStats* ws = WorldStats::Instance();
    if (ws && _affinityStarDrawer) _affinityStarDrawer->RefreshPoints(ws->CurrentAffinityPoints());
    _isAffinityStarDirty = false;
}

// redrawn now when shown, else when next shown
void CharacterScreenUI::TryRefreshAffinityStar(int, int) {
    if (gameObject()->activeInHierarchy() && PlayerCharacter::IsSpawned()) {
        WorldStats* ws = WorldStats::Instance();
        if (ws && _affinityStarDrawer) _affinityStarDrawer->RefreshPoints(ws->CurrentAffinityPoints());
    }
    _isAffinityStarDirty = true;
}

// "Level {PlayerLevel}"; the content re-laid out
void CharacterScreenUI::RefreshPlayerLevel() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || !_playerLevelLocHandler) return;
    _playerLevelLocHandler->argNames.assign(1, "PlayerLevel");
    _playerLevelLocHandler->argValues.assign(1, int_text(p->EvolutionLevel()));
    _playerLevelLocHandler->setReference(_playerLevelLocKey);
    if (_canvasGroup) {
        _canvasGroup->gameObject()->setActive(false);
        _canvasGroup->gameObject()->setActive(true);
        ui_rebuild_layout(_canvasGroup->getComponent<RectTransform>());
    }
}

void CharacterScreenUI::OnEvolutionPanelPageChanged() {
    if (_evolutionPanelUI && _evolutionPanelUI->UnlockedEvolutionsHolder())
        _evolutionPanelUI->UnlockedEvolutionsHolder()->RefreshGreyOut(_currentHoveredAffinity, _currentHoveredAffinity == 0);
}

void CharacterScreenUI::SetShowFullEvolutionsPanel(bool showFullEvolutionsPanel) {
    if (_fullEvolutionsPanelUI) _fullEvolutionsPanelUI->gameObject()->setActive(showFullEvolutionsPanel);
}

} // namespace crab
