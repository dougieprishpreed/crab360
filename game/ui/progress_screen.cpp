#include "progress_screen.h"
#include "codex_ui.h"
#include "rewards.h"
#include "shortcut_hint.h"
#include "tooltips.h"
#include "world_gui.h"
#include "../audio/audio_manager.h"
#include "../flow/game_flow.h"
#include "../input/input_actions.h"
#include "../meta/challenges.h"
#include "../meta/difficulties.h"
#include "../meta/genetics.h"
#include "../meta/runtime_data.h"
#include "../world/characters/stat_character.h"
#include "../world/world_events.h"
#include "../../engine/anim/animator.h"
#include "../../engine/data/assets.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/ui/ui_system.h"
#include <math.h>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AGenericProgressUnlockUI, Component)
CRAB_DEFINE_COMPONENT(GeneticProgressUnlockUI, AGenericProgressUnlockUI)
CRAB_REGISTER_SCRIPT(GeneticProgressUnlockUI, "World.UI.ProgressScreen.GeneticProgressUnlockUI")
CRAB_DEFINE_COMPONENT(ChallengeProgressUnlockUI, AGenericProgressUnlockUI)
CRAB_REGISTER_SCRIPT(ChallengeProgressUnlockUI, "World.UI.ProgressScreen.ChallengeProgressUnlockUI")
CRAB_DEFINE_COMPONENT(ProgressScreenUI, Component)
CRAB_REGISTER_SCRIPT(ProgressScreenUI, "World.UI.ProgressScreen.ProgressScreenUI")

// ======================================================================= AGenericProgressUnlockUI
void AGenericProgressUnlockUI::load(LoadContext& ctx, const Node& d) {
    static const Key kImage("_associatedImage"), kLocked("_lockedImage"), kName("_nameLocHandler"), kDesc("_descriptionLocHandler"),
        kBar("_progressBar"), kAnimator("_animator"), kHover("_hoverSfx");
    _associatedImage = ctx.get<Image>(d[kImage]);
    _lockedImage = ctx.get<Image>(d[kLocked]);
    _nameLocHandler = ctx.get<LocalizeStringEvent>(d[kName]);
    _descriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kDesc]);
    _progressBar = ctx.get<ProgressBarUI>(d[kBar]);
    _animator = ctx.get<Animator>(d[kAnimator]);
    _hoverSfx.load(d[kHover]);
}

// the animator's starting state (Setup plays it again); the progress bar's hover forwarded
void AGenericProgressUnlockUI::awake() {
    if (_animator) _initialState = _animator->currentState(0).fullPathHash;
    if (_progressBar && !m_bound) {
        _progressBar->OnProgressBarHoverStarted.add<AGenericProgressUnlockUI, &AGenericProgressUnlockUI::ProgressBarHoverStarted>(this);
        _progressBar->OnProgressBarHoverFinished.add<AGenericProgressUnlockUI, &AGenericProgressUnlockUI::ProgressBarHoverFinished>(this);
        m_bound = true;
    }
}

void AGenericProgressUnlockUI::onDestroy() {
    if (!m_bound || !_progressBar) return;
    _progressBar->OnProgressBarHoverStarted.remove<AGenericProgressUnlockUI, &AGenericProgressUnlockUI::ProgressBarHoverStarted>(this);
    _progressBar->OnProgressBarHoverFinished.remove<AGenericProgressUnlockUI, &AGenericProgressUnlockUI::ProgressBarHoverFinished>(this);
    m_bound = false;
}

// its name, image and description (hidden without one), locked, back to its first animation; the progress bar only
// for an unlock that takes more than one step
void AGenericProgressUnlockUI::Setup(const LocalizedStringRef* nameLocKey, const LocalizedStringRef* descriptionLocKey, const ObjRef& image,
                                     bool isMultiProgressNeeded) {
    if (_nameLocHandler) _nameLocHandler->setReference(nameLocKey ? *nameLocKey : LocalizedStringRef());
    if (_associatedImage) _associatedImage->setSprite(assets().load<Sprite>(image));
    if (_descriptionLocHandler) {
        if (descriptionLocKey) _descriptionLocHandler->setReference(*descriptionLocKey);
        _descriptionLocHandler->gameObject()->setActive(descriptionLocKey != 0);
    }
    __isUnlocked = false;
    RefreshHiddenAndLockedStates();
    if (_animator) {
        _animator->resetTrigger("Unlocked");
        _animator->play(_initialState);
    }
    if (_progressBar) _progressBar->gameObject()->setActive(isMultiProgressNeeded);
    gameObject()->setActive(true);
}

void AGenericProgressUnlockUI::RefreshHiddenAndLockedStates() {
    if (_associatedImage) _associatedImage->setEnabled(true);
    if (_lockedImage) _lockedImage->setEnabled(!__isUnlocked);
}

void AGenericProgressUnlockUI::SetIsUnlocked(bool value) {
    __isUnlocked = value;
    RefreshHiddenAndLockedStates();
}

void AGenericProgressUnlockUI::PlayUnlockedAnimation() {
    if (_animator) _animator->setTrigger("Unlocked");
    __isUnlocked = true;
    RefreshHiddenAndLockedStates();
}

// "amount / needed" and its bar
void AGenericProgressUnlockUI::SetProgress(int amount, int fullAmount) {
    if (_progressBar) _progressBar->SetProgress(amount, fullAmount);
}

void AGenericProgressUnlockUI::OnPointerEnter() {
    if (_hoverSfx.valid()) _hoverSfx.post(gameObject());
    OnHoverStarted.invoke(this);
}

// ======================================================================= GeneticProgressUnlockUI / ChallengeProgressUnlockUI
// its name and icon; a bar when unlocking takes more than one step (and it isn't unlocked at the start)
void GeneticProgressUnlockUI::SetGenetic(int genetic) {
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    GeneticUnlockableInfoEntry* data = grm ? grm->GetData(genetic) : 0;
    m_genetic = genetic;
    if (!data) return;
    Setup(&data->_titleLocKey, 0, data->_icon, data->GetProgressNeeded() >= 2 && !data->IsUnlockedAtStart());
}

void ChallengeProgressUnlockUI::SetChallenge(int challenge) {
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    const ChallengeUnlockableInfoEntry* data = crm ? crm->GetData(challenge) : 0;
    m_challenge = challenge;
    if (!data) return;
    Setup(&data->_titleLocKey, &data->_descriptionLocKey, data->_icon, false);
}

// ======================================================================= the reveals
// a big feature's gift: shut, its sound, the unlock, then the buttons back
// C#: ProgressScreenUI.CoUpdateChallengesFeatureScreen, ProgressScreenUI.CoUpdateCodexFeatureScreen, ProgressScreenUI.CoUpdateCosmeticsFeatureScreen
// C#: ProgressScreenUI.CoUpdateDifficultyScreen, ProgressScreenUI.CoUpdateEndlessFeatureScreen, ProgressScreenUI.CoUpdateSplicingFeatureScreen
class ProgressScreenUI::CoRevealBigGift : public Coroutine<ProgressScreenUI> {
public:
    CoRevealBigGift(ProgressScreenUI* p, const AkEventRef& unlockSfx) : Coroutine<ProgressScreenUI>(p, true), m_unlockSfx(unlockSfx) {
        m_token = ++p->m_revealToken[Reveal_BigGift];
    }
    bool resume(ProgressScreenUI* o) {
        if (o->m_revealToken[Reveal_BigGift] != m_token) return false;
        switch (state) {
        case 0:
            o->SetButtonEnabledState(false);
            if (o->_buttonsRoot) o->_buttonsRoot->setActive(false);
            if (o->_giftRevealAnimator) o->_giftRevealAnimator->play("Idle");
            if (m_unlockSfx.valid()) m_unlockSfx.post(o->gameObject());
            state = 1;
            waitForSeconds(o->_delayAfterUnlockingBigFeatureSfx);
            return true;
        case 1:
            if (o->_giftRevealAnimator) o->_giftRevealAnimator->setTrigger("Unlock");
            state = 2;
            waitForSeconds(o->_giftRevealDuration);
            return true;
        default:
            o->SetButtonEnabledState(true);
            if (o->_buttonsRoot) o->_buttonsRoot->setActive(true);
            return false;
        }
    }
private:
    AkEventRef m_unlockSfx;
    u32 m_token;
};

// the challenges beaten on this page, one after another (the combo rising)
// C#: ProgressScreenUI.CoUpdateChallengesScreen
class ProgressScreenUI::CoRevealChallenges : public Coroutine<ProgressScreenUI> {
public:
    explicit CoRevealChallenges(ProgressScreenUI* p) : Coroutine<ProgressScreenUI>(p, true), m_numUnlocked(0), m_i(0) {
        m_token = ++p->m_revealToken[Reveal_Challenges];
    }
    bool resume(ProgressScreenUI* o) {
        if (o->m_revealToken[Reveal_Challenges] != m_token) return false;
        if (state == 0) {
            o->_progressCombo.set(0.0f);
            state = 1;
            waitForSeconds(o->_initialDelayBefore1stUpdatingProgressNumbers);
            return true;
        }
        if (state == 2) {
            if (m_i < (int)o->_challengesElements.size() && o->_challengesElements[m_i]) o->_challengesElements[m_i]->PlayUnlockedAnimation();
            ++m_i;
        }
        for (; m_i < (int)o->_remainingChallengeProgressToShowForCurrentReveal.size(); ++m_i) {
            if (o->_remainingChallengeProgressToShowForCurrentReveal[m_i].NewValue <= 0) continue;
            o->_progressCombo.set((float)++m_numUnlocked);
            if (o->_challengesUnlockedSfx.valid()) o->_challengesUnlockedSfx.post(o->gameObject());
            state = 2;
            waitForSeconds(o->_delayAfterPlayingChallengesUnlockedSfx);
            return true;
        }
        o->SetButtonEnabledState(true);
        return false;
    }
private:
    int m_numUnlocked, m_i;
    u32 m_token;
};

// the genetics' progress counting up together (each crossing its requirement unlocks with its sound), faster while
// much remains; the ones unlocked outright first
// C#: ProgressScreenUI.CoUpdateGeneticsScreen
class ProgressScreenUI::CoRevealGenetics : public Coroutine<ProgressScreenUI> {
public:
    explicit CoRevealGenetics(ProgressScreenUI* p)
        : Coroutine<ProgressScreenUI>(p, true), m_numUnlocked(0), m_i(0), m_previousTime(0), m_currentTime(0), m_minRemaining(0), m_j(0), m_did(false),
          m_box(-1) {
        m_token = ++p->m_revealToken[Reveal_Genetics];
    }
    bool resume(ProgressScreenUI* o) {
        if (o->m_revealToken[Reveal_Genetics] != m_token) return false;
        std::vector<GeneticProgressComparison>& remaining = o->_remainingGeneticProgressToShowForCurrentReveal;
        switch (state) {
        case 0:
            o->_progressCombo.set(0.0f);
            state = 1;
            waitForSeconds(o->_initialDelayBefore1stUpdatingProgressNumbers);
            return true;
        case 2:
            if (m_i < (int)o->_geneticsElements.size() && o->_geneticsElements[m_i]) o->_geneticsElements[m_i]->PlayUnlockedAnimation();
            ++m_i;
            // fall through
        case 1:
            // the ones without a requirement unlock first
            for (; m_i < (int)remaining.size(); ++m_i) {
                const GeneticProgressComparison& p = remaining[m_i];
                if (!(p.RequiredValue <= p.TargetValue && p.RequiredValue == 0)) continue;
                o->_progressCombo.set((float)++m_numUnlocked);
                if (o->_geneticsUnlockedSfx.valid()) o->_geneticsUnlockedSfx.post(o->gameObject());
                state = 2;
                waitForSeconds(o->_delayAfterPlayingGeneticUnlockedSfx);
                return true;
            }
            m_previousTime = Time::unscaledTime;
            return CountUp(o, false);
        case 3:
            // the box that unlocked plays its animation; the counting goes on
            if (m_box >= 0 && m_box < (int)o->_geneticsElements.size() && o->_geneticsElements[m_box]) o->_geneticsElements[m_box]->PlayUnlockedAnimation();
            return CountUp(o, true);
        default:
            return CountUp(o, false);
        }
    }
private:
    // one pass over the genetics (resuming after an unlock's sound), then the delay the progress left asks for
    bool CountUp(ProgressScreenUI* o, bool resumingAfterUnlock) {
        std::vector<GeneticProgressComparison>& remaining = o->_remainingGeneticProgressToShowForCurrentReveal;
        if (!resumingAfterUnlock) {
            if (remaining.empty()) return Finish(o);
            m_minRemaining = 0x7fffffff;
            m_currentTime = Time::unscaledTime;
            m_did = false;
            m_j = 0;
        } else {
            AfterStep(o, remaining[m_j]);
            ++m_j;
        }
        float deltaTime = m_currentTime - m_previousTime;
        for (; m_j < (int)remaining.size(); ++m_j) {
            GeneticProgressComparison& p = remaining[m_j];
            if (p.CurrentShowingValue >= p.TargetValue) continue;
            m_did = true;
            int perSecond = (int)ceilf((float)(p.TargetValue - p.StartingValue) / o->_maxGeneticsProgressTime);
            int step = crab_min((int)ceilf((float)perSecond * deltaTime), p.TargetValue - p.CurrentShowingValue);
            int previous = p.CurrentShowingValue;
            p.CurrentShowingValue += step;
            m_box = m_j;
            if (p.RequiredValue <= p.CurrentShowingValue && previous < p.RequiredValue) {
                p.CurrentShowingValue = p.TargetValue;
                o->_progressCombo.set((float)++m_numUnlocked);
                if (o->_geneticsUnlockedSfx.valid()) {
                    o->_geneticsUnlockedSfx.post(o->gameObject());
                    state = 3;
                    waitForSeconds(o->_delayAfterPlayingGeneticUnlockedSfx);
                    return true;
                }
            }
            AfterStep(o, p);
        }
        m_previousTime = m_currentTime;
        if (!m_did) return Finish(o);
        float delay = o->_progressRemainingToDelayCurve.evaluate((float)m_minRemaining);
        state = 4;
        if (delay > 0) waitForSeconds(delay);
        else waitFrame();
        return true;
    }
    void AfterStep(ProgressScreenUI* o, const GeneticProgressComparison& p) {
        int left = p.TargetValue - p.CurrentShowingValue;
        if (left > 0) m_minRemaining = crab_min(m_minRemaining, left);
        if (m_box >= 0 && m_box < (int)o->_geneticsElements.size() && o->_geneticsElements[m_box])
            o->_geneticsElements[m_box]->SetProgress(p.CurrentShowingValue, p.RequiredValue);
        m_box = -1;
    }
    bool Finish(ProgressScreenUI* o) {
        o->SetButtonEnabledState(true);
        return false;
    }
    int m_numUnlocked, m_i;
    float m_previousTime, m_currentTime;
    int m_minRemaining, m_j;
    bool m_did;
    int m_box;
    u32 m_token;
};

// ======================================================================= ProgressScreenUI
ProgressScreenUI::ProgressScreenUI()
    : _levelSelector(0), _buttonsRoot(0), _nextScreenButton(0), _nextScreenShortcutHint(0), _mainMenuButton(0), _mainMenuShortcutHint(0), _restartButton(0),
      _restartShortcutHint(0), _playAgainButton(0), _playAgainShortcutHint(0), _initialDelayBefore1stUpdatingProgressNumbers(0.4f), _panelTitleLocKey(0),
      _unlocksBackground(0), _progressBackground(0), _infoIcon(0), _giftRevealAnimator(0), _giftRevealDuration(0), _delayAfterUnlockingBigFeatureSfx(0.4f),
      _bigFeatureRoot(0), _bigFeatureImage(0), _bigFeatureTitleLocHandler(0), _bigFeatureSubTitleLocHandler(0), _bigFeatureDescriptionLocHandler(0),
      _tooltip(0), _progressBarTooltip(0), _currentScreenState(ScreenState_StartingState), _delayAfterPlayingChallengesUnlockedSfx(0.1f), _challengesRoot(0),
      _currentChallengeUnlockStartIndex(0), _cosmeticsRoot(0), _evolutionsRoot(0), _specialisationsRoot(0), _currentCosmeticsUnlockStartIndex(0),
      _currentEvolutionsUnlockStartIndex(0), _currentSpecialisationsUnlockStartIndex(0), _maxGeneticsProgressTime(5.0f), _delayAfterPlayingGeneticUnlockedSfx(0.1f),
      _geneticsRoot(0), _paddingBetweenDescriptionAndUnlockedByTooltips(0, -10), _currentGeneticUnlockStartIndex(0), m_shown(false), m_shownFrame(-1),
      m_continueHeld(0), m_continuePerformed(false), m_mainMenuHeld(0), m_mainMenuPerformed(false) {
    for (int i = 0; i < NumReveals; ++i) m_revealToken[i] = 0;
}

// C#-ok: _delayBetweenUpdatingProgressNumbers (never read), _giftRevealRoot (the animator's own), the coroutine fields
// (the reveals' tokens)
void ProgressScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kLevel("_levelSelector"), kButtons("_buttonsRoot"), kNext("_nextScreenButton"), kNextHint("_nextScreenShortcutHint"),
        kMenu("_mainMenuButton"), kMenuHint("_mainMenuShortcutHint"), kRestart("_restartButton"), kRestartHint("_restartShortcutHint"),
        kPlay("_playAgainButton"), kPlayHint("_playAgainShortcutHint"), kCurve("_progressRemainingToDelayCurve"),
        kInitial("_initialDelayBefore1stUpdatingProgressNumbers"), kCombo("_progressCombo"), kTitle("_panelTitleLocKey"), kUnlocksTitle("_unlocksTitleLocKey"),
        kProgressTitle("_progressTitleLocKey"), kUnlocksBg("_unlocksBackground"), kProgressBg("_progressBackground"), kInfo("_infoIcon"),
        kGiftAnim("_giftRevealAnimator"), kGiftDur("_giftRevealDuration"), kDelaySfx("_delayAfterUnlockingBigFeatureSfx"), kBigRoot("_bigFeatureRoot"),
        kBigImage("_bigFeatureImage"), kBigTitle("_bigFeatureTitleLocHandler"), kBigSub("_bigFeatureSubTitleLocHandler"),
        kBigDesc("_bigFeatureDescriptionLocHandler"), kTooltip("_tooltip"), kBarTooltip("_progressBarTooltip");
    _levelSelector = ctx.get<Component>(d[kLevel]);
    _buttonsRoot = ctx.gameObject(d[kButtons]);
    _nextScreenButton = ctx.get<Button>(d[kNext]);
    _nextScreenShortcutHint = ctx.get<ShortcutHint>(d[kNextHint]);
    _mainMenuButton = ctx.get<Button>(d[kMenu]);
    _mainMenuShortcutHint = ctx.get<ShortcutHint>(d[kMenuHint]);
    _restartButton = ctx.get<Button>(d[kRestart]);
    _restartShortcutHint = ctx.get<ShortcutHint>(d[kRestartHint]);
    _playAgainButton = ctx.get<Button>(d[kPlay]);
    _playAgainShortcutHint = ctx.get<ShortcutHint>(d[kPlayHint]);
    _progressRemainingToDelayCurve.load(d[kCurve]);
    _initialDelayBefore1stUpdatingProgressNumbers = d[kInitial].asFloat(0.4f);
    _progressCombo.load(d[kCombo]);
    _panelTitleLocKey = ctx.get<LocalizeStringEvent>(d[kTitle]);
    _unlocksTitleLocKey.load(d[kUnlocksTitle]);
    _progressTitleLocKey.load(d[kProgressTitle]);
    _unlocksBackground = ctx.get<Image>(d[kUnlocksBg]);
    _progressBackground = ctx.get<Image>(d[kProgressBg]);
    _infoIcon = ctx.get<InfoIconUI>(d[kInfo]);
    _giftRevealAnimator = ctx.get<Animator>(d[kGiftAnim]);
    _giftRevealDuration = d[kGiftDur].asFloat();
    _delayAfterUnlockingBigFeatureSfx = d[kDelaySfx].asFloat(0.4f);
    _bigFeatureRoot = ctx.gameObject(d[kBigRoot]);
    _bigFeatureImage = ctx.get<Image>(d[kBigImage]);
    _bigFeatureTitleLocHandler = ctx.get<LocalizeStringEvent>(d[kBigTitle]);
    _bigFeatureSubTitleLocHandler = ctx.get<LocalizeStringEvent>(d[kBigSub]);
    _bigFeatureDescriptionLocHandler = ctx.get<LocalizeStringEvent>(d[kBigDesc]);
    _tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    _progressBarTooltip = ctx.get<GenericTooltip>(d[kBarTooltip]);
    // the features
    static const Key kChSfx("_challengesSystemUnlockedSfx"), kChImg("_challengesFeatureUnlockedImage"), kChT("_challengesFeatureTitleLocKey"),
        kChS("_challengesFeatureSubTitleLocKey"), kChD("_challengesFeatureDescriptionLocKey"), kCoSfx("_codexSystemUnlockedSfx"),
        kCoImg("_codexFeatureUnlockedImage"), kCoT("_codexFeatureTitleLocKey"), kCoS("_codexFeatureSubTitleLocKey"), kCoD("_codexFeatureDescriptionLocKey"),
        kCfSfx("_cosmeticsFeatureUnlockedSfx"), kCfImg("_cosmeticsFeatureUnlockedImage"), kCfT("_cosmeticsFeatureTitleLocKey"),
        kCfS("_cosmeticsFeatureSubTitleLocKey"), kCfD("_cosmeticsFeatureDescriptionLocKey"), kEnSfx("_endlessFeatureUnlockedSfx"),
        kEnImg("_endlessFeatureUnlockedImage"), kEnT("_endlessFeatureTitleLocKey"), kEnS("_endlessFeatureSubTitleLocKey"),
        kEnD("_endlessFeatureDescriptionLocKey"), kSpSfx("_splicingSystemUnlockedSfx"), kSpImg("_splicingFeatureUnlockedImage"),
        kSpT("_splicingFeatureTitleLocKey"), kSpS("_splicingFeatureSubTitleLocKey"), kSpD("_splicingFeatureDescriptionLocKey"),
        kDiSfx("_difficultyUnlockedSfx"), kDiLoc("_difficultyFeatureLocKey");
    _challengesSystemUnlockedSfx.load(d[kChSfx]);
    _challengesFeatureUnlockedImage = d[kChImg].asRef();
    _challengesFeatureTitleLocKey.load(d[kChT]);
    _challengesFeatureSubTitleLocKey.load(d[kChS]);
    _challengesFeatureDescriptionLocKey.load(d[kChD]);
    _codexSystemUnlockedSfx.load(d[kCoSfx]);
    _codexFeatureUnlockedImage = d[kCoImg].asRef();
    _codexFeatureTitleLocKey.load(d[kCoT]);
    _codexFeatureSubTitleLocKey.load(d[kCoS]);
    _codexFeatureDescriptionLocKey.load(d[kCoD]);
    _cosmeticsFeatureUnlockedSfx.load(d[kCfSfx]);
    _cosmeticsFeatureUnlockedImage = d[kCfImg].asRef();
    _cosmeticsFeatureTitleLocKey.load(d[kCfT]);
    _cosmeticsFeatureSubTitleLocKey.load(d[kCfS]);
    _cosmeticsFeatureDescriptionLocKey.load(d[kCfD]);
    _endlessFeatureUnlockedSfx.load(d[kEnSfx]);
    _endlessFeatureUnlockedImage = d[kEnImg].asRef();
    _endlessFeatureTitleLocKey.load(d[kEnT]);
    _endlessFeatureSubTitleLocKey.load(d[kEnS]);
    _endlessFeatureDescriptionLocKey.load(d[kEnD]);
    _splicingSystemUnlockedSfx.load(d[kSpSfx]);
    _splicingFeatureUnlockedImage = d[kSpImg].asRef();
    _splicingFeatureTitleLocKey.load(d[kSpT]);
    _splicingFeatureSubTitleLocKey.load(d[kSpS]);
    _splicingFeatureDescriptionLocKey.load(d[kSpD]);
    _difficultyUnlockedSfx.load(d[kDiSfx]);
    _difficultyFeatureLocKey.load(d[kDiLoc]);
    // challenges
    static const Key kChUnl("_challengesUnlockedSfx"), kChDelay("_delayAfterPlayingChallengesUnlockedSfx"), kChRoot("_challengesRoot"),
        kChEls("_challengesElements");
    _challengesUnlockedSfx.load(d[kChUnl]);
    _delayAfterPlayingChallengesUnlockedSfx = d[kChDelay].asFloat(0.1f);
    _challengesRoot = ctx.gameObject(d[kChRoot]);
    load_component_list(ctx, d[kChEls], _challengesElements);
    // cosmetics, evolutions, specialisations
    static const Key kCosSfx("_cosmeticsUnlockedSfx"), kCosRoot("_cosmeticsRoot"), kCosEls("_cosmeticRewardElements"), kEvSfx("_evolutionsUnlockedSfx"),
        kEvRoot("_evolutionsRoot"), kEvEls("_evolutionRewardElements"), kSpecSfx("_specialisationsUnlockedSfx"), kSpecRoot("_specialisationsRoot"),
        kSpecEls("_specialisationRewardElements"), kSpecT("_specialisationsInfoIconTitleLocKey"), kSpecD("_specialisationsInfoIconDescriptionLocKey");
    _cosmeticsUnlockedSfx.load(d[kCosSfx]);
    _cosmeticsRoot = ctx.gameObject(d[kCosRoot]);
    load_component_list(ctx, d[kCosEls], _cosmeticRewardElements);
    _evolutionsUnlockedSfx.load(d[kEvSfx]);
    _evolutionsRoot = ctx.gameObject(d[kEvRoot]);
    load_component_list(ctx, d[kEvEls], _evolutionRewardElements);
    _specialisationsUnlockedSfx.load(d[kSpecSfx]);
    _specialisationsRoot = ctx.gameObject(d[kSpecRoot]);
    load_component_list(ctx, d[kSpecEls], _specialisationRewardElements);
    _specialisationsInfoIconTitleLocKey.load(d[kSpecT]);
    _specialisationsInfoIconDescriptionLocKey.load(d[kSpecD]);
    // genetics
    static const Key kMax("_maxGeneticsProgressTime"), kGenSfx("_geneticsUnlockedSfx"), kGenDelay("_delayAfterPlayingGeneticUnlockedSfx"),
        kGenBy("_geneticsUnlockedByLocKey"), kGenT("_geneticsInfoIconTitleLocKey"), kGenD("_geneticsInfoIconDescriptionLocKey"), kGenRoot("_geneticsRoot"),
        kGenEls("_geneticsElements"), kPad("_paddingBetweenDescriptionAndUnlockedByTooltips");
    _maxGeneticsProgressTime = d[kMax].asFloat(5.0f);
    _geneticsUnlockedSfx.load(d[kGenSfx]);
    _delayAfterPlayingGeneticUnlockedSfx = d[kGenDelay].asFloat(0.1f);
    _geneticsUnlockedByLocKey.load(d[kGenBy]);
    _geneticsInfoIconTitleLocKey.load(d[kGenT]);
    _geneticsInfoIconDescriptionLocKey.load(d[kGenD]);
    _geneticsRoot = ctx.gameObject(d[kGenRoot]);
    load_component_list(ctx, d[kGenEls], _geneticsElements);
    _paddingBetweenDescriptionAndUnlockedByTooltips = d[kPad].asVec2(Vec2(0, -10));
}

void ProgressScreenUI::onDestroy() { UnbindGenetics(); }

bool ProgressScreenUI::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_NextProgressScreenClicked")) BTN_NextProgressScreenClicked();
    else if (!strcmp(fn, "BTN_RetryButtonClicked")) BTN_RetryButtonClicked();
    else if (!strcmp(fn, "BTN_PlayAgainButtonClicked")) BTN_PlayAgainButtonClicked();
    else if (!strcmp(fn, "BTN_MainMenuButtonClicked")) BTN_MainMenuButtonClicked();
    else return Component::onMessage(fn, param);
    return true;
}

// EndScreenShortcuts while shown: Continue (hold X) and Main Menu (hold B).  C#-ok: CharacterScreen (no handler),
// the actions' Enable / Disable / SetCallbacks, the shortcuts' Debug.Log
void ProgressScreenUI::update() {
    if (!m_shown || Time::frameCount == m_shownFrame) return;
    InputCallbackContext cont = input_hold_context(input().action("EndScreenShortcuts", "Continue"), m_continueHeld, m_continuePerformed);
    InputCallbackContext menu = input_hold_context(input().action("EndScreenShortcuts", "Main Menu"), m_mainMenuHeld, m_mainMenuPerformed);
    if (cont.started || cont.performed || cont.canceled) OnContinue(cont);
    if (menu.started || menu.performed || menu.canceled) OnMainMenu(menu);
}

// the first state with progress; its page; the shortcuts on
void ProgressScreenUI::Show(const ProgressUnlockedSnapshotComparison& progressSnapshot) {
    if (AudioManager* am = AudioManager::instance()) am->MarkEnteredProgressScreen();
    _currentGeneticUnlockStartIndex = 0;
    _currentChallengeUnlockStartIndex = 0;
    _progressUnlockedSnapshotComparison = progressSnapshot;
    TryGetNextStateWithProgress(ScreenState_StartingState, _currentScreenState);
    gameObject()->setActive(true);
    SetState(_currentScreenState);
    m_shown = true;
    m_shownFrame = Time::frameCount;
}

// C#: ProgressScreenUI.EndReveal (one body with Hide)
void ProgressScreenUI::Hide() {
    m_shown = false;
    gameObject()->setActive(false);
}

// the state itself if it has progress to show, else the next one that has (none past the last)
bool ProgressScreenUI::TryGetNextStateWithProgress(int state, int& nextState) {
    while (!HasMoreProgressForState(state)) {
        if (state == ScreenState_Genetics) {
            nextState = state;
            return false;
        }
        ++state;
    }
    nextState = state;
    return true;
}

void ProgressScreenUI::TryShowNextState() {
    int next = 0;
    if (!TryGetNextStateWithProgress(_currentScreenState, next)) {
        Hide();
        return;
    }
    SetState(next);
}

// the state's page (the roots, the buttons off until its reveal ends), then the buttons it leads to
void ProgressScreenUI::SetState(int state) {
    _currentScreenState = state;
    HideTooltip();
    RefreshRootVisibilities();
    if (_nextScreenButton) _nextScreenButton->setEnabled(false);
    if (_mainMenuButton) _mainMenuButton->setEnabled(false);
    if (_restartButton) _restartButton->setEnabled(false);
    if (_playAgainButton) _playAgainButton->setEnabled(false);
    switch (state) {
    case ScreenState_UnlockedCodexFeature:
        ShowBigFeatureScreen(_codexFeatureUnlockedImage, _codexFeatureTitleLocKey, _codexFeatureSubTitleLocKey, _codexFeatureDescriptionLocKey,
                             _codexSystemUnlockedSfx);
        break;
    case ScreenState_Difficulty: ShowDifficultyScreen(); break;
    case ScreenState_UnlockedSplicingFeature:
        ShowBigFeatureScreen(_splicingFeatureUnlockedImage, _splicingFeatureTitleLocKey, _splicingFeatureSubTitleLocKey, _splicingFeatureDescriptionLocKey,
                             _splicingSystemUnlockedSfx);
        break;
    case ScreenState_UnlockedEndlessFeature:
        ShowBigFeatureScreen(_endlessFeatureUnlockedImage, _endlessFeatureTitleLocKey, _endlessFeatureSubTitleLocKey, _endlessFeatureDescriptionLocKey,
                             _endlessFeatureUnlockedSfx);
        break;
    case ScreenState_UnlockedChallengesFeature:
        ShowBigFeatureScreen(_challengesFeatureUnlockedImage, _challengesFeatureTitleLocKey, _challengesFeatureSubTitleLocKey,
                             _challengesFeatureDescriptionLocKey, _challengesSystemUnlockedSfx);
        break;
    case ScreenState_Challenges: ShowChallengesUnlocks(); break;
    case ScreenState_UnlockedCosmeticsFeature:
        ShowBigFeatureScreen(_cosmeticsFeatureUnlockedImage, _cosmeticsFeatureTitleLocKey, _cosmeticsFeatureSubTitleLocKey, _cosmeticsFeatureDescriptionLocKey,
                             _cosmeticsFeatureUnlockedSfx);
        break;
    case ScreenState_Cosmetics: ShowCosmeticsUnlocks(); break;
    case ScreenState_Evolutions: ShowEvolutionsUnlocks(); break;
    case ScreenState_Specialisations: ShowSpecialisationsUnlocks(); break;
    case ScreenState_Genetics: ShowGeneticsUnlocks(); break;
    default: CRAB_LOG("[ProgressScreenUI] Unknown Screen State %d\n", state); break;
    }
    RefreshButtonVisibilities();
}

void ProgressScreenUI::RefreshRootVisibilities() {
    DisableInfoIcon();
    int s = _currentScreenState;
    if (_bigFeatureRoot) _bigFeatureRoot->setActive((s >= ScreenState_UnlockedCodexFeature && s <= ScreenState_UnlockedChallengesFeature) || s == ScreenState_UnlockedCosmeticsFeature);
    if (_challengesRoot) _challengesRoot->setActive(s == ScreenState_Challenges);
    if (_evolutionsRoot) _evolutionsRoot->setActive(s == ScreenState_Evolutions);
    if (_specialisationsRoot) _specialisationsRoot->setActive(s == ScreenState_Specialisations);
    if (_cosmeticsRoot) _cosmeticsRoot->setActive(s == ScreenState_Cosmetics);
    if (_geneticsRoot) _geneticsRoot->setActive(s == ScreenState_Genetics);
}

void ProgressScreenUI::EnableInfoIcon(const LocalizedStringRef& titleLocKey, const LocalizedStringRef& descriptionLocKey) {
    if (!_infoIcon) return;
    _infoIcon->SetInfoData(&titleLocKey, &descriptionLocKey);
    _infoIcon->gameObject()->setActive(true);
    _infoIcon->HideInfoTooltip();
}

void ProgressScreenUI::DisableInfoIcon() {
    if (_infoIcon) _infoIcon->gameObject()->setActive(false);
}

// another page ahead: next; the last page: the main menu, and a restart (death) or another run (a win)
void ProgressScreenUI::RefreshButtonVisibilities() {
    int next = 0;
    bool hasNext = TryGetNextStateWithProgress(_currentScreenState, next);
    bool alive = PlayerCharacter::IsPlayerAlive();
    if (_nextScreenButton) _nextScreenButton->gameObject()->setActive(hasNext);
    if (_mainMenuButton) _mainMenuButton->gameObject()->setActive(!hasNext);
    if (_restartButton) _restartButton->gameObject()->setActive(!hasNext && !alive);
    if (_playAgainButton) _playAgainButton->gameObject()->setActive(!hasNext && alive);
}

void ProgressScreenUI::SetBackgroundState(bool isBigUnlock) {
    if (_unlocksBackground) _unlocksBackground->setEnabled(isBigUnlock);
    if (_progressBackground) _progressBackground->setEnabled(!isBigUnlock);
    if (_panelTitleLocKey) _panelTitleLocKey->setReference(isBigUnlock ? _unlocksTitleLocKey : _progressTitleLocKey);
}

// the pages a state still has (a big feature: once, if it just unlocked; a list: while entries remain)
bool ProgressScreenUI::HasMoreProgressForState(int state) const {
    const ProgressUnlockedSnapshotComparison& p = _progressUnlockedSnapshotComparison;
    switch (state) {
    case ScreenState_StartingState: return false;
    case ScreenState_UnlockedCodexFeature: return p.HasJustUnlockedCodex && _currentScreenState != state;
    case ScreenState_Difficulty: return p.HasUnlockedNewDifficulty() && _currentScreenState != state;
    case ScreenState_UnlockedSplicingFeature: return p.HasJustUnlockedSplicing && _currentScreenState != state;
    case ScreenState_UnlockedEndlessFeature: return p.HasJustUnlockedEndless && _currentScreenState != state;
    case ScreenState_UnlockedChallengesFeature: return p.HasJustUnlockedChallenges && _currentScreenState != state;
    case ScreenState_Challenges: return _currentChallengeUnlockStartIndex < (int)p.ChallengeProgress.size();
    case ScreenState_UnlockedCosmeticsFeature: return p.HasJustUnlockedCosmetics && _currentScreenState != state;
    case ScreenState_Cosmetics: return _currentCosmeticsUnlockStartIndex < (int)p.CosmeticsUnlocked.size();
    case ScreenState_Evolutions: return _currentEvolutionsUnlockStartIndex < (int)p.EvolutionAbilitiesUnlocked.size();
    case ScreenState_Specialisations: return _currentSpecialisationsUnlockStartIndex < (int)p.SpecialisationsUnlocked.size();
    case ScreenState_Genetics: return _currentGeneticUnlockStartIndex < (int)p.GeneticProgress.size();
    default:
        CRAB_LOG("[ProgressScreenUI] Unsupported screen state %d\n", state);
        return false;
    }
}

void ProgressScreenUI::SetButtonEnabledState(bool isEnabled) {
    if (_nextScreenButton) _nextScreenButton->setEnabled(isEnabled);
    if (_mainMenuButton) _mainMenuButton->setEnabled(isEnabled);
    if (_restartButton) _restartButton->setEnabled(isEnabled);
    if (_playAgainButton) _playAgainButton->setEnabled(isEnabled);
}

void ProgressScreenUI::HideTooltip() {
    if (_tooltip) _tooltip->Hide();
    if (_progressBarTooltip) _progressBarTooltip->Hide();
}

// a big feature's page: its picture and texts, the gift opening
void ProgressScreenUI::ShowBigFeatureScreen(const ObjRef& image, const LocalizedStringRef& title, const LocalizedStringRef& subTitle,
                                            const LocalizedStringRef& description, const AkEventRef& unlockSfx) {
    SetBackgroundState(true);
    if (_bigFeatureImage) _bigFeatureImage->setSprite(assets().load<Sprite>(image));
    if (_bigFeatureTitleLocHandler) _bigFeatureTitleLocHandler->setReference(title);
    if (_bigFeatureSubTitleLocHandler) _bigFeatureSubTitleLocHandler->setReference(subTitle);
    if (_bigFeatureDescriptionLocHandler) _bigFeatureDescriptionLocHandler->setReference(description);
    start_coroutine(new CoRevealBigGift(this, unlockSfx));
}

// the pressure unlocked: its picture, name and description as a big feature
void ProgressScreenUI::ShowDifficultyScreen() {
    SetBackgroundState(true);
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    DifficultyUnlockableInfoEntry* data = drm && _progressUnlockedSnapshotComparison.DifficultyUnlocked.hasValue
                                              ? drm->GetData(_progressUnlockedSnapshotComparison.DifficultyUnlocked.value) : 0;
    if (!data) return;
    if (_bigFeatureImage) _bigFeatureImage->setSprite(assets().load<Sprite>(data->_icon));
    if (_bigFeatureTitleLocHandler) _bigFeatureTitleLocHandler->setReference(_difficultyFeatureLocKey);
    if (_bigFeatureSubTitleLocHandler) _bigFeatureSubTitleLocHandler->setReference(data->_titleLocKey);
    if (_bigFeatureDescriptionLocHandler) _bigFeatureDescriptionLocHandler->setReference(data->_descriptionLocKey);
    start_coroutine(new CoRevealBigGift(this, _difficultyUnlockedSfx));
}

// a page of the challenges' progress (their boxes locked until the reveal unlocks the beaten ones)
void ProgressScreenUI::ShowChallengesUnlocks() {
    SetBackgroundState(true);
    _remainingChallengeProgressToShowForCurrentReveal.clear();
    const std::vector<ChallengeProgressComparison>& progress = _progressUnlockedSnapshotComparison.ChallengeProgress;
    int start = _currentChallengeUnlockStartIndex, n = (int)_challengesElements.size();
    int last = crab_min(start + n, (int)progress.size() - 1);
    _currentChallengeUnlockStartIndex = last + 1;
    for (int i = 0; i < n; ++i) {
        ChallengeProgressUnlockUI* element = _challengesElements[i];
        if (!element) continue;
        int index = start + i;
        element->gameObject()->setActive(index <= last);
        if (index > last) continue;
        const ChallengeProgressComparison& c = progress[index];
        _remainingChallengeProgressToShowForCurrentReveal.push_back(c);
        element->SetChallenge(c.Challenge);
        element->SetIsUnlocked(false);
        element->SetProgress(c.PreviousValue, c.NewValue);
    }
    start_coroutine(new CoRevealChallenges(this));
}

// a page of rewards (cosmetics, evolutions, specialisations): their icons (the rest hidden); the buttons at once
void ProgressScreenUI::ShowRewardsUnlocks(const std::vector<ManagedRef>& rewards, const std::vector<RewardIconUI*>& elements, int& startIndex,
                                          const AkEventRef& unlockSfx) {
    SetBackgroundState(false);
    if (unlockSfx.valid()) unlockSfx.post(gameObject());
    int start = startIndex, end = start + (int)elements.size(), count = (int)rewards.size();
    int newStart = count - 1 <= end - 1 ? count : end;
    startIndex = newStart;
    for (u32 i = 0; i < elements.size(); ++i) {
        RewardIconUI* element = elements[i];
        if (!element) break;
        int index = (int)i + start;
        if (index > newStart - 1) element->Hide();
        else element->Initialize(_tooltip, rewards[index], false, true);
    }
    SetButtonEnabledState(true);
    if (_buttonsRoot) _buttonsRoot->setActive(true);
}

void ProgressScreenUI::ShowCosmeticsUnlocks() {
    std::vector<ManagedRef> rewards;
    const std::vector<std::pair<int, int> >& unlocked = _progressUnlockedSnapshotComparison.CosmeticsUnlocked;
    for (u32 i = 0; i < unlocked.size(); ++i) rewards.push_back(ManagedRef::Make("CosmeticReward", unlocked[i].first, unlocked[i].second));
    ShowRewardsUnlocks(rewards, _cosmeticRewardElements, _currentCosmeticsUnlockStartIndex, _cosmeticsUnlockedSfx);
}

void ProgressScreenUI::ShowEvolutionsUnlocks() {
    std::vector<ManagedRef> rewards;
    const std::vector<int>& unlocked = _progressUnlockedSnapshotComparison.EvolutionAbilitiesUnlocked;
    for (u32 i = 0; i < unlocked.size(); ++i) rewards.push_back(ManagedRef::Make("EvolutionReward", unlocked[i]));
    ShowRewardsUnlocks(rewards, _evolutionRewardElements, _currentEvolutionsUnlockStartIndex, _evolutionsUnlockedSfx);
}

void ProgressScreenUI::ShowSpecialisationsUnlocks() {
    std::vector<ManagedRef> rewards;
    const std::vector<int>& unlocked = _progressUnlockedSnapshotComparison.SpecialisationsUnlocked;
    for (u32 i = 0; i < unlocked.size(); ++i) rewards.push_back(ManagedRef::Make("SpecialisationReward", unlocked[i]));
    EnableInfoIcon(_specialisationsInfoIconTitleLocKey, _specialisationsInfoIconDescriptionLocKey);
    ShowRewardsUnlocks(rewards, _specialisationRewardElements, _currentSpecialisationsUnlockStartIndex, _specialisationsUnlockedSfx);
}

void ProgressScreenUI::UnbindGenetics() {
    for (u32 i = 0; i < m_boundGenetics.size(); ++i) {
        m_boundGenetics[i]->OnHoverStarted.remove<ProgressScreenUI, &ProgressScreenUI::OnGeneticHoverStarted>(this);
        m_boundGenetics[i]->OnHoverFinished.remove<ProgressScreenUI, &ProgressScreenUI::OnGeneticHoverFinished>(this);
    }
    m_boundGenetics.clear();
}

// a page of the genetics' progress (counting up from where it was)
void ProgressScreenUI::ShowGeneticsUnlocks() {
    SetBackgroundState(false);
    EnableInfoIcon(_geneticsInfoIconTitleLocKey, _geneticsInfoIconDescriptionLocKey);
    UnbindGenetics();
    _remainingGeneticProgressToShowForCurrentReveal.clear();
    const std::vector<GeneticProgressComparison>& progress = _progressUnlockedSnapshotComparison.GeneticProgress;
    int n = (int)_geneticsElements.size(), start = _currentGeneticUnlockStartIndex, total = (int)progress.size();
    int end = crab_min(start + n, total);
    _currentGeneticUnlockStartIndex = end;
    for (int i = 0; i < n; ++i) {
        GeneticProgressUnlockUI* element = _geneticsElements[i];
        if (!element) continue;
        int index = start + i;
        element->gameObject()->setActive(index <= end - 1);
        if (index > end - 1) continue;
        element->OnHoverStarted.add<ProgressScreenUI, &ProgressScreenUI::OnGeneticHoverStarted>(this);
        element->OnHoverFinished.add<ProgressScreenUI, &ProgressScreenUI::OnGeneticHoverFinished>(this);
        m_boundGenetics.push_back(element);
        const GeneticProgressComparison& g = progress[index];
        _remainingGeneticProgressToShowForCurrentReveal.push_back(g);
        element->SetGenetic(g.Genetic);
        element->SetIsUnlocked(false);
        element->SetProgress(g.CurrentShowingValue, g.RequiredValue);
    }
    start_coroutine(new CoRevealGenetics(this));
}

// a genetic's tooltip on the side of the screen away from it: still locked, what unlocks it; unlocked, its
// description with what unlocked it below
void ProgressScreenUI::OnGeneticHoverStarted(AGenericProgressUnlockUI* element) {
    GeneticsRuntimeManager* grm = GeneticsRuntimeManager::instance();
    if (!element || !grm || !element->typeInfo()->isA(&GeneticProgressUnlockUI::s_type)) return;
    GeneticUnlockableInfoEntry* data = grm->GetData(static_cast<GeneticProgressUnlockUI*>(element)->Genetic());
    if (!data) return;
    Transform* t = element->transform();
    if (!t->isRectTransform()) return;
    RectTransform* rect = static_cast<RectTransform*>(t);
    // C#: WorldGuiManager._mainCanvas.pixelRect: the left half shows it on the right (ETooltipPosition Right 3, else Left 2)
    UISystem& ui = UISystem::get();
    int tooltipPosition = rect->worldRect().center().x <= ui.screenWidth() * 0.5f ? 3 : 2;
    TooltipManager* manager = TooltipManager::instance();
    if (!element->IsUnlocked()) {
        if (manager) manager->SetTooltipAtBestPosition(_progressBarTooltip, rect, tooltipPosition, Vec2());
        if (_progressBarTooltip) _progressBarTooltip->Show(&_geneticsUnlockedByLocKey, &data->_unlockRequirementsDescriptionLocKey);
        return;
    }
    if (manager) manager->SetTooltipAtBestPosition(_tooltip, rect, tooltipPosition, Vec2());
    if (_tooltip) _tooltip->Show(&data->_titleLocKey, &data->_descriptionLocKey);
    // the "unlocked by" tooltip under the description (C#: once the description's position is final)
    Transform* tt = _tooltip ? _tooltip->transform() : 0;
    // C#: ProgressScreenUI.OnMainGeneticDescriptionTooltipPositionFinalised (under the description's tooltip once it is placed)
    if (manager && tt && tt->isRectTransform())
        manager->SetTooltipAtBestPosition(_progressBarTooltip, static_cast<RectTransform*>(tt), 1, _paddingBetweenDescriptionAndUnlockedByTooltips);
    if (_progressBarTooltip) _progressBarTooltip->Show(&_geneticsUnlockedByLocKey, &data->_unlockRequirementsDescriptionLocKey);
}

// Continue: the next page, else a restart (death) or another run (win)
void ProgressScreenUI::OnContinue(const InputCallbackContext& context) {
    bool next = _nextScreenButton && _nextScreenButton->gameObject()->activeInHierarchy();
    bool restart = _restartButton && _restartButton->gameObject()->activeInHierarchy();
    bool again = _playAgainButton && _playAgainButton->gameObject()->activeInHierarchy();
    ShortcutHint* hint = next ? _nextScreenShortcutHint : restart ? _restartShortcutHint : again ? _playAgainShortcutHint : 0;
    if (!hint || !hint->isActiveAndEnabled()) return;
    if (context.started) hint->ShortcutStarted();
    if (context.performed) {
        hint->ShortcutCompleted();
        if (next) TryShowNextState();
        else if (restart) BTN_RetryButtonClicked();
        else {
            WorldEvents::GameplayEnded.invoke();
            GameFlowController::TriggerPlayAgainFlow();
        }
    }
    if (context.canceled) hint->ShortcutCancelled();
}

void ProgressScreenUI::OnMainMenu(const InputCallbackContext& context) {
    if (!_mainMenuButton || !_mainMenuButton->isActiveAndEnabled() || !_mainMenuShortcutHint || !_mainMenuShortcutHint->isActiveAndEnabled()) return;
    if (context.started) _mainMenuShortcutHint->ShortcutStarted();
    if (context.performed) {
        _mainMenuShortcutHint->ShortcutCompleted();
        if (_levelSelector) _levelSelector->onMessage("LoadMainMenu", Node());
    }
    if (context.canceled) _mainMenuShortcutHint->ShortcutCancelled();
}

void ProgressScreenUI::BTN_RetryButtonClicked() {
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->RestartWorld();
}

// another run of the same kind: the pressure selector (a challenge: the challenges)
void ProgressScreenUI::BTN_PlayAgainButtonClicked() {
    WorldEvents::GameplayEnded.invoke();
    GameFlowController::TriggerPlayAgainFlow();
}

void ProgressScreenUI::BTN_MainMenuButtonClicked() {
    if (_levelSelector) _levelSelector->onMessage("LoadMainMenu", Node());
}

} // namespace crab
