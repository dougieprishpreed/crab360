#include "../save/save_manager.h"
#include "../meta/runtime_data.h"
#include "evolution_picker.h"
#include "../meta/genetics.h"
#include <algorithm>
#include "../world/custom_abilities.h"
#include "shortcut_hint.h"
#include "tooltips.h"
#include "poll_feedback.h"
#include "../input/game_input.h"
#include "world_gui.h"
#include "../world/characters/stat_character.h"
#include "../world/evolutions/evolution_choice_helper.h"
#include "../world/evolutions/ability_descriptions.h"
#include "character_screen.h"
#include "hud_abilities.h"
#include "affinity_stats.h"
#include "../meta/evolution_runtime.h"
#include "../meta/achievements.h"
#include "../world/combat/combat.h"
#include "../world/combat/dashes.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/time/time_manager.h"
#include "../world/stats/world_stats.h"
#include "../world/mapgen/map_generator.h"
#include "../world/world_events.h"
#include "../meta/challenges.h"
#include "../settings/game_settings.h"
#include "../audio/audio_manager.h"
#include "../feedbacks/mmf.h"
#include "../helpers/material_helpers.h"
#include "../core/spawning_pool.h"
#include "../input/input_actions.h"
#include "../tde/tde.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_select.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/anim/animator.h"
#include "../../engine/data/assets.h"

namespace crab {

CRAB_DEFINE_COMPONENT(LevelDotUI, Component)
CRAB_REGISTER_SCRIPT(LevelDotUI, "World.Evolutions.UI.LevelDotUI")
CRAB_DEFINE_COMPONENT(SpecializationInfoRowForEvolutionCardUI, Component)
CRAB_REGISTER_SCRIPT(SpecializationInfoRowForEvolutionCardUI, "World.UI.EvolutionPicker.SpecializationInfoRowForEvolutionCardUI")
CRAB_DEFINE_COMPONENT(AAbilityChoiceCardUI, Component)
CRAB_DEFINE_COMPONENT(StubbornMpIcon, Component)
CRAB_REGISTER_SCRIPT(StubbornMpIcon, "World.UI.StubbornMpIcon")
CRAB_DEFINE_COMPONENT(EvolutionChoiceCardUI, AAbilityChoiceCardUI)
CRAB_REGISTER_SCRIPT(EvolutionChoiceCardUI, "World.Evolutions.UI.EvolutionChoiceCardUI")
CRAB_DEFINE_COMPONENT(SpecializationChoiceCardUI, AAbilityChoiceCardUI)
CRAB_REGISTER_SCRIPT(SpecializationChoiceCardUI, "World.Evolutions.UI.SpecializationChoiceCardUI")
CRAB_DEFINE_COMPONENT(SpecializationPickerUI, Component)
CRAB_REGISTER_SCRIPT(SpecializationPickerUI, "World.Evolutions.Specializations.SpecializationPickerUI")
CRAB_DEFINE_COMPONENT(AUnlockedSlot, Component)
CRAB_DEFINE_COMPONENT(UnlockedAttackSlot, AUnlockedSlot)
CRAB_REGISTER_SCRIPT(UnlockedAttackSlot, "World.UI.EvolutionPicker.UnlockedAttackSlot")
CRAB_DEFINE_COMPONENT(UnlockedDashSlot, AUnlockedSlot)
CRAB_REGISTER_SCRIPT(UnlockedDashSlot, "World.UI.EvolutionPicker.UnlockedDashSlot")
CRAB_DEFINE_COMPONENT(EvolutionPickerUI, Component)
CRAB_REGISTER_SCRIPT(EvolutionPickerUI, "World.Evolutions.UI.EvolutionPickerUI")

static Sprite* load_sprite(const ObjRef& r) { return r.isNull() ? 0 : assets().load<Sprite>(r); }

static std::string fmt_int(const char* f, int v) {
    char b[32];
    crab_snprintf(b, sizeof(b), f, v);
    return b;
}

static std::string fmt_number(int v) { return fmt_int("%d", v); }

static void set_active(Component* c, bool on) {
    if (c) c->gameObject()->setActive(on);
}

static void set_active(GameObject* go, bool on) {
    if (go) go->setActive(on);
}

static void play_feedback(MMFeedbacks* f) {
    if (f) f->PlayFeedbacks();
}

// ======================================================================= LevelDotUI
static const u32 IS_ON_SPECIALISATION_LEVEL_HASH = crc32_str("IsOnSpecialisationLevel");

LevelDotUI::LevelDotUI()
    : _regularLevelRoot(0), _regularLevelLockedImage(0), _regularLevelUnlockedImage(0), _specializationLevelRoot(0), _animator(0),
      _specializationLockedImage(0), _specializationUnlockedImage(0), _greyscaleMaterialController(0), m_isUnlocked(false),
      m_isSpecializationLevel(false), _shouldPlaySparklyVfx(false), _isAllowedToPlaySparkly(false) {}

void LevelDotUI::load(LoadContext& ctx, const Node& d) {
    static const Key kRR("_regularLevelRoot"), kRL("_regularLevelLockedImage"), kRU("_regularLevelUnlockedImage"), kSR("_specializationLevelRoot"),
        kAn("_animator"), kSL("_specializationLockedImage"), kSU("_specializationUnlockedImage"), kGs("_greyscaleMaterialController");
    _regularLevelRoot = ctx.gameObject(d[kRR]);
    _regularLevelLockedImage = ctx.get<Image>(d[kRL]);
    _regularLevelUnlockedImage = ctx.get<Image>(d[kRU]);
    _specializationLevelRoot = ctx.gameObject(d[kSR]);
    _animator = ctx.get<Animator>(d[kAn]);
    _specializationLockedImage = ctx.get<Image>(d[kSL]);
    _specializationUnlockedImage = ctx.get<Image>(d[kSU]);
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGs]);
}

void LevelDotUI::SetIsAllowedToPlaySparkly(bool value) {
    _isAllowedToPlaySparkly = value;
    RefreshSparklyVfx();
}

void LevelDotUI::RefreshSparklyVfx() {
    if (_animator && _animator->isActiveAndEnabled()) _animator->setBool(IS_ON_SPECIALISATION_LEVEL_HASH, _isAllowedToPlaySparkly && _shouldPlaySparklyVfx);
}

// a regular dot (filled when unlocked) or a specialisation star; the dot takes its root's width
void LevelDotUI::SetUnlocked(bool isUnlocked, bool isSpecializationLevel, bool isOnSpecialisationLevel) {
    m_isUnlocked = isUnlocked;
    m_isSpecializationLevel = isSpecializationLevel;
    set_active(_regularLevelRoot, !isSpecializationLevel);
    set_active(_specializationLevelRoot, isSpecializationLevel);
    GameObject* root;
    if (isSpecializationLevel) {
        if (_specializationLockedImage) _specializationLockedImage->setEnabled(!isUnlocked);
        if (_specializationUnlockedImage) _specializationUnlockedImage->setEnabled(isUnlocked);
        _shouldPlaySparklyVfx = isOnSpecialisationLevel;
        root = _specializationLevelRoot;
    } else {
        if (_regularLevelUnlockedImage) _regularLevelUnlockedImage->setEnabled(isUnlocked);
        _shouldPlaySparklyVfx = isSpecializationLevel;
        root = _regularLevelRoot;
    }
    RectTransform* rootRect = root ? root->getComponent<RectTransform>() : 0;
    RectTransform* rect = getComponent<RectTransform>();
    if (rootRect && rect) rect->sizeDelta.x = rootRect->sizeDelta.x;
    RefreshSparklyVfx();
}

// ======================================================================= SpecializationInfoRowForEvolutionCardUI
void SpecializationInfoRowForEvolutionCardUI::BTN_NameHovered() {
    SpecializationAbilitiesData* sd = SpecializationAbilitiesData::Instance();
    const SpecializationAbilityIdInformationEntry* e = sd ? sd->TryGetSpecializationDataEntry(m_specializationAbilityId) : 0;
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* handler = p ? p->evolutionHandler() : 0;
    AEvolutionAbility* ability = handler ? handler->TryGetEvolutionAbility(m_evolutionAbilityId) : 0;
    if (!e || !ability || !_tooltip) return;
    static const Key kTitle("_titleLocKey"), kDesc("_descriptionLocKey");     // C#: AAbilityIdInformationEntry.get_TitleLocKey, AAbilityIdInformationEntry.get_Title
    LocalizedStringRef title, description;
    title.load(e->raw[kTitle]);
    description.load(e->raw[kDesc]);
    std::string text = AbilityDescriptions::BuildFullDescription(description, handler, ability->EvolutionAbilityData(), ability->EvolutionAbilityDataClass(),
                                                                 m_evolutionAbilityId, m_rarity, 0, true, 0);
    _tooltip->Show(&title, text);
}

void SpecializationInfoRowForEvolutionCardUI::BTN_LockOrUnlockHovered() {
    SpecializationAbilitiesData* sd = SpecializationAbilitiesData::Instance();
    const SpecializationAbilityIdInformationEntry* e = sd ? sd->TryGetSpecializationDataEntry(m_specializationAbilityId) : 0;
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!e || !p || !_tooltip) return;
    bool passes = e->DoesPassConstraints(p->evolutionHandler());
    static const Key kUnlockDesc("_unlockDescriptionLocKey");
    LocalizedStringRef unlockDescription;
    unlockDescription.load(e->raw[kUnlockDesc]);
    _tooltip->Show(passes ? &_requirementsUnlockedTitleLocKey : &_requirementsLockedTitleLocKey, &unlockDescription);
}

void SpecializationInfoRowForEvolutionCardUI::BTN_NameUnhovered() {
    if (_tooltip) _tooltip->Hide();
}

bool SpecializationInfoRowForEvolutionCardUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_NameHovered")) BTN_NameHovered();
    else if (!strcmp(fn, "BTN_LockOrUnlockHovered")) BTN_LockOrUnlockHovered();
    else if (!strcmp(fn, "BTN_NameUnhovered") || !strcmp(fn, "BTN_LockOrUnlockUnhovered")) BTN_NameUnhovered();
    else return Component::onMessage(fn, param);
    return true;
}

void SpecializationInfoRowForEvolutionCardUI::load(LoadContext& ctx, const Node& d) {
    static const Key kName("_nameLocalizer"), kU("_unlockedImage"), kL("_lockedImage"), kTip("_tooltip"), kLocked("_requirementsLockedTitleLocKey"),
        kUnlocked("_requirementsUnlockedTitleLocKey");
    _tooltip = ctx.get<GenericTooltip>(d[kTip]);
    _requirementsLockedTitleLocKey.load(d[kLocked]);
    _requirementsUnlockedTitleLocKey.load(d[kUnlocked]);
    _nameLocalizer = ctx.get<LocalizeStringEvent>(d[kName]);
    _unlockedImage = ctx.get<Image>(d[kU]);
    _lockedImage = ctx.get<Image>(d[kL]);
}

// the specialisation's name, and whether its requirements are met (a specialisation without requirements shows neither)
void SpecializationInfoRowForEvolutionCardUI::Initialize(int evolutionAbilityId, int rarity, int specializationAbilityId) {
    // C#-ok: HasConstraints (constraintData->HasConstraints)
    m_evolutionAbilityId = evolutionAbilityId;
    m_rarity = rarity;
    m_specializationAbilityId = specializationAbilityId;
    SpecializationAbilitiesData* sd = SpecializationAbilitiesData::Instance();
    const SpecializationAbilityIdInformationEntry* e = sd ? sd->TryGetSpecializationDataEntry(specializationAbilityId) : 0;
    if (!e || !_nameLocalizer) return;
    static const Key kTitle("_titleLocKey");
    LocalizedStringRef title;
    title.load(e->raw[kTitle]);
    _nameLocalizer->setReference(title);
    PlayerCharacter* p = PlayerCharacter::Instance();
    bool hasConstraints = e->constraintData && e->constraintData->HasConstraints();
    bool passes = hasConstraints && e->DoesPassConstraints(p ? p->evolutionHandler() : 0);
    set_active(_unlockedImage, passes);
    set_active(_lockedImage, hasConstraints && !passes);
}

// ======================================================================= AAbilityChoiceCardUI
static const u32 REVEAL_IDLE_ANIM_HASH = crc32_str("Idle");

AAbilityChoiceCardUI::AAbilityChoiceCardUI()
    : m_isRevealed(false), m_isShowing(false), _pollChosenPercentageFeedbackUI(0), _cardRevealImageRoot(0), _cardRevealAnimator(0), _dataContainerRoot(0), _timeToChangeGreyscale(0.5f),
      _greyscaleMaterialController(0), _onRevealFeedback(0), _onShowFeedback(0), _onStartHoverFeedback(0), _onFinishedHoverFeedback(0),
      _onChosenFeedback(0), _hideWhenDiscardedFeedback(0), _hideAfterChosenFeedback(0), _shortcutHint(0) {}

void AAbilityChoiceCardUI::HidePollChosenPercentage() {
    if (_pollChosenPercentageFeedbackUI) _pollChosenPercentageFeedbackUI->gameObject()->setActive(false);
}

void AAbilityChoiceCardUI::load(LoadContext& ctx, const Node& d) {
    static const Key kImg("_cardRevealImageRoot"), kAn("_cardRevealAnimator"), kData("_dataContainerRoot"), kTime("_timeToChangeGreyscale"),
        kGs("_greyscaleMaterialController"), kRev("_onRevealFeedback"), kShow("_onShowFeedback"), kHov("_onStartHoverFeedback"),
        kHovEnd("_onFinishedHoverFeedback"), kCh("_onChosenFeedback"), kDis("_hideWhenDiscardedFeedback"), kAfter("_hideAfterChosenFeedback"),
        kHint("_shortcutHint"), kPoll("_pollChosenPercentageFeedbackUI");
    _shortcutHint = ctx.get<ShortcutHint>(d[kHint]);
    _pollChosenPercentageFeedbackUI = ctx.get<Component>(d[kPoll]);
    _cardRevealImageRoot = ctx.get<Image>(d[kImg]);
    _cardRevealAnimator = ctx.get<Animator>(d[kAn]);
    _dataContainerRoot = ctx.get<Transform>(d[kData]);
    _timeToChangeGreyscale = d[kTime].asFloat(0.5f);
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGs]);
    _onRevealFeedback = ctx.get<MMFeedbacks>(d[kRev]);
    _onShowFeedback = ctx.get<MMFeedbacks>(d[kShow]);
    _onStartHoverFeedback = ctx.get<MMFeedbacks>(d[kHov]);
    _onFinishedHoverFeedback = ctx.get<MMFeedbacks>(d[kHovEnd]);
    _onChosenFeedback = ctx.get<MMFeedbacks>(d[kCh]);
    _hideWhenDiscardedFeedback = ctx.get<MMFeedbacks>(d[kDis]);
    _hideAfterChosenFeedback = ctx.get<MMFeedbacks>(d[kAfter]);
}

void AAbilityChoiceCardUI::awake() {
    MMFeedbacks* feedbacks[] = { _onRevealFeedback, _onShowFeedback, _onStartHoverFeedback, _onFinishedHoverFeedback, _onChosenFeedback,
                                 _hideWhenDiscardedFeedback, _hideAfterChosenFeedback };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(feedbacks); ++i)
        if (feedbacks[i]) feedbacks[i]->Initialization();
}

Button* AAbilityChoiceCardUI::button() const { return ui_button(gameObject()); }

// None: hidden at once; chosen / discarded: their feedback hides it
void AAbilityChoiceCardUI::Hide(int hideMode) {
    // C#-ok: ResetFeedbacks (the feedbacks restart from their initial state when played)
    if (!gameObject()->activeSelf()) return;
    if (_onRevealFeedback) _onRevealFeedback->StopFeedbacks();
    if (hideMode == HideMode_None) {
        gameObject()->setActive(false);
        m_isShowing = false;
        return;
    }
    play_feedback(hideMode == HideMode_WasChosen ? _onChosenFeedback : _hideWhenDiscardedFeedback);
}

void AAbilityChoiceCardUI::GreyOut(float greyOutTimeOverride) {
    if (_greyscaleMaterialController) _greyscaleMaterialController->TweenGreyScale(0.0f, 1.0f, greyOutTimeOverride >= 0 ? greyOutTimeOverride : _timeToChangeGreyscale);
}

// (EvolutionPickerUI.ConfirmClosePicker / OnSpecializationChosen / KillOngoingEvolution on the chosen card)
void AAbilityChoiceCardUI::PlayChosenFeedbackIfShown() {
    if (!gameObject()->activeSelf()) return;
    if (_onRevealFeedback) _onRevealFeedback->StopFeedbacks();
    play_feedback(_onChosenFeedback);
}

// ======================================================================= EvolutionChoiceCardUI
static const u32 REVEAL_COMMON_ANIM_PARAM = crc32_str("Common");
static const u32 REVEAL_RARE_ANIM_PARAM = crc32_str("Rare");
static const u32 REVEAL_EPIC_ANIM_PARAM = crc32_str("Epic");
static const u32 REVEAL_LEGENDARY_ANIM_PARAM = crc32_str("Legendary");

EvolutionChoiceCardUI::EvolutionChoiceCardUI()
    : _stubbornMpIcon(0), m_isAmnesiac(false), m_grayOut(false), _flipCard(0), _frontCardRoot(0), _frontCardEvolutionImage(0), _frontCardAmnesiaMysteryImage(0),
      _frontCardRarityBackground(0), _frontCardFrameRarity(0), _frontCardInfoBoxRarity(0), _frontCardInfoBoxHoveredRarity(0), _frontWipTmp(0),
      _frontCardEvolutionName(0), _evolutionDescription(0), _specialSkillRarityUISwapper(0), _attackIcon(0), _dashIcon(0), _ultimateIcon(0),
      _carcinisationIcon(0), _linkedPrimaryAffinityImage1(0), _linkedPrimaryAffinityImage2(0), _levelDotsRoot(0), _currentLevelDotScale(1, 1, 1),
      _infinitelyUpgradeableIcon(0), _backCardRoot(0), _backCardRarityBackground(0), _backWipTmp(0), _evolutionFunFactText(0), _missingFunFactText(0),
      _funFactImageBox(0), _specializationRoot(0), _specializationData_1(0), _specializationData_2(0), m_hooked(false) {}

void EvolutionChoiceCardUI::load(LoadContext& ctx, const Node& d) {
    static const Key kStubborn("_stubbornMpIcon");
    _stubbornMpIcon = ctx.get<StubbornMpIcon>(d[kStubborn]);
    AAbilityChoiceCardUI::load(ctx, d);
    {
        static const Key kPrefab("_abilityMiniCardPrefab"), kCurBanRoot("_currentLevelBansListRoot"), kCurUnRoot("_currentLevelUnlocksListRoot"),
            kAllBanRoot("_allBansAbilityRoot"), kAllUnRoot("_allUnlocksAbilityRoot"), kNoCurBan("_noBansForCurrentLevelText"),
            kAmnBan("_amnesiaForCurrentLevelBansText"), kNoCurUn("_noUnlocksForCurrentLevelText"), kAmnUn("_amnesiaForCurrentLevelUnlocksText"),
            kNoAllBan("_noBansForAnyLevelText"), kNoAllUn("_noUnlocksForAnyLevelText");
        _abilityMiniCardPrefab = d[kPrefab].asRef();
        _currentLevelBansListRoot = ctx.get<Transform>(d[kCurBanRoot]);
        _currentLevelUnlocksListRoot = ctx.get<Transform>(d[kCurUnRoot]);
        _allBansAbilityRoot = ctx.get<Transform>(d[kAllBanRoot]);
        _allUnlocksAbilityRoot = ctx.get<Transform>(d[kAllUnRoot]);
        _noBansForCurrentLevelText = ctx.get<TextMeshProUGUI>(d[kNoCurBan]);
        _amnesiaForCurrentLevelBansText = ctx.get<TextMeshProUGUI>(d[kAmnBan]);
        _noUnlocksForCurrentLevelText = ctx.get<TextMeshProUGUI>(d[kNoCurUn]);
        _amnesiaForCurrentLevelUnlocksText = ctx.get<TextMeshProUGUI>(d[kAmnUn]);
        _noBansForAnyLevelText = ctx.get<TextMeshProUGUI>(d[kNoAllBan]);
        _noUnlocksForAnyLevelText = ctx.get<TextMeshProUGUI>(d[kNoAllUn]);
        // the lists' sizes (C#: new AbilityMiniCardUI[4] / [8])
        _currentLevelBansList.assign(4, (AbilityMiniCardUI*)0);
        _currentLevelUnlocksList.assign(4, (AbilityMiniCardUI*)0);
        _allBansList.assign(8, (AbilityMiniCardUI*)0);
        _allUnlocksList.assign(8, (AbilityMiniCardUI*)0);
    }
    static const Key kFmt("_evolutionWithLevelFormattedLocKey"), kFlip("_flipCard"), kFront("_frontCardRoot"), kImg("_frontCardEvolutionImage"),
        kAmn("_frontCardAmnesiaMysteryImage"), kBg("_frontCardRarityBackground"), kFrame("_frontCardFrameRarity"), kInfo("_frontCardInfoBoxRarity"),
        kInfoHov("_frontCardInfoBoxHoveredRarity"), kWip("_frontWipTmp"), kName("_frontCardEvolutionName"), kDesc("_evolutionDescription"),
        kSpecial("_specialSkillRarityUISwapper"), kAtk("_attackIcon"), kDash("_dashIcon"), kUlt("_ultimateIcon"), kCarc("_carcinisationIcon"),
        kAff1("_linkedPrimaryAffinityImage1"), kAff2("_linkedPrimaryAffinityImage2"), kDots("_levelDotsRoot"), kDot("_levelDotUIPrefab"),
        kScale("_currentLevelDotScale"), kInf("_infinitelyUpgradeableIcon"), kBack("_backCardRoot"), kBackBg("_backCardRarityBackground"),
        kBackWip("_backWipTmp"), kFun("_evolutionFunFactText"), kNoFun("_missingFunFactText"), kFunBox("_funFactImageBox"),
        kFunUnhov("_funFactImageBoxUnhoveredSprite"), kFunHov("_funFactImageBoxHoveredSprite"), kSpecRoot("_specializationRoot"),
        kSpec1("_specializationData_1"), kSpec2("_specializationData_2");
    _evolutionWithLevelFormattedLocKey.load(d[kFmt]);
    _flipCard = ctx.gameObject(d[kFlip]);
    _frontCardRoot = ctx.gameObject(d[kFront]);
    _frontCardEvolutionImage = ctx.get<Image>(d[kImg]);
    _frontCardAmnesiaMysteryImage = ctx.get<Image>(d[kAmn]);
    _frontCardRarityBackground = ctx.get<RarityUISwapper>(d[kBg]);
    _frontCardFrameRarity = ctx.get<RarityUISwapper>(d[kFrame]);
    _frontCardInfoBoxRarity = ctx.get<RarityUISwapper>(d[kInfo]);
    _frontCardInfoBoxHoveredRarity = ctx.get<RarityUISwapper>(d[kInfoHov]);
    _frontWipTmp = ctx.get<TextMeshProUGUI>(d[kWip]);
    _frontCardEvolutionName = ctx.get<TextMeshProUGUI>(d[kName]);
    _evolutionDescription = ctx.get<TextMeshProUGUI>(d[kDesc]);
    _specialSkillRarityUISwapper = ctx.get<RarityUISwapper>(d[kSpecial]);
    _attackIcon = ctx.get<Image>(d[kAtk]);
    _dashIcon = ctx.get<Image>(d[kDash]);
    _ultimateIcon = ctx.get<Image>(d[kUlt]);
    _carcinisationIcon = ctx.get<Image>(d[kCarc]);
    _linkedPrimaryAffinityImage1 = ctx.get<Image>(d[kAff1]);
    _linkedPrimaryAffinityImage2 = ctx.get<Image>(d[kAff2]);
    _levelDotsRoot = ctx.get<Transform>(d[kDots]);
    _levelDotUIPrefab = d[kDot].asRef();
    _currentLevelDotScale = d[kScale].asVec3(Vec3(1, 1, 1));
    _infinitelyUpgradeableIcon = ctx.get<Image>(d[kInf]);
    _backCardRoot = ctx.gameObject(d[kBack]);
    _backCardRarityBackground = ctx.get<RarityUISwapper>(d[kBackBg]);
    _backWipTmp = ctx.get<TextMeshProUGUI>(d[kBackWip]);
    _evolutionFunFactText = ctx.get<TextMeshProUGUI>(d[kFun]);
    _missingFunFactText = ctx.get<TextMeshProUGUI>(d[kNoFun]);
    _funFactImageBox = ctx.get<Image>(d[kFunBox]);
    _funFactImageBoxUnhoveredSprite = d[kFunUnhov].asRef();
    _funFactImageBoxHoveredSprite = d[kFunHov].asRef();
    _specializationRoot = ctx.gameObject(d[kSpecRoot]);
    _specializationData_1 = ctx.get<SpecializationInfoRowForEvolutionCardUI>(d[kSpec1]);
    _specializationData_2 = ctx.get<SpecializationInfoRowForEvolutionCardUI>(d[kSpec2]);
    // the level dots: one slot per possible level (C#: new LevelDotUI[10])
    _levelDots.assign(10, (LevelDotUI*)0);
}

void EvolutionChoiceCardUI::start() {
    // (the hierarchy isn't linked during load) the card's button is its pointer click
    if (!m_hooked) {
        m_hooked = true;
        ui_on_click(button(), this, &EvolutionChoiceCardUI::OnButtonClicked);
    }
}

// C#-ok: _miniCardEventBinder (the mini cards' mouse hover)
void EvolutionChoiceCardUI::onDisable() {
    CleanupBansAndUnlocks();
    HideLevelDots();
}

// C#: the _miniCardEventBinder's bindings (a pooled mini card is bound while this card holds it)
void EvolutionChoiceCardUI::BindMiniCard(AbilityMiniCardUI* card, bool bind) {
    card->OnHoverStartedEvent.remove<EvolutionChoiceCardUI, &EvolutionChoiceCardUI::OnAbilityMiniCardHoverStarted>(this);
    card->OnHoverEndedEvent.remove<EvolutionChoiceCardUI, &EvolutionChoiceCardUI::OnAbilityMiniCardHoverEnded>(this);
    if (!bind) return;
    card->OnHoverStartedEvent.add<EvolutionChoiceCardUI, &EvolutionChoiceCardUI::OnAbilityMiniCardHoverStarted>(this);
    card->OnHoverEndedEvent.add<EvolutionChoiceCardUI, &EvolutionChoiceCardUI::OnAbilityMiniCardHoverEnded>(this);
}

void EvolutionChoiceCardUI::DoCleanupAbilityList(std::vector<AbilityMiniCardUI*>& listToUpdate) {
    for (u32 i = 0; i < listToUpdate.size(); ++i)
        if (listToUpdate[i]) {
            BindMiniCard(listToUpdate[i], false);
            return_to_spawning_pool(listToUpdate[i]);
            listToUpdate[i] = 0;
        }
}

void EvolutionChoiceCardUI::CleanupBansAndUnlocks() {
    if (!SpawningPoolManager::instance()) return;
    DoCleanupAbilityList(_allBansList);
    DoCleanupAbilityList(_allUnlocksList);
    DoCleanupAbilityList(_currentLevelBansList);
    DoCleanupAbilityList(_currentLevelUnlocksList);
}

// a mini card per affected evolution (as many as the list holds), greyed with the card; "none" when there are none
void EvolutionChoiceCardUI::UpdateBanOrUnlockList(std::vector<AbilityMiniCardUI*>& listToUpdate, const std::vector<int>* affectedEvolutions,
                                                  Transform* associatedParent, bool isBan, bool isCurrentLevelOnly) {
    int count = affectedEvolutions ? (int)affectedEvolutions->size() : 0;
    TextMeshProUGUI* none = isBan ? (isCurrentLevelOnly ? _noBansForCurrentLevelText : _noBansForAnyLevelText)
                                  : (isCurrentLevelOnly ? _noUnlocksForCurrentLevelText : _noUnlocksForAnyLevelText);
    if (none) none->gameObject()->setActive(count < 1 && !m_isAmnesiac);
    if (count < 1 || m_isAmnesiac) {
        DoCleanupAbilityList(listToUpdate);
        return;
    }
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    for (int i = 0; i < (int)listToUpdate.size(); ++i) {
        AbilityMiniCardUI* card = listToUpdate[i];
        if (i >= count) {
            if (card) {
                BindMiniCard(card, false);
                return_to_spawning_pool(card);
                listToUpdate[i] = 0;
            }
            continue;
        }
        if (!card) {
            card = pool ? pool->GetInstance<AbilityMiniCardUI>(_abilityMiniCardPrefab, associatedParent) : 0;
            if (!card) break;
            listToUpdate[i] = card;
        }
        card->SetAbility((*affectedEvolutions)[i], 0, isBan, false, false);
        card->GreyOutAbility(m_grayOut);
        BindMiniCard(card, true);
    }
}

bool EvolutionChoiceCardUI::IsShowingFrontOfCard() const { return _frontCardRoot && _frontCardRoot->activeSelf(); }

// ======================================================================= StubbornMpIcon
void StubbornMpIcon::load(LoadContext& ctx, const Node& d) {
    static const Key kSwapper("_rarityUISwapper"), kTitle("_titleLocKey"), kDesc("_descriptionLocKey"), kSfx("_onHoverStartedSfx");
    _rarityUISwapper = ctx.get<RarityUISwapper>(d[kSwapper]);
    _titleLocKey.load(d[kTitle]);
    _descriptionLocKey.load(d[kDesc]);
    _onHoverStartedSfx.load(d[kSfx]);
}

// C#: OnPointerEnter: the description's {Value} is the points it grants
void StubbornMpIcon::uiPointerEnter() {
    if (_onHoverStartedSfx.valid()) _onHoverStartedSfx.post(gameObject());
    std::string description = loc().get(_descriptionLocKey);
    char buf[16];
    crab_snprintf(buf, sizeof(buf), "%d", MpToGrant);
    size_t at = description.find("{Value}");
    if (at != std::string::npos) description.replace(at, 7, buf);
    OnHoverStartedEvent.invoke(&_titleLocKey, &description);
}

void StubbornMpIcon::SetIsAllowedToShowSeal(bool value) {
    _isAllowedToShowSeal = value;
    gameObject()->setActive(value && _shouldShowStubbornSeal);
}

void StubbornMpIcon::SetSeal(int rarity, int mpToGrant) {
    Rarity = rarity;
    MpToGrant = mpToGrant;
    if (_rarityUISwapper) _rarityUISwapper->ChangeRarity(rarity);
    _shouldShowStubbornSeal = true;
}

void StubbornMpIcon::HideSeal() {
    _shouldShowStubbornSeal = false;
    _isAllowedToShowSeal = false;
    gameObject()->setActive(false);
}

void StubbornMpIcon::TryApplyStubbornBonus() {
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    Stubborn_GeneticRuntimeLogic* stubborn = grm ? grm->TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>(Genetic_Stubborn) : 0;
    if (!stubborn) return;
    if (gameObject()->activeInHierarchy()) stubborn->ApplyStubbornMpBonus(MpToGrant);
    else stubborn->MarkStubbornNotChosen();
}

// the evolution's icon, name (with its new level), description, level dots, specialisations, kind and affinities; the back's
// fun fact; covered until revealed.  Amnesia hides what it is.
void EvolutionChoiceCardUI::Show(const EvolutionUpgradeData& upgradeData, bool isAmnesiac) {
    // C#-ok: TryGetEvolutionTitleOverride, MarkEvolutionSeen (cheats, the codex)
    if (_stubbornMpIcon) _stubbornMpIcon->HideSeal();
    HidePollChosenPercentage();
    m_isAmnesiac = isAmnesiac;
    m_grayOut = isAmnesiac;
    set_active(_flipCard, false);
    m_isShowing = true;
    if (_dataContainerRoot) _dataContainerRoot->setLocalScale(Vec3(1, 1, 1));
    ResetRevealAnimation();
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(upgradeData.EvolutionAbilityId) : 0;
    if (!info) {
        CRAB_LOG("[EvolutionChoiceCardUI] EEvolutionAbilityId %d not yet supported\n", upgradeData.EvolutionAbilityId);
        return;
    }
    m_upgradeData = upgradeData;
    PlayerCharacter* player = PlayerCharacter::Instance();
    EvolutionHandler* handler = player ? player->evolutionHandler() : 0;
    AEvolutionAbility* ability = handler ? handler->TryGetEvolutionAbility(upgradeData.EvolutionAbilityId) : 0;
    if (!ability) return;
    int abilityId = upgradeData.EvolutionAbilityId;
    if (_frontCardEvolutionImage) {
        _frontCardEvolutionImage->setSprite(load_sprite(info->icon));
        set_active(_frontCardEvolutionImage, !isAmnesiac);
    }
    set_active(_frontCardAmnesiaMysteryImage, isAmnesiac);
    int newLevel = upgradeData.NumLevels + ability->CurrentLevel();
    int currentLevelIndex = newLevel - 1;
    int shownLevelIndex = isAmnesiac ? -1 : currentLevelIndex;
    int shownLevel = isAmnesiac ? 0 : newLevel;
    int maxLevel = info->MaxNumUpgrades();
    int specLevel = -1, spec1 = 0, spec2 = 0;
    bool showSpecializations = false;
    int specializationLevelToShow = -1;
    if (info->TryGetSpecializations(specLevel, spec1, spec2)) {
        // PENDING RemoteConfigManager.BannedSpecialisations (remote config: none banned)
        showSpecializations = true;
        specializationLevelToShow = specLevel;
    }
    SetLevelDots(shownLevelIndex, maxLevel, specializationLevelToShow, info->isInfinitelyUpgradeable);
    set_active(_specializationRoot, showSpecializations);
    int rarity = upgradeData.Rarity;
    if (showSpecializations) {
        if (_specializationData_1) _specializationData_1->Initialize(abilityId, rarity, spec1);
        if (_specializationData_2) _specializationData_2->Initialize(abilityId, rarity, spec2);
    }
    static const Key kTitle("_titleLocKey"), kDesc("_descriptionLocKey"), kFun("_funFactLocKey");
    std::string name = ui_loc(info->raw[kTitle]);
    if (shownLevelIndex > 0) {
        std::vector<std::string> args;
        args.push_back(name);
        args.push_back(fmt_int("%d", shownLevel));
        name = loc_format(loc().get(_evolutionWithLevelFormattedLocKey), args);
    }
    EvolutionManager* em = EvolutionManager::instance();
    if (isAmnesiac && em) name = loc().get(em->AmnesiaLocKey());
    ui_set_text(_frontCardEvolutionName, name);
    if (_frontCardRarityBackground) _frontCardRarityBackground->ChangeRarity(rarity);
    if (_frontCardFrameRarity) _frontCardFrameRarity->ChangeRarity(rarity);
    if (_frontCardInfoBoxRarity) _frontCardInfoBoxRarity->ChangeRarity(rarity);
    if (_funFactImageBox) _funFactImageBox->setSprite(load_sprite(_funFactImageBoxUnhoveredSprite));
    if (_frontWipTmp) _frontWipTmp->setEnabled(!info->isIconFinal);
    // the description at the new level ("old -> new" values); a challenge (EChallenge 0x10) shows it a level lower
    std::string description;
    if (isAmnesiac && em) {
        description = loc().get(em->AmnesiaLocKey());
    } else {
        LocalizedStringRef descriptionLocKey;
        descriptionLocKey.load(info->raw[kDesc]);
        description = AbilityDescriptions::BuildFullDescription(descriptionLocKey, handler, ability->EvolutionAbilityData(), ability->EvolutionAbilityDataClass(),
                                                                abilityId, rarity, 0, false, ChallengeRuntimeManager::IsInChallenge(0x10) ? -1 : 0);
    }
    ui_set_text(_evolutionDescription, description);
    bool isDash = EEvolutionAbilityIdExt::IsDash(abilityId), isAttack = EEvolutionAbilityIdExt::IsAttack(abilityId);
    bool isUltimate = EEvolutionAbilityIdExt::IsUltimateAttack(abilityId);
    if (_specialSkillRarityUISwapper) {
        set_active(_specialSkillRarityUISwapper, isUltimate || isAttack || isDash);
        _specialSkillRarityUISwapper->ChangeRarity(rarity);
    }
    set_active(_dashIcon, isDash);
    set_active(_attackIcon, !isUltimate && isAttack);
    set_active(_ultimateIcon, isUltimate);
    set_active(_carcinisationIcon, info->isCarcinisationAbility && currentLevelIndex < 1);
    // the primary linked affinities' icons, in the affinities' order
    std::vector<int> affinities;
    if (info->primaryLinkedAffinity1 != Affinity_None) affinities.push_back(info->primaryLinkedAffinity1);
    if (info->primaryLinkedAffinity2 != Affinity_None) affinities.push_back(info->primaryLinkedAffinity2);
    set_active(_linkedPrimaryAffinityImage1, info->primaryLinkedAffinity1 != Affinity_None);
    set_active(_linkedPrimaryAffinityImage2, info->primaryLinkedAffinity2 != Affinity_None);
    std::sort(affinities.begin(), affinities.end());
    AffinityMappings* affinityMappings = AffinityMappings::Instance();
    for (u32 i = 0; i < affinities.size() && affinityMappings; ++i) {
        Image* image = i == 0 ? _linkedPrimaryAffinityImage1 : (i == 1 ? _linkedPrimaryAffinityImage2 : 0);
        if (image) image->setSprite(affinityMappings->GetIcon(affinities[i]));
    }
    if (_backCardRarityBackground) _backCardRarityBackground->ChangeRarity(rarity);
    std::string funFact = ui_loc(info->raw[kFun]);
    bool noFunFact = true;
    for (u32 i = 0; i < funFact.size() && noFunFact; ++i) noFunFact = funFact[i] == ' ' || funFact[i] == '\t' || funFact[i] == '\n' || funFact[i] == '\r';
    set_active(_missingFunFactText, noFunFact);
    ui_set_text(_evolutionFunFactText, funFact);
    ShowFrontCard(true);
    m_isRevealed = false;
    gameObject()->setActive(true);
    if (_cardRevealImageRoot) {
        _cardRevealImageRoot->setEnabled(true);
        Color c = _cardRevealImageRoot->color();
        c.a = 1;
        _cardRevealImageRoot->setColor(c);
        set_active(_cardRevealImageRoot, true);
    }
    RefreshBansAndUnlocks();
    play_feedback(_onShowFeedback);
}

void EvolutionChoiceCardUI::Reveal(bool isGrayedOut) {
    if (m_isRevealed) return;
    m_isRevealed = true;
    play_feedback(_onRevealFeedback);
    if (m_upgradeData.EvolutionAbilityId == 0) ResetRevealAnimation();
    else PlayRevealAnimation(m_upgradeData.Rarity);
    if (_greyscaleMaterialController) _greyscaleMaterialController->SetIsGreyScaleInstantly(isGrayedOut);
}

void EvolutionChoiceCardUI::ResetRevealAnimation() {
    if (!_cardRevealAnimator) return;
    _cardRevealAnimator->resetTrigger(REVEAL_COMMON_ANIM_PARAM);
    _cardRevealAnimator->resetTrigger(REVEAL_RARE_ANIM_PARAM);
    _cardRevealAnimator->resetTrigger(REVEAL_EPIC_ANIM_PARAM);
    _cardRevealAnimator->resetTrigger(REVEAL_LEGENDARY_ANIM_PARAM);
    _cardRevealAnimator->play(REVEAL_IDLE_ANIM_HASH, -1, -1e30f);
}

// the reveal of the card's rarity (legendary for the boss rarity); its unlocked level dots may sparkle from now on
void EvolutionChoiceCardUI::PlayRevealAnimation(int rarity) {
    u32 id;
    if (rarity == 0) id = REVEAL_COMMON_ANIM_PARAM;
    else if (rarity == 1) id = REVEAL_RARE_ANIM_PARAM;
    else if (rarity == 2) id = REVEAL_EPIC_ANIM_PARAM;
    else if (rarity == 3 || rarity == 4) id = REVEAL_LEGENDARY_ANIM_PARAM;
    else {
        CRAB_LOG("[EvolutionChoiceCardUI] Unknown Card Reveal Rarity %d\n", rarity);
        ResetRevealAnimation();
        return;
    }
    if (!_cardRevealAnimator) return;
    _cardRevealAnimator->setTrigger(id);
    for (u32 i = 0; i < _levelDots.size(); ++i) {
        LevelDotUI* dot = _levelDots[i];
        if (dot && dot->isActiveAndEnabled() && dot->IsUnlocked()) dot->SetIsAllowedToPlaySparkly(true);
    }
}

void EvolutionChoiceCardUI::GreyOut(float greyOutTimeOverride) {
    m_grayOut = true;
    AAbilityChoiceCardUI::GreyOut(greyOutTimeOverride);
    for (u32 i = 0; i < _levelDots.size(); ++i)
        if (_levelDots[i] && _levelDots[i]->greyscaleMaterialController())
            _levelDots[i]->greyscaleMaterialController()->TweenGreyScale(0.0f, 1.0f, greyOutTimeOverride >= 0 ? greyOutTimeOverride : _timeToChangeGreyscale);
    RefreshBansAndUnlocks();     // the mini cards grey with the card
}

bool EvolutionChoiceCardUI::IsShowingFrontCard() const { return _frontCardRoot && _frontCardRoot->activeSelf(); }

void EvolutionChoiceCardUI::ShowFrontCard(bool isShowingFront) {
    if (!_frontCardRoot) return;
    _frontCardRoot->setActive(isShowingFront);
    set_active(_backCardRoot, !isShowingFront);
    RefreshBansAndUnlocks();
}

// the evolutions gated by this one (by the level that unlocks them) and the ones it bans (but the blocked ones:
// EvolutionChoiceHelper._blockedEvolutions, the challenge's banned evolutions).  The front shows the next level's: the bans when it is
// first taken; the back every level's
void EvolutionChoiceCardUI::RefreshBansAndUnlocks() {
    CleanupBansAndUnlocks();
    int abilityId = m_upgradeData.EvolutionAbilityId;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(abilityId) : 0;
    if (!info) {
        CRAB_LOG("[EvolutionChoiceCardUI] EEvolutionAbilityId %d not yet supported\n", abilityId);
        return;
    }
    std::map<int, std::vector<int> > unlocksByLevel;
    std::vector<int> allUnlocks;
    for (unsigned i = 0; i < k_numEvolutionAbilityIdNames; ++i) {
        int id = k_evolutionAbilityIdNames[i].id;
        const EvolutionAbilityIdInformationEntry* other = data->TryGetEvolutionDataEntry(id);
        if (!other) continue;
        int gatedLevel = 0;
        if (!other->constraintData || !other->constraintData->IsGatedByAbility(abilityId, gatedLevel)) continue;
        unlocksByLevel[gatedLevel].push_back(id);
        if (std::find(allUnlocks.begin(), allUnlocks.end(), id) == allUnlocks.end()) allUnlocks.push_back(id);
    }
    PlayerCharacter* player = PlayerCharacter::Instance();
    EvolutionHandler* eh = player ? player->evolutionHandler() : 0;
    if (!eh) return;
    int currentLevel = eh->GetCurrentEvolutionAbilityLevel(abilityId);
    _allViableBans.clear();
    for (u32 i = 0; i < info->banList.size(); ++i)
        if (!EvolutionChoiceHelper::IsBlocked(info->banList[i])) _allViableBans.push_back(info->banList[i]);
    if (_frontCardRoot && _frontCardRoot->activeSelf()) {
        UpdateBanOrUnlockList(_currentLevelBansList, currentLevel == 0 ? &_allViableBans : 0, _currentLevelBansListRoot, true, true);
        std::map<int, std::vector<int> >::const_iterator it = unlocksByLevel.find(currentLevel + 1);
        UpdateBanOrUnlockList(_currentLevelUnlocksList, it != unlocksByLevel.end() ? &it->second : 0, _currentLevelUnlocksListRoot, false, true);
    } else {
        UpdateBanOrUnlockList(_allBansList, &_allViableBans, _allBansAbilityRoot, true, false);
        UpdateBanOrUnlockList(_allUnlocksList, &allUnlocks, _allUnlocksAbilityRoot, false, false);
    }
    if (_amnesiaForCurrentLevelUnlocksText) _amnesiaForCurrentLevelUnlocksText->gameObject()->setActive(m_isAmnesiac);
    if (_amnesiaForCurrentLevelBansText) _amnesiaForCurrentLevelBansText->gameObject()->setActive(m_isAmnesiac);
}

// pooled dots up to the evolution's max level (or the infinite icon), filled up to the current level, the specialisation's a star
void EvolutionChoiceCardUI::SetLevelDots(int currentLevel, int maxLevel, int specializationLevelToShow, bool hasInfiniteUpgrades) {
    // C#-ok: obj (the dot lambdas)
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    for (u32 i = 0; i < _levelDots.size(); ++i) {
        LevelDotUI* dot = _levelDots[i];
        bool wanted = !hasInfiniteUpgrades && (int)i < maxLevel;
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
        bool isSpecializationLevel = specializationLevelToShow >= 0 && specializationLevelToShow == (int)i + 1;
        bool isOnSpecialisationLevel = specializationLevelToShow >= 0 && specializationLevelToShow == currentLevel + 1;
        dot->SetUnlocked((int)i <= currentLevel, isSpecializationLevel, isOnSpecialisationLevel);
        if (dot->greyscaleMaterialController()) dot->greyscaleMaterialController()->SetIsGreyScaleInstantly(false);
        dot->transform()->setLocalScale((int)i == currentLevel ? _currentLevelDotScale : Vec3(1, 1, 1));
    }
    set_active(_infinitelyUpgradeableIcon, hasInfiniteUpgrades);
}

void EvolutionChoiceCardUI::HideLevelDots() {
    for (u32 i = 0; i < _levelDots.size(); ++i)
        if (_levelDots[i]) {
            return_to_spawning_pool(_levelDots[i]);
            _levelDots[i] = 0;
        }
}

// the flip prompt (revealed, not amnesiac); the hovered info box
void EvolutionChoiceCardUI::OnPointerEnter() {
    // C#-ok: _arg0 (the pointer event data is unused)
    set_active(_flipCard, m_isRevealed && !m_isAmnesiac);
    if (m_isRevealed) {
        play_feedback(_onStartHoverFeedback);
        if (_frontCardInfoBoxHoveredRarity) _frontCardInfoBoxHoveredRarity->ChangeRarity(m_upgradeData.Rarity);
        if (_funFactImageBox) _funFactImageBox->setSprite(load_sprite(_funFactImageBoxHoveredSprite));
    }
    WorldEvents::EvolutionChoiceCardStartHover.invoke(this);
}

void EvolutionChoiceCardUI::OnPointerExit() {
    // C#-ok: _arg0 (the pointer event data is unused)
    set_active(_flipCard, false);
    if (!m_isRevealed) return;
    play_feedback(_onFinishedHoverFeedback);
    if (_frontCardInfoBoxRarity) _frontCardInfoBoxRarity->ChangeRarity(m_upgradeData.Rarity);
    if (_funFactImageBox) _funFactImageBox->setSprite(load_sprite(_funFactImageBoxUnhoveredSprite));
    WorldEvents::EvolutionChoiceCardFinishedHover.invoke(this);
}

// left: chosen; right (the flip action): the other side
void EvolutionChoiceCardUI::OnPointerClick(int button) {
    // C#-ok: _arg0 (the pointer button)
    if (!m_isRevealed) return;
    if (button == 0) {
        play_feedback(_onChosenFeedback);
        OnClicked.invoke(this);
    } else if (button == 1 && !m_isAmnesiac && _frontCardRoot) {
        ShowFrontCard(!_frontCardRoot->activeSelf());
    }
}

// ======================================================================= SpecializationChoiceCardUI
SpecializationChoiceCardUI::SpecializationChoiceCardUI()
    : m_evolutionAbilityId(0), m_specializationAbilityId(0), m_isUnlocked(false), _interactableButton(0), _hoveredOutline(0), _disabledCoverup(0),
      _specializationImage(0), _specializationStarImage(0), _frontWipTmp(0), _specializationName(0), _specializationDescription(0), _carcinisationIcon(0),
      _specializationAvailableText(0), _unlockRequirementsText(0), _lockedImage(0), m_hooked(false) {}

void SpecializationChoiceCardUI::load(LoadContext& ctx, const Node& d) {
    AAbilityChoiceCardUI::load(ctx, d);
    static const Key kBtn("_interactableButton"), kHov("_hoveredOutline"), kDis("_disabledCoverup"), kImg("_specializationImage"),
        kStar("_specializationStarImage"), kWip("_frontWipTmp"), kName("_specializationName"), kDesc("_specializationDescription"),
        kCarc("_carcinisationIcon"), kAvail("_specializationAvailableText"), kReq("_unlockRequirementsText"), kLock("_lockedImage");
    _interactableButton = ctx.get<Button>(d[kBtn]);
    _hoveredOutline = ctx.get<Image>(d[kHov]);
    _disabledCoverup = ctx.get<Image>(d[kDis]);
    _specializationImage = ctx.get<Image>(d[kImg]);
    _specializationStarImage = ctx.get<Image>(d[kStar]);
    _frontWipTmp = ctx.get<TextMeshProUGUI>(d[kWip]);
    _specializationName = ctx.get<TextMeshProUGUI>(d[kName]);
    _specializationDescription = ctx.get<TextMeshProUGUI>(d[kDesc]);
    _carcinisationIcon = ctx.get<Image>(d[kCarc]);
    _specializationAvailableText = ctx.get<TextMeshProUGUI>(d[kAvail]);
    _unlockRequirementsText = ctx.get<TextMeshProUGUI>(d[kReq]);
    _lockedImage = ctx.get<Image>(d[kLock]);
}

void SpecializationChoiceCardUI::start() {
    if (!m_hooked) {
        m_hooked = true;
        ui_on_click(_interactableButton ? _interactableButton : button(), this, &SpecializationChoiceCardUI::OnButtonClicked);
    }
}

// the specialisation's icon, name and description; locked (not choosable, its requirement shown) while its constraints fail
void SpecializationChoiceCardUI::Show(EvolutionHandler* evolutionHandler, const EvolutionUpgradeData& evolutionUpgradeData, int specializationAbilityId) {
    // C#-ok: TryGetEvolutionTitleOverride, ResetFeedbacks (cheats)
    HidePollChosenPercentage();
    m_isRevealed = false;
    if (_dataContainerRoot) _dataContainerRoot->setLocalScale(Vec3(1, 1, 1));
    SpecializationAbilitiesData* sd = SpecializationAbilitiesData::Instance();
    const SpecializationAbilityIdInformationEntry* e = sd ? sd->TryGetSpecializationDataEntry(specializationAbilityId) : 0;
    EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance();
    if (!e || !ed || !ed->TryGetEvolutionDataEntry(evolutionUpgradeData.EvolutionAbilityId)) {
        CRAB_LOG("[SpecializationChoiceCardUI] ESpecializationAbilityId %d not yet supported\n", specializationAbilityId);
        return;
    }
    m_evolutionAbilityId = evolutionUpgradeData.EvolutionAbilityId;
    m_specializationAbilityId = specializationAbilityId;
    if (_specializationImage) _specializationImage->setSprite(load_sprite(e->icon));
    static const Key kTitle("_titleLocKey"), kDesc("_descriptionLocKey"), kUnlock("_unlockDescriptionLocKey");
    ui_set_text(_specializationName, ui_loc(e->raw[kTitle]));
    if (_frontWipTmp) _frontWipTmp->setEnabled(!e->isIconFinal);
    // the description's values come from its evolution's data
    AEvolutionAbility* ability = evolutionHandler ? evolutionHandler->TryGetEvolutionAbility(m_evolutionAbilityId) : 0;
    LocalizedStringRef descriptionLocKey;
    descriptionLocKey.load(e->raw[kDesc]);
    ui_set_text(_specializationDescription,
                AbilityDescriptions::BuildFullDescription(descriptionLocKey, evolutionHandler, ability ? ability->EvolutionAbilityData() : Node(),
                                                          ability ? ability->EvolutionAbilityDataClass() : "", m_evolutionAbilityId,
                                                          evolutionUpgradeData.Rarity, 0, false, 0));
    m_isUnlocked = e->DoesPassConstraints(evolutionHandler);
    set_active(_specializationAvailableText, m_isUnlocked);
    set_active(_unlockRequirementsText, !m_isUnlocked);
    set_active(_lockedImage, !m_isUnlocked);
    set_active(_specializationStarImage, m_isUnlocked);
    if (_interactableButton) _interactableButton->setInteractable(m_isUnlocked);
    set_active(_carcinisationIcon, e->isCarcinisationAbility);
    if (!m_isUnlocked) ui_set_text(_unlockRequirementsText, ui_loc(e->raw[kUnlock]));
    set_active(_hoveredOutline, false);
    if (_disabledCoverup) {
        Color c = _disabledCoverup->color();
        c.a = 0;
        _disabledCoverup->setColor(c);
    }
    if (_hideWhenDiscardedFeedback) _hideWhenDiscardedFeedback->StopFeedbacks();
    play_feedback(_onShowFeedback);
    gameObject()->setActive(true);
    m_isShowing = true;
}

void SpecializationChoiceCardUI::Reveal() {
    play_feedback(_onRevealFeedback);
    m_isRevealed = true;
}

void SpecializationChoiceCardUI::OnPointerEnter() {
    // C#-ok: _arg0 (the event's argument)
    if (!m_isUnlocked) return;
    play_feedback(_onStartHoverFeedback);
    OnStartHover.invoke(this);
}

void SpecializationChoiceCardUI::OnPointerExit() {
    // C#-ok: _arg0 (the event's argument)
    if (!m_isUnlocked) return;
    play_feedback(_onFinishedHoverFeedback);
    OnFinishedHover.invoke(this);
}

void SpecializationChoiceCardUI::OnPointerClick(int button) {
    if (!m_isUnlocked || button != 0) return;
    play_feedback(_onChosenFeedback);
    OnClicked.invoke(this);
}

// ======================================================================= SpecializationPickerUI
SpecializationPickerUI::SpecializationPickerUI()
    : m_isShowing(false), _twitchPollCountdownUI(0), _skipPollResultUI(0), _evolutionChoiceCardUI(0), _specializationChoiceCard_1(0), _specializationChoiceCard_2(0), _skipSpecializationsButton(0),
      _skipSpecialisationMpRoot(0), _skipSpecialisationMpValue(0), _carcinisationLevelText(0), _defaultCarcinisationTextColor(1, 1, 1, 1),
      _evolutionAbilityId(0), _evolutionRarity(0), _abilityTooltipController(0), _carcinisationMeterUI(0), _carcinisationScoreIncreaseColour(1, 1, 1, 1) {}

void SpecializationPickerUI::load(LoadContext& ctx, const Node& d) {
    {
        static const Key kCountdown("_twitchPollCountdownUI"), kSkipPoll("_skipPollResultUI");
        _twitchPollCountdownUI = ctx.get<TwitchPollCountdownUI>(d[kCountdown]);
        _skipPollResultUI = ctx.get<PollChosenPercentageFeedbackUI>(d[kSkipPoll]);
    }
    static const Key kCard("_evolutionChoiceCardUI"), kS1("_specializationChoiceCard_1"), kS2("_specializationChoiceCard_2"),
        kSkip("_skipSpecializationsButton"), kMpRoot("_skipSpecialisationMpRoot"), kMp("_skipSpecialisationMpValue"),
        kC1("_1stOptionConnectors"), kC2("_2ndOptionConnectors"), kCarc("_carcinisationLevelText"), kSfx("_onShowSfx");
    _evolutionChoiceCardUI = ctx.get<EvolutionChoiceCardUI>(d[kCard]);
    _specializationChoiceCard_1 = ctx.get<SpecializationChoiceCardUI>(d[kS1]);
    _specializationChoiceCard_2 = ctx.get<SpecializationChoiceCardUI>(d[kS2]);
    _skipSpecializationsButton = ctx.get<Button>(d[kSkip]);
    _skipSpecialisationMpRoot = ctx.gameObject(d[kMpRoot]);
    _skipSpecialisationMpValue = ctx.get<TextMeshProUGUI>(d[kMp]);
    load_component_list(ctx, d[kC1], _1stOptionConnectors);
    load_component_list(ctx, d[kC2], _2ndOptionConnectors);
    _carcinisationLevelText = ctx.get<TextMeshProUGUI>(d[kCarc]);
    _onShowSfx.load(d[kSfx]);
    static const Key kTips("_abilityTooltipController"), kMeter("_carcinisationMeterUI"), kInc("_carcinisationScoreIncreaseColour");
    _abilityTooltipController = ctx.get<AbilityTooltipController>(d[kTips]);
    _carcinisationMeterUI = ctx.get<CarcinisationMeterUI>(d[kMeter]);
    _carcinisationScoreIncreaseColour = d[kInc].asColor(_carcinisationScoreIncreaseColour);
}

void SpecializationPickerUI::awake() {
    if (_carcinisationLevelText) _defaultCarcinisationTextColor = _carcinisationLevelText->color();
}

// the evolution's card (greyed but for its specialisation star) and the two specialisations; skipping gives mutagen points
void SpecializationPickerUI::Show(EvolutionHandler* evolutionHandler, const EvolutionUpgradeData& evolutionUpgradeData) {
    // C#-ok: _twitchControlModeAtStartOfShowing, IsConnected, CleanupPoll (Twitch)
    Hide();
    _onShowSfx.post(gameObject());
    WorldStats* ws = WorldStats::Instance();
    ui_set_text(_skipSpecialisationMpValue, fmt_int("+%d", ws ? ws->SpecialisationSkipMpBonus : 0));
    set_active(_skipSpecialisationMpRoot, true);
    set_active(_skipSpecializationsButton, true);
    _currentAffectedPlayerEvolutionHandler = evolutionHandler;
    _evolutionAbilityId = evolutionUpgradeData.EvolutionAbilityId;
    _evolutionRarity = evolutionUpgradeData.Rarity;
    m_isShowing = true;
    EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = ed ? ed->TryGetEvolutionDataEntry(_evolutionAbilityId) : 0;
    if (!info) return;
    int level = 0, spec1 = 0, spec2 = 0;
    info->TryGetSpecializations(level, spec1, spec2);
    if (_evolutionChoiceCardUI) {
        EvolutionUpgradeData shown = evolutionUpgradeData;
        shown.NumLevels = 0;
        _evolutionChoiceCardUI->Show(shown, false);
        _evolutionChoiceCardUI->Reveal(true);
        _evolutionChoiceCardUI->SetGrayOut(true);
        const std::vector<LevelDotUI*>& dots = _evolutionChoiceCardUI->LevelDots();
        for (u32 i = 0; i < dots.size(); ++i)
            if (dots[i] && dots[i]->greyscaleMaterialController()) dots[i]->greyscaleMaterialController()->SetIsGreyScaleInstantly(!dots[i]->IsSpecializationLevel());
        _evolutionChoiceCardUI->RefreshBansAndUnlocks();
    }
    if (_specializationChoiceCard_1) _specializationChoiceCard_1->Show(evolutionHandler, evolutionUpgradeData, spec1);
    if (_specializationChoiceCard_2) _specializationChoiceCard_2->Show(evolutionHandler, evolutionUpgradeData, spec2);
    if (_specializationChoiceCard_1) _specializationChoiceCard_1->Reveal();
    if (_specializationChoiceCard_2) _specializationChoiceCard_2->Reveal();
    CRAB_LOG("[SpecializationPickerUI] Showing Specialisation Picker screen. Choices: %d (%s), %d (%s)\n", spec1,
             _specializationChoiceCard_1 && _specializationChoiceCard_1->IsUnlocked() ? "unlocked" : "locked", spec2,
             _specializationChoiceCard_2 && _specializationChoiceCard_2->IsUnlocked() ? "unlocked" : "locked");
    SpecializationChoiceCardUI* cards[] = { _specializationChoiceCard_1, _specializationChoiceCard_2 };
    for (u32 i = 0; i < 2; ++i) {
        if (!cards[i]) continue;
        cards[i]->OnClicked.remove<SpecializationPickerUI, &SpecializationPickerUI::OnSpecializationClicked>(this);
        cards[i]->OnClicked.add<SpecializationPickerUI, &SpecializationPickerUI::OnSpecializationClicked>(this);
        cards[i]->OnStartHover.remove<SpecializationPickerUI, &SpecializationPickerUI::OnCardHovered>(this);
        cards[i]->OnStartHover.add<SpecializationPickerUI, &SpecializationPickerUI::OnCardHovered>(this);
        cards[i]->OnFinishedHover.remove<SpecializationPickerUI, &SpecializationPickerUI::OnCardFinishedHovered>(this);
        cards[i]->OnFinishedHover.add<SpecializationPickerUI, &SpecializationPickerUI::OnCardFinishedHovered>(this);
    }
    if (_specializationChoiceCard_1) SetConnectorsAreUnlocked(_1stOptionConnectors, _specializationChoiceCard_1->IsUnlocked());
    if (_specializationChoiceCard_2) SetConnectorsAreUnlocked(_2ndOptionConnectors, _specializationChoiceCard_2->IsUnlocked());
    gameObject()->setActive(true);
    if (_specializationChoiceCard_1) EventSystem::get().setSelectedGameObject(_specializationChoiceCard_1->gameObject());
}

// the hovered specialisation's keyword tooltips (and its charm chances); a carcinisation one previews the next level
void SpecializationPickerUI::OnCardHovered(SpecializationChoiceCardUI* abilityCard) {
    _currentHoveredCardChoice = abilityCard;
    if (!abilityCard || !abilityCard->IsRevealed()) return;
    int key = abilityCard->SpecializationAbilityId();
    SpecializationAbilitiesData* data = SpecializationAbilitiesData::Instance();
    const SpecializationAbilityIdInformationEntry* entry = data ? data->TryGetSpecializationDataEntry(key) : 0;
    if (!entry) {
        CRAB_LOG("[SpecializationPickerUI] ESpecializationAbilityId %d not yet supported\n", key);
        return;
    }
    EvolutionHandler* handler = _currentAffectedPlayerEvolutionHandler.get();
    AEvolutionAbility* ability = handler ? handler->TryGetEvolutionAbility(_evolutionAbilityId) : 0;
    if (!ability) return;
    PlayerCharacter* player = PlayerCharacter::Instance();
    EvolutionHandler* playerHandler = player ? player->evolutionHandler() : 0;
    if (!playerHandler) return;
    int level = playerHandler->GetCurrentEvolutionAbilityLevel(_evolutionAbilityId), rarity = 0;
    if (!handler->TryGetRarityForAbility(_evolutionAbilityId, rarity)) return;
    float charmChanceMultiplier = 0;
    bool hasSpecial = AbilityDescriptions::GenerateSpecialTooltipProvider(ability->EvolutionAbilityData(), ability->EvolutionAbilityDataClass(), rarity,
                                                                          level, key, charmChanceMultiplier);
    static const Key kSpecial("_specialTooltip"), kDesc("_descriptionLocKey");     // C#: AAbilityIdInformationEntry.get_SpecialTooltip
    if (!hasSpecial && entry->raw[kSpecial].asInt() != 0)
        CRAB_LOG("[SpecializationPickerUI] Unable to generate ASpecialTooltipProvider for ability %d\n", key);
    _reusableKeywords.clear();
    LocalizedStringRef descriptionLocKey;
    descriptionLocKey.load(entry->raw[kDesc]);
    AbilityDescriptions::BuildFullDescription(descriptionLocKey, handler, ability->EvolutionAbilityData(), ability->EvolutionAbilityDataClass(),
                                              _evolutionAbilityId, _evolutionRarity, &_reusableKeywords, false, 0);
    if (!_abilityTooltipController) return;
    CharmChance_SpecialTooltipProvider special(charmChanceMultiplier);
    _abilityTooltipController->ShowTooltipsForAbility(abilityCard, abilityCard->IsRevealed(), &_reusableKeywords, hasSpecial ? &special : 0);
    if (!entry->isCarcinisationAbility) return;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    int futureLevel = ws->CarcinisationLevel + 1;
    if (_carcinisationLevelText) {
        _carcinisationLevelText->setText(fmt_int("%d", futureLevel));
        _carcinisationLevelText->setColor(_carcinisationScoreIncreaseColour);
    }
    if (_carcinisationMeterUI) _carcinisationMeterUI->RefreshSimulatedFutureVisuals(futureLevel);
}

void SpecializationPickerUI::OnCardFinishedHovered(SpecializationChoiceCardUI*) {
    _currentHoveredCardChoice.reset();
    if (_abilityTooltipController) _abilityTooltipController->HideAllTooltips();
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    if (_carcinisationLevelText) {
        _carcinisationLevelText->setText(fmt_int("%d", ws->CarcinisationLevel));
        _carcinisationLevelText->setColor(_defaultCarcinisationTextColor);
    }
    if (_carcinisationMeterUI) _carcinisationMeterUI->RefreshSimulatedFutureVisuals(ws->CarcinisationLevel);
}

void SpecializationPickerUI::HideAllTooltips() {
    if (_abilityTooltipController) _abilityTooltipController->HideAllTooltips();
}

// C#: the Twitch poll's skip (the same as the button)
bool SpecializationPickerUI::DoSkipSpecialization() {
    if (_skipSpecialisationMpRoot && _skipSpecialisationMpRoot->activeInHierarchy())
        if (WorldStats* ws = WorldStats::Instance()) ws->AddMutagenPoints(ws->SpecialisationSkipMpBonus);
    if (_specializationChoiceCard_1) OnSpecializationSkipped.invoke(_specializationChoiceCard_1->EvolutionAbilityId());
    return true;
}

void SpecializationPickerUI::Hide() {
    // C#: _eventBinder.UnBind (the card events are unbound below), CleanupPoll (C#-ok: the poll itself, Twitch)
    if (_twitchPollCountdownUI) _twitchPollCountdownUI->Hide();
    if (_skipPollResultUI) _skipPollResultUI->Hide();
    m_isShowing = false;
    _currentAffectedPlayerEvolutionHandler.reset();
    SpecializationChoiceCardUI* cards[] = { _specializationChoiceCard_1, _specializationChoiceCard_2 };
    for (u32 i = 0; i < 2; ++i) {
        if (!cards[i]) continue;
        cards[i]->OnClicked.remove<SpecializationPickerUI, &SpecializationPickerUI::OnSpecializationClicked>(this);
        cards[i]->OnStartHover.remove<SpecializationPickerUI, &SpecializationPickerUI::OnCardHovered>(this);
        cards[i]->OnFinishedHover.remove<SpecializationPickerUI, &SpecializationPickerUI::OnCardFinishedHovered>(this);
    }
    set_active(_skipSpecializationsButton, false);
    gameObject()->setActive(false);
}

// the unlocked / blocked lines to the options
void SpecializationPickerUI::SetConnectorsAreUnlocked(const std::vector<VisualConnector*>& connectors, bool isUnlocked) {
    for (u32 i = 0; i < connectors.size(); ++i)
        if (connectors[i]) connectors[i]->SetIsUnlocked(isUnlocked);
}

bool SpecializationPickerUI::onMessage(const char* fn, const Node&) {
    // the skip button's persistent call
    if (strcmp(fn, "BTN_SkipButtonPressed") != 0) return false;
    BTN_SkipButtonPressed();
    return true;
}

void SpecializationPickerUI::OnSpecializationClicked(SpecializationChoiceCardUI* specializationChoiceCardUI) {
    // C#-ok: IsInForceChoiceTwitchMode (Twitch)
    FinalizeChoice(specializationChoiceCardUI);
}

void SpecializationPickerUI::FinalizeChoice(SpecializationChoiceCardUI* specializationChoiceCardUI) {
    // C#-ok: _arg0, _arg1 (the event arguments)
    if (!specializationChoiceCardUI) return;
    Hide();
    OnSpecializationChosen.invoke(specializationChoiceCardUI->EvolutionAbilityId(), specializationChoiceCardUI->SpecializationAbilityId());
}

void SpecializationPickerUI::BTN_SkipButtonPressed() {
    // C#-ok: IsInForceChoiceTwitchMode (Twitch)
    if (_skipSpecialisationMpRoot && _skipSpecialisationMpRoot->activeInHierarchy())
        if (WorldStats* ws = WorldStats::Instance()) ws->AddMutagenPoints(ws->SpecialisationSkipMpBonus);
    if (_specializationChoiceCard_1) OnSpecializationSkipped.invoke(_specializationChoiceCard_1->EvolutionAbilityId());
}

// ======================================================================= AUnlockedSlot
AUnlockedSlot::AUnlockedSlot()
    : m_evolutionAbilityId(0), m_specializationAbilityId(0), _evolutionIcon(0), _placeholderArtText(0), _frameImage(0), _backgroundImage(0) {}

void AUnlockedSlot::load(LoadContext& ctx, const Node& d) {
    static const Key kIcon("_evolutionIcon"), kPh("_placeholderArtText"), kInv("_invalidIcon"), kFrame("_frameImage"), kBg("_backgroundImage"),
        kFrameMap("_framePointerStateSpriteMappings"), kBgMap("_backgroundpointerStateSpriteMappings"), kK("m_keys"), kV("m_values");
    _evolutionIcon = ctx.get<Image>(d[kIcon]);
    _placeholderArtText = ctx.get<TextMeshProUGUI>(d[kPh]);
    _invalidIcon = d[kInv].asRef();
    _frameImage = ctx.get<Image>(d[kFrame]);
    _backgroundImage = ctx.get<Image>(d[kBg]);
    Node fk = d[kFrameMap][kK], fv = d[kFrameMap][kV], bk = d[kBgMap][kK], bv = d[kBgMap][kV];
    for (u32 i = 0; i < fk.size() && i < fv.size(); ++i) _framePointerStateSpriteMappings[fk.i32(i)] = fv.at(i).asRef();
    for (u32 i = 0; i < bk.size() && i < bv.size(); ++i) _backgroundpointerStateSpriteMappings[bk.i32(i)] = bv.at(i).asRef();
}

void AUnlockedSlot::ChangeFrameSprite(int pointerState) {
    std::map<int, ObjRef>::const_iterator f = _framePointerStateSpriteMappings.find(pointerState);
    if (f != _framePointerStateSpriteMappings.end() && _frameImage) _frameImage->setSprite(load_sprite(f->second));
    std::map<int, ObjRef>::const_iterator b = _backgroundpointerStateSpriteMappings.find(pointerState);
    if (b != _backgroundpointerStateSpriteMappings.end() && _backgroundImage) _backgroundImage->setSprite(load_sprite(b->second));
}

// the pointer's left button (the virtual mouse's A); eventData: EventSystem::pointerPosition
void AUnlockedSlot::OnBeginDrag() {
    ChangeFrameSprite(PointerState_Dragging);
    WorldEvents::OnBeginDragUnlockedSlotEvent.invoke(this);
}

void AUnlockedSlot::OnDrag() { WorldEvents::OnDragUnlockedSlotEvent.invoke(this); }

void AUnlockedSlot::OnEndDrag() {
    ChangeFrameSprite(PointerState_Default);
    WorldEvents::OnEndDragUnlockedSlotEvent.invoke(this);
}

void AUnlockedSlot::OnPointerClick() {
    ChangeFrameSprite(PointerState_Hover);
    WorldEvents::OnClickedUnlockedSlotEvent.invoke(this);
}

void AUnlockedSlot::OnPointerEnter() {
    ChangeFrameSprite(PointerState_Hover);
    OnStartHover.invoke(this);
}

void AUnlockedSlot::OnPointerExit() {
    ChangeFrameSprite(PointerState_Default);
    OnFinishedHover.invoke(this);
}

void AUnlockedSlot::SetEvolution(int evolutionAbilityId, int specializationAbilityId) {
    m_evolutionAbilityId = evolutionAbilityId;
    m_specializationAbilityId = specializationAbilityId;
    EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = ed ? ed->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!info) {
        CRAB_LOG("[AUnlockedSlot] EEvolutionAbilityId %d not yet supported\n", evolutionAbilityId);
        return;
    }
    if (_evolutionIcon) _evolutionIcon->setSprite(load_sprite(info->icon));
    if (_placeholderArtText) _placeholderArtText->setEnabled(!info->isIconFinal);
    if (specializationAbilityId == 0) return;
    SpecializationAbilitiesData* sd = SpecializationAbilitiesData::Instance();
    const SpecializationAbilityIdInformationEntry* spec = sd ? sd->TryGetSpecializationDataEntry(specializationAbilityId) : 0;
    if (!spec) return;
    if (_evolutionIcon) _evolutionIcon->setSprite(load_sprite(spec->icon));
    if (_placeholderArtText) _placeholderArtText->setEnabled(!spec->isIconFinal);
}

void AUnlockedSlot::SetAsInvalidEvolution() {
    m_evolutionAbilityId = 0;
    m_specializationAbilityId = 0;
    if (_evolutionIcon) _evolutionIcon->setSprite(load_sprite(_invalidIcon));
    if (_placeholderArtText) _placeholderArtText->setEnabled(false);
}

void AUnlockedSlot::SetShow(bool show) { gameObject()->setActive(show); }

// ======================================================================= DraggableGhostSlot
CRAB_DEFINE_COMPONENT(DraggableGhostSlot, Component)
CRAB_REGISTER_SCRIPT(DraggableGhostSlot, "World.UI.EvolutionPicker.DraggableGhostSlot")

void DraggableGhostSlot::load(LoadContext& ctx, const Node& d) {
    static const Key kCanvas("_canvas"), kIcon("_evolutionIcon"), kFill("_fillIcon"), kFrame("_frameIcon"), kAF("_attackFillSprite"),
        kAFr("_attackFrameSprite"), kUF("_ultimateFillSprite"), kUFr("_ultimateFrameSprite"), kDF("_dashFillSprite"), kDFr("_dashFrameSprite"),
        kInv("_invalidSprite");
    _canvas = ctx.get<Canvas>(d[kCanvas]);
    _evolutionIcon = ctx.get<Image>(d[kIcon]);
    _fillIcon = ctx.get<Image>(d[kFill]);
    _frameIcon = ctx.get<Image>(d[kFrame]);
    _attackFillSprite = d[kAF].asRef();
    _attackFrameSprite = d[kAFr].asRef();
    _ultimateFillSprite = d[kUF].asRef();
    _ultimateFrameSprite = d[kUFr].asRef();
    _dashFillSprite = d[kDF].asRef();
    _dashFrameSprite = d[kDFr].asRef();
    _invalidSprite = d[kInv].asRef();
}

void DraggableGhostSlot::awake() {
    RectTransform_ = getComponent<RectTransform>();
    if (_canvas) {
        _canvas->overrideSorting = true;
        _canvas->sortingOrder = 500;
    }
}

// C#-ok: GetType, Format (the exceptions' messages: an id of no kind or without data logs instead)
void DraggableGhostSlot::Show(int evolutionAbilityId) {
    EvolutionAbilityId = evolutionAbilityId;
    const ObjRef* frame;
    if (EEvolutionAbilityIdExt::IsUltimateAttack(evolutionAbilityId)) {
        if (_fillIcon) _fillIcon->setSprite(load_sprite(_ultimateFillSprite));
        frame = &_ultimateFrameSprite;
    } else if (EEvolutionAbilityIdExt::IsAttack(evolutionAbilityId)) {
        if (_fillIcon) _fillIcon->setSprite(load_sprite(_attackFillSprite));
        frame = &_attackFrameSprite;
    } else {
        if (!EEvolutionAbilityIdExt::IsDash(evolutionAbilityId))
            CRAB_LOG("[DraggableGhostSlot] Unable to create draggable for EEvolutionAbilityId %d\n", evolutionAbilityId);
        if (_fillIcon) _fillIcon->setSprite(load_sprite(_dashFillSprite));
        frame = &_dashFrameSprite;
    }
    if (_frameIcon) _frameIcon->setSprite(load_sprite(*frame));
    if (EvolutionAbilityId == 0) {
        if (_evolutionIcon) _evolutionIcon->setSprite(load_sprite(_invalidSprite));
    } else {
        EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance();
        const EvolutionAbilityIdInformationEntry* info = ed ? ed->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
        if (!info) CRAB_LOG("[DraggableGhostSlot] EEvolutionAbilityId %d not yet supported\n", evolutionAbilityId);
        else if (_evolutionIcon) _evolutionIcon->setSprite(load_sprite(info->icon));
    }
    gameObject()->setActive(true);
}

void DraggableGhostSlot::Hide() {
    EvolutionAbilityId = 0;
    gameObject()->setActive(false);
}

// ======================================================================= VisualConnector
CRAB_DEFINE_COMPONENT(VisualConnector, Component)
CRAB_REGISTER_SCRIPT(VisualConnector, "World.UI.Challenges.VisualConnector")

void VisualConnector::load(LoadContext& ctx, const Node& d) {
    static const Key kImg("_image"), kU("_unlockedConnector"), kB("_blockedConnector");
    _image = ctx.get<Image>(d[kImg]);
    _unlockedConnector = d[kU].asRef();
    _blockedConnector = d[kB].asRef();
}

void VisualConnector::SetIsUnlocked(bool isUnlocked) {
    if (_image) _image->setSprite(load_sprite(isUnlocked ? _unlockedConnector : _blockedConnector));
}

// ======================================================================= EvolutionPickerUI
static const u32 IS_SHOWING_ANIM_PARAM_HASH = crc32_str("IsShowing");
static const u32 HIDDEN_ANIM_STATE_HASH = crc32_str("Hidden");
static const float FORCE_REVEAL_COMMON_RARITY = 0.452f;
static const float FORCE_REVEAL_RARE_RARITY = 0.89f;
static const float FORCE_REVEAL_EPIC_RARITY = 1.78f;
static const float FORCE_REVEAL_LEGENDARY_RARITY = 2.67f;
static const float FORCE_REVEAL_BRANCHING_RARITY = 1.2f;
static const float DURATION_AFTER_SHOWING_BEFORE_CLICKING_CARD = 0.75f;
// InputSettings.defaultHoldTime: the Hold interaction of the Reroll / Upgrade actions
static const float DEFAULT_HOLD_TIME = 0.4f;


EvolutionPickerUI::EvolutionPickerUI()
    : _carcinisationScoreIncreaseColour(1, 1, 1, 1), m_futureAffinityPoints(0), _twitchPollCountdownUI(0), _rerollPollResultUI(0), _upgradePollResultUI(0), _skipPollResultUI(0), _abilityTooltipController(0), _carcinisationMeterUI(0),
      _affinityStatUiTooltip(0), _specializationAbilityUiTooltip(0), _isShowingStubbornTooltip(false),
      _evolutionPickerType(ApplyMode_AllowNormalEvolutions), _evolutionMode(EvolutionMode_Standard), _canvas(0), _evolutionCardParent(0),
      _daytimeBackground(0), _titleLocKeyHandler(0), _upgradeAndRerollAnimator(0), _numCardsStillToReveal(0), _forceRevealCardsCoroutine(0), _hasRevealedAnyCards(false),
      _timeRevealedAllCards(0), _carcinisationLevelText(0), _defaultCarcinisationTextColor(1, 1, 1, 1), _continueButton(0), _attackSlotsPanelRoot(0),
      _ultimatesSlotsPanelRoot(0), _dashSlotsPanelRoot(0), _newLoadoutLocKeyHandler(0), _rerollButton(0), _rerollButtonVisualModifier(0), _rerollCostTxt(0),
      _rerollsGreyscaleMaterialController(0), _numberOfRerolls(0), _currentRerollCost(0), _upgradeButton(0), _upgradeButtonVisualModifier(0), _upgradeCostTxt(0),
      _upgradeGreyscaleMaterialController(0), _skipEvolutionsButton(0), _skipSpecializationsButton(0), _skipGreyscaleMaterialController(0),
      _specializationPickerUI(0), _regularEvolutionsRoot(0), _delayAfterReactingToChoiceBeforeReactingToMain(0), _numberOfUpgrades(0),
      _currentUpgradeCost(0), _isShowingChangeLoadoutState(false), _continueShortcutHint(0), _rerollShortcutHint(0), _upgradeShortcutHint(0), _skipShortcutHint(0), _cachedEvolutionUpgradesToChooseFrom(0), _timeWhenScreenWasShown(0),
      _isForcingASingleEvolutionToAutoGain(false), _currentAttackOrDashPanelState(Panel_HideAll), _quickLevelUpsRoot(0), _quickLevelUpsDisabledVisual(0),
      _quickLevelUpsEnabledVisual(0), _numQuickLevelsUpsNeededInARunToShow(0), _currentNumLevelsUpsInCurrentRun(0), _maxTimeBetweenLevelUpsToCount(0),
      _timeLastActivatedLevelUp(-1e9f), _isQuickLevelUpsEnabled(false), _popupButtonsRoot(0), _evolutionsPopup(0), _secondaryStatsPopup(0),
      m_specializationEventsBound(false), m_mutagenEventBound(false), m_rerollHeld(0), m_upgradeHeld(0), m_rerollDone(false), m_upgradeDone(false),
      m_screenActive(false), _draggableGhostSlot(0), _mainCanvasDraggingRect(0), m_loadoutEventsBound(false) {}

void EvolutionPickerUI::load(LoadContext& ctx, const Node& d) {
    {
        static const Key kGhost("_draggableGhostSlot"), kDragRect("_mainCanvasDraggingRect"), kAffs("_affinityStatUis");
        _draggableGhostSlot = ctx.get<DraggableGhostSlot>(d[kGhost]);
        _mainCanvasDraggingRect = ctx.get<RectTransform>(d[kDragRect]);
        load_component_list(ctx, d[kAffs], _affinityStatUis);
    }
    {
        static const Key kCountdown("_twitchPollCountdownUI"), kReroll("_rerollPollResultUI"), kUpgrade("_upgradePollResultUI"), kSkip("_skipPollResultUI");
        _twitchPollCountdownUI = ctx.get<TwitchPollCountdownUI>(d[kCountdown]);
        _rerollPollResultUI = ctx.get<PollChosenPercentageFeedbackUI>(d[kReroll]);
        _upgradePollResultUI = ctx.get<PollChosenPercentageFeedbackUI>(d[kUpgrade]);
        _skipPollResultUI = ctx.get<PollChosenPercentageFeedbackUI>(d[kSkip]);
    }
    {
        static const Key kTips("_abilityTooltipController"), kAff("_affinityStatUiTooltip"), kSpec("_specializationAbilityUiTooltip"),
            kCarcInc("_carcinisationScoreIncreaseColour");
        _carcinisationScoreIncreaseColour = d[kCarcInc].asColor(_carcinisationScoreIncreaseColour);
        _abilityTooltipController = ctx.get<AbilityTooltipController>(d[kTips]);
        static const Key kMeter("_carcinisationMeterUI");
        _carcinisationMeterUI = ctx.get<CarcinisationMeterUI>(d[kMeter]);
        _affinityStatUiTooltip = ctx.get<GenericTooltip>(d[kAff]);
        _specializationAbilityUiTooltip = ctx.get<GenericTooltip>(d[kSpec]);
    }
    static const Key kCanvas("_canvas"), kParent("_evolutionCardParent"), kPrefab("_evolutionChoicePrefab"), kDay("_daytimeBackground"),
        kTitle("_titleLocKeyHandler"), kRegT("_regularEvolutionTitleLocKey"), kBraT("_branchingEvolutionTitleLocKey"), kOddT("_oddMutationsTitleLocKey"),
        kUrAn("_upgradeAndRerollAnimator"), kCarc("_carcinisationLevelText"), kCont("_continueButton"), kAtkRoot("_attackSlotsPanelRoot"),
        kAtk("_attackSlots"), kUltRoot("_ultimatesSlotsPanelRoot"), kUlt("_ultimateSlots"), kDashRoot("_dashSlotsPanelRoot"), kDash("_dashSlots"),
        kLoad("_newLoadoutLocKeyHandler"), kAtkL("_attackNewLoadoutLocKey"), kUltL("_ultimateNewLoadoutLocKey"), kDashL("_dashNewLoadoutLocKey"),
        kRr("_rerollButton"), kRrCost("_rerollCostTxt"), kRrGs("_rerollsGreyscaleMaterialController"), kUp("_upgradeButton"), kUpCost("_upgradeCostTxt"),
        kUpGs("_upgradeGreyscaleMaterialController"), kSkip("_skipEvolutionsButton"), kSkipSpec("_skipSpecializationsButton"),
        kSkipGs("_skipGreyscaleMaterialController"), kSpec("_specializationPickerUI"), kReg("_regularEvolutionsRoot"),
        kDelay("_delayAfterReactingToChoiceBeforeReactingToMain"), kShowE("_onShowEvent"), kHideE("_onHideEvent"), kEquipE("_onAbilityEquipEvent"),
        kQlRoot("_quickLevelUpsRoot"), kQlOff("_quickLevelUpsDisabledVisual"), kQlOn("_quickLevelUpsEnabledVisual"),
        kQlNum("_numQuickLevelsUpsNeededInARunToShow"), kQlTime("_maxTimeBetweenLevelUpsToCount"), kPopBtn("_popupButtonsRoot"),
        kPopEvo("_evolutionsPopup"), kPopStats("_secondaryStatsPopup");
    _canvas = ctx.get<Canvas>(d[kCanvas]);
    _evolutionCardParent = ctx.get<Transform>(d[kParent]);
    _evolutionChoicePrefab = d[kPrefab].asRef();
    _daytimeBackground = ctx.get<Image>(d[kDay]);
    _titleLocKeyHandler = ctx.get<LocalizeStringEvent>(d[kTitle]);
    _regularEvolutionTitleLocKey.load(d[kRegT]);
    _branchingEvolutionTitleLocKey.load(d[kBraT]);
    _oddMutationsTitleLocKey.load(d[kOddT]);
    _upgradeAndRerollAnimator = ctx.get<Animator>(d[kUrAn]);
    _carcinisationLevelText = ctx.get<TextMeshProUGUI>(d[kCarc]);
    _continueButton = ctx.gameObject(d[kCont]);
    static const Key kContH("_continueShortcutHint"), kRrH("_rerollShortcutHint"), kUpH("_upgradeShortcutHint"), kSkipH("_skipShortcutHint");
    _continueShortcutHint = ctx.get<ShortcutHint>(d[kContH]);
    _rerollShortcutHint = ctx.get<ShortcutHint>(d[kRrH]);
    _upgradeShortcutHint = ctx.get<ShortcutHint>(d[kUpH]);
    _skipShortcutHint = ctx.get<ShortcutHint>(d[kSkipH]);
    _attackSlotsPanelRoot = ctx.gameObject(d[kAtkRoot]);
    load_component_list(ctx, d[kAtk], _attackSlots);
    _ultimatesSlotsPanelRoot = ctx.gameObject(d[kUltRoot]);
    load_component_list(ctx, d[kUlt], _ultimateSlots);
    _dashSlotsPanelRoot = ctx.gameObject(d[kDashRoot]);
    load_component_list(ctx, d[kDash], _dashSlots);
    _newLoadoutLocKeyHandler = ctx.get<LocalizeStringEvent>(d[kLoad]);
    _attackNewLoadoutLocKey.load(d[kAtkL]);
    _ultimateNewLoadoutLocKey.load(d[kUltL]);
    _dashNewLoadoutLocKey.load(d[kDashL]);
    _rerollButton = ctx.get<Button>(d[kRr]);
    _rerollCostTxt = ctx.get<TextMeshProUGUI>(d[kRrCost]);
    _rerollsGreyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kRrGs]);
    _upgradeButton = ctx.get<Button>(d[kUp]);
    _upgradeCostTxt = ctx.get<TextMeshProUGUI>(d[kUpCost]);
    _upgradeGreyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kUpGs]);
    _skipEvolutionsButton = ctx.get<Button>(d[kSkip]);
    _skipSpecializationsButton = ctx.get<Button>(d[kSkipSpec]);
    _skipGreyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kSkipGs]);
    _specializationPickerUI = ctx.get<SpecializationPickerUI>(d[kSpec]);
    _regularEvolutionsRoot = ctx.gameObject(d[kReg]);
    _delayAfterReactingToChoiceBeforeReactingToMain = d[kDelay].asFloat();
    _onShowEvent.load(d[kShowE]);
    _onHideEvent.load(d[kHideE]);
    _onAbilityEquipEvent.load(d[kEquipE]);
    _quickLevelUpsRoot = ctx.gameObject(d[kQlRoot]);
    _quickLevelUpsDisabledVisual = ctx.get<Image>(d[kQlOff]);
    _quickLevelUpsEnabledVisual = ctx.get<Image>(d[kQlOn]);
    _numQuickLevelsUpsNeededInARunToShow = d[kQlNum].asInt();
    _maxTimeBetweenLevelUpsToCount = d[kQlTime].asFloat();
    _popupButtonsRoot = ctx.gameObject(d[kPopBtn]);
    _evolutionsPopup = ctx.gameObject(d[kPopEvo]);
    _secondaryStatsPopup = ctx.gameObject(d[kPopStats]);
}

void EvolutionPickerUI::awake() {
    if (_rerollButton) _rerollButtonVisualModifier = _rerollButton->getComponent<ButtonStateVisualModifier>();
    if (_upgradeButton) _upgradeButtonVisualModifier = _upgradeButton->getComponent<ButtonStateVisualModifier>();
    if (_carcinisationLevelText) _defaultCarcinisationTextColor = _carcinisationLevelText->color();
}

void EvolutionPickerUI::start() {
    // C#-ok: Disable, SetCallbacks image (IL2CPP class metadata; the IChoiceSelectionPanelActions callbacks: HandleInput reads the pad while shown)
    if (_evolutionCardParent) {
        std::vector<EvolutionChoiceCardUI*> cards;
        _evolutionCardParent->gameObject()->getComponentsInChildren<EvolutionChoiceCardUI>(cards, true);
        _availableCards.insert(_availableCards.end(), cards.begin(), cards.end());
    }
    ShortcutHint::SetIsAllowedToShowGlobally(true);
    Hide();
}

void EvolutionPickerUI::CleanupPoll() {
    if (_twitchPollCountdownUI) _twitchPollCountdownUI->Hide();
    if (_upgradePollResultUI) _upgradePollResultUI->Hide();
    if (_rerollPollResultUI) _rerollPollResultUI->Hide();
    if (_skipPollResultUI) _skipPollResultUI->Hide();
}

void EvolutionPickerUI::onDestroy() {
    // C#-ok: Disable, SetCallbacks (the IChoiceSelectionPanelActions callbacks: HandleInput reads the pad while shown)
    // C#-ok: _generalEventBinder, _additionalCardUiEventBinder, _cardClickedEventBinder, _specializationPickerEventBinder, _uiDefaultInputActions
    CleanupPoll();
    if (AudioManager* am = AudioManager::instance())
        am->OnEvolutionScreenRarityTriggered.remove<EvolutionPickerUI, &EvolutionPickerUI::OnEvolutionScreenRarityTriggered>(this);
    if (m_mutagenEventBound) WorldEvents::NumMutagenPointsAvailableChanged.remove<EvolutionPickerUI, &EvolutionPickerUI::OnNumMutagenPointsAvailableChanged>(this);
    if (m_screenActive) {
        ScreenManagement::SetScreenUIActive(this, false);
        ScreenManagement::SetPausableScreenShown(this, false);
    }
}

// AUIScreen / IPauseOnShowingUIScreen: the picker counts as an open screen and pauses the game while its object is active
void EvolutionPickerUI::onEnable() {
    m_screenActive = true;
    ScreenManagement::SetScreenUIActive(this, true);
    ScreenManagement::SetPausableScreenShown(this, true);
}

void EvolutionPickerUI::onDisable() {
    m_screenActive = false;
    ScreenManagement::SetScreenUIActive(this, false);
    ScreenManagement::SetPausableScreenShown(this, false);
}

bool EvolutionPickerUI::onMessage(const char* fn, const Node&) {
    // the prefab buttons' persistent calls
    if (strcmp(fn, "BTN_RerollEvolutions") == 0) BTN_RerollEvolutions();
    else if (strcmp(fn, "BTN_UpgradeEvolutions") == 0) BTN_UpgradeEvolutions();
    else if (strcmp(fn, "BTN_SkipButtonPressed") == 0) BTN_SkipButtonPressed();
    else if (strcmp(fn, "BTN_QuickLevelUpClicked") == 0) BTN_QuickLevelUpClicked();
    else if (strcmp(fn, "ConfirmClosePicker") == 0) ConfirmClosePicker();
    else if (strcmp(fn, "ClosePopups") == 0) ClosePopups();
    else return false;
    return true;
}

bool EvolutionPickerUI::IsShowing() const { return gameObject()->activeInHierarchy(); }

bool EvolutionPickerUI::IsShowingSpecializationPickerUI() const {
    return gameObject()->activeInHierarchy() && _specializationPickerUI && _specializationPickerUI->IsShowing();
}

bool EvolutionPickerUI::IsAllowingRerolls() const {
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* h = p ? p->evolutionHandler() : 0;
    return h && h->IsAllowingRerolls;
}

// the Patient genetic (either of the run's genetics) allows skipping level ups
bool EvolutionPickerUI::ShouldAllowSkipping() const {
    if (!GeneticsRuntimeManager::exists()) return false;
    const RunData& run = RuntimeDataManager::Run();
    if (run.Genetic_1 == Genetic_Patient) return true;
    return run.Genetic_2.hasValue && run.Genetic_2.value == Genetic_Patient;
}

// Odd Mutations: the regular level ups to an odd level offer what they offer, without reroll or upgrade
bool EvolutionPickerUI::IsOddMutation() const {
    if (_evolutionMode != EvolutionMode_Standard || !ChallengeRuntimeManager::IsInChallenge(Challenge_OddMutations)) return false;
    PlayerCharacter* p = PlayerCharacter::Instance();
    return p && (p->EvolutionLevel() & 1) == 0;
}

bool EvolutionPickerUI::IsEvenOdds() const {
    return MapGenerator::instance() && ChallengeRuntimeManager::IsInChallenge(Challenge_EvenOdds);
}

bool EvolutionPickerUI::ShouldInstantlyRevealCards() const { return _isQuickLevelUpsEnabled || !Settings::ShowFullEvolutionReveals(); }

void EvolutionPickerUI::SetCurrentRerollCost(int value) {
    // C#-ok: ToStringFast, _button, _imagesToAffectAlpha (the cost text; ButtonStateVisualModifier.Refresh, inlined in the game)
    _currentRerollCost = value;
    ui_set_text(_rerollCostTxt, fmt_number(value));
    RefreshRerollButtonState();
}

void EvolutionPickerUI::SetCurrentUpgradeCost(int value) {
    if (_evolutionMode != EvolutionMode_Standard) return;
    _currentUpgradeCost = value;
    ui_set_text(_upgradeCostTxt, fmt_number(value));
    RefreshUpgradeButtonState();
}

// rerolls: not in Odd Mutations / Even Odds, allowed by the evolutions, affordable and not the last possible evolutions
void EvolutionPickerUI::RefreshRerollButtonState() {
    // C#-ok: _button, _imagesToAffectAlpha (ButtonStateVisualModifier.Refresh, inlined in the game)
    WorldStats* ws = WorldStats::Instance();
    bool interactable = !IsOddMutation() && !IsEvenOdds() && IsAllowingRerolls() && ws && ws->CurrentNumMutagenPoints >= _currentRerollCost &&
                        !EvolutionChoiceHelper::AreLastPossibleEvolutions;
    if (_rerollButton) {
        _rerollButton->setInteractable(interactable);
        if (_rerollButtonVisualModifier) _rerollButtonVisualModifier->Refresh();
    }
}

// upgrades (regular level ups): affordable and a card below legendary
void EvolutionPickerUI::RefreshUpgradeButtonState() {
    if (_evolutionMode != EvolutionMode_Standard) return;
    WorldStats* ws = WorldStats::Instance();
    bool interactable = false;
    if (!IsOddMutation() && ws && ws->CurrentNumMutagenPoints >= _currentUpgradeCost && !_availableCards.empty())
        for (u32 i = 0; i < _availableCards.size(); ++i) {
            const EvolutionUpgradeData& up = _availableCards[i]->UpgradeData();
            if (up.EvolutionAbilityId != 0 && up.Rarity < ERarity_Legendary) { interactable = true; break; }
        }
    if (_upgradeButton) {
        _upgradeButton->setInteractable(interactable);
        if (_upgradeButtonVisualModifier) _upgradeButtonVisualModifier->Refresh();
    }
}

void EvolutionPickerUI::OnNumMutagenPointsAvailableChanged(int, int) {
    if (_numCardsStillToReveal > 0) return;
    RefreshRerollButtonState();
    RefreshUpgradeButtonState();
}

// Show: counts the quick level ups (level ups in a row) and shows
void EvolutionPickerUI::Show(int evolutionMode, PlayerCharacter* player, std::vector<EvolutionUpgradeData>* evolutions, bool isLastEvolutions) {
    // C#-ok: _twitchControlModeAtStartOfShowing (Twitch)
    _isForcingASingleEvolutionToAutoGain = false;
    float now = Time::time;
    if (now < _timeLastActivatedLevelUp + _maxTimeBetweenLevelUpsToCount) ++_currentNumLevelsUpsInCurrentRun;
    _timeLastActivatedLevelUp = now;
    DoShow(evolutionMode, player, evolutions, isLastEvolutions);
}

// a single evolution to take (Odd Mutations' forced gains...)
void EvolutionPickerUI::ShowAsChosenEvolution(int evolutionMode, PlayerCharacter* player, const EvolutionUpgradeData& evolution) {
    // C#-ok: NumLevels (the EvolutionUpgradeData copy)
    m_forcedEvolution.assign(1, evolution);
    _isForcingASingleEvolutionToAutoGain = true;
    DoShow(evolutionMode, player, &m_forcedEvolution, true);
}

void EvolutionPickerUI::DoShow(int evolutionMode, PlayerCharacter* player, std::vector<EvolutionUpgradeData>* evolutions, bool isLastEvolutions) {
    // C#-ok: _reusableInfoStringBuilder, _uiDefaultInputActions, FuturePotentialAffinityPointsUpdated, BeforeCharacterScreenOpened (the affinity rows bind the points themselves; input callbacks: HandleInput)
    if (_abilityTooltipController) _abilityTooltipController->HideAllTooltips();
    if (_affinityStatUiTooltip) _affinityStatUiTooltip->Hide();
    if (_specializationAbilityUiTooltip) _specializationAbilityUiTooltip->Hide();
    _evolutionMode = evolutionMode;
    _evolutionPickerType = evolutionMode == EvolutionMode_Branching ? ApplyMode_AllowBranchingEvolutions : ApplyMode_AllowNormalEvolutions;
    const LocalizedStringRef& title = IsOddMutation() || (IsEvenOdds() && evolutionMode != EvolutionMode_Branching) ? _oddMutationsTitleLocKey
                                      : evolutionMode == EvolutionMode_Branching                                     ? _branchingEvolutionTitleLocKey
                                                                                                                       : _regularEvolutionTitleLocKey;
    if (_titleLocKeyHandler) _titleLocKeyHandler->setReference(title);
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    if (_daytimeBackground && dn) _daytimeBackground->setEnabled(dn->IsDaytime());
    if (evolutions) {
        std::string choices;
        for (u32 i = 0; i < evolutions->size(); ++i)
            choices += fmt_number((*evolutions)[i].Rarity) + " " + fmt_number((*evolutions)[i].EvolutionAbilityId) + (i + 1 < evolutions->size() ? ", " : "");
        CRAB_LOG("[EvolutionPickerUI] Showing Evolution Picker screen. Choices: %s\n", choices.c_str());
    }
    _currentAffectedPlayerCharacter = player;
    _timeWhenScreenWasShown = Time::unscaledTime;      // (Time.realtimeSinceStartup)
    _isShowingChangeLoadoutState = false;
    _cachedEvolutionUpgradesToChooseFrom = evolutions;
    _chosenCard.reset();
    WorldStats* ws = WorldStats::Instance();
    PlayerStats* ps = PlayerStats::Instance();
    if (evolutionMode == EvolutionMode_Standard) {
        _currentRerollCost = crab_max(0, (ws ? ws->RerollInitialCost : 0) - ps->RerollEvolutionDiscount.value());
        ui_set_text(_rerollCostTxt, fmt_number(_currentRerollCost));
        RefreshRerollButtonState();
        SetCurrentUpgradeCost(crab_max(0, (ws ? ws->UpgradeInitialCost : 0) - ps->UpgradeEvolutionDiscount.value()));
    } else {
        _currentRerollCost = crab_max(0, (ws ? ws->RerollBranchingInitialCost : 0) - ps->RerollEvolutionDiscount.value());
        ui_set_text(_rerollCostTxt, fmt_number(_currentRerollCost));
        RefreshRerollButtonState();
    }
    _numberOfRerolls = 0;
    _numberOfUpgrades = 0;
    Hide();
    ShortcutHint::SetIsAllowedToShowGlobally(false);
    SetAllowOpeningPauseMenu(false);
    _currentPlayer = player;
    set_active(_regularEvolutionsRoot, true);
    set_active(_rerollButton, !isLastEvolutions);
    set_active(_upgradeButton, _evolutionMode == EvolutionMode_Standard);
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->ClosePauseScreen();
    gameObject()->setActive(true);
    if (_canvas) _canvas->setEnabled(true);
    _onShowEvent.post(gameObject());
    _evolutionsAlreadyRolled.clear();
    if (evolutions) CreateEvolutionChoiceCards(*evolutions, -1);
    SetupAttackSlots();
    SetupDashSlots();
    SetCurrentAttackOrDashPanelState(Panel_HideAll);
    _currentHoveredCardChoice.reset();
    if (_carcinisationLevelText && ws) {
        ui_set_text(_carcinisationLevelText, fmt_number(ws->CarcinisationLevel));
        _carcinisationLevelText->setColor(_defaultCarcinisationTextColor);
    }
    if (_carcinisationMeterUI && ws) _carcinisationMeterUI->RefreshSimulatedFutureVisuals(ws->CarcinisationLevel);
    if (!m_mutagenEventBound) {
        WorldEvents::NumMutagenPointsAvailableChanged.add<EvolutionPickerUI, &EvolutionPickerUI::OnNumMutagenPointsAvailableChanged>(this);
        m_mutagenEventBound = true;
    }
    BindLoadoutEvents(true);
    set_active(_popupButtonsRoot, true);
    m_rerollHeld = m_upgradeHeld = 0;
    m_rerollDone = m_upgradeDone = true;      // a hold must start after the screen shows
    if (evolutions) WorldEvents::EvolutionScreenShown.invoke(evolutions);
}

void EvolutionPickerUI::Hide() {
    // C#-ok: Disable, SetCallbacks (the IChoiceSelectionPanelActions callbacks: HandleInput reads the pad while shown)
    // C#-ok: _cardClickedEventBinder, _additionalCardUiEventBinder, _generalEventBinder, _specializationPickerEventBinder, _uiDefaultInputActions, CleanupPoll (bindings: the card events are unbound below, the loadout's in BindLoadoutEvents; Twitch)
    if (_specializationPickerUI) _specializationPickerUI->Hide();
    set_active(_regularEvolutionsRoot, false);
    set_active(_quickLevelUpsRoot, false);
    StopAllCoroutines();
    if (m_specializationEventsBound && _specializationPickerUI) {
        _specializationPickerUI->OnSpecializationChosen.remove<EvolutionPickerUI, &EvolutionPickerUI::OnSpecializationChosen>(this);
        _specializationPickerUI->OnSpecializationSkipped.remove<EvolutionPickerUI, &EvolutionPickerUI::OnSpecializationSkipped>(this);
        m_specializationEventsBound = false;
    }
    if (m_mutagenEventBound) {
        WorldEvents::NumMutagenPointsAvailableChanged.remove<EvolutionPickerUI, &EvolutionPickerUI::OnNumMutagenPointsAvailableChanged>(this);
        m_mutagenEventBound = false;
    }
    for (u32 i = 0; i < _availableCards.size(); ++i) _availableCards[i]->OnClicked.remove<EvolutionPickerUI, &EvolutionPickerUI::OnCardChosen>(this);
    BindLoadoutEvents(false);
    _lastValidGamepadEquippableAbilitySelected.reset();
    _lastValidEquippableHudSlotHoveredOver.reset();
    if (_draggableGhostSlot) _draggableGhostSlot->Hide();
    SelectHudSlot(0);
    _currentPlayer.reset();
    _currentHoveredCardChoice.reset();
    _isShowingChangeLoadoutState = false;
    for (u32 i = 0; i < _availableCards.size(); ++i) _availableCards[i]->Hide(AAbilityChoiceCardUI::HideMode_None);
    if (_upgradeAndRerollAnimator) {
        _upgradeAndRerollAnimator->setBool(IS_SHOWING_ANIM_PARAM_HASH, false);
        _upgradeAndRerollAnimator->play(HIDDEN_ANIM_STATE_HASH);
    }
    if (gameObject()->activeSelf()) {
        gameObject()->setActive(false);
        _onHideEvent.post(gameObject());
    }
    set_active(_skipEvolutionsButton, false);
    set_active(_skipSpecializationsButton, false);
    ResetButtonGreyScales();
    set_active(_evolutionsPopup, false);
    set_active(_secondaryStatsPopup, false);
    if (_canvas) _canvas->setEnabled(false);
    ShortcutHint::SetIsAllowedToShowGlobally(true);
    SetAllowOpeningPauseMenu(true);
    WorldEvents::EvolutionScreenClosed.invoke();
}

void EvolutionPickerUI::ResetButtonGreyScales() {
    // C#-ok: GREYSCALE_MATERIAL_SHADER_HASH (GreyscaleMaterialController.SetIsGreyScaleInstantly, inlined in the game)
    GreyscaleMaterialController* controllers[] = { _upgradeGreyscaleMaterialController, _rerollsGreyscaleMaterialController, _skipGreyscaleMaterialController };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(controllers); ++i)
        if (controllers[i]) controllers[i]->SetIsGreyScaleInstantly(false);
}

// the player's ToggleStatsScreen: no pause screen while the picker shows
void EvolutionPickerUI::SetAllowOpeningPauseMenu(bool allow) {
    if (!PlayerCharacter::IsSpawned() || !_currentAffectedPlayerCharacter) return;
    if (ToggleStatsScreen* t = _currentAffectedPlayerCharacter->FindAbility<ToggleStatsScreen>()) t->AbilityPermitted = allow;
}

// the reveal times of the picker music, by rarity (the boss evolutions all at once)
class EvolutionPickerUI::CoForceRevealCards : public Coroutine<EvolutionPickerUI> {
public:
    explicit CoForceRevealCards(EvolutionPickerUI* p) : Coroutine<EvolutionPickerUI>(p, true) {}
    bool resume(EvolutionPickerUI* p) {
        // StopCoroutine(_forceRevealCardsCoroutine)
        // C#-ok: obj (the reveal lambdas)
        if (p->_forceRevealCardsCoroutine != this) return false;
        bool running = reveal(p);
        if (!running && p->_forceRevealCardsCoroutine == this) p->_forceRevealCardsCoroutine = 0;
        return running;
    }
private:
    bool reveal(EvolutionPickerUI* p) {
        switch (state) {
        case 0:
            if (p->_evolutionMode == EvolutionMode_Standard) {
                state = 1;
                waitForSeconds(FORCE_REVEAL_COMMON_RARITY);
            } else {
                state = 5;
                waitForSeconds(FORCE_REVEAL_BRANCHING_RARITY);
            }
            return true;
        case 1:
            p->ForceRevealCardsOfRarity(ERarity_Common);
            state = 2;
            waitForSeconds(FORCE_REVEAL_RARE_RARITY);
            return true;
        case 2:
            p->ForceRevealCardsOfRarity(ERarity_Rare);
            state = 3;
            waitForSeconds(FORCE_REVEAL_EPIC_RARITY);
            return true;
        case 3:
            p->ForceRevealCardsOfRarity(ERarity_Epic);
            state = 4;
            waitForSeconds(FORCE_REVEAL_LEGENDARY_RARITY);
            return true;
        case 5:
            p->ForceRevealCardsOfRarity(ERarity_Common);
            p->ForceRevealCardsOfRarity(ERarity_Rare);
            p->ForceRevealCardsOfRarity(ERarity_Epic);
            break;
        }
        p->ForceRevealCardsOfRarity(ERarity_Legendary);
        p->ForceRevealCardsOfRarity(ERarity_Boss);
        if (p->_numCardsStillToReveal < 1) return false;
        CRAB_LOG("[EvolutionPickerUI] Had to run CoForceRevealCards to reveal %d / %u cards\n", p->_numCardsStillToReveal, (u32)p->_availableCards.size());
        for (u32 i = 0; i < p->_availableCards.size(); ++i)
            if (!p->_availableCards[i]->IsRevealed()) p->_availableCards[i]->Reveal(false);
        p->FinishedRevealingCards();
        return false;
    }
};

// the choice: the other cards go; a new attack / dash (and Amnesia / the Outlier) opens the loadout panel, else the evolution
// is taken (PlayerChoseEvolution) and the specialisation picker opens at its specialisation level, or the picker closes
class EvolutionPickerUI::CoChooseCard : public Coroutine<EvolutionPickerUI> {
public:
    explicit CoChooseCard(EvolutionPickerUI* p)
        : Coroutine<EvolutionPickerUI>(p, true), m_chosenEvolutionAbilityId(0), m_isChosenEvolutionOutlier(false), m_isAmnesiac(false) {}
    bool resume(EvolutionPickerUI* p) {
        // C#-ok: Record, _onRevealFeedback, ResetFeedbacks (analytics)
        if (state == 0) {
            EvolutionChoiceCardUI* chosen = p->_chosenCard.get();
            PlayerCharacter* player = p->_currentAffectedPlayerCharacter.get();
            if (!chosen || !player) return false;
            if (GeneticsRuntimeManager::IsUsingGenetic(Genetic_Stubborn) && !p->_isForcingASingleEvolutionToAutoGain && chosen->StubbornIcon())
                chosen->StubbornIcon()->TryApplyStubbornBonus();
            m_chosenEvolutionAbilityId = chosen->UpgradeData().EvolutionAbilityId;
            m_evolutionHandler = player->evolutionHandler();
            EvolutionHandler* h = m_evolutionHandler.get();
            if (!h) return false;
            bool hadIt = h->HasEvolution(m_chosenEvolutionAbilityId);
            m_isChosenEvolutionOutlier = m_chosenEvolutionAbilityId == EvolutionAbility_Passive_Outlier;
            m_isAmnesiac = ChallengeRuntimeManager::IsInChallenge(Challenge_Amnesia);
            bool isNewEquipment = !hadIt && !EEvolutionAbilityIdExt::IsPassive(m_chosenEvolutionAbilityId);
            p->_isShowingChangeLoadoutState = m_isAmnesiac || m_isChosenEvolutionOutlier || isNewEquipment;
            for (u32 i = 0; i < p->_availableCards.size(); ++i) {
                EvolutionChoiceCardUI* card = p->_availableCards[i];
                if (card == chosen || m_isAmnesiac || !card->gameObject()->activeSelf()) continue;
                card->Hide(AAbilityChoiceCardUI::HideMode_WasDiscarded);
            }
            CRAB_LOG("[EvolutionPickerUI] Upgraded Evolution %d %d to level %d\n", chosen->UpgradeData().Rarity, m_chosenEvolutionAbilityId,
                     h->GetCurrentEvolutionAbilityLevel(m_chosenEvolutionAbilityId) + 1);
            set_active(p->_rerollButton, false);
            set_active(p->_skipEvolutionsButton, false);
            set_active(p->_upgradeButton, false);
            if (p->_isShowingChangeLoadoutState) {
                if (p->_upgradeAndRerollAnimator) p->_upgradeAndRerollAnimator->setBool(IS_SHOWING_ANIM_PARAM_HASH, false);
                set_active(p->_popupButtonsRoot, false);
                set_active(p->_evolutionsPopup, false);
                set_active(p->_secondaryStatsPopup, false);
            }
            state = 1;
            waitForSeconds(p->_delayAfterReactingToChoiceBeforeReactingToMain);
            return true;
        }
        EvolutionChoiceCardUI* chosen = p->_chosenCard.get();
        PlayerCharacter* currentPlayer = p->_currentPlayer.get();
        if (!chosen) return false;
        WorldEvents::PlayerChoseEvolution.invoke(p->_evolutionMode, chosen->UpgradeData(), currentPlayer ? currentPlayer->PlayerID.c_str() : "");
        EvolutionHandler* h = m_evolutionHandler.get();
        EvolutionAbilitiesData* ed = EvolutionAbilitiesData::Instance();
        const EvolutionAbilityIdInformationEntry* info = ed ? ed->TryGetEvolutionDataEntry(m_chosenEvolutionAbilityId) : 0;
        if (!info) return false;
        int specLevel = 0, spec1 = 0, spec2 = 0;
        bool showSpecializations = false;
        // PENDING RemoteConfigManager.BannedSpecialisations (none banned)
        if (info->TryGetSpecializations(specLevel, spec1, spec2) && h && h->GetCurrentEvolutionAbilityLevel(m_chosenEvolutionAbilityId) == specLevel) {
            showSpecializations = true;
            p->_isShowingChangeLoadoutState = false;
        }
        if (!p->_isShowingChangeLoadoutState && !p->_isForcingASingleEvolutionToAutoGain) {
            if (showSpecializations) p->ShowSpecializationPicker();
            else p->ConfirmClosePicker();
            return false;
        }
        for (u32 i = 0; i < p->_availableCards.size(); ++i) {
            EvolutionChoiceCardUI* card = p->_availableCards[i];
            if (card == chosen) {
                if (m_isChosenEvolutionOutlier) {
                    // the Outlier becomes a random legendary evolution, gained on top of it
                    EvolutionUpgradeData legendary = EvolutionChoiceHelper::GetRandomLegendaryEvolution(h, OutlierEvolution_Constraint::BANNED_EVOLUTIONS_FOR_OUTLIER());
                    card->Show(legendary, false);
                    card->Reveal(false);
                    m_chosenEvolutionAbilityId = legendary.EvolutionAbilityId;
                    if (h) h->ApplyEvolution(legendary, false);
                } else if (m_isAmnesiac) {
                    EvolutionUpgradeData up = card->UpgradeData();
                    up.NumLevels = 0;
                    card->Show(up, false);
                    card->Reveal(false);
                }
                continue;
            }
            if (!m_isAmnesiac || !card->IsShowing()) {
                if (card->gameObject()->activeSelf()) card->Hide(AAbilityChoiceCardUI::HideMode_None);
                continue;
            }
            // Amnesia: what the other cards were
            EvolutionUpgradeData up = card->UpgradeData();
            up.NumLevels = 0;
            card->Show(up, false);
            card->Reveal(false);
            card->GreyOut();
        }
        if (EEvolutionAbilityIdExt::IsAttack(m_chosenEvolutionAbilityId)) {
            p->SetCurrentAttackOrDashPanelState(EEvolutionAbilityIdExt::IsUltimateAttack(m_chosenEvolutionAbilityId) ? Panel_ShowUltimateAttack : Panel_ShowNormalAttack);
            p->SetupAttackSlots();
        } else if (EEvolutionAbilityIdExt::IsDash(m_chosenEvolutionAbilityId)) {
            p->SetCurrentAttackOrDashPanelState(Panel_ShowDash);
            p->SetupDashSlots();
        } else {
            set_active(p->_continueButton, p->_chosenCard.valid());
        }
        if (p->_continueButton && p->_continueButton->activeInHierarchy()) EventSystem::get().setSelectedGameObject(p->_continueButton);
        return false;
    }
private:
    int m_chosenEvolutionAbilityId;
    Ref<EvolutionHandler> m_evolutionHandler;
    bool m_isChosenEvolutionOutlier, m_isAmnesiac;
};

// the cards of the choices (Stubborn's seal on one: a new random card unless the index is kept); revealed at once or over
// the music's reveal times
void EvolutionPickerUI::CreateEvolutionChoiceCards(const std::vector<EvolutionUpgradeData>& evolutions, int stubbornIndex) {
    // C#-ok: set_runInBackground, Instantiate, set_name, _additionalCardUiEventBinder, _rerollButtonVisualModifier, _upgradeButtonVisualModifier (the prefab has a card per choice; the bindings are remove-then-add)
    bool isStubborn = GeneticsRuntimeManager::IsUsingGenetic(Genetic_Stubborn) && !_isForcingASingleEvolutionToAutoGain;
    bool keepSeal = stubbornIndex >= 0;
    int sealIndex = keepSeal ? stubbornIndex : (isStubborn ? Random::range(0, (int)evolutions.size()) : 0);
    KillCoForceRevealCardsCoroutine();
    for (u32 i = 0; i < _availableCards.size(); ++i) _availableCards[i]->OnClicked.remove<EvolutionPickerUI, &EvolutionPickerUI::OnCardChosen>(this);
    // the picker music's reveal cues reveal the cards of each rarity (CoForceRevealCards is the fallback)
    if (AudioManager* am = AudioManager::instance()) {
        am->OnEvolutionScreenRarityTriggered.remove<EvolutionPickerUI, &EvolutionPickerUI::OnEvolutionScreenRarityTriggered>(this);
        am->OnEvolutionScreenRarityTriggered.add<EvolutionPickerUI, &EvolutionPickerUI::OnEvolutionScreenRarityTriggered>(this);
    }
    _numCardsStillToReveal = (int)evolutions.size();
    _hasRevealedAnyCards = false;
    if (_rerollButton) _rerollButton->setInteractable(false);
    if (_upgradeButton) _upgradeButton->setInteractable(false);
    _timeWhenScreenWasShown = Time::unscaledTime;
    bool isAmnesiac = ChallengeRuntimeManager::IsInChallenge(Challenge_Amnesia);
    int highestRarity = 0;
    for (u32 i = 0; i < evolutions.size(); ++i) {
        if (i >= _availableCards.size()) {
            CRAB_LOG("[EvolutionPickerUI] more choices than cards (%u)\n", (u32)_availableCards.size());
            break;
        }
        EvolutionChoiceCardUI* card = _availableCards[i];
        _evolutionsAlreadyRolled.push_back(evolutions[i].EvolutionAbilityId);
        highestRarity = crab_max(highestRarity, evolutions[i].Rarity);
        card->OnClicked.add<EvolutionPickerUI, &EvolutionPickerUI::OnCardChosen>(this);
        card->OnAbilityMiniCardHoverStartedEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnAbilityMiniCardHoverStarted>(this);
        card->OnAbilityMiniCardHoverEndedEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnAbilityMiniCardHoverEnded>(this);
        card->OnAbilityMiniCardHoverStartedEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnAbilityMiniCardHoverStarted>(this);
        card->OnAbilityMiniCardHoverEndedEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnAbilityMiniCardHoverEnded>(this);
        StubbornMpIcon* icon = card->StubbornIcon();
        if (icon) {
            icon->OnHoverStartedEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnStubbornHoverStarted>(this);
            icon->OnHoverEndedEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnStubbornHoverEnded>(this);
            icon->OnHoverStartedEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnStubbornHoverStarted>(this);
            icon->OnHoverEndedEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnStubbornHoverEnded>(this);
        }
        int keptRarity = icon ? icon->Rarity : 0, keptMp = icon ? icon->MpToGrant : 0;
        card->Show(evolutions[i], isAmnesiac);
        if (isStubborn && (int)i == sealIndex && icon) {
            int rarity = keptRarity, mp = keptMp;
            if (!keepSeal) {
                GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
                Stubborn_GeneticRuntimeLogic* stubborn = grm ? grm->TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>(Genetic_Stubborn) : 0;
                if (stubborn) rarity = stubborn->DetermineStubbornMpRarity(mp);
            }
            icon->SetSeal(rarity, mp);
        }
        if (ShouldInstantlyRevealCards()) card->Reveal(false);
    }
    // EvolutionChoiceCardStartHover / FinishedHover: the gamepad selection drives them (update)
    for (u32 i = (u32)evolutions.size(); i < _availableCards.size(); ++i) {
        EvolutionChoiceCardUI* card = _availableCards[i];
        if (card->gameObject()->activeSelf()) card->Hide(AAbilityChoiceCardUI::HideMode_None);
    }
    if (AudioManager* am = AudioManager::instance()) {
        if (_evolutionMode == EvolutionMode_Branching) am->StartBossEvolutionPickerMusic();
        else am->StartEvolutionPickerMusic(highestRarity);
    }
    if (!_availableCards.empty() && !evolutions.empty()) EventSystem::get().setSelectedGameObject(_availableCards[0]->gameObject());
    if (!_isQuickLevelUpsEnabled && Settings::ShowFullEvolutionReveals()) {
        KillCoForceRevealCardsCoroutine();
        _forceRevealCardsCoroutine = new CoForceRevealCards(this);
        start_coroutine(_forceRevealCardsCoroutine);
        return;
    }
    FinishedRevealingCards();
}


void EvolutionPickerUI::KillCoForceRevealCardsCoroutine() { _forceRevealCardsCoroutine = 0; }

void EvolutionPickerUI::ForceRevealCardsOfRarity(int rarityToReveal) {
    // C#-ok: LogWarning
    OnEvolutionScreenRarityTriggered(rarityToReveal);
}

// reveals the showing cards of the rarity (legendary: the boss rarity too); the first reveal moves the music to its loop
void EvolutionPickerUI::OnEvolutionScreenRarityTriggered(int rarityToReveal) {
    if ((_hasRevealedAnyCards && _numCardsStillToReveal < 1) || ShouldInstantlyRevealCards()) return;
    bool revealedAny = false;
    for (u32 i = 0; i < _availableCards.size(); ++i) {
        EvolutionChoiceCardUI* card = _availableCards[i];
        const EvolutionUpgradeData& up = card->UpgradeData();
        if (up.EvolutionAbilityId == 0) continue;
        int rarity = up.Rarity == ERarity_Boss ? ERarity_Legendary : up.Rarity;
        if (rarity != rarityToReveal) continue;
        if (!card->IsShowing()) continue;
        if (card->IsRevealed()) continue;
        card->Reveal(false);
        --_numCardsStillToReveal;
        revealedAny = true;
        if (_currentHoveredCardChoice.get() == card) UpdateFuturePotentialAffinityPoints(card);
        if (!_hasRevealedAnyCards) {
            _hasRevealedAnyCards = true;
            EnemyDirector* ed = EnemyDirector::instance();
            if (AudioManager* am = AudioManager::instance()) am->MarkEvolutionPickerFirstCardRevealed(ed && ed->HasCurrentActiveBosses());
        }
    }
    if (revealedAny && _numCardsStillToReveal <= 0) FinishedRevealingCards();
}

// all cards shown: the buttons wake up, the skip button (when allowed), the quick level ups toggle; a forced evolution picks itself
void EvolutionPickerUI::FinishedRevealingCards() {
    // C#-ok: set_runInBackground, IsConnected, TryStartEvolutionPoll, StartTrackingPoll, OnEvolutionScreenRarityTriggered (Twitch)
    CleanupPoll();      // no Twitch connection: no poll
    for (u32 i = 0; i < _availableCards.size(); ++i)
        if (StubbornMpIcon* icon = _availableCards[i]->StubbornIcon()) icon->SetIsAllowedToShowSeal(true);
    if (!_hasRevealedAnyCards) {
        _hasRevealedAnyCards = true;
        EnemyDirector* ed = EnemyDirector::instance();
        if (AudioManager* am = AudioManager::instance()) am->MarkEvolutionPickerFirstCardRevealed(ed && ed->HasCurrentActiveBosses());
    }
    SetAllowOpeningPauseMenu(true);
    _numCardsStillToReveal = 0;
    RefreshRerollButtonState();
    RefreshUpgradeButtonState();
    set_active(_skipEvolutionsButton, _numCardsStillToReveal < 1 && _hasRevealedAnyCards && ShouldAllowSkipping());
    _timeRevealedAllCards = Time::unscaledTime;
    ResetButtonGreyScales();
    if (!IsOddMutation() && !_isForcingASingleEvolutionToAutoGain && _upgradeAndRerollAnimator)
        _upgradeAndRerollAnimator->setBool(IS_SHOWING_ANIM_PARAM_HASH, true);
    KillCoForceRevealCardsCoroutine();
    if (_currentAttackOrDashPanelState == Panel_HideAll) RefreshPanelStateToShowBiggestUnlockedEquipment();
    ShortcutHint::SetIsAllowedToShowGlobally(true);
    RefreshQuickLevelUpsShowing();
    if (!_isForcingASingleEvolutionToAutoGain) return;
    if (!_availableCards.empty()) {
        FinaliseCardChoice(_availableCards[0]);
        if (_upgradeAndRerollAnimator) _upgradeAndRerollAnimator->setBool(IS_SHOWING_ANIM_PARAM_HASH, false);
    }
}

// shows the loadout panel of the player's biggest set of unlocked equipment (attacks, ultimates, dashes)
void EvolutionPickerUI::RefreshPanelStateToShowBiggestUnlockedEquipment() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    CharacterAttackManager* am = p ? p->AttackManager() : 0;
    if (!am) return;
    if (am->GetNumUnlockedAttacks(true, false) >= 3) SetCurrentAttackOrDashPanelState(Panel_ShowNormalAttack);
    else if (am->GetNumUnlockedAttacks(false, true) >= 2) SetCurrentAttackOrDashPanelState(Panel_ShowUltimateAttack);
    else {
        PlayerDashManager* dm = p->DashManager() && p->DashManager()->typeInfo()->isA(&PlayerDashManager::s_type) ? static_cast<PlayerDashManager*>(p->DashManager()) : 0;
        std::vector<std::pair<int, int> > dashes;
        if (dm) dm->GetUnlockedDashes(dashes);
        if (dashes.size() >= 2) SetCurrentAttackOrDashPanelState(Panel_ShowDash);
    }
}

void EvolutionPickerUI::RefreshQuickLevelUpsShowing() {
    bool show = !_isForcingASingleEvolutionToAutoGain && Settings::ShowFullEvolutionReveals() && _numCardsStillToReveal == 0 &&
                _numQuickLevelsUpsNeededInARunToShow <= _currentNumLevelsUpsInCurrentRun;
    if (show) RefreshQuickLevelUpsVisualState();
    set_active(_quickLevelUpsRoot, show);
}

void EvolutionPickerUI::RefreshQuickLevelUpsVisualState() {
    set_active(_quickLevelUpsDisabledVisual, !_isQuickLevelUpsEnabled);
    set_active(_quickLevelUpsEnabledVisual, _isQuickLevelUpsEnabled);
}

void EvolutionPickerUI::BTN_QuickLevelUpClicked() {
    _isQuickLevelUpsEnabled = !_isQuickLevelUpsEnabled;
    RefreshQuickLevelUpsVisualState();
}

void EvolutionPickerUI::ClosePopups() {
    set_active(_evolutionsPopup, false);
    set_active(_secondaryStatsPopup, false);
}

bool EvolutionPickerUI::CardInputAllowed() const {
    return _timeWhenScreenWasShown + DURATION_AFTER_SHOWING_BEFORE_CLICKING_CARD <= Time::unscaledTime && _numCardsStillToReveal < 1;
}

void EvolutionPickerUI::OnCardChosen(EvolutionChoiceCardUI* card) {
    // C#-ok: IsInForceChoiceTwitchMode, realtimeSinceStartup (Twitch; Time::unscaledTime)
    if (CardInputAllowed()) FinaliseCardChoice(card);
}

void EvolutionPickerUI::FinaliseCardChoice(EvolutionChoiceCardUI* card) {
    // C#-ok: _cardClickedEventBinder (the card events are unbound by the choice)
    for (u32 i = 0; i < _availableCards.size(); ++i) _availableCards[i]->OnClicked.remove<EvolutionPickerUI, &EvolutionPickerUI::OnCardChosen>(this);
    StopAllCoroutines();
    _chosenCard = card;
    start_coroutine(new CoChooseCard(this));
}

void EvolutionPickerUI::DebugChooseCard(int index) {
    if (index < 0 || index >= (int)_availableCards.size() || !_availableCards[index]->IsShowing()) return;
    for (u32 i = 0; i < _availableCards.size(); ++i)
        if (!_availableCards[i]->IsRevealed()) _availableCards[i]->Reveal(false);
    if (_numCardsStillToReveal > 0) FinishedRevealingCards();
    FinaliseCardChoice(_availableCards[index]);
}


// the hovered (selected) card's keyword tooltips (and its charm chances), and the affinity points it would give
// the seal's tooltip in the card's place while the pointer is on it
void EvolutionPickerUI::OnStubbornHoverStarted(const LocalizedStringRef* titleLocKey, const std::string* description) {
    _isShowingStubbornTooltip = true;
    if (_abilityTooltipController && titleLocKey && description)
        _abilityTooltipController->ShowTooltipsForAbilityMiniCard(_currentHoveredCardChoice.get(), *titleLocKey, *description);
}

// a mini card's evolution beside the hovered card: its level 1 description, or what unlocks it while locked
void EvolutionPickerUI::OnAbilityMiniCardHoverStarted(AbilityMiniCardUI* abilityMiniCard) {
    int evolutionAbilityId = abilityMiniCard ? abilityMiniCard->AbilityId() : 0;
    if (evolutionAbilityId == 0 || !PlayerCharacter::IsSpawned()) {
        OnAffinityStatUiFinishHover();
        return;
    }
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!info) {
        OnAffinityStatUiFinishHover();
        return;
    }
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    EvolutionHandler* handler = player ? player->evolutionHandler() : 0;
    AEvolutionAbility* ability = handler ? handler->TryGetEvolutionAbility(evolutionAbilityId) : 0;
    LocalizedStringRef title;
    std::string description;
    if (!abilityMiniCard->IsLocked()) {
        static const Key kTitle("_titleLocKey"), kDesc("_descriptionLocKey");
        title.load(info->raw[kTitle]);
        LocalizedStringRef descriptionLocKey;
        descriptionLocKey.load(info->raw[kDesc]);
        description = AbilityDescriptions::BuildFullDescription(descriptionLocKey, handler, ability ? ability->EvolutionAbilityData() : Node(),
                                                                ability ? ability->EvolutionAbilityDataClass() : 0, evolutionAbilityId,
                                                                info->MinRarity(), 0, true, 0);
    } else {
        if (EvolutionRuntimeManager* erm = EvolutionRuntimeManager::instance()) title = erm->LockedLocKey();
        std::vector<int> gating;
        AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
        if (info->IsGatedByAchievements(gating) && !gating.empty() && arm)
            if (AchievementUnlockableInfoEntry* a = arm->GetData(gating[0])) description = loc().get(a->_descriptionLocKey);
    }
    if (_abilityTooltipController) _abilityTooltipController->ShowTooltipsForAbilityMiniCard(_currentHoveredCardChoice.get(), title, description);
}

// back to the hovered card's tooltips
// C#: EvolutionPickerUI.HideAllTooltips (one body with OnAffinityStatUiFinishHover)
void EvolutionPickerUI::OnAbilityMiniCardHoverEnded(AbilityMiniCardUI*) {
    if (_abilityTooltipController) _abilityTooltipController->HideAllTooltips();
    if (_affinityStatUiTooltip) _affinityStatUiTooltip->Hide();
    if (_specializationAbilityUiTooltip) _specializationAbilityUiTooltip->Hide();
    OnCardHovered(_currentHoveredCardChoice.get());
}

// back to the hovered card's tooltips
void EvolutionPickerUI::OnStubbornHoverEnded() {
    _isShowingStubbornTooltip = false;
    if (!_abilityTooltipController) return;
    _abilityTooltipController->HideAllTooltips();
    if (_affinityStatUiTooltip) _affinityStatUiTooltip->Hide();
    if (_specializationAbilityUiTooltip) _specializationAbilityUiTooltip->Hide();
    if (EvolutionChoiceCardUI* card = _currentHoveredCardChoice.get()) OnCardHovered(card);
}

void EvolutionPickerUI::OnCardHovered(EvolutionChoiceCardUI* abilityCard) {
    _currentHoveredCardChoice = abilityCard;
    if (!abilityCard || !abilityCard->IsRevealed() || _isShowingStubbornTooltip) return;
    // a challenge (EChallenge 0x10) shows no tooltips before a card is chosen
    if (ChallengeRuntimeManager::IsInChallenge(0x10) && !_chosenCard.valid()) return;
    int evolutionAbilityId = abilityCard->UpgradeData().EvolutionAbilityId, rarity = abilityCard->UpgradeData().Rarity;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!info) {
        CRAB_LOG("[EvolutionPickerUI] EEvolutionAbilityId %d not yet supported\n", evolutionAbilityId);
        return;
    }
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    EvolutionHandler* handler = player ? player->evolutionHandler() : 0;
    AEvolutionAbility* ability = handler ? handler->TryGetEvolutionAbility(evolutionAbilityId) : 0;
    if (!ability) return;
    int level = handler->GetCurrentEvolutionAbilityLevel(evolutionAbilityId);
    if (!_isForcingASingleEvolutionToAutoGain && !_chosenCard.valid()) ++level;
    float charmChanceMultiplier = 0;
    bool hasSpecial = AbilityDescriptions::GenerateSpecialTooltipProvider(ability->EvolutionAbilityData(), ability->EvolutionAbilityDataClass(), rarity,
                                                                          level, 0, charmChanceMultiplier);
    static const Key kSpecial("_specialTooltip"), kDesc("_descriptionLocKey");     // C#: AAbilityIdInformationEntry.get_SpecialTooltip
    if (!hasSpecial && info->raw[kSpecial].asInt() != 0)
        CRAB_LOG("[EvolutionPickerUI] Unable to generate ASpecialTooltipProvider for ability %d\n", evolutionAbilityId);
    _reusableKeywords.clear();
    LocalizedStringRef descriptionLocKey;
    descriptionLocKey.load(info->raw[kDesc]);
    AbilityDescriptions::BuildFullDescription(descriptionLocKey, handler, ability->EvolutionAbilityData(), ability->EvolutionAbilityDataClass(),
                                              evolutionAbilityId, rarity, &_reusableKeywords, false, 0);
    CharmChance_SpecialTooltipProvider special(charmChanceMultiplier);
    if (_abilityTooltipController)
        _abilityTooltipController->ShowTooltipsForAbility(abilityCard, abilityCard->IsRevealed(), &_reusableKeywords, hasSpecial ? &special : 0);
    if (_timeWhenScreenWasShown + 0.75f <= Time::unscaledTime && _numCardsStillToReveal < 1 && !_isShowingChangeLoadoutState)
        UpdateFuturePotentialAffinityPoints(abilityCard);
}

// the affinity points (and carcinisation level) the hovered card would lead to
void EvolutionPickerUI::UpdateFuturePotentialAffinityPoints(EvolutionChoiceCardUI* abilityCard) {
    WorldStats* ws = WorldStats::Instance();
    if (!ws || !abilityCard) return;
    if (!m_futureAffinityPoints) m_futureAffinityPoints = new AffinityPointsSnapshot();
    *m_futureAffinityPoints = ws->CurrentAffinityPoints()->Clone();
    int evolutionAbilityId = abilityCard->UpgradeData().EvolutionAbilityId;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!info) {
        CRAB_LOG("[EvolutionPickerUI] EvolutionData not found for %d\n", evolutionAbilityId);
        return;
    }
    m_futureAffinityPoints->AddAffinityScore(info);
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    EvolutionHandler* handler = player ? player->evolutionHandler() : 0;
    AEvolutionAbility* ability = handler ? handler->TryGetEvolutionAbility(evolutionAbilityId) : 0;
    if (!ability) {
        CRAB_LOG("[EvolutionPickerUI] Evolution %d not found\n", evolutionAbilityId);
        return;
    }
    static const Key kGrowths("_additionalAffinityGrowths");
    m_futureAffinityPoints->AddAffinityScoresRange(ability->EvolutionAbilityData()[kGrowths]);
    if (!info->isCarcinisationAbility) {
        WorldEvents::FuturePotentialAffinityPointsUpdated.invoke(m_futureAffinityPoints);
        return;
    }
    // a carcinisation evolution taken for the first time raises the carcinisation level
    if (ability->CurrentLevel() != 0) return;
    if (_carcinisationLevelText) {
        _carcinisationLevelText->setText(fmt_int("%d", ws->CarcinisationLevel + 1));
        _carcinisationLevelText->setColor(_carcinisationScoreIncreaseColour);
    }
    if (_carcinisationMeterUI) _carcinisationMeterUI->RefreshSimulatedFutureVisuals(ws->CarcinisationLevel + 1);
}

void EvolutionPickerUI::OnCardFinishedHovered(EvolutionChoiceCardUI* abilityCard) {
    if (_currentHoveredCardChoice.get() == abilityCard) _currentHoveredCardChoice.reset();
    if (_abilityTooltipController) _abilityTooltipController->HideAllTooltips();
    if (_affinityStatUiTooltip) _affinityStatUiTooltip->Hide();
    if (_specializationAbilityUiTooltip) _specializationAbilityUiTooltip->Hide();
    if (WorldStats* ws = WorldStats::Instance()) {
        if (_carcinisationLevelText) {
            _carcinisationLevelText->setText(fmt_int("%d", ws->CarcinisationLevel));
            _carcinisationLevelText->setColor(_defaultCarcinisationTextColor);
        }
        if (_carcinisationMeterUI) _carcinisationMeterUI->RefreshSimulatedFutureVisuals(ws->CarcinisationLevel);
        if (!_isShowingChangeLoadoutState) WorldEvents::FuturePotentialAffinityPointsUpdated.invoke(0);
    }
}

// the reroll: costs mutagen points and grows the cost; new choices (the ones already rolled are dispreferred)
bool EvolutionPickerUI::RerollEvolutions() {
    // C#-ok: realtimeSinceStartup, AchievementsRuntimeManager, Record, _reusableInfoStringBuilder (Time::unscaledTime; the achievements and analytics)
    if (!CardInputAllowed() || _chosenCard.valid()) return false;
    CleanupPoll();
    WorldStats* ws = WorldStats::Instance();
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    EvolutionHandler* h = player ? player->evolutionHandler() : 0;
    if (!ws || !h || !_cachedEvolutionUpgradesToChooseFrom) return false;
    ws->SetCurrentNumMutagenPoints(ws->CurrentNumMutagenPoints - _currentRerollCost);
    SetCurrentRerollCost(_currentRerollCost + (_evolutionMode != EvolutionMode_Standard ? ws->RerollBranchingIncrementalCost : ws->RerollIncrementalCost));
    ++_numberOfRerolls;
    if (_upgradeAndRerollAnimator) _upgradeAndRerollAnimator->setBool(IS_SHOWING_ANIM_PARAM_HASH, false);
    PlayerStats* ps = PlayerStats::Instance();
    int desiredNumber = _evolutionMode == EvolutionMode_Branching ? ps->NumberOfBranchingEvolutionChoices.value() : ps->NumberOfStandardEvolutionChoices.value();
    EvolutionChoiceHelper::CreateEvolutionChoices(h, *_cachedEvolutionUpgradesToChooseFrom, desiredNumber, _evolutionPickerType, &_evolutionsAlreadyRolled, 0);
    CRAB_LOG("[EvolutionPickerUI] Rerolled Evolutions (%u choices)\n", (u32)_cachedEvolutionUpgradesToChooseFrom->size());
    CreateEvolutionChoiceCards(*_cachedEvolutionUpgradesToChooseFrom, -1);
    WorldEvents::PlayerRerolledEvolution.invoke(_cachedEvolutionUpgradesToChooseFrom);
    return true;
}

// the upgrade: costs mutagen points and grows the cost; every card one rarity up (to legendary)
bool EvolutionPickerUI::UpgradeEvolutions() {
    // C#-ok: realtimeSinceStartup, Record, _reusableInfoStringBuilder (Time::unscaledTime; analytics; the log line)
    if (!CardInputAllowed() || _chosenCard.valid()) return false;
    CleanupPoll();
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return false;
    _evolutionsToUpgrade.clear();
    ws->SetCurrentNumMutagenPoints(ws->CurrentNumMutagenPoints - _currentUpgradeCost);
    SetCurrentUpgradeCost(_currentUpgradeCost + ws->UpgradeIncrementalCost);
    ++_numberOfUpgrades;
    int n = crab_min((int)_availableCards.size(), PlayerStats::Instance()->NumberOfStandardEvolutionChoices.value());
    // Stubborn: the sealed card keeps its seal through the upgrade (the last card whose seal shows)
    bool stubborn = GeneticsRuntimeManager::IsUsingGenetic(Genetic_Stubborn);
    int stubbornIndex = -1;
    for (int i = 0; i < n; ++i) {
        EvolutionUpgradeData up = _availableCards[i]->UpgradeData();
        if (up.EvolutionAbilityId == 0) continue;
        if (up.Rarity < ERarity_Legendary) ++up.Rarity;
        _evolutionsToUpgrade.push_back(up);
        StubbornMpIcon* seal = _availableCards[i]->StubbornIcon();
        if (stubborn && seal && seal->isActiveAndEnabled()) stubbornIndex = i;
    }
    CRAB_LOG("[EvolutionPickerUI] Upgraded Evolutions (%u choices)\n", (u32)_evolutionsToUpgrade.size());
    CreateEvolutionChoiceCards(_evolutionsToUpgrade, stubbornIndex);
    WorldEvents::PlayerUpgradedAvailableEvolutions.invoke();
    return true;
}

void EvolutionPickerUI::BTN_SkipButtonPressed() {
    // C#-ok: IsInForceChoiceTwitchMode (Twitch)
    WorldEvents::PlayerSkippedEvolution.invoke();
    ConfirmClosePicker();
}

bool EvolutionPickerUI::DoSkipEvolution() {
    WorldEvents::PlayerSkippedEvolution.invoke();
    ConfirmClosePicker();
    return true;
}

// back to the game: the chosen card's feedback, the picker music stops
void EvolutionPickerUI::ConfirmClosePicker() {
    // C#-ok: PrintAudioStateDebugValues (AudioManager::StopPoiPickerMusic sets the gameplay music state back)
    if (EvolutionChoiceCardUI* chosen = _chosenCard.get()) chosen->PlayChosenFeedbackIfShown();
    _currentPlayer.reset();
    _chosenCard.reset();
    Hide();
    CRAB_LOG("[EvolutionPickerUI] Closing EvolutionPickerUI and resuming game\n");
    if (AudioManager* am = AudioManager::instance()) am->StopPoiPickerMusic();
}

void EvolutionPickerUI::ShowSpecializationPicker() {
    // C#-ok: NumLevels (the EvolutionUpgradeData copy)
    if (_upgradeAndRerollAnimator) _upgradeAndRerollAnimator->setBool(IS_SHOWING_ANIM_PARAM_HASH, false);
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    EvolutionChoiceCardUI* chosen = _chosenCard.get();
    if (!player || !chosen || !_specializationPickerUI) return;
    _specializationPickerUI->Show(player->evolutionHandler(), chosen->UpgradeData());
    set_active(_regularEvolutionsRoot, false);
    set_active(_skipEvolutionsButton, false);
    _timeRevealedAllCards = Time::unscaledTime;
    if (!m_specializationEventsBound) {
        _specializationPickerUI->OnSpecializationChosen.add<EvolutionPickerUI, &EvolutionPickerUI::OnSpecializationChosen>(this);
        _specializationPickerUI->OnSpecializationSkipped.add<EvolutionPickerUI, &EvolutionPickerUI::OnSpecializationSkipped>(this);
        m_specializationEventsBound = true;
    }
}

void EvolutionPickerUI::OnSpecializationChosen(int evolutionAbilityId, int specializationAbilityId) {
    // C#-ok: Record (analytics)
    SaveManager::Instance().CurrentCoreSaveData.SpecializationsPicked.TriggerSpecializationsPicked(specializationAbilityId);
    CRAB_LOG("[EvolutionPickerUI] Specialization Chosen: %d\n", specializationAbilityId);
    WorldEvents::PlayerChoseSpecializationUI.invoke(evolutionAbilityId, specializationAbilityId);
    ConfirmClosePicker();
}

void EvolutionPickerUI::OnSpecializationSkipped(int associatedEvolutionAbilityId) {
    // C#-ok: Record (analytics)
    CRAB_LOG("[EvolutionPickerUI] Specialization skipped: %d\n", associatedEvolutionAbilityId);
    WorldEvents::PlayerSkippedSpecialization.invoke(associatedEvolutionAbilityId);
    ConfirmClosePicker();
}

// the loadout panel of the new attack (ultimate) / dash, its "new loadout" title, the continue button
void EvolutionPickerUI::SetCurrentAttackOrDashPanelState(int value) {
    _currentAttackOrDashPanelState = value;
    if (value == Panel_ShowUltimateAttack || value == Panel_ShowNormalAttack) SetupAttackSlots();
    set_active(_attackSlotsPanelRoot, value == Panel_ShowNormalAttack);
    set_active(_ultimatesSlotsPanelRoot, value == Panel_ShowUltimateAttack);
    bool showNewLoadout = _currentAttackOrDashPanelState != Panel_HideAll && _chosenCard.valid() && !ChallengeRuntimeManager::IsInChallenge(Challenge_Amnesia);
    set_active(_newLoadoutLocKeyHandler, showNewLoadout);
    if (showNewLoadout && _newLoadoutLocKeyHandler) {
        int id = _chosenCard->UpgradeData().EvolutionAbilityId;
        _newLoadoutLocKeyHandler->setReference(EEvolutionAbilityIdExt::IsDash(id) ? _dashNewLoadoutLocKey
                                               : EEvolutionAbilityIdExt::IsUltimateAttack(id) ? _ultimateNewLoadoutLocKey
                                                                                              : _attackNewLoadoutLocKey);
    }
    set_active(_dashSlotsPanelRoot, _currentAttackOrDashPanelState == Panel_ShowDash);
    bool showContinue = _currentAttackOrDashPanelState != Panel_HideAll && _chosenCard.valid() && _specializationPickerUI && !_specializationPickerUI->IsShowing();
    set_active(_continueButton, showContinue);
}

// the unlocked attacks (or ultimates) in the panel's slots (the Minimalist genetic's first slot shows as invalid)
void EvolutionPickerUI::SetupAttackSlots() {
    bool includeUltimateAttackSlots = _currentAttackOrDashPanelState == Panel_ShowUltimateAttack;
    std::vector<UnlockedAttackSlot*>& slots = includeUltimateAttackSlots ? _ultimateSlots : _attackSlots;
    u32 used = 0;
    if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Minimalist) && !slots.empty() && slots[0]) {
        slots[0]->SetAsInvalidEvolution();
        slots[0]->SetShow(true);
        used = 1;
    }
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    EvolutionHandler* h = player ? player->evolutionHandler() : 0;
    CharacterAttackManager* am = player ? player->AttackManager() : 0;
    if (h && am) {
        std::vector<std::pair<int, int> > unlocked;
        am->GetUnlockedAttacks(!includeUltimateAttackSlots, includeUltimateAttackSlots, unlocked);
        for (u32 i = 0; i < unlocked.size() && used < slots.size(); ++i) {
            AEvolutionAbility* ability = h->TryGetEvolutionAbility(unlocked[i].first);
            if (!ability || !slots[used]) continue;
            slots[used]->SetAttack(unlocked[i].first, ability->SpecializationAbilityId());
            slots[used]->SetShow(true);
            BindUnlockedSlotHovers(slots[used]);
            ++used;
        }
    }
    for (; used < slots.size(); ++used)
        if (slots[used]) slots[used]->SetShow(false);
}

void EvolutionPickerUI::SetupDashSlots() {
    // C#-ok: TryGetEvolutionDashAbility (the handler's ability)
    u32 used = 0;
    if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Minimalist) && !_dashSlots.empty() && _dashSlots[0]) {
        _dashSlots[0]->SetAsInvalidEvolution();
        _dashSlots[0]->SetShow(true);
        used = 1;
    }
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    EvolutionHandler* h = player ? player->evolutionHandler() : 0;
    PlayerDashManager* dm = player && player->DashManager() && player->DashManager()->typeInfo()->isA(&PlayerDashManager::s_type)
                                ? static_cast<PlayerDashManager*>(player->DashManager()) : 0;
    if (h && dm) {
        std::vector<std::pair<int, int> > unlocked;
        dm->GetUnlockedDashes(unlocked);
        for (u32 i = 0; i < unlocked.size() && used < _dashSlots.size(); ++i) {
            AEvolutionAbility* ability = h->TryGetEvolutionAbility(unlocked[i].first);
            if (!ability || !_dashSlots[used]) continue;
            _dashSlots[used]->SetDash(unlocked[i].first, ability->SpecializationAbilityId());
            _dashSlots[used]->SetShow(true);
            BindUnlockedSlotHovers(_dashSlots[used]);
            ++used;
        }
    }
    for (; used < _dashSlots.size(); ++used)
        if (_dashSlots[used]) _dashSlots[used]->SetShow(false);
}

void EvolutionPickerUI::update() {
    if (!gameObject()->activeInHierarchy()) return;
    HandleInput();
}

// the ChoiceSelectionPanel actions on the gamepad: X (QuickSelect) continues or skips, holding LT / RT rerolls / upgrades, Y flips the
// selected card; the gamepad selection is the hover.  (Select 1st..3rd Choice are keyboard only.)
// the ChoiceSelectionPanel actions as InputAction.CallbackContext phases: a button press starts and performs; Reroll /
// Upgrade have a Hold interaction (performed after the hold time, canceled when released before it)
static EvolutionPickerUI::ActionContext press_context(InputAction* action) {
    EvolutionPickerUI::ActionContext c;
    if (action && action->wasPressedThisFrame()) c.started = c.performed = true;
    return c;
}

static EvolutionPickerUI::ActionContext hold_context(InputAction* action, float& held, bool& performed) {
    EvolutionPickerUI::ActionContext c;
    if (action && action->isPressed()) {
        if (action->wasPressedThisFrame()) {
            held = 0;
            performed = false;
            c.started = true;
        }
        held += Time::unscaledDeltaTime;
        if (!performed && held >= DEFAULT_HOLD_TIME) {
            performed = true;
            c.performed = true;
        }
    } else if (action && action->wasReleasedThisFrame() && !performed) {
        c.canceled = true;
    }
    return c;
}

static bool is_input_blocked() {
    WorldGuiManager* gui = WorldGuiManager::instance();
    return !gui || gui->IsPauseOrCharacterScreenOrCodexOpen();
}

void EvolutionPickerUI::HandleInput() {
    // C#-ok: OnSelect1stChoice, OnSelect2ndChoice, OnSelect3rdChoice (the keyboard's number shortcuts)
    // hover: the card or specialisation under the cursor, or selected (the unlocked equipment hovers itself)
    GameObject* selected = 0;
    for (Transform* t = EventSystem::get().hovered() ? EventSystem::get().hovered()->transform() : 0; t && !selected; t = t->parent())
        if (t->gameObject()->getComponent<EvolutionChoiceCardUI>() || t->gameObject()->getComponent<SpecializationChoiceCardUI>())
            selected = t->gameObject();
    if (selected != m_lastSelected.get()) {
        GameObject* previous = m_lastSelected.get();
        m_lastSelected = selected;
        EvolutionChoiceCardUI* oldCard = previous ? previous->getComponent<EvolutionChoiceCardUI>() : 0;
        EvolutionChoiceCardUI* newCard = selected ? selected->getComponent<EvolutionChoiceCardUI>() : 0;
        if (oldCard && oldCard->IsShowing()) {
            oldCard->OnPointerExit();
            OnCardFinishedHovered(oldCard);
        }
        if (newCard && newCard->IsShowing()) {
            newCard->OnPointerEnter();
            OnCardHovered(newCard);
        }
        SpecializationChoiceCardUI* oldSpec = previous ? previous->getComponent<SpecializationChoiceCardUI>() : 0;
        SpecializationChoiceCardUI* newSpec = selected ? selected->getComponent<SpecializationChoiceCardUI>() : 0;
        if (oldSpec) oldSpec->OnPointerExit();
        if (newSpec) newSpec->OnPointerEnter();
    }
    InputSystem& in = input();
    OnQuickSelect(press_context(in.action("ChoiceSelectionPanel", "Quick Select")));
    OnReroll(hold_context(in.action("ChoiceSelectionPanel", "Reroll"), m_rerollHeld, m_rerollDone));
    OnUpgrade(hold_context(in.action("ChoiceSelectionPanel", "Upgrade"), m_upgradeHeld, m_upgradeDone));
    OnFlipCard(press_context(in.action("ChoiceSelectionPanel", "FlipCard")));
    OnSecondaryEquip(press_context(in.action("ChoiceSelectionPanel", "SecondaryEquip")));
    OnUltimateEquip(press_context(in.action("ChoiceSelectionPanel", "UltimateEquip")));
    OnToggleLeftPanel(press_context(in.action("ChoiceSelectionPanel", "ToggleLeftPanel")));
    OnToggleRightPanel(press_context(in.action("ChoiceSelectionPanel", "ToggleRightPanel")));
}

// continue (the loadout panel) or skip (a genetic allows it) on the pad; the keyboard holds the shortcut
void EvolutionPickerUI::OnQuickSelect(const ActionContext& context) {
    // C#-ok: Log, GetType, Format, get_action, IsInForceChoiceTwitchMode, IsPauseOrCharacterScreenOrCodexOpen (the shortcut logs; Twitch; is_input_blocked)
    bool isGamepad = GameInput::ActiveDevice() == GameDevice_Gamepad;
    if (isGamepad && !context.performed) return;
    if (is_input_blocked()) return;
    bool isContinueShown = _continueButton && _continueButton->activeInHierarchy();
    bool isSkipShown = _skipEvolutionsButton && _skipEvolutionsButton->gameObject()->activeInHierarchy();
    if (!isContinueShown && !isSkipShown) return;
    if (isGamepad) {
        if (isContinueShown) {
            ConfirmClosePicker();
            return;
        }
        if (Time::unscaledTime < _timeRevealedAllCards + 0.25f) return;
        DoSkipEvolution();
        return;
    }
    ShortcutHint* hint = isContinueShown ? _continueShortcutHint : _skipShortcutHint;
    if (!hint || !hint->isActiveAndEnabled()) return;
    if (context.started) hint->ShortcutStarted();
    if (context.performed) {
        hint->ShortcutCompleted();
        if (isContinueShown) ConfirmClosePicker();
        else DoSkipEvolution();
    }
    if (context.canceled) hint->ShortcutCancelled();
}

// with an unlocked dash selected on the pad: equips it; else the reroll shortcut
void EvolutionPickerUI::OnReroll(const ActionContext& context) {
    // C#-ok: Log, GetType, Format, get_action (the shortcut logs)
    if (is_input_blocked()) return;
    if (context.started && GameInput::ActiveDevice() == GameDevice_Gamepad && _lastValidGamepadEquippableAbilitySelected.valid()) {
        AUnlockedSlot* slot = _lastValidGamepadEquippableAbilitySelected.get();
        int evolutionAbilityId = slot->EvolutionAbilityId();
        if (!EEvolutionAbilityIdExt::IsDash(evolutionAbilityId)) return;
        PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
        CharacterDashManager* dm = player ? player->DashManager() : 0;
        if (!dm || !dm->typeInfo()->isA(&PlayerDashManager::s_type)) return;
        PlayerDashManager* pdm = static_cast<PlayerDashManager*>(dm);
        if (pdm->HasDashEquipped(evolutionAbilityId)) return;
        pdm->EquipDashById(evolutionAbilityId);
        if (_onAbilityEquipEvent.valid()) _onAbilityEquipEvent.post(slot->gameObject());
        return;
    }
    if (_isShowingChangeLoadoutState || !_specializationPickerUI || _specializationPickerUI->IsShowing()) return;
    if (!_rerollButton || !_rerollButton->interactable() || !_rerollButton->isActiveAndEnabled()) return;
    if (!_rerollShortcutHint || !_rerollShortcutHint->isActiveAndEnabled()) return;
    if (context.started) _rerollShortcutHint->ShortcutStarted();
    if (context.performed) {
        _rerollShortcutHint->ShortcutCompleted();
        RerollEvolutions();
    }
    if (context.canceled) _rerollShortcutHint->ShortcutCancelled();
}

// with an unlocked (non ultimate) attack selected on the pad: equips it to the first slot; else the upgrade shortcut
void EvolutionPickerUI::OnUpgrade(const ActionContext& context) {
    // C#-ok: Log, GetType, Format, get_action (the shortcut logs)
    if (is_input_blocked()) return;
    if (context.started && GameInput::ActiveDevice() == GameDevice_Gamepad && _lastValidGamepadEquippableAbilitySelected.valid()) {
        int evolutionAbilityId = _lastValidGamepadEquippableAbilitySelected.get()->EvolutionAbilityId();
        if (!EEvolutionAbilityIdExt::IsAttack(evolutionAbilityId) || EEvolutionAbilityIdExt::IsUltimateAttack(evolutionAbilityId)) return;
        EquipSelectedAttackToSlot(AttackSlot_Primary);
        return;
    }
    if (_isShowingChangeLoadoutState || !_specializationPickerUI || _specializationPickerUI->IsShowing()) return;
    if (_evolutionMode != EvolutionMode_Standard) return;
    if (!_upgradeButton || !_upgradeButton->interactable() || !_upgradeButton->isActiveAndEnabled()) return;
    if (!_upgradeShortcutHint || !_upgradeShortcutHint->isActiveAndEnabled()) return;
    if (context.started) _upgradeShortcutHint->ShortcutStarted();
    if (context.performed) {
        _upgradeShortcutHint->ShortcutCompleted();
        UpgradeEvolutions();
    }
    if (context.canceled) _upgradeShortcutHint->ShortcutCancelled();
}

// the hovered card turns over (not in Amnesia, where the cards stay face down)
void EvolutionPickerUI::OnFlipCard(const ActionContext& context) {
    if (!context.performed || ChallengeRuntimeManager::IsInChallenge(Challenge_Amnesia) || is_input_blocked()) return;
    if (!_specializationPickerUI || _specializationPickerUI->IsShowing()) return;
    EvolutionChoiceCardUI* card = _currentHoveredCardChoice.get();
    if (card) card->ShowFrontCard(!card->IsShowingFrontCard());
}

void EvolutionPickerUI::EquipSelectedAttackToSlot(int attackSlot) {
    AUnlockedSlot* slot = _lastValidGamepadEquippableAbilitySelected.get();
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    CharacterAttackManager* am = player ? player->AttackManager() : 0;
    if (!slot || !am || !am->typeInfo()->isA(&PlayerAttackManager::s_type)) return;
    int evolutionAbilityId = slot->EvolutionAbilityId();
    if (am->GetAttackAbilityForSlot(attackSlot) == evolutionAbilityId) return;
    static_cast<PlayerAttackManager*>(am)->EquipAttackToSlot(evolutionAbilityId, attackSlot);
    if (_onAbilityEquipEvent.valid()) _onAbilityEquipEvent.post(slot->gameObject());
}

// RB: the selected unlocked (non ultimate) attack to the second slot
void EvolutionPickerUI::OnSecondaryEquip(const ActionContext& context) {
    // C#-ok: IsPauseOrCharacterScreenOrCodexOpen, image (is_input_blocked; IL2CPP class metadata)
    if (!context.performed || is_input_blocked()) return;
    if (GameInput::ActiveDevice() != GameDevice_Gamepad || !_lastValidGamepadEquippableAbilitySelected.valid()) return;
    int evolutionAbilityId = _lastValidGamepadEquippableAbilitySelected.get()->EvolutionAbilityId();
    if (!EEvolutionAbilityIdExt::IsAttack(evolutionAbilityId) || EEvolutionAbilityIdExt::IsUltimateAttack(evolutionAbilityId)) return;
    EquipSelectedAttackToSlot(AttackSlot_Secondary);
}

// LB: the selected unlocked ultimate to the ultimate slot
void EvolutionPickerUI::OnUltimateEquip(const ActionContext& context) {
    // C#-ok: IsPauseOrCharacterScreenOrCodexOpen, image (is_input_blocked; IL2CPP class metadata)
    if (!context.performed || is_input_blocked()) return;
    if (GameInput::ActiveDevice() != GameDevice_Gamepad || !_lastValidGamepadEquippableAbilitySelected.valid()) return;
    if (!EEvolutionAbilityIdExt::IsUltimateAttack(_lastValidGamepadEquippableAbilitySelected.get()->EvolutionAbilityId())) return;
    EquipSelectedAttackToSlot(AttackSlot_Tertiary);
}

void EvolutionPickerUI::OnToggleLeftPanel(const ActionContext& context) {
    // C#-ok: GetValue (a debug option)
    if (!context.performed || is_input_blocked() || _isShowingChangeLoadoutState) return;
    ToggleEvolutionsPopup(false);
}

void EvolutionPickerUI::OnToggleRightPanel(const ActionContext& context) {
    // C#-ok: GetValue (a debug option)
    if (!context.performed || is_input_blocked() || _isShowingChangeLoadoutState) return;
    ToggleSecondaryStatsPopup(false);
}

void EvolutionPickerUI::ToggleEvolutionsPopup(bool forceClose) {
    if (_evolutionsPopup) _evolutionsPopup->setActive(!_evolutionsPopup->activeInHierarchy() && !forceClose);
}

void EvolutionPickerUI::ToggleSecondaryStatsPopup(bool forceClose) {
    if (_secondaryStatsPopup) _secondaryStatsPopup->setActive(!_secondaryStatsPopup->activeInHierarchy() && !forceClose);
}

// an affinity row under the cursor: its affinity's name and description beside it
void EvolutionPickerUI::OnAffinityStatUiStartHover(AffinityStatUI* affinityStatUI) {
    if (_abilityTooltipController) _abilityTooltipController->HideAllTooltips();
    if (_affinityStatUiTooltip) _affinityStatUiTooltip->Hide();
    if (_specializationAbilityUiTooltip) _specializationAbilityUiTooltip->Hide();
    if (!affinityStatUI || affinityStatUI->Affinity() == 0) return;
    AffinityMappings* mappings = AffinityMappings::Instance();
    TooltipManager* tm = TooltipManager::instance();
    if (!mappings || !tm || !_affinityStatUiTooltip) return;
    int affinity = affinityStatUI->Affinity();
    tm->SetTooltipAtBestPosition(_affinityStatUiTooltip, affinityStatUI->rectTransform(), affinityStatUI->TooltipPosition(),
                                 affinityStatUI->TooltipPadding());
    _affinityStatUiTooltip->Show(mappings->GetName(affinity), mappings->GetDescription(affinity));
}

void EvolutionPickerUI::OnAffinityStatUiFinishHover() {
    if (_abilityTooltipController) _abilityTooltipController->HideAllTooltips();
    if (_affinityStatUiTooltip) _affinityStatUiTooltip->Hide();
    if (_specializationAbilityUiTooltip) _specializationAbilityUiTooltip->Hide();
}

// an unlocked attack / dash of the loadout panel: its description beside it (and its specialisation's beside that);
// the pad's equip buttons act on it
void EvolutionPickerUI::OnUnlockedAbilityStartHover(AUnlockedSlot* unlockedSlot) {
    int evolutionAbilityId = unlockedSlot ? unlockedSlot->EvolutionAbilityId() : 0;
    if (evolutionAbilityId == 0 || !PlayerCharacter::IsSpawned()) {
        OnAffinityStatUiFinishHover();
        return;
    }
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!info) {
        OnAffinityStatUiFinishHover();
        return;
    }
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    EvolutionHandler* handler = player ? player->evolutionHandler() : 0;
    int rarity = 0;
    AEvolutionAbility* ability = handler ? handler->TryGetEvolutionAbility(evolutionAbilityId) : 0;
    if (!ability || !handler->TryGetRarityForAbility(evolutionAbilityId, rarity)) {
        OnAffinityStatUiFinishHover();
        return;
    }
    static const Key kTitle("_titleLocKey"), kDesc("_descriptionLocKey");
    TooltipManager* manager = TooltipManager::instance();
    LocalizedStringRef titleLocKey, descriptionLocKey;
    titleLocKey.load(info->raw[kTitle]);
    descriptionLocKey.load(info->raw[kDesc]);
    std::string description = AbilityDescriptions::BuildFullDescription(descriptionLocKey, handler, ability->EvolutionAbilityData(),
                                                                         ability->EvolutionAbilityDataClass(), evolutionAbilityId, rarity, 0, true, 0);
    if (_affinityStatUiTooltip) {
        _affinityStatUiTooltip->Show(&titleLocKey, description);
        if (manager)
            manager->SetTooltipAtBestPosition(_affinityStatUiTooltip, unlockedSlot->getComponent<RectTransform>(), TooltipPosition_Right, Vec2(0, 0));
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
            if (_specializationAbilityUiTooltip) {
                _specializationAbilityUiTooltip->Show(&specTitle, text);
                if (manager)
                    manager->SetTooltipAtBestPosition(_specializationAbilityUiTooltip, _affinityStatUiTooltip->getComponent<RectTransform>(),
                                                      TooltipPosition_Right, Vec2(0, 0));
            }
        } else if (_specializationAbilityUiTooltip) {
            _specializationAbilityUiTooltip->Hide();
        }
    }
    if (GameInput::ActiveDevice() == GameDevice_Gamepad) _lastValidGamepadEquippableAbilitySelected = unlockedSlot;
}

void EvolutionPickerUI::OnUnlockedAbilityFinishedHover(AUnlockedSlot*) {
    _lastValidGamepadEquippableAbilitySelected.reset();
    OnAffinityStatUiFinishHover();
}

// C#: the _generalEventBinder's bindings of Show (bound while shown, unbound by Hide)
void EvolutionPickerUI::BindLoadoutEvents(bool bind) {
    if (bind == m_loadoutEventsBound) return;
    m_loadoutEventsBound = bind;
    if (bind) {
        WorldEvents::AttackHudAbilityClicked.add<EvolutionPickerUI, &EvolutionPickerUI::OnAttackHudAbilityClicked>(this);
        WorldEvents::DashHudAbilityClicked.add<EvolutionPickerUI, &EvolutionPickerUI::OnDashHudAbilityClicked>(this);
        WorldEvents::OnBeginDragUnlockedSlotEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnStartDrag_UnlockedSlot>(this);
        WorldEvents::OnDragUnlockedSlotEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnDrag_UnlockedSlot>(this);
        WorldEvents::OnEndDragUnlockedSlotEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnEndDrag_UnlockedSlot>(this);
        WorldEvents::OnClickedUnlockedSlotEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnClick_UnlockedSlot>(this);
        WorldEvents::OnPointerEnter_HudAbilityUIEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnPointerEnteredHudAbilitySlot>(this);
        WorldEvents::OnPointerExit_HudAbilityUIEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnPointerExitedHudAbilitySlot>(this);
        WorldEvents::OnDragAndDropped_HudAbilityUIEvent.add<EvolutionPickerUI, &EvolutionPickerUI::OnDragAndDroppedHudAbilitySlot>(this);
        for (u32 i = 0; i < _affinityStatUis.size(); ++i) {
            if (!_affinityStatUis[i]) continue;
            _affinityStatUis[i]->OnStartHover.add<EvolutionPickerUI, &EvolutionPickerUI::OnAffinityStatUiStartHover>(this);
            _affinityStatUis[i]->OnFinishedHover.add<EvolutionPickerUI, &EvolutionPickerUI::OnAffinityStatUiFinishHover>(this);
        }
        return;
    }
    WorldEvents::AttackHudAbilityClicked.remove<EvolutionPickerUI, &EvolutionPickerUI::OnAttackHudAbilityClicked>(this);
    WorldEvents::DashHudAbilityClicked.remove<EvolutionPickerUI, &EvolutionPickerUI::OnDashHudAbilityClicked>(this);
    WorldEvents::OnBeginDragUnlockedSlotEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnStartDrag_UnlockedSlot>(this);
    WorldEvents::OnDragUnlockedSlotEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnDrag_UnlockedSlot>(this);
    WorldEvents::OnEndDragUnlockedSlotEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnEndDrag_UnlockedSlot>(this);
    WorldEvents::OnClickedUnlockedSlotEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnClick_UnlockedSlot>(this);
    WorldEvents::OnPointerEnter_HudAbilityUIEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnPointerEnteredHudAbilitySlot>(this);
    WorldEvents::OnPointerExit_HudAbilityUIEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnPointerExitedHudAbilitySlot>(this);
    WorldEvents::OnDragAndDropped_HudAbilityUIEvent.remove<EvolutionPickerUI, &EvolutionPickerUI::OnDragAndDroppedHudAbilitySlot>(this);
    for (u32 i = 0; i < _affinityStatUis.size(); ++i) {
        if (!_affinityStatUis[i]) continue;
        _affinityStatUis[i]->OnStartHover.remove<EvolutionPickerUI, &EvolutionPickerUI::OnAffinityStatUiStartHover>(this);
        _affinityStatUis[i]->OnFinishedHover.remove<EvolutionPickerUI, &EvolutionPickerUI::OnAffinityStatUiFinishHover>(this);
    }
    std::vector<AUnlockedSlot*> slots(_attackSlots.begin(), _attackSlots.end());
    slots.insert(slots.end(), _ultimateSlots.begin(), _ultimateSlots.end());
    slots.insert(slots.end(), _dashSlots.begin(), _dashSlots.end());
    for (u32 i = 0; i < slots.size(); ++i) {
        if (!slots[i]) continue;
        slots[i]->OnStartHover.remove<EvolutionPickerUI, &EvolutionPickerUI::OnUnlockedAbilityStartHover>(this);
        slots[i]->OnFinishedHover.remove<EvolutionPickerUI, &EvolutionPickerUI::OnUnlockedAbilityFinishedHover>(this);
    }
}

void EvolutionPickerUI::BindUnlockedSlotHovers(AUnlockedSlot* slot) {
    slot->OnStartHover.remove<EvolutionPickerUI, &EvolutionPickerUI::OnUnlockedAbilityStartHover>(this);
    slot->OnFinishedHover.remove<EvolutionPickerUI, &EvolutionPickerUI::OnUnlockedAbilityFinishedHover>(this);
    slot->OnStartHover.add<EvolutionPickerUI, &EvolutionPickerUI::OnUnlockedAbilityStartHover>(this);
    slot->OnFinishedHover.add<EvolutionPickerUI, &EvolutionPickerUI::OnUnlockedAbilityFinishedHover>(this);
}

// a HUD attack slot clicked: the panel of its kind (Ultimate slot: the ultimates), and it is the slot clicks equip to
void EvolutionPickerUI::OnAttackHudAbilityClicked(AHudAbilityUI* hudAttackAbilityUI) {
    if (!hudAttackAbilityUI || !hudAttackAbilityUI->typeInfo()->isA(&HudAttackAbilityUI::s_type)) return;
    SetCurrentAttackOrDashPanelState(static_cast<HudAttackAbilityUI*>(hudAttackAbilityUI)->AttackSlot() == AttackSlot_Tertiary ? Panel_ShowUltimateAttack
                                                                                                                            : Panel_ShowNormalAttack);
    SelectHudSlot(hudAttackAbilityUI);
}

void EvolutionPickerUI::OnDashHudAbilityClicked(AHudAbilityUI* hudDashAbilityUI) {
    SetCurrentAttackOrDashPanelState(Panel_ShowDash);
    SelectHudSlot(hudDashAbilityUI);
}

void EvolutionPickerUI::SelectHudSlot(AHudAbilityUI* hudAbilityUI) {
    if (AHudAbilityUI* old = _lastValidEquippableHudSlotSelected.get()) {
        old->SetSlotHighlighted(false);
        _lastValidEquippableHudSlotSelected.reset();
    }
    if (!hudAbilityUI) return;
    _lastValidEquippableHudSlotSelected = hudAbilityUI;
    hudAbilityUI->SetSlotHighlighted(true);
}

// the drag of an unlocked attack / dash (the Minimalist's empty slot too): its ghost follows the cursor
void EvolutionPickerUI::OnStartDrag_UnlockedSlot(AUnlockedSlot* unlockedSlot) {
    _lastValidEquippableHudSlotSelected.reset();
    if (!unlockedSlot) return;
    int evolutionAbilityId = unlockedSlot->EvolutionAbilityId();
    if (evolutionAbilityId == 0 && !(GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Minimalist))) return;
    if (!_draggableGhostSlot) return;
    _draggableGhostSlot->Show(evolutionAbilityId);
    UpdateDraggableGhostSlotPosition();
}

void EvolutionPickerUI::OnDrag_UnlockedSlot(AUnlockedSlot*) { UpdateDraggableGhostSlotPosition(); }

void EvolutionPickerUI::OnEndDrag_UnlockedSlot(AUnlockedSlot*) {
    if (!_draggableGhostSlot) return;
    _draggableGhostSlot->Hide();
    _lastValidEquippableHudSlotHoveredOver.reset();
}

// over a valid HUD slot the ghost snaps to the slot's icon, else it is under the cursor on the main canvas's plane
// (screen-space canvases' world space is pixels: RectTransformUtility.ScreenPointToWorldPointInRectangle)
void EvolutionPickerUI::UpdateDraggableGhostSlotPosition() {
    RectTransform* ghost = _draggableGhostSlot ? _draggableGhostSlot->RectTransform_ : 0;
    if (!ghost) return;
    if (AHudAbilityUI* hovered = _lastValidEquippableHudSlotHoveredOver.get()) {
        if (RectTransform* icon = hovered->SnappableIcon()) ghost->setPosition(icon->position());
        return;
    }
    if (!_mainCanvasDraggingRect) return;
    const Vec2& screenPoint = EventSystem::get().pointerPosition();
    ghost->setPosition(Vec3(screenPoint.x, screenPoint.y, _mainCanvasDraggingRect->position().z));
    ghost->setRotation(_mainCanvasDraggingRect->rotation());
}

void EvolutionPickerUI::OnClick_UnlockedSlot(AUnlockedSlot* unlockedSlot) { TryClickEquipSlot(unlockedSlot); }

// an unlocked attack / dash clicked with a HUD slot picked: it goes into that slot
void EvolutionPickerUI::TryClickEquipSlot(AUnlockedSlot* abilitySlot) {
    AHudAbilityUI* selected = _lastValidEquippableHudSlotSelected.get();
    if (!selected || _lastValidEquippableHudSlotHoveredOver.valid() || !abilitySlot) return;
    if (!IsValidSlotToEquipTo(selected, abilitySlot->EvolutionAbilityId())) return;
    if (!EquipToHudSlot(selected, abilitySlot->EvolutionAbilityId())) return;
    if (_onAbilityEquipEvent.valid()) _onAbilityEquipEvent.post(selected->gameObject());
}

bool EvolutionPickerUI::EquipToHudSlot(AHudAbilityUI* hudSlot, int evolutionAbilityId) {
    PlayerCharacter* player = _currentAffectedPlayerCharacter.get();
    if (hudSlot->typeInfo()->isA(&HudDashAbilityUI::s_type)) {
        CharacterDashManager* dm = player ? player->DashManager() : 0;
        if (!dm || !dm->typeInfo()->isA(&PlayerDashManager::s_type)) return false;
        PlayerDashManager* pdm = static_cast<PlayerDashManager*>(dm);
        if (pdm->HasDashEquipped(evolutionAbilityId)) return false;
        pdm->EquipDashById(evolutionAbilityId);
        return true;
    }
    if (!hudSlot->typeInfo()->isA(&HudAttackAbilityUI::s_type)) return false;
    CharacterAttackManager* am = player ? player->AttackManager() : 0;
    if (!am || !am->typeInfo()->isA(&PlayerAttackManager::s_type)) return false;
    int attackSlot = static_cast<HudAttackAbilityUI*>(hudSlot)->AttackSlot();
    if (am->GetAttackAbilityForSlot(attackSlot) == evolutionAbilityId) return false;
    static_cast<PlayerAttackManager*>(am)->EquipAttackToSlot(evolutionAbilityId, attackSlot);
    return true;
}

// a dash into the dash slot, an attack into an attack slot of its kind (ultimate or not); the Minimalist's empty slot
// anywhere
bool EvolutionPickerUI::IsValidSlotToEquipTo(AHudAbilityUI* abilitySlot, int evolutionAbilityId) const {
    if (evolutionAbilityId == 0) return GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Minimalist);
    if (!abilitySlot) return false;
    if (EEvolutionAbilityIdExt::IsDash(evolutionAbilityId)) return abilitySlot->typeInfo()->isA(&HudDashAbilityUI::s_type);
    if (EEvolutionAbilityIdExt::IsAttack(evolutionAbilityId) && abilitySlot->typeInfo()->isA(&HudAttackAbilityUI::s_type))
        return EEvolutionAbilityIdExt::IsUltimateAttack(evolutionAbilityId) == abilitySlot->IsUltimate();
    return false;
}

void EvolutionPickerUI::OnPointerEnteredHudAbilitySlot(AHudAbilityUI* abilitySlot) {
    if (!_draggableGhostSlot) return;
    if (IsValidSlotToEquipTo(abilitySlot, _draggableGhostSlot->EvolutionAbilityId)) _lastValidEquippableHudSlotHoveredOver = abilitySlot;
    else _lastValidEquippableHudSlotHoveredOver.reset();
}

void EvolutionPickerUI::OnPointerExitedHudAbilitySlot(AHudAbilityUI*) { _lastValidEquippableHudSlotHoveredOver.reset(); }

// the dragged ghost dropped on a HUD slot of its kind: equipped there
void EvolutionPickerUI::OnDragAndDroppedHudAbilitySlot(AHudAbilityUI* abilitySlot) {
    if (!_draggableGhostSlot || !abilitySlot) return;
    if (!IsValidSlotToEquipTo(abilitySlot, _draggableGhostSlot->EvolutionAbilityId)) return;
    EquipToHudSlot(abilitySlot, _draggableGhostSlot->EvolutionAbilityId);
}

} // namespace crab
