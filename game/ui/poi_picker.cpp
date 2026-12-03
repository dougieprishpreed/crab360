#include "../meta/achievements.h"
#include "../../engine/ui/ui_layout.h"
#include "../save/save_manager.h"
#include "../meta/genetics.h"
#include "evolution_picker.h"
#include "poll_feedback.h"
#include "poi_picker.h"
#include "shortcut_hint.h"
#include "world_gui.h"
#include "../world/pois/poi.h"
#include "../world/world_events.h"
#include "../world/stats/world_stats.h"
#include "../world/time/time_manager.h"
#include "../world/characters/enemies/enemies.h"
#include "../audio/audio_manager.h"
#include "../helpers/material_helpers.h"
#include "../feedbacks/mmf.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/ui/ui_select.h"
#include "../../engine/data/assets.h"
#include "tooltips.h"
#include "../world/evolutions/ability_descriptions.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(PoiChoiceCardUI, Component)
CRAB_REGISTER_SCRIPT(PoiChoiceCardUI, "World.UI.PoiChoiceCardUI")
CRAB_DEFINE_COMPONENT(PoiChoicePickerUI, Component)
CRAB_REGISTER_SCRIPT(PoiChoicePickerUI, "World.UI.PoiChoicePickerUI")

static void set_active(GameObject* go, bool on) {
    if (go) go->setActive(on);
}

static void play_feedback(MMFeedbacks* f) {
    if (f) f->PlayFeedbacks();
}

static std::string fmt_int(int v) {
    char b[16];
    crab_snprintf(b, sizeof(b), "%d", v);
    return b;
}

// a smart string's named variable (LocalizedString[name] as a StringVariable)
static void set_loc_variable(LocalizeStringEvent* e, const char* name, const std::string& value) {
    for (u32 i = 0; i < e->argNames.size(); ++i)
        if (e->argNames[i] == name) {
            if (i < e->argValues.size()) e->argValues[i] = value;
            e->refresh();
            return;
        }
    e->argNames.push_back(name);
    e->argValues.resize(e->argNames.size());
    e->argValues.back() = value;
    e->refresh();
}

// ======================================================================= PoiChoiceCardUI
PoiChoiceCardUI::PoiChoiceCardUI()
    : IsRevealed(false), IsUseable(false), _stubbornMpIcon(0), _dataContainerRoot(0), _useableChoiceCardRoot(0), _choiceImage(0), _choiceNameLocHandler(0),
      _choiceDescription(0), _wipTmp(0), _shortcutHint(0), _unusableChoiceCardRoot(0), _prerequisitesDescriptionLocHandler(0),
      _greyscaleMaterialController(0), _mutagenCostRoot(0), _mutagenCostText(0), _onShowFeedback(0), _onStartHoverFeedback(0),
      _onFinishedHoverFeedback(0), _onChosenFeedback(0), _hideAfterChosenFeedback(0), m_choiceData(0), _button(0), _pollChosenPercentageFeedbackUI(0), _isAbleToAfford(false),
      m_hooked(false) {}

void PoiChoiceCardUI::load(LoadContext& ctx, const Node& d) {
    static const Key kData("_dataContainerRoot"), kUse("_useableChoiceCardRoot"), kImg("_choiceImage"), kName("_choiceNameLocHandler"),
        kDesc("_choiceDescription"), kWip("_wipTmp"), kHint("_shortcutHint"), kUnuse("_unusableChoiceCardRoot"),
        kPre("_prerequisitesDescriptionLocHandler"), kGs("_greyscaleMaterialController"), kCostRoot("_mutagenCostRoot"),
        kCost("_mutagenCostText"), kShow("_onShowFeedback"), kHov("_onStartHoverFeedback"), kHovEnd("_onFinishedHoverFeedback"),
        kChosen("_onChosenFeedback"), kAfter("_hideAfterChosenFeedback"), kPoll("_pollChosenPercentageFeedbackUI");
    _pollChosenPercentageFeedbackUI = ctx.get<PollChosenPercentageFeedbackUI>(d[kPoll]);
    _dataContainerRoot = ctx.get<Transform>(d[kData]);
    _useableChoiceCardRoot = ctx.gameObject(d[kUse]);
    _choiceImage = ctx.get<Image>(d[kImg]);
    _choiceNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _choiceDescription = ctx.get<TextMeshProUGUI>(d[kDesc]);
    _wipTmp = ctx.get<TextMeshProUGUI>(d[kWip]);
    _shortcutHint = ctx.get<ShortcutHint>(d[kHint]);
    _unusableChoiceCardRoot = ctx.gameObject(d[kUnuse]);
    static const Key kStubborn("_stubbornMpIcon");
    _stubbornMpIcon = ctx.get<StubbornMpIcon>(d[kStubborn]);
    _prerequisitesDescriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kPre]);
    _greyscaleMaterialController = ctx.get<GreyscaleMaterialController>(d[kGs]);
    _mutagenCostRoot = ctx.gameObject(d[kCostRoot]);
    _mutagenCostText = ctx.get<TextMeshProUGUI>(d[kCost]);
    _onShowFeedback = ctx.get<MMFeedbacks>(d[kShow]);
    _onStartHoverFeedback = ctx.get<MMFeedbacks>(d[kHov]);
    _onFinishedHoverFeedback = ctx.get<MMFeedbacks>(d[kHovEnd]);
    _onChosenFeedback = ctx.get<MMFeedbacks>(d[kChosen]);
    _hideAfterChosenFeedback = ctx.get<MMFeedbacks>(d[kAfter]);
}

void PoiChoiceCardUI::awake() {
    // C#-ok: Initialization, _onShowFeedback, _onStartHoverFeedback, _onFinishedHoverFeedback, _onChosenFeedback, _hideAfterChosenFeedback (the feedbacks start from their initial state when played)
    _button = getComponent<Button>();
}

void PoiChoiceCardUI::start() {
    // the pad's submit on the card's button is its click
    if (m_hooked) return;
    m_hooked = true;
    ui_on_click(_button, this, &PoiChoiceCardUI::OnButtonClicked);
}

void PoiChoiceCardUI::SetIsAbleToAfford(bool value) {
    // C#-ok: GREYSCALE_MATERIAL_SHADER_HASH, DoSetGreyScale, _affectedControllers, _affectedImages, _hasReplacedMaterials (GreyscaleMaterialController.SetIsGreyScaleInstantly, inlined in the game)
    _isAbleToAfford = value;
    if (_greyscaleMaterialController) _greyscaleMaterialController->SetIsGreyScaleInstantly(!value);
}

// the choice's image, name and description; unrevealed choices stay hidden, unusable ones show their prerequisites
void PoiChoiceCardUI::Show(APointOfInterestChoiceData* choiceData) {
    // its Twitch poll label hidden (the console has no polls)
    if (_pollChosenPercentageFeedbackUI) _pollChosenPercentageFeedbackUI->Hide();
    m_choiceData = choiceData;
    if (_stubbornMpIcon) _stubbornMpIcon->HideSeal();
    if (!choiceData) return;
    IsRevealed = choiceData->IsRevealed();
    if (!IsRevealed) {
        gameObject()->setActive(false);
        return;
    }
    IsUseable = choiceData->IsUseable();
    bool hasCost = choiceData->HasMutagenCost();
    set_active(_mutagenCostRoot, hasCost);
    if (hasCost && _mutagenCostText) _mutagenCostText->setText(fmt_int(choiceData->MutagenCost()));
    bool cannotAfford = false;
    if (choiceData->HasMutagenCost()) {
        WorldStats* ws = WorldStats::Instance();
        int points = ws ? ws->CurrentNumMutagenPoints : 0;
        cannotAfford = points < choiceData->MutagenCost();
    }
    _isAbleToAfford = !cannotAfford;
    if (_greyscaleMaterialController) _greyscaleMaterialController->SetIsGreyScaleInstantly(cannotAfford);
    set_active(_useableChoiceCardRoot, IsUseable);
    set_active(_unusableChoiceCardRoot, !IsUseable);
    if (!IsUseable && _prerequisitesDescriptionLocHandler)
        set_loc_variable(_prerequisitesDescriptionLocHandler, "Prerequisite", loc().get(choiceData->UseablePrerequisitesLocKey()));
    if (_choiceImage) _choiceImage->setSprite(choiceData->ChoiceImage.isNull() ? 0 : assets().load<Sprite>(choiceData->ChoiceImage));
    if (_wipTmp) _wipTmp->setEnabled(!choiceData->IsIconFinal());
    if (_choiceNameLocHandler) _choiceNameLocHandler->setReference(choiceData->NameLocKey());
    if (_choiceDescription) {
        std::string inflated, error;
        if (!KeywordInflator::TryExtractKeywordsFromString(choiceData->Description(), inflated, 0, error))
            CRAB_LOG("[PoiChoiceCardUI] Unable to find keyword %s\n", error.c_str());
        _choiceDescription->setText(inflated);
    }
    if (_button) _button->setInteractable(IsUseable);
    gameObject()->setActive(true);
    play_feedback(_onShowFeedback);
}

void PoiChoiceCardUI::OnPointerEnter() {
    // C#-ok: _arg0 (the event's argument)
    if (!IsUseable) return;
    if (_isAbleToAfford) play_feedback(_onStartHoverFeedback);
    OnStartHover.invoke(this);
}

void PoiChoiceCardUI::OnPointerExit() {
    // C#-ok: _arg0 (the event's argument)
    if (!IsUseable) return;
    if (_isAbleToAfford) play_feedback(_onFinishedHoverFeedback);
    OnFinishedHover.invoke(this);
}

void PoiChoiceCardUI::OnPointerClick(int button) {
    // C#-ok: _arg0 (the event's argument)
    if (!IsUseable || !_isAbleToAfford || button != 0) return;
    play_feedback(_onChosenFeedback);
    OnClicked.invoke(this);
}

// ======================================================================= PoiChoicePickerUI
PoiChoicePickerUI::PoiChoicePickerUI()
    : _canvas(0), _twitchPollCountdownUI(0), _poiNameLocHandler(0), _choiceCardParent(0), _daytimeBackground(0), _delayAfterReactingToChoiceBeforeReactingToMain(0),
      _delayBeforeHidingUi(0), _layoutGroup(0), _threeCardSpacing(0), _twoCardSpacing(0), _poiType(0), _revealedNumberOfCards(0), m_bound(false),
      m_screenActive(false), _isShowingStubbornTooltip(false) {}

void PoiChoicePickerUI::load(LoadContext& ctx, const Node& d) {
    static const Key kCanvas("_canvas"), kName("_poiNameLocHandler"), kBiomes("_biomeMappings"), kParent("_choiceCardParent"),
        kDay("_daytimeBackground"), kDelay("_delayAfterReactingToChoiceBeforeReactingToMain"), kHide("_delayBeforeHidingUi"),
        kShowE("_onShowEvent"), kHideE("_onHideEvent"), kLayout("_layoutGroup"), kThree("_threeCardSpacing"), kTwo("_twoCardSpacing");
    _canvas = ctx.get<Canvas>(d[kCanvas]);
    {
        static const Key kCountdown("_twitchPollCountdownUI");
        _twitchPollCountdownUI = ctx.get<TwitchPollCountdownUI>(d[kCountdown]);
    }
    {
        static const Key kDefault("_defaultPoiPickerTooltips"), kTwo("_twoCardsPoiPickerTooltips");
        Node def = d[kDefault], two = d[kTwo];
        for (u32 i = 0; i < def.size(); ++i) _defaultPoiPickerTooltips.push_back(ctx.get<GenericTooltip>(def.at(i)));
        for (u32 i = 0; i < two.size(); ++i) _twoCardsPoiPickerTooltips.push_back(ctx.get<GenericTooltip>(two.at(i)));
    }
    _poiNameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    SerializedDict biomes;
    biomes.load(d[kBiomes]);
    for (u32 i = 0; i < biomes.size(); ++i) _biomeMappings[biomes.keys.i32(i)] = ctx.get<Image>(biomes.values.at(i));
    _choiceCardParent = ctx.get<Transform>(d[kParent]);
    _daytimeBackground = ctx.get<Image>(d[kDay]);
    _delayAfterReactingToChoiceBeforeReactingToMain = d[kDelay].asFloat();
    _delayBeforeHidingUi = d[kHide].asFloat();
    _onShowEvent.load(d[kShowE]);
    _onHideEvent.load(d[kHideE]);
    _layoutGroup = ctx.get<Component>(d[kLayout]);
    _threeCardSpacing = d[kThree].asFloat();
    _twoCardSpacing = d[kTwo].asFloat();
}

bool PoiChoicePickerUI::IsShowing() const { return gameObject()->activeInHierarchy(); }

void PoiChoicePickerUI::start() {
    // C#-ok: Disable, SetCallbacks (the ChoiceSelectionPanel callbacks: update follows the pad's selection)
    // C#-ok: _worldEventBinder (the events are removed in onDestroy)
    if (_choiceCardParent) _choiceCardParent->gameObject()->getComponentsInChildren<PoiChoiceCardUI>(_availableCards, true);
    WorldEvents::PoiInteraction.add<PoiChoicePickerUI, &PoiChoicePickerUI::Show>(this);
    WorldEvents::PlayerWon.add<PoiChoicePickerUI, &PoiChoicePickerUI::OnPlayerWon>(this);
    WorldEvents::PlayerLost.add<PoiChoicePickerUI, &PoiChoicePickerUI::OnPlayerLost>(this);
    m_bound = true;
    CleanupPoll();
    Hide();
}

// the Twitch poll's countdown and votes panel hidden (C#-ok: the poll itself, Twitch)
void PoiChoicePickerUI::CleanupPoll() {
    if (_twitchPollCountdownUI) _twitchPollCountdownUI->Hide();
}

void PoiChoicePickerUI::onDestroy() {
    // C#-ok: UnBind, CleanupPoll, _uiDefaultInputActions, Disable, SetCallbacks (the events are removed here; Twitch)
    if (!m_bound) return;
    WorldEvents::PoiInteraction.remove<PoiChoicePickerUI, &PoiChoicePickerUI::Show>(this);
    WorldEvents::PlayerWon.remove<PoiChoicePickerUI, &PoiChoicePickerUI::OnPlayerWon>(this);
    WorldEvents::PlayerLost.remove<PoiChoicePickerUI, &PoiChoicePickerUI::OnPlayerLost>(this);
    UnbindCards();
}

// AUIScreen / IPauseOnShowingUIScreen: the game pauses while it shows
void PoiChoicePickerUI::onEnable() {
    ScreenManagement::SetScreenUIActive(this, true);
    ScreenManagement::SetPausableScreenShown(this, true);
    m_screenActive = true;
}

void PoiChoicePickerUI::onDisable() {
    if (!m_screenActive) return;
    ScreenManagement::SetScreenUIActive(this, false);
    ScreenManagement::SetPausableScreenShown(this, false);
    m_screenActive = false;
}

void PoiChoicePickerUI::UnbindCards() {
    for (u32 i = 0; i < _availableCards.size(); ++i) {
        PoiChoiceCardUI* card = _availableCards[i];
        card->OnStartHover.remove<PoiChoicePickerUI, &PoiChoicePickerUI::OnCardHovered>(this);
        card->OnFinishedHover.remove<PoiChoicePickerUI, &PoiChoicePickerUI::OnCardFinishedHovered>(this);
        card->OnClicked.remove<PoiChoicePickerUI, &PoiChoicePickerUI::OnCardChosen>(this);
    }
}

// the POI's name and biomes, then a card per choice (revealed ones count, usable ones can be chosen)
void PoiChoicePickerUI::Show(APointOfInterest* pointOfInterest, std::vector<APointOfInterestChoiceData*>* poiChoicesData) {
    // C#-ok: IsUsingGenetic, TryGetAssociatedRuntimeLogicInstance, DetermineStubbornMpRarity, GetForRarity, PureRandom, GetNextInt, Instantiate, set_name, ToStringFast, Concat, _uiDefaultInputActions, AchievementsRuntimeManager, _twitchControlModeAtStartOfShowing, IsConnected, TryStartPOIPoll, StartTrackingPoll, CleanupPoll (Stubborn's seal is placed below; the prefab has a card per choice; the achievements; Twitch)
    if (!pointOfInterest) return;
    HideAllTooltips();
    int poi = pointOfInterest->PoiType();
    CRAB_LOG("[PoiChoicePickerUI] Showing POI %d\n", poi);
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    if (_daytimeBackground) _daytimeBackground->setEnabled(dn && dn->IsDaytime());
    Hide();
    gameObject()->setActive(true);
    if (_canvas) _canvas->setEnabled(true);
    EnemyDirector* ed = EnemyDirector::instance();
    if (AudioManager* am = AudioManager::instance()) am->StartPoiPickerMusic(pointOfInterest->transform()->position2(), ed && ed->HasCurrentActiveBosses());
    if (_onShowEvent.valid()) _onShowEvent.post(gameObject());
    const PoiMappingData* mapping = 0;
    PoiMappings* mappings = PoiMappings::Instance();
    if (mappings && mappings->TryGetPoiMapping(poi, mapping)) {
        if (_poiNameLocHandler) _poiNameLocHandler->setReference(mapping->_titleLocKey);
        for (std::map<int, Image*>::iterator it = _biomeMappings.begin(); it != _biomeMappings.end(); ++it)
            if (it->second) it->second->gameObject()->setActive(mapping->CanSpawnInTerrainType(it->first));
    }
    _poiType = poi;
    _revealedNumberOfCards = 0;
    _useableCards.clear();
    for (u32 i = 0; poiChoicesData && i < poiChoicesData->size(); ++i) {
        if (i >= _availableCards.size()) {
            CRAB_LOG("[PoiChoicePickerUI] No card for choice %u\n", i + 1);
            break;
        }
        PoiChoiceCardUI* card = _availableCards[i];
        card->Show((*poiChoicesData)[i]);
        if (!card->IsRevealed) continue;
        ++_revealedNumberOfCards;
        if (!card->IsUseable) continue;
        _useableCards.push_back(card);
        card->OnStartHover.add<PoiChoicePickerUI, &PoiChoicePickerUI::OnCardHovered>(this);
        card->OnFinishedHover.add<PoiChoicePickerUI, &PoiChoicePickerUI::OnCardFinishedHovered>(this);
        card->OnClicked.add<PoiChoicePickerUI, &PoiChoicePickerUI::OnCardChosen>(this);
    }
    if (_layoutGroup && _layoutGroup->typeInfo()->isA(&HorizontalOrVerticalLayoutGroup::s_type))
        static_cast<HorizontalOrVerticalLayoutGroup*>(_layoutGroup)->spacing = _revealedNumberOfCards > 2 ? _threeCardSpacing : _twoCardSpacing;
    // the Stubborn genetic's seal (its mutagen) on a random usable card, its hover tooltip bound
    for (u32 i = 0; i < _useableCards.size(); ++i) {
        StubbornMpIcon* icon = _useableCards[i]->StubbornIcon();
        if (!icon) continue;
        icon->OnHoverStartedEvent.remove<PoiChoicePickerUI, &PoiChoicePickerUI::OnStubbornHoverStarted>(this);
        icon->OnHoverEndedEvent.remove<PoiChoicePickerUI, &PoiChoicePickerUI::OnStubbornHoverEnded>(this);
        icon->OnHoverStartedEvent.add<PoiChoicePickerUI, &PoiChoicePickerUI::OnStubbornHoverStarted>(this);
        icon->OnHoverEndedEvent.add<PoiChoicePickerUI, &PoiChoicePickerUI::OnStubbornHoverEnded>(this);
    }
    if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Stubborn) && !_useableCards.empty()) {
        PoiChoiceCardUI* card = _useableCards[Random::range(0, (int)_useableCards.size())];     // ChanceHelpers.PureRandom
        GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
        Stubborn_GeneticRuntimeLogic* stubborn = grm ? grm->TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>(Genetic_Stubborn) : 0;
        if (stubborn && card && card->StubbornIcon()) {
            int mp = 0;
            int rarity = stubborn->DetermineStubbornMpRarity(mp);
            card->StubbornIcon()->SetSeal(rarity, mp);
            card->StubbornIcon()->SetIsAllowedToShowSeal(true);
        }
    }
    if (!_useableCards.empty()) EventSystem::get().setSelectedGameObject(_useableCards[0]->gameObject());
    WorldEvents::PoiScreenShown.invoke();
    // each POI screen counts for an achievement
    if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(317, 1, false);
}

void PoiChoicePickerUI::OnCardChosen(PoiChoiceCardUI* card) {
    // C#-ok: IsInForceChoiceTwitchMode (Twitch)
    FinalizeChoice(card);
}

// the card's feedback, the screen closes, the other choices are rejected and the chosen one applied
class PoiChoicePickerUI::CoChooseCard : public Coroutine<PoiChoicePickerUI> {
public:
    CoChooseCard(PoiChoicePickerUI* p, PoiChoiceCardUI* chosenCard) : Coroutine<PoiChoicePickerUI>(p, true), m_chosen(chosenCard), m_choice(0) {}
    bool resume(PoiChoicePickerUI* p) {
        // C#-ok: Record (analytics)
        PoiChoiceCardUI* chosen = m_chosen.get();
        switch (state) {
        case 0:
            if (!chosen) return false;
            m_choice = chosen->ChoiceData();
            // the codex's chosen POI choice; the Stubborn seal's mutagen when the chosen card had it; the POI used
            if (m_choice) SaveManager::Instance().CurrentCodexSaveData.MarkPoiChosen(p->_poiType, m_choice->ChoiceShortNameForTelemetry());
            if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Stubborn) && chosen->StubbornIcon())
                chosen->StubbornIcon()->TryApplyStubbornBonus();
            SaveManager::Instance().CurrentCoreSaveData.PoisEncountered.TriggerPoiUsed(p->_poiType);
            for (u32 i = 0; i < p->_availableCards.size(); ++i)
                if (p->_availableCards[i] != chosen && p->_availableCards[i]->gameObject()->activeSelf()) p->_availableCards[i]->IsUseable = false;
            chosen->IsUseable = false;
            state = 1;
            waitForSeconds(p->_delayAfterReactingToChoiceBeforeReactingToMain);
            return true;
        case 1:
            if (chosen && chosen->gameObject()->activeSelf()) play_feedback(chosen->OnChosenFeedback());
            state = 2;
            waitForSeconds(p->_delayBeforeHidingUi);
            return true;
        default: {
            p->Hide();
            CRAB_LOG("[PoiChoicePickerUI] Hiding POI, chose %s\n", m_choice ? m_choice->ChoiceShortNameForTelemetry().c_str() : "");
            if (AudioManager* am = AudioManager::instance()) am->StopPoiPickerMusic();
            for (u32 i = 0; i < p->_availableCards.size(); ++i) {
                PoiChoiceCardUI* card = p->_availableCards[i];
                if (card != chosen && card->ChoiceData()) card->ChoiceData()->Reject();
            }
            if (m_choice) {
                m_choice->Apply();
                WorldEvents::PoiWasUsed.invoke(p->_poiType, m_choice);
            }
            return false;
        }
        }
    }
private:
    Ref<PoiChoiceCardUI> m_chosen;
    APointOfInterestChoiceData* m_choice;
};

void PoiChoicePickerUI::FinalizeChoice(PoiChoiceCardUI* card) {
    if (!card) {
        CRAB_LOG("[PoiChoicePickerUI] Tried choosing a null card\n");
        return;
    }
    UnbindCards();
    StopAllCoroutines();
    start_coroutine(new CoChooseCard(this, card));
}

void PoiChoicePickerUI::Hide() {
    // C#-ok: _uiDefaultInputActions, Disable, SetCallbacks (update follows the pad's selection)
    CleanupPoll();
    StopAllCoroutines();
    UnbindCards();
    for (u32 i = 0; i < _availableCards.size(); ++i)
        if (_availableCards[i]->gameObject()->activeSelf()) _availableCards[i]->gameObject()->setActive(false);
    if (gameObject()->activeSelf()) {
        gameObject()->setActive(false);
        if (_onHideEvent.valid()) _onHideEvent.post(gameObject());
    }
    if (_canvas) _canvas->setEnabled(false);
    WorldEvents::PoiScreenClosed.invoke();
}

void PoiChoicePickerUI::OnPlayerWonOrLost() {
    // C#-ok: Disable, SetCallbacks (the ChoiceSelectionPanel callbacks: update follows the pad's selection)
    if (!gameObject()->activeSelf()) return;
    Hide();
}

// the hovered (selected) card's keyword tooltips
void PoiChoicePickerUI::OnCardHovered(PoiChoiceCardUI* poiChoice) {
    _hoveredCard = poiChoice;
    if (!poiChoice || !poiChoice->IsRevealed || _isShowingStubbornTooltip) return;
    HideAllTooltips();
    _reusableKeywords.clear();
    APointOfInterestChoiceData* data = poiChoice->ChoiceData();
    if (!data) return;
    // C#-ok: PrepareForTooltipGeneration (no choice data class overrides it)
    std::string inflated, error;
    if (!KeywordInflator::TryExtractKeywordsFromString(data->GenerateDescription(), inflated, &_reusableKeywords, error))
        CRAB_LOG("[PoiChoicePickerUI] Unable to find keyword %s\n", error.c_str());
    ShowTooltipsForPoiChoice(poiChoice, &_reusableKeywords);
}

void PoiChoicePickerUI::OnStubbornHoverStarted(const LocalizedStringRef* titleLocKey, const std::string* description) {
    _isShowingStubbornTooltip = true;
    HideAllTooltips();
    PrioritiseTooltips(1);
    for (u32 i = 0; i < _filteredReusablePoiPickerTooltips.size(); ++i) {
        GenericTooltip* t = _filteredReusablePoiPickerTooltips[i];
        if (!t) break;
        if (i == 0 && titleLocKey && description) t->Show(titleLocKey, *description);
        else t->Hide();
    }
}

void PoiChoicePickerUI::OnStubbornHoverEnded() {
    _isShowingStubbornTooltip = false;
    HideAllTooltips();
    OnCardHovered(_hoveredCard.get());
}

void PoiChoicePickerUI::OnCardFinishedHovered(PoiChoiceCardUI*) {
    _hoveredCard.reset();
    HideAllTooltips();
}

void PoiChoicePickerUI::HideAllTooltips() {
    for (u32 i = 0; i < _defaultPoiPickerTooltips.size(); ++i)
        if (_defaultPoiPickerTooltips[i]) _defaultPoiPickerTooltips[i]->Hide();
    for (u32 i = 0; i < _twoCardsPoiPickerTooltips.size(); ++i)
        if (_twoCardsPoiPickerTooltips[i]) _twoCardsPoiPickerTooltips[i]->Hide();
}

namespace {
struct ByDistanceToHoveredCard {
    const PoiChoicePickerUI* picker;
    float hoveredY;
    bool operator()(GenericTooltip* a, GenericTooltip* b) const {
        return fabsf(hoveredY - a->transform()->position().y) < fabsf(hoveredY - b->transform()->position().y);
    }
};
} // namespace

int PoiChoicePickerUI::SortByDistanceToHoveredCard(GenericTooltip* a, GenericTooltip* b) const {
    float y = _hoveredCard.valid() ? _hoveredCard->transform()->position().y : 0.0f;
    float da = fabsf(y - a->transform()->position().y), db = fabsf(y - b->transform()->position().y);
    return da < db ? -1 : da > db ? 1 : 0;
}

// as many tooltips as keywords, the ones nearest the hovered card
void PoiChoicePickerUI::PrioritiseTooltips(int numKeywordsToShow) {
    _poiPickerTooltipsToUse = _defaultPoiPickerTooltips;
    _filteredReusablePoiPickerTooltips = _poiPickerTooltipsToUse;
    for (int i = (int)_filteredReusablePoiPickerTooltips.size() - 1; i >= numKeywordsToShow; --i)
        _filteredReusablePoiPickerTooltips.erase(_filteredReusablePoiPickerTooltips.begin() + i);
    ByDistanceToHoveredCard less = { this, _hoveredCard.valid() ? _hoveredCard->transform()->position().y : 0.0f };
    std::stable_sort(_filteredReusablePoiPickerTooltips.begin(), _filteredReusablePoiPickerTooltips.end(), less);
}

void PoiChoicePickerUI::ShowTooltipsForPoiChoice(PoiChoiceCardUI* poiChoice, const std::vector<std::string>* keywords) {
    if (!poiChoice || !poiChoice->IsRevealed || !keywords || keywords->empty()) {
        HideAllTooltips();
        return;
    }
    int numKeywordsToShow = (int)keywords->size();
    PrioritiseTooltips(numKeywordsToShow);
    for (int i = 0; i < (int)_filteredReusablePoiPickerTooltips.size(); ++i) {
        GenericTooltip* tooltip = _filteredReusablePoiPickerTooltips[i];
        if (!tooltip) continue;
        if (i < numKeywordsToShow) TooltipHelpers::ShowKeyword(tooltip, (*keywords)[i]);
        else tooltip->Hide();
    }
}

// the pad: the selected card is hovered (its button's submit chooses it)
void PoiChoicePickerUI::update() {
    GameObject* selected = EventSystem::get().selectedObject();
    if (selected == m_lastSelected.get()) return;
    GameObject* previous = m_lastSelected.get();
    m_lastSelected = selected;
    PoiChoiceCardUI* oldCard = previous ? previous->getComponent<PoiChoiceCardUI>() : 0;
    PoiChoiceCardUI* newCard = selected ? selected->getComponent<PoiChoiceCardUI>() : 0;
    if (oldCard) oldCard->OnPointerExit();
    if (newCard) newCard->OnPointerEnter();
}

} // namespace crab
