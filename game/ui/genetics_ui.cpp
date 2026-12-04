#include "genetics_ui.h"
#include "mm_fader.h"
#include "tooltips.h"
#include "virtual_mouse.h"
#include "../meta/genetics.h"
#include "../meta/challenges.h"
#include "../meta/runtime_data.h"
#include "../meta/meta_enums.h"
#include "../save/save_manager.h"
#include "../world/world_events.h"
#include "../../engine/anim/animator.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include <algorithm>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(GeneticDescription, Component)
CRAB_REGISTER_SCRIPT(GeneticDescription, "World.UI.Genetics.GeneticDescription")
CRAB_DEFINE_COMPONENT(SelectableGeneticBoxUI, Component)
CRAB_REGISTER_SCRIPT(SelectableGeneticBoxUI, "World.UI.Genetics.SelectableGeneticBoxUI")
CRAB_DEFINE_COMPONENT(RandomGeneticBoxUI, Component)
CRAB_REGISTER_SCRIPT(RandomGeneticBoxUI, "World.UI.Genetics.RandomGeneticBoxUI")
CRAB_DEFINE_COMPONENT(SingleGeneticSelectionScreenUI, Component)
CRAB_REGISTER_SCRIPT(SingleGeneticSelectionScreenUI, "World.UI.Genetics.SingleGeneticSelectionScreenUI")
CRAB_DEFINE_COMPONENT(DoubleGeneticSelectionScreenUI, Component)
CRAB_REGISTER_SCRIPT(DoubleGeneticSelectionScreenUI, "World.UI.Genetics.DoubleGeneticSelectionScreenUI")
CRAB_DEFINE_COMPONENT(GeneticsManagerUI, Component)
CRAB_REGISTER_SCRIPT(GeneticsManagerUI, "World.UI.Genetics.GeneticsManagerUI")
CRAB_DEFINE_COMPONENT(GeneticsMicrobeManager, Component)
CRAB_REGISTER_SCRIPT(GeneticsMicrobeManager, "World.UI.Genetics.GeneticsMicrobeManager")
CRAB_DEFINE_COMPONENT(Microbe, Component)
CRAB_REGISTER_SCRIPT(Microbe, "World.UI.Genetics.Microbe")

bool GeneticsManagerUI::AutoConfirmForTests = false;
int GeneticsManagerUI::AutoConfirmGeneticForTests = -1;
int GeneticsManagerUI::AutoConfirmSecondGeneticForTests = -1;

// EGeneticExt.AllGenetics
static void all_genetics(std::vector<int>& out) {
    out.clear();
    u32 n = 0;
    const EnumValue* all = EGenetic_values(n);
    for (u32 i = 0; i < n; ++i) out.push_back(all[i].value);
}

static void set_go_active(Component* c, bool active) {
    if (c) c->gameObject()->setActive(active);
}

static std::string numerical_string(int n) {
    char buf[16];
    crab_snprintf(buf, sizeof(buf), "%d", n);
    return buf;
}

// ======================================================================= GeneticDescription
GeneticDescription::GeneticDescription()
    : _genetic(0), _instructionText(0), _titleLocHandler(0), _descriptionLocHandler(0), _unlockProgressBar(0), _hiddenInCurrentBuildText(0),
      _highestDifficultyBeatenRoot(0), _highestDifficultyBeatenText(0), _challengeBeatenWithGeneticRoot(0), _challengeBeatenWithGeneticTickboxImage(0) {}

void GeneticDescription::load(LoadContext& ctx, const Node& d) {
    static const Key kInstr("_instructionText"), kTitle("_titleLocHandler"), kBanned("_bannedFormatLocKey"), kDesc("_descriptionLocHandler"),
        kBar("_unlockProgressBar"), kHidden("_hiddenInCurrentBuildText"), kBeatenRoot("_highestDifficultyBeatenRoot"),
        kBeatenText("_highestDifficultyBeatenText"), kChallengeRoot("_challengeBeatenWithGeneticRoot"),
        kTick("_challengeBeatenWithGeneticTickboxImage"), kRandomTitle("_randomGeneticTitleLocKey"), kRandomDesc("_randomGeneticDescriptionLocKey");
    _instructionText = ctx.get<TextMeshProUGUI>(d[kInstr]);
    _titleLocHandler = ctx.get<LocalizeStringEvent>(d[kTitle]);
    _bannedFormatLocKey.load(d[kBanned]);
    _descriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kDesc]);
    _unlockProgressBar = ctx.get<MMProgressBar>(d[kBar]);
    _hiddenInCurrentBuildText = ctx.get<TextMeshProUGUI>(d[kHidden]);
    _highestDifficultyBeatenRoot = ctx.gameObject(d[kBeatenRoot]);
    _highestDifficultyBeatenText = ctx.get<TextMeshProUGUI>(d[kBeatenText]);
    _challengeBeatenWithGeneticRoot = ctx.gameObject(d[kChallengeRoot]);
    _challengeBeatenWithGeneticTickboxImage = ctx.get<Image>(d[kTick]);
    _randomGeneticTitleLocKey.load(d[kRandomTitle]);
    _randomGeneticDescriptionLocKey.load(d[kRandomDesc]);
}

void GeneticDescription::awake() {
    if (_highestDifficultyBeatenRoot) _highestDifficultyBeatenRoot->setActive(false);
    if (_challengeBeatenWithGeneticRoot) _challengeBeatenWithGeneticRoot->setActive(false);
}

// the genetic's name (a banned one says so), its description or how it unlocks (with the progress when it counts up),
// and the best pressure beaten with it (in a challenge: whether the challenge was beaten with it)
void GeneticDescription::SetGenetic(int genetic, bool isUnlocked, bool isHiddenInCurrentBuild) {
    _genetic = genetic;
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    GeneticUnlockableInfoEntry* data = grm ? grm->GetData(genetic) : 0;
    if (!data || !_titleLocHandler) return;
    _titleLocHandler->setReference(data->_titleLocKey);
    bool banned = grm->IsBannedByCurrentChallenge(genetic);
    if (banned) {
        std::vector<std::string> names(1, "GeneticName"), values(1, loc().get(data->_titleLocKey));
        _titleLocHandler->setReference(_bannedFormatLocKey);
        if (TextMeshProUGUI* t = _titleLocHandler->getComponent<TextMeshProUGUI>()) t->setText(loc_format_named(loc().get(_bannedFormatLocKey), names, values));
    }
    set_go_active(_instructionText, false);
    set_go_active(_titleLocHandler, !isHiddenInCurrentBuild);
    set_go_active(_descriptionLocHandler, !isHiddenInCurrentBuild);
    set_go_active(_hiddenInCurrentBuildText, isHiddenInCurrentBuild);
    if (_descriptionLocHandler) _descriptionLocHandler->setReference(isUnlocked ? data->_descriptionLocKey : data->_unlockRequirementsDescriptionLocKey);
    if (_unlockProgressBar) {
        int needed = data->GetProgressNeeded();
        bool show = !isHiddenInCurrentBuild && !isUnlocked && 1 < needed;
        _unlockProgressBar->gameObject()->setActive(show);
        if (show) {
            int progress = grm->GetProgress(genetic);
            _unlockProgressBar->SetBar01((float)progress / (float)needed);
            if (_unlockProgressBar->CurrentLevelText) {
                char buf[32];
                crab_snprintf(buf, sizeof(buf), "%d/%d", progress, needed);
                _unlockProgressBar->CurrentLevelText->setText(buf);
            }
        }
    }
    int challenge = RuntimeDataManager::Run().Challenge;
    if (challenge == 0) {
        if (_challengeBeatenWithGeneticRoot) _challengeBeatenWithGeneticRoot->setActive(false);
        NullableInt beaten = grm->GetHighestDifficultyBeatenWithGenetic(genetic);
        bool show = beaten.hasValue && beaten.value > 0;
        if (_highestDifficultyBeatenRoot) _highestDifficultyBeatenRoot->setActive(show);
        if (show && _highestDifficultyBeatenText) _highestDifficultyBeatenText->setText(numerical_string(beaten.value));
        return;
    }
    if (_highestDifficultyBeatenRoot) _highestDifficultyBeatenRoot->setActive(false);
    if (!_challengeBeatenWithGeneticRoot) return;
    _challengeBeatenWithGeneticRoot->setActive(!banned);
    if (banned) return;
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    bool beatenChallenge = crm && crm->HasBeatenChallengeWithGenetic(challenge, genetic);
    set_go_active(_challengeBeatenWithGeneticTickboxImage, beatenChallenge);
}

void GeneticDescription::SetRandomGenetic() {
    if (_challengeBeatenWithGeneticRoot) _challengeBeatenWithGeneticRoot->setActive(false);
    if (!_titleLocHandler || !_descriptionLocHandler) return;
    _titleLocHandler->setReference(_randomGeneticTitleLocKey);
    _descriptionLocHandler->setReference(_randomGeneticDescriptionLocKey);
    set_go_active(_titleLocHandler, true);
    set_go_active(_descriptionLocHandler, true);
    set_go_active(_instructionText, false);
}

// only the "pick a genetic" instruction
void GeneticDescription::HideInfo() {
    set_go_active(_titleLocHandler, false);
    set_go_active(_descriptionLocHandler, false);
    set_go_active(_hiddenInCurrentBuildText, false);
    set_go_active(_instructionText, true);
    if (_highestDifficultyBeatenRoot) _highestDifficultyBeatenRoot->setActive(false);
    if (_unlockProgressBar) _unlockProgressBar->gameObject()->setActive(false);
}

void GeneticDescription::SetInstructionTextVisible(bool visible) {
    if (_instructionText) _instructionText->setEnabled(visible);
}

// ======================================================================= SelectableGeneticBoxUI
SelectableGeneticBoxUI::SelectableGeneticBoxUI()
    : _geneticButton(0), _geneticImage(0), _lockedImage(0), _blockedImage(0), _hiddenInCurrentBuildImage(0), _highestDifficultyBeatenRoot(0),
      _highestDifficultyBeatenText(0), _challengeBeatenWithGeneticRoot(0), _challengeBeatenWithGeneticTickboxImage(0), _darwinChoiceHighlightImage(0),
      _rectTransform(0), _tooltip(0), _tooltipPosition(0), _genetic(0), _isUnlocked(false), _isHiddenInCurrentBuild(false), _isBlocked(false) {}

void SelectableGeneticBoxUI::load(LoadContext& ctx, const Node& d) {
    static const Key kButton("_geneticButton"), kImage("_geneticImage"), kLocked("_lockedImage"), kBlocked("_blockedImage"),
        kHidden("_hiddenInCurrentBuildImage"), kBeatenRoot("_highestDifficultyBeatenRoot"), kBeatenText("_highestDifficultyBeatenText"),
        kChallengeRoot("_challengeBeatenWithGeneticRoot"), kTick("_challengeBeatenWithGeneticTickboxImage"), kDarwin("_darwinChoiceHighlightImage"),
        kHover("_hoverSfx"), kValid("_selectedValidSfx"), kInvalid("_selectedInvalidSfx"), kTipTitle("_geneticsHighestBeatenByTitleLocKey"),
        kTipDesc("_geneticsHighestBeatenByDescriptionLocKey"), kRect("_rectTransform"), kTooltip("_tooltip"), kTipPos("_tooltipPosition"),
        kTipPad("_tooltipPadding");
    _geneticButton = ctx.get<Button>(d[kButton]);
    _geneticImage = ctx.get<Image>(d[kImage]);
    _lockedImage = ctx.get<Image>(d[kLocked]);
    _blockedImage = ctx.get<Image>(d[kBlocked]);
    _hiddenInCurrentBuildImage = ctx.get<Image>(d[kHidden]);
    _highestDifficultyBeatenRoot = ctx.gameObject(d[kBeatenRoot]);
    _highestDifficultyBeatenText = ctx.get<TextMeshProUGUI>(d[kBeatenText]);
    _challengeBeatenWithGeneticRoot = ctx.gameObject(d[kChallengeRoot]);
    _challengeBeatenWithGeneticTickboxImage = ctx.get<Image>(d[kTick]);
    _darwinChoiceHighlightImage = ctx.get<Image>(d[kDarwin]);
    _hoverSfx.load(d[kHover]);
    _selectedValidSfx.load(d[kValid]);
    _selectedInvalidSfx.load(d[kInvalid]);
    _geneticsHighestBeatenByTitleLocKey.load(d[kTipTitle]);
    _geneticsHighestBeatenByDescriptionLocKey.load(d[kTipDesc]);
    _rectTransform = ctx.get<RectTransform>(d[kRect]);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _tooltipPosition = d[kTipPos].asInt();
    _tooltipPadding = d[kTipPad].asVec2();
    // the virtual mouse hovers locked genetics too (their requirements)
    if (_geneticButton) _geneticButton->pointerNavigable = true;
}

// the genetic's icon; locked (not hidden), banned by the challenge, hidden in this build; its best pressure (or the
// challenge beaten with it)
void SelectableGeneticBoxUI::SetGenetic(int genetic) {
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    if (!grm) return;
    GeneticUnlockableInfoEntry* data = grm->GetData(genetic);
    _genetic = genetic;
    if (!data || !_geneticImage) return;
    _geneticImage->setSprite(assets().load<Sprite>(data->_icon));
    if (_darwinChoiceHighlightImage) _darwinChoiceHighlightImage->setEnabled(false);
    _isHiddenInCurrentBuild = grm->IsHiddenInCurrentBuild(genetic);
    _isUnlocked = !_isHiddenInCurrentBuild && grm->IsUnlocked(genetic);
    _isBlocked = !_isHiddenInCurrentBuild && grm->IsBannedByCurrentChallenge(genetic);
    if (!_isUnlocked) {
        if (_highestDifficultyBeatenRoot) _highestDifficultyBeatenRoot->setActive(false);
        if (_challengeBeatenWithGeneticRoot) _challengeBeatenWithGeneticRoot->setActive(false);
    } else {
        int challenge = RuntimeDataManager::Run().Challenge;
        if (challenge == 0) {
            if (_challengeBeatenWithGeneticRoot) _challengeBeatenWithGeneticRoot->setActive(false);
            NullableInt beaten = grm->GetHighestDifficultyBeatenWithGenetic(genetic);
            bool show = beaten.hasValue && beaten.value > 0;
            if (_highestDifficultyBeatenRoot) _highestDifficultyBeatenRoot->setActive(show);
            if (show && _highestDifficultyBeatenText) _highestDifficultyBeatenText->setText(numerical_string(beaten.value));
        } else {
            if (_highestDifficultyBeatenRoot) _highestDifficultyBeatenRoot->setActive(false);
            if (_challengeBeatenWithGeneticRoot) _challengeBeatenWithGeneticRoot->setActive(!_isBlocked);
            if (!_isBlocked) {
                ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
                set_go_active(_challengeBeatenWithGeneticTickboxImage, crm && crm->HasBeatenChallengeWithGenetic(challenge, genetic));
            }
        }
    }
    RefreshHiddenAndLockedStates();
    gameObject()->setActive(true);
}

void SelectableGeneticBoxUI::Hide() {
    gameObject()->setActive(false);
    if (_highestDifficultyBeatenRoot) _highestDifficultyBeatenRoot->setActive(false);
    if (_geneticImage) _geneticImage->setSprite(0);
}

void SelectableGeneticBoxUI::RefreshHiddenAndLockedStates() {
    if (_geneticButton) _geneticButton->setInteractable(_isUnlocked && !_isHiddenInCurrentBuild && !_isBlocked);
    if (_geneticImage) _geneticImage->setEnabled(!_isHiddenInCurrentBuild);
    if (_lockedImage) _lockedImage->setEnabled(!_isUnlocked && !_isHiddenInCurrentBuild);
    if (_blockedImage) _blockedImage->setEnabled(_isBlocked && !_isHiddenInCurrentBuild);
    if (_hiddenInCurrentBuildImage) _hiddenInCurrentBuildImage->setEnabled(_isHiddenInCurrentBuild);
}

void SelectableGeneticBoxUI::OnPointerClick() {
    if (!_isUnlocked || _isBlocked) {
        _selectedInvalidSfx.post(gameObject());
        return;
    }
    _selectedValidSfx.post(gameObject());
    OnClicked.invoke(this);
}

void SelectableGeneticBoxUI::OnPointerEnter() {
    _hoverSfx.post(gameObject());
    OnHoverStarted.invoke(this);
}

void SelectableGeneticBoxUI::OnPointerExit() { OnHoverFinished.invoke(this); }

void SelectableGeneticBoxUI::HighestDifficultyBeatenHoverStarted() {
    TooltipManager* manager = TooltipManager::instance();
    if (!_tooltip || !manager) return;
    manager->SetTooltipAtBestPosition(_tooltip, _rectTransform, _tooltipPosition, _tooltipPadding);
    _tooltip->Show(&_geneticsHighestBeatenByTitleLocKey, &_geneticsHighestBeatenByDescriptionLocKey);
}

void SelectableGeneticBoxUI::HighestDifficultyBeatenHoverEnded() {
    if (_tooltip) _tooltip->Hide();
}

// the best pressure's mark (ReactToHoverUI)
bool SelectableGeneticBoxUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "HighestDifficultyBeatenHoverStarted")) HighestDifficultyBeatenHoverStarted();
    else if (!strcmp(fn, "HighestDifficultyBeatenHoverEnded")) HighestDifficultyBeatenHoverEnded();
    else return Component::onMessage(fn, param);
    return true;
}

void SelectableGeneticBoxUI::SetDarwinChoiceHighlight(bool isSelected) {
    if (_darwinChoiceHighlightImage) _darwinChoiceHighlightImage->setEnabled(isSelected);
}

// ======================================================================= RandomGeneticBoxUI
void RandomGeneticBoxUI::load(LoadContext& ctx, const Node& d) {
    static const Key kButton("_button");
    _button = ctx.get<Button>(d[kButton]);
}

void RandomGeneticBoxUI::onEnable() {
    if (_button) _button->setInteractable(true);
}

// ======================================================================= GeneticBoxPointer
// the selection is the virtual mouse: a newly selected box is entered (the previous one left); A over it clicks
void GeneticBoxPointer::Update(const std::vector<SelectableGeneticBoxUI*>& boxes, RandomGeneticBoxUI* randomBox) {
    Selectable* sel = EventSystem::get().selected();
    GameObject* go = sel ? sel->gameObject() : 0;
    SelectableGeneticBoxUI* box = 0;
    for (u32 i = 0; i < boxes.size() && !box; ++i)
        if (boxes[i] && boxes[i]->GeneticButton() && boxes[i]->GeneticButton()->gameObject() == go && boxes[i]->gameObject()->activeInHierarchy()) box = boxes[i];
    RandomGeneticBoxUI* rnd = randomBox && randomBox->GetButton() && randomBox->GetButton()->gameObject() == go ? randomBox : 0;
    if (go != hovered) {
        for (u32 i = 0; i < boxes.size(); ++i)
            if (boxes[i] && boxes[i]->GeneticButton() && boxes[i]->GeneticButton()->gameObject() == hovered) boxes[i]->OnPointerExit();
        if (randomBox && randomBox->GetButton() && randomBox->GetButton()->gameObject() == hovered) randomBox->OnPointerExit();
        hovered = go;
        if (box) box->OnPointerEnter();
        if (rnd) rnd->OnPointerEnter();
        lastFrame = Time::frameCount;
        return;
    }
    if (Time::frameCount == lastFrame || !ui_pad_pressed(PAD_A)) return;
    if (box) box->OnPointerClick();
    else if (rnd) rnd->OnPointerClick();
}

void GeneticBoxPointer::Reset() {
    hovered = 0;
    lastFrame = Time::frameCount;
}

// ======================================================================= SingleGeneticSelectionScreenUI
SingleGeneticSelectionScreenUI::SingleGeneticSelectionScreenUI()
    : _currentlyHoveredGeneticDescription(0), _randomGenetic(0), _numberOfHighlightsRangeMin(0), _numberOfHighlightsRangeMax(0),
      _delayBeforeStartingGame(5), m_bound(false), m_rouletteState(Roulette_Off), m_rouletteSelected(0), m_roulettePrevious(0),
      m_rouletteNumHighlights(0), m_rouletteIndex(0), m_rouletteWait(0) {}

void SingleGeneticSelectionScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kDesc("_currentlyHoveredGeneticDescription"), kBoxes("_availableGenetics"), kRandom("_randomGenetic"),
        kRange("_numberOfHighlightsRange"), kX("x"), kY("y"), kCurve("_delayBeforeHighlightsCurve"), kDelay("_delayBeforeStartingGame"),
        kStartSfx("_startOfRandomisationSfx"), kHighlightSfx("_randomGeneticHighlightedSfx"), kFinalSfx("_finalGeneticSelectedSfx");
    _currentlyHoveredGeneticDescription = ctx.get<GeneticDescription>(d[kDesc]);
    for (Node::Iter it = d[kBoxes].iter(); it.valid(); it.next()) _availableGenetics.push_back(ctx.get<SelectableGeneticBoxUI>(it.value()));
    _randomGenetic = ctx.get<RandomGeneticBoxUI>(d[kRandom]);
    _numberOfHighlightsRangeMin = d[kRange][kX].asInt();
    _numberOfHighlightsRangeMax = d[kRange][kY].asInt();
    _delayBeforeHighlightsCurve.load(d[kCurve]);
    _delayBeforeStartingGame = d[kDelay].asFloat(5);
    _startOfRandomisationSfx.load(d[kStartSfx]);
    _randomGeneticHighlightedSfx.load(d[kHighlightSfx]);
    _finalGeneticSelectedSfx.load(d[kFinalSfx]);
}

void SingleGeneticSelectionScreenUI::Unbind() {
    if (!m_bound) return;
    for (u32 i = 0; i < _availableGenetics.size(); ++i) {
        SelectableGeneticBoxUI* b = _availableGenetics[i];
        if (!b) continue;
        b->OnHoverStarted.remove<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnGeneticHoverStarted>(this);
        b->OnHoverFinished.remove<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnGeneticHoverFinished>(this);
        b->OnClicked.remove<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnGeneticClicked>(this);
    }
    if (_randomGenetic) {
        _randomGenetic->OnHoverStarted.remove<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnRandomGeneticHoverStarted>(this);
        _randomGenetic->OnHoverFinished.remove<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnRandomGeneticHoverFinished>(this);
        _randomGenetic->OnClicked.remove<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnRandomGeneticClicked>(this);
    }
    m_bound = false;
}

// every genetic in the picker's prioritised order (the boxes left over hide); one genetic unlocked or fewer: Standard at
// once
void SingleGeneticSelectionScreenUI::Show() {
    Hide();
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    std::vector<int> sorted;
    all_genetics(sorted);
    if (grm) {
        struct ByPrioritisedOrder {
            GeneticsRuntimeManager* grm;
            bool operator()(int a, int b) const { return grm->SortGeneticsByPrioritisedOrder(a, b) < 0; }
        } cmp = { grm };
        std::stable_sort(sorted.begin(), sorted.end(), cmp);
    }
    for (u32 index = 0; index < _availableGenetics.size(); ++index) {
        SelectableGeneticBoxUI* box = _availableGenetics[index];
        if (!box) continue;
        if (index < sorted.size()) {
            box->SetGenetic(sorted[index]);
            box->OnHoverStarted.add<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnGeneticHoverStarted>(this);
            box->OnHoverFinished.add<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnGeneticHoverFinished>(this);
            box->OnClicked.add<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnGeneticClicked>(this);
        } else {
            box->Hide();
        }
    }
    if (_randomGenetic) {
        _randomGenetic->OnHoverStarted.add<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnRandomGeneticHoverStarted>(this);
        _randomGenetic->OnHoverFinished.add<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnRandomGeneticHoverFinished>(this);
        _randomGenetic->OnClicked.add<SingleGeneticSelectionScreenUI, &SingleGeneticSelectionScreenUI::OnRandomGeneticClicked>(this);
    }
    m_bound = true;
    std::vector<int> unlocked;
    if (grm && grm->GetUnlockedGenetics(unlocked) < 2) {
        OnChoseGenetic.invoke(Genetic_Standard);
        return;
    }
    gameObject()->setActive(true);
    m_pointer.Reset();
    for (u32 i = 0; i < _availableGenetics.size(); ++i)
        if (_availableGenetics[i] && _availableGenetics[i]->gameObject()->activeInHierarchy() && _availableGenetics[i]->IsUnlocked()) {
            EventSystem::get().setSelectedGameObject(_availableGenetics[i]->GeneticButton()->gameObject());
            break;
        }
}

void SingleGeneticSelectionScreenUI::update() {
    if (m_rouletteState != Roulette_Off) {
        UpdateRoulette();
        return;
    }
    m_pointer.Update(_availableGenetics, _randomGenetic);
}

void SingleGeneticSelectionScreenUI::OnGeneticHoverStarted(SelectableGeneticBoxUI* geneticBox) {
    if (geneticBox && _currentlyHoveredGeneticDescription)
        _currentlyHoveredGeneticDescription->SetGenetic(geneticBox->Genetic(), geneticBox->IsUnlocked(), geneticBox->IsHiddenInCurrentBuild());
}

void SingleGeneticSelectionScreenUI::OnGeneticHoverFinished(SelectableGeneticBoxUI*) {
    if (_currentlyHoveredGeneticDescription) _currentlyHoveredGeneticDescription->HideInfo();
}

void SingleGeneticSelectionScreenUI::OnGeneticClicked(SelectableGeneticBoxUI* geneticBox) {
    if (geneticBox) OnChoseGenetic.invoke(geneticBox->Genetic());
}

void SingleGeneticSelectionScreenUI::OnRandomGeneticHoverStarted(RandomGeneticBoxUI*) {
    if (_currentlyHoveredGeneticDescription) _currentlyHoveredGeneticDescription->SetRandomGenetic();
}

void SingleGeneticSelectionScreenUI::OnRandomGeneticHoverFinished(RandomGeneticBoxUI*) {
    if (_currentlyHoveredGeneticDescription) _currentlyHoveredGeneticDescription->HideInfo();
}

// the boxes lock and a roulette of highlights lands on a random unlocked genetic
void SingleGeneticSelectionScreenUI::OnRandomGeneticClicked(RandomGeneticBoxUI*) {
    Unbind();
    OnRandomGeneticSelected.invoke();
    for (u32 i = 0; i < _availableGenetics.size(); ++i)
        if (_availableGenetics[i] && _availableGenetics[i]->GeneticButton()) _availableGenetics[i]->GeneticButton()->setInteractable(false);
    if (_randomGenetic && _randomGenetic->GetButton()) _randomGenetic->GetButton()->setInteractable(false);
    _startOfRandomisationSfx.post(gameObject());
    // CoSelectRandomGenetic
    m_rouletteBoxes.clear();
    for (u32 i = 0; i < _availableGenetics.size(); ++i) {
        SelectableGeneticBoxUI* b = _availableGenetics[i];
        if (b && !b->IsBlocked() && !b->IsHiddenInCurrentBuild() && b->IsUnlocked() &&
            std::find(m_rouletteBoxes.begin(), m_rouletteBoxes.end(), b) == m_rouletteBoxes.end())
            m_rouletteBoxes.push_back(b);
    }
    if (m_rouletteBoxes.empty()) return;
    m_rouletteSelected = m_rouletteBoxes[Random::range(0, (int)m_rouletteBoxes.size())];
    m_roulettePrevious = 0;
    m_rouletteNumHighlights = m_rouletteBoxes.size() < 2 ? -1 : Random::range(_numberOfHighlightsRangeMin, _numberOfHighlightsRangeMax);
    m_rouletteIndex = 0;
    m_rouletteWait = 0;
    m_rouletteState = Roulette_Highlighting;
}

void SingleGeneticSelectionScreenUI::UpdateRoulette() {
    if (m_rouletteWait > 0) {
        m_rouletteWait -= Time::deltaTime;
        if (m_rouletteWait > 0) return;
    }
    if (m_rouletteState == Roulette_Starting) {
        m_rouletteState = Roulette_Off;
        if (m_rouletteSelected) OnChoseGenetic.invoke(m_rouletteSelected->Genetic());
        return;
    }
    if (m_rouletteIndex <= m_rouletteNumHighlights) {
        SelectableGeneticBoxUI* box = m_rouletteBoxes[Random::range(0, (int)m_rouletteBoxes.size())];
        if (m_roulettePrevious) m_roulettePrevious->SetDarwinChoiceHighlight(false);
        m_roulettePrevious = box;
        box->SetDarwinChoiceHighlight(true);
        if (_currentlyHoveredGeneticDescription) _currentlyHoveredGeneticDescription->SetGenetic(box->Genetic(), true, false);
        _randomGeneticHighlightedSfx.post(gameObject());
        m_rouletteWait = _delayBeforeHighlightsCurve.evaluate((float)m_rouletteIndex / (float)crab_max(1, m_rouletteNumHighlights));
        ++m_rouletteIndex;
        return;
    }
    if (m_roulettePrevious) m_roulettePrevious->SetDarwinChoiceHighlight(false);
    m_rouletteSelected->SetDarwinChoiceHighlight(true);
    if (_currentlyHoveredGeneticDescription)
        _currentlyHoveredGeneticDescription->SetGenetic(m_rouletteSelected->Genetic(), m_rouletteSelected->IsUnlocked(), m_rouletteSelected->IsHiddenInCurrentBuild());
    _finalGeneticSelectedSfx.post(gameObject());
    m_rouletteWait = _delayBeforeStartingGame;
    m_rouletteState = Roulette_Starting;
}

void SingleGeneticSelectionScreenUI::Hide() {
    Unbind();
    if (_currentlyHoveredGeneticDescription) _currentlyHoveredGeneticDescription->HideInfo();
    StopSelectRandomGeneticCoroutine();
    gameObject()->setActive(false);
}

// ======================================================================= DoubleGeneticSelectionScreenUI
DoubleGeneticSelectionScreenUI::DoubleGeneticSelectionScreenUI()
    : _helixAnimator(0), _delayBeforeStartingAfterChoosingGenetic(0.5f), _delayNeededToHideChoices(0.5f), _skipGeneticsSplicingBtn(0),
      m_hasRandomProvider(false), _1stSelectedGeneticDescription(0), _2ndSelectedGeneticDescription(0), _hasFinalisedGenetics(false),
      _antiSaveScumText(0), _infoIcon(0), m_bound(false), m_refreshing(false), m_refreshWait(0), m_geneticToShowAfterwards(0), m_helixBlueWait(-1),
      m_helixCompleteWait(-1), m_splicingInfoWait(-1) {}

void DoubleGeneticSelectionScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_helixAnimator"), kDelayStart("_delayBeforeStartingAfterChoosingGenetic"), kDelayHide("_delayNeededToHideChoices"),
        kSkip("_skipGeneticsSplicingBtn"), kDesc1("_1stSelectedGeneticDescription"), kDesc2("_2ndSelectedGeneticDescription"),
        kBoxes("_availableGenetics"), kScum("_antiSaveScumText"), kInfo("_infoIcon"), kSfx1("_showHelixPart1Sfx"), kSfx2("_showHelixPart2Sfx");
    _helixAnimator = ctx.get<Animator>(d[kAnim]);
    _delayBeforeStartingAfterChoosingGenetic = d[kDelayStart].asFloat(0.5f);
    _delayNeededToHideChoices = d[kDelayHide].asFloat(0.5f);
    _skipGeneticsSplicingBtn = ctx.get<Button>(d[kSkip]);
    _1stSelectedGeneticDescription = ctx.get<GeneticDescription>(d[kDesc1]);
    _2ndSelectedGeneticDescription = ctx.get<GeneticDescription>(d[kDesc2]);
    for (Node::Iter it = d[kBoxes].iter(); it.valid(); it.next()) _availableGenetics.push_back(ctx.get<SelectableGeneticBoxUI>(it.value()));
    _antiSaveScumText = ctx.get<TextMeshProUGUI>(d[kScum]);
    _infoIcon = ctx.get<InfoIconUI>(d[kInfo]);
    _showHelixPart1Sfx.load(d[kSfx1]);
    _showHelixPart2Sfx.load(d[kSfx2]);
}

bool DoubleGeneticSelectionScreenUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_SkipSplicingButtonClicked")) BTN_SkipSplicingButtonClicked();
    else return Component::onMessage(fn, param);
    return true;
}

void DoubleGeneticSelectionScreenUI::UnbindChoices() {
    if (!m_bound) return;
    for (u32 i = 0; i < _availableGenetics.size(); ++i) {
        SelectableGeneticBoxUI* b = _availableGenetics[i];
        if (!b) continue;
        b->OnHoverStarted.remove<DoubleGeneticSelectionScreenUI, &DoubleGeneticSelectionScreenUI::OnGeneticHoverStarted>(this);
        b->OnHoverFinished.remove<DoubleGeneticSelectionScreenUI, &DoubleGeneticSelectionScreenUI::OnGeneticHoverFinished>(this);
        b->OnClicked.remove<DoubleGeneticSelectionScreenUI, &DoubleGeneticSelectionScreenUI::OnGeneticClicked>(this);
    }
    m_bound = false;
}

// a seeded choice (the last pressure run's seed: no rerolling by reloading, which a note says when it happens) of the
// unlocked genetics, the recently unlocked ones first; the second pick leaves out the first and its banned partners.
// Too few genetics: splicing is skipped.
void DoubleGeneticSelectionScreenUI::Show(const NullableInt& initiallySelectedGenetic, const std::vector<int>* preChosenGenetics) {
    UnbindChoices();
    if (_1stSelectedGeneticDescription) _1stSelectedGeneticDescription->HideInfo();
    if (_2ndSelectedGeneticDescription) _2ndSelectedGeneticDescription->HideInfo();
    gameObject()->setActive(false);
    SaveManager& save = SaveManager::Instance();
    if (!m_hasRandomProvider) {
        static const int IDX_SPLICING[] = { 87, 366, 1 };
        RunSeed seed = RunSeed::current();
        if (save.HasPreviousPressureRunSeed()) RunSeed::fromString(save.CurrentCoreSaveData.PreviousPressureRunSeed.c_str(), seed);
        _randomProvider.init(seed, IDX_SPLICING, 3);
        m_hasRandomProvider = true;
    }
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    bool saveScum = false;
    if (!(crm && ChallengeRuntimeManager::IsInChallengeRun()) && save.HasPreviousPressureRunSeed())
        saveScum = save.CurrentCoreSaveData.SaveScumActive;
    set_go_active(_antiSaveScumText, saveScum);
    _hasFinalisedGenetics = false;
    set_go_active(_skipGeneticsSplicingBtn, true);
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    _1stSelectedGenetic = initiallySelectedGenetic;
    if (_helixAnimator) {
        _helixAnimator->setBool("Selected1stChoice", false);
        _helixAnimator->setBool("Selected2ndChoice", false);
        _helixAnimator->setBool("ShowConnector", false);
        _helixAnimator->play("WaitForInitialChoice");
        _helixAnimator->play("RevealChoices");
    }
    std::vector<int> remaining;
    all_genetics(remaining);
    if (_2ndSelectedGeneticDescription) _2ndSelectedGeneticDescription->SetInstructionTextVisible(_1stSelectedGenetic.hasValue);
    if (_1stSelectedGenetic.hasValue) {
        int genetic = _1stSelectedGenetic.value;
        if (_1stSelectedGeneticDescription) _1stSelectedGeneticDescription->SetGenetic(genetic, true, false);
        remaining.erase(std::remove(remaining.begin(), remaining.end(), genetic), remaining.end());
        if (GeneticUnlockableInfoEntry* data = grm ? grm->GetData(genetic) : 0)
            for (u32 i = 0; i < data->_bannedGenetics.size(); ++i)
                remaining.erase(std::remove(remaining.begin(), remaining.end(), data->_bannedGenetics[i]), remaining.end());
        m_helixBlueWait = 0;        // Invoke(DelayedShowHelixBlueAnim, 0)
        _showHelixPart1Sfx.post(gameObject());
    }
    NullableInt recent;
    for (int i = (int)remaining.size() - 1; i >= 0; --i) {
        int g = remaining[i];
        bool hiddenOrLocked = !grm || !grm->IsUnlocked(g) || grm->IsHiddenInCurrentBuild(g);
        if ((grm && grm->IsBannedByCurrentChallenge(g)) || hiddenOrLocked) remaining.erase(remaining.begin() + i);
        else if (!recent.hasValue && grm->IsRecentlyUnlockedAndNotYetChosen(g)) recent = NullableInt(g);
    }
    if (!_1stSelectedGenetic.hasValue && grm && (int)remaining.size() < grm->MinNumberOfGeneticsNeededForSplicing()) OnSkippedGenetics.invoke();
    u32 boxes = (u32)_availableGenetics.size();
    std::vector<int> chosen;
    if (!preChosenGenetics || preChosenGenetics->empty()) {
        shuffle_deterministic(remaining, _randomProvider);
        std::vector<int> recentlyUnlocked;
        bool hasRecent = grm && grm->TryGetRecentlyUnlockedGenetics(recentlyUnlocked);
        if (hasRecent) shuffle_deterministic(recentlyUnlocked, _randomProvider);
        while (chosen.size() < boxes && !remaining.empty()) {
            int index = -1;
            if (hasRecent)
                for (u32 r = 0; r < recentlyUnlocked.size() && index < 0; ++r) {
                    std::vector<int>::iterator it = std::find(remaining.begin(), remaining.end(), recentlyUnlocked[r]);
                    if (it != remaining.end()) index = (int)(it - remaining.begin());
                }
            if (index < 0) index = _randomProvider.nextInt(0, (int)remaining.size());
            chosen.push_back(remaining[index]);
            remaining.erase(remaining.begin() + index);
        }
    } else {
        chosen = *preChosenGenetics;
    }
    for (u32 i = 0; i < boxes; ++i) {
        SelectableGeneticBoxUI* box = _availableGenetics[i];
        if (!box) continue;
        if (i < chosen.size()) {
            box->SetGenetic(chosen[i]);
            box->OnHoverStarted.add<DoubleGeneticSelectionScreenUI, &DoubleGeneticSelectionScreenUI::OnGeneticHoverStarted>(this);
            box->OnHoverFinished.add<DoubleGeneticSelectionScreenUI, &DoubleGeneticSelectionScreenUI::OnGeneticHoverFinished>(this);
            box->OnClicked.add<DoubleGeneticSelectionScreenUI, &DoubleGeneticSelectionScreenUI::OnGeneticClicked>(this);
        } else {
            box->Hide();
        }
    }
    m_bound = true;
    gameObject()->setActive(true);
    m_pointer.Reset();
    for (u32 i = 0; i < boxes; ++i)
        if (_availableGenetics[i] && _availableGenetics[i]->gameObject()->activeInHierarchy()) {
            EventSystem::get().setSelectedGameObject(_availableGenetics[i]->GeneticButton()->gameObject());
            break;
        }
    // ShowSplicingInfoTooltip: once per save, a second after the first splicing
    if (!save.CurrentCoreSaveData.NewContentNotifications_.HasShownSplicingInfo) {
        save.CurrentCoreSaveData.NewContentNotifications_.HasShownSplicingInfo = true;
        m_splicingInfoWait = 1.0f;
    }
}

void DoubleGeneticSelectionScreenUI::update() {
    float dt = Time::deltaTime;
    if (m_splicingInfoWait >= 0) {
        m_splicingInfoWait -= Time::unscaledDeltaTime;
        if (m_splicingInfoWait < 0 && _infoIcon) _infoIcon->ShowInfoTooltip();
    }
    if (m_helixBlueWait >= 0) {
        m_helixBlueWait -= dt;
        if (m_helixBlueWait < 0) DelayedShowHelixBlueAnim();
    }
    if (m_helixCompleteWait >= 0) {
        m_helixCompleteWait -= dt;
        if (m_helixCompleteWait < 0) OnHelixAnimationComplete();
        return;
    }
    if (m_refreshing) {
        m_refreshWait -= dt;
        if (m_refreshWait <= 0) {
            m_refreshing = false;
            NullableInt next(m_geneticToShowAfterwards);
            Show(next, 0);
        }
        return;
    }
    if (!_hasFinalisedGenetics) m_pointer.Update(_availableGenetics, 0);
}

void DoubleGeneticSelectionScreenUI::Hide() {
    UnbindChoices();
    if (_1stSelectedGeneticDescription) _1stSelectedGeneticDescription->HideInfo();
    if (_2ndSelectedGeneticDescription) _2ndSelectedGeneticDescription->HideInfo();
    gameObject()->setActive(false);
}

void DoubleGeneticSelectionScreenUI::DelayedShowHelixBlueAnim() {
    if (_helixAnimator) _helixAnimator->setBool("Selected1stChoice", true);
}

void DoubleGeneticSelectionScreenUI::OnGeneticHoverStarted(SelectableGeneticBoxUI* geneticBox) {
    if (_hasFinalisedGenetics || !geneticBox) return;
    if (GeneticDescription* d = CurrentlyHoveredGeneticDescription())
        d->SetGenetic(geneticBox->Genetic(), geneticBox->IsUnlocked(), geneticBox->IsHiddenInCurrentBuild());
}

void DoubleGeneticSelectionScreenUI::OnGeneticHoverFinished(SelectableGeneticBoxUI*) {
    if (_hasFinalisedGenetics) return;
    if (GeneticDescription* d = CurrentlyHoveredGeneticDescription()) d->HideInfo();
}

// the first pick hides the choices and deals the second set; the second finishes the helix
void DoubleGeneticSelectionScreenUI::OnGeneticClicked(SelectableGeneticBoxUI* geneticBox) {
    if (_hasFinalisedGenetics || m_refreshing || !geneticBox) return;
    if (!_1stSelectedGenetic.hasValue) {
        // CoHideAndRefreshChoices
        if (_helixAnimator) _helixAnimator->play("HideChoices");
        m_geneticToShowAfterwards = geneticBox->Genetic();
        m_refreshWait = _delayNeededToHideChoices;
        m_refreshing = true;
        return;
    }
    FinaliseChoiceAnimations();
}

void DoubleGeneticSelectionScreenUI::FinaliseChoiceAnimations() {
    UnbindChoices();
    set_go_active(_skipGeneticsSplicingBtn, false);
    _hasFinalisedGenetics = true;
    if (_helixAnimator) {
        _helixAnimator->play("HideChoices");
        _helixAnimator->setBool("Selected2ndChoice", true);
        _helixAnimator->setBool("ShowConnector", true);
    }
    _showHelixPart2Sfx.post(gameObject());
    m_helixCompleteWait = _delayBeforeStartingAfterChoosingGenetic;
}

void DoubleGeneticSelectionScreenUI::OnHelixAnimationComplete() {
    if (_1stSelectedGeneticDescription && _2ndSelectedGeneticDescription)
        OnChoseGenetics.invoke(_1stSelectedGeneticDescription->Genetic(), _2ndSelectedGeneticDescription->Genetic());
}

void DoubleGeneticSelectionScreenUI::BTN_SkipSplicingButtonClicked() {
    if (!_hasFinalisedGenetics) OnSkippedGenetics.invoke();
}

// ======================================================================= GeneticsManagerUI
GeneticsManagerUI::GeneticsManagerUI()
    : _canvas(0), _singleGeneticSelectionScreenUI(0), _doubleGeneticSelectionScreenUI(0), _mainMenuButton(0), _levelSelector(0), m_singleBound(false),
      m_doubleBound(false), m_shownFrame(0) {}

void GeneticsManagerUI::load(LoadContext& ctx, const Node& d) {
    static const Key kCanvas("_canvas"), kSingle("_singleGeneticSelectionScreenUI"), kDouble("_doubleGeneticSelectionScreenUI"), kMenu("_mainMenuButton"),
        kSelector("_levelSelector"), kStart("_startGeneticsAmbienceSfx"), kStop("_stopGeneticsAmbienceSfx"), kFade("_fadeCurve");
    _canvas = ctx.get<Canvas>(d[kCanvas]);
    _singleGeneticSelectionScreenUI = ctx.get<SingleGeneticSelectionScreenUI>(d[kSingle]);
    _doubleGeneticSelectionScreenUI = ctx.get<DoubleGeneticSelectionScreenUI>(d[kDouble]);
    _mainMenuButton = ctx.get<Button>(d[kMenu]);
    _levelSelector = ctx.get<Component>(d[kSelector]);
    _startGeneticsAmbienceSfx.load(d[kStart]);
    _stopGeneticsAmbienceSfx.load(d[kStop]);
    _fadeCurve.load(d[kFade]);
}

void GeneticsManagerUI::awake() { Hide(); }

void GeneticsManagerUI::Unbind() {
    if (m_singleBound && _singleGeneticSelectionScreenUI) {
        _singleGeneticSelectionScreenUI->OnChoseGenetic.remove<GeneticsManagerUI, &GeneticsManagerUI::OnChoseSingleGenetic>(this);
        _singleGeneticSelectionScreenUI->OnRandomGeneticSelected.remove<GeneticsManagerUI, &GeneticsManagerUI::OnRandomGeneticSelected>(this);
    }
    if (m_doubleBound && _doubleGeneticSelectionScreenUI) {
        _doubleGeneticSelectionScreenUI->OnChoseGenetics.remove<GeneticsManagerUI, &GeneticsManagerUI::OnChoseDoubleGenetics>(this);
        _doubleGeneticSelectionScreenUI->OnSkippedGenetics.remove<GeneticsManagerUI, &GeneticsManagerUI::OnSkippedDoubleGenetics>(this);
    }
    m_singleBound = m_doubleBound = false;
}

// C#-ok: Config.ShowGenetics, Config.IsConferenceModeEnabled (on in the game, off for shows)
void GeneticsManagerUI::TryShow() {
    _startGeneticsAmbienceSfx.post(gameObject());
    int challenge = RuntimeDataManager::Run().Challenge;
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    Show(grm && grm->IsSplicingUnlocked() && challenge == 0);
}

void GeneticsManagerUI::BindSingle() {
    _singleGeneticSelectionScreenUI->OnChoseGenetic.add<GeneticsManagerUI, &GeneticsManagerUI::OnChoseSingleGenetic>(this);
    _singleGeneticSelectionScreenUI->OnRandomGeneticSelected.add<GeneticsManagerUI, &GeneticsManagerUI::OnRandomGeneticSelected>(this);
    m_singleBound = true;
}

void GeneticsManagerUI::Show(bool canPickDoubleGenetics) {
    CRAB_LOG("genetics: %s screen\n", canPickDoubleGenetics ? "splicing" : "single");
    Hide();
    set_go_active(_mainMenuButton, true);
    gameObject()->setActive(true);
    m_shownFrame = Time::frameCount;
    if (canPickDoubleGenetics && _doubleGeneticSelectionScreenUI) {
        _doubleGeneticSelectionScreenUI->OnChoseGenetics.add<GeneticsManagerUI, &GeneticsManagerUI::OnChoseDoubleGenetics>(this);
        _doubleGeneticSelectionScreenUI->OnSkippedGenetics.add<GeneticsManagerUI, &GeneticsManagerUI::OnSkippedDoubleGenetics>(this);
        m_doubleBound = true;
        _doubleGeneticSelectionScreenUI->Show(NullableInt(), 0);
    } else if (_singleGeneticSelectionScreenUI) {
        BindSingle();
        _singleGeneticSelectionScreenUI->Show();
    }
    SaveManager::Instance().LockSplicingSeed();
    if (_canvas) _canvas->setEnabled(true);
}

void GeneticsManagerUI::Hide() {
    Unbind();
    gameObject()->setActive(false);
    if (_singleGeneticSelectionScreenUI) _singleGeneticSelectionScreenUI->Hide();
    if (_doubleGeneticSelectionScreenUI) _doubleGeneticSelectionScreenUI->Hide();
    if (_canvas) _canvas->setEnabled(false);
}

void GeneticsManagerUI::update() {
    if (AutoConfirmForTests && Time::frameCount != m_shownFrame) {
        AutoConfirmForTests = false;
        std::vector<int> unlocked;
        GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
        int genetic = grm && grm->GetUnlockedGenetics(unlocked) > 0 ? unlocked[0] : Genetic_Standard;
        if (AutoConfirmGeneticForTests >= 0) genetic = AutoConfirmGeneticForTests;
        NullableInt second;
        if (AutoConfirmSecondGeneticForTests >= 0) second = NullableInt(AutoConfirmSecondGeneticForTests);
        CRAB_LOG("genetics: test run picks %d / %d\n", genetic, second.hasValue ? second.value : -1);
        StartGame(genetic, second);
        return;
    }
    if (PanelShortcuts::ClosePressedFor(this)) OnClose();
}

void GeneticsManagerUI::OnChoseSingleGenetic(int genetic) {
    if (AutoConfirmForTests) return;        // the test's pick comes in update
    StartGame(genetic, NullableInt());
}

void GeneticsManagerUI::OnChoseDoubleGenetics(int initialGenetic, int secondGenetic) {
    if (CodexSaveDataSnapshot* codex = &SaveManager::Instance().CurrentCodexSaveData) codex->MarkGeneticSplicing(initialGenetic, secondGenetic);
    StartGame(initialGenetic, NullableInt(secondGenetic));
}

// splicing skipped: one genetic
void GeneticsManagerUI::OnSkippedDoubleGenetics() {
    WorldEvents::SkippedGeneticsSplicing.invoke();
    Hide();
    set_go_active(_mainMenuButton, true);
    gameObject()->setActive(true);
    m_shownFrame = Time::frameCount;
    if (_singleGeneticSelectionScreenUI) {
        BindSingle();
        _singleGeneticSelectionScreenUI->Show();
    }
    SaveManager::Instance().LockSplicingSeed();
    if (_canvas) _canvas->setEnabled(true);
}

// the roulette can't be backed out of
void GeneticsManagerUI::OnRandomGeneticSelected() {
    PanelShortcuts::Unregister(this);
    set_go_active(_mainMenuButton, false);
}

void GeneticsManagerUI::StartGame(int initialGenetic, const NullableInt& secondGenetic) {
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    codex.MarkGeneticChosen(initialGenetic);
    if (secondGenetic.hasValue) codex.MarkGeneticChosen(secondGenetic.value);
    if (RuntimeDataManager* rdm = RuntimeDataManager::instance()) rdm->SetRunGenetics(initialGenetic, secondGenetic);
    StartGame();
}

void GeneticsManagerUI::StartGame() {
    _stopGeneticsAmbienceSfx.post(gameObject());
    MMFader::TriggerFadeOut(0.5f, _fadeCurve, 0, true);
    WorldEvents::GeneticsConfirmed.invoke();
    world().destroy(gameObject());
}

void GeneticsManagerUI::OnClose() {
    if (GenericPopupUI::IsShowing() || !_levelSelector) return;
    _levelSelector->onMessage("SaveAndLoadPreviousMainMenuSubStateFromGameplay", Node());
}

// ======================================================================= GeneticsMicrobeManager / Microbe
void GeneticsMicrobeManager::load(LoadContext& ctx, const Node& d) {
    static const Key kBounds("_swimmableScreenBounds"), kMin("_minMouseMovementNeededToAgitateMicrobes");
    if (d[kBounds].valid()) _swimmableScreenBounds = d[kBounds].asRect();
    _minMouseMovementNeededToAgitateMicrobes = d[kMin].asFloat();
    static const Key kMicrobes("_microbes");
    _microbes.clear();
    for (Node::Iter it = d[kMicrobes].iter(); it.valid(); it.next())
        if (Microbe* m = ctx.get<Microbe>(it.value())) _microbes.push_back(m);
}

void GeneticsMicrobeManager::update() {
    Vec2 mousePos = VirtualMouseUI::LastSetVirtualMousePos();
    if (!m_hasLastMousePos) {
        m_hasLastMousePos = true;
        m_lastMousePos = mousePos;
        return;
    }
    Vec2 delta = mousePos - m_lastMousePos;    // C#: Mouse.current.delta
    m_lastMousePos = mousePos;
    if (fabsf(delta.x) < _minMouseMovementNeededToAgitateMicrobes && fabsf(delta.y) < _minMouseMovementNeededToAgitateMicrobes) return;
    for (u32 i = 0; i < _microbes.size(); ++i) {
        RectTransform* rt = _microbes[i] ? _microbes[i]->GetRectTransform() : 0;
        if (!rt) continue;
        const Rect& r = rt->rect();
        Vec3 p = rt->position();
        float left = p.x - r.w * 0.5f, bottom = p.y - r.h * 0.5f;
        if (left <= mousePos.x && mousePos.x < left + r.w && bottom <= mousePos.y && mousePos.y < bottom + r.h) _microbes[i]->Agitate(delta);
    }
}

Microbe::Microbe()
    : _animator(0), _movementSpeedWhenNormal(1), _movementSpeedWhenAgitated(3), _agitationDuration(0.5f), _swimmingInOneDirectionDuration(0.5f, 2),
      _chooseNewDirectionTimeRemaining(0), _rectTransform(0), _state(State_Normal), _agitationTimeRemaining(0), _movementDirection(1, 0) {}

void Microbe::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kNormal("_movementSpeedWhenNormal"), kAgitated("_movementSpeedWhenAgitated"), kDuration("_agitationDuration"),
        kSwim("_swimmingInOneDirectionDuration");
    _animator = ctx.get<Animator>(d[kAnim]);
    _movementSpeedWhenNormal = d[kNormal].asFloat(1);
    _movementSpeedWhenAgitated = d[kAgitated].asFloat(3);
    _agitationDuration = d[kDuration].asFloat(0.5f);
    _swimmingInOneDirectionDuration = d[kSwim].asVec2(_swimmingInOneDirectionDuration);
}

void Microbe::onEnable() {
    _rectTransform = getComponent<RectTransform>();
    ChooseNewMovementDirection();
}

void Microbe::SetState(int value) {
    _state = value;
    if (_animator) _animator->setFloat("SwimSpeed", value == State_Agitated ? _movementSpeedWhenAgitated / _movementSpeedWhenNormal : 1.0f);
}

void Microbe::ChooseNewMovementDirection() {
    _movementDirection = Random::insideUnitCircle().normalized();
    _chooseNewDirectionTimeRemaining = Random::range(_swimmingInOneDirectionDuration.x, _swimmingInOneDirectionDuration.y);
}

// swims one way for a while, then another; wraps around the swimmable band sideways, stays inside it vertically
void Microbe::update() {
    if (_state == State_Agitated) {
        _agitationTimeRemaining -= Time::deltaTime;
        if (_agitationTimeRemaining <= 0) {
            _state = State_Normal;
            if (_animator) _animator->setFloat("SwimSpeed", 1.0f);
        }
    } else {
        _chooseNewDirectionTimeRemaining -= Time::deltaTime;
        if (_chooseNewDirectionTimeRemaining <= 0) ChooseNewMovementDirection();
    }
    float speed = _state == State_Agitated ? _movementSpeedWhenAgitated : _movementSpeedWhenNormal;
    if (!_rectTransform) return;
    Vec3 p = _rectTransform->position();
    float step = Time::deltaTime * speed;
    float x = p.x + _movementDirection.x * step, y = p.y + _movementDirection.y * step;
    GeneticsMicrobeManager* m = GeneticsMicrobeManager::instance();
    if (!m) return;
    const Rect& b = m->SwimmableScreenBounds();
    float newY = (b.y <= y && y <= b.y + b.h) ? y : b.y;
    if (x < b.x) x += b.w;
    else if (b.x + b.w < x) x -= b.w;
    transform()->setPosition(Vec3(x, newY, p.z));
}

void Microbe::Agitate(const Vec2& directionOfAgitation) {
    _state = State_Agitated;
    if (_animator) _animator->setFloat("SwimSpeed", _movementSpeedWhenAgitated / _movementSpeedWhenNormal);
    _agitationTimeRemaining = _agitationDuration;
    if (_rectTransform) _movementDirection = (_rectTransform->position2() - directionOfAgitation).normalized();
}

void Microbe::ResetAgitation() {
    _state = State_Normal;
    if (_animator) _animator->setFloat("SwimSpeed", 1.0f);
    ChooseNewMovementDirection();
}

} // namespace crab
