// World.UI.PoiChoicePickerUI: the screen of a point of interest's choices (WorldEvents.PoiInteraction).  The chosen card
// plays its feedback, the screen closes, the other choices are rejected and the chosen one is applied
// (WorldEvents.PoiWasUsed).  World.UI.PoiChoiceCardUI: one choice (hidden until revealed, greyed out while it can't be
// afforded, its prerequisites shown while unusable).
#ifndef CRAB_GAME_UI_POI_PICKER_H
#define CRAB_GAME_UI_POI_PICKER_H

#include "ui_common.h"
#include "../../engine/audio/ak_components.h"
#include <map>
#include <vector>

namespace crab {

class APointOfInterest;
class APointOfInterestChoiceData;
class Canvas;
class Image;
class Button;
class LocalizeStringEvent;
class TextMeshProUGUI;
class GreyscaleMaterialController;
class MMFeedbacks;
class ShortcutHint;
class GenericTooltip;

class StubbornMpIcon;
class PollChosenPercentageFeedbackUI;
class TwitchPollCountdownUI;

class PoiChoiceCardUI : public Component {
    CRAB_DECLARE_COMPONENT(PoiChoiceCardUI)
public:
    StubbornMpIcon* StubbornIcon() const { return _stubbornMpIcon; }
    PoiChoiceCardUI();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void Show(APointOfInterestChoiceData* choiceData);
    void OnPointerEnter();
    void OnPointerExit();
    void OnPointerClick(int button);
    void OnButtonClicked() { OnPointerClick(0); }
    // C#: get_ChoiceData, get_IsAbleToAfford, get_IsRevealed, get_IsUseable, get_ShortcutHint
    APointOfInterestChoiceData* ChoiceData() const { return m_choiceData; }
    bool IsAbleToAfford() const { return _isAbleToAfford; }
    void SetIsAbleToAfford(bool value);
    bool IsRevealed;
    bool IsUseable;
    ShortcutHint* GetShortcutHint() const { return _shortcutHint; }
    MMFeedbacks* OnChosenFeedback() const { return _onChosenFeedback; }
    Event1<PoiChoiceCardUI*> OnStartHover, OnFinishedHover, OnClicked;
private:
    StubbornMpIcon* _stubbornMpIcon;
    Transform* _dataContainerRoot;
    GameObject* _useableChoiceCardRoot;
    Image* _choiceImage;
    LocalizeStringEvent* _choiceNameLocHandler;
    TextMeshProUGUI* _choiceDescription;
    TextMeshProUGUI* _wipTmp;
    ShortcutHint* _shortcutHint;
    GameObject* _unusableChoiceCardRoot;
    LocalizeStringEvent* _prerequisitesDescriptionLocHandler;
    GreyscaleMaterialController* _greyscaleMaterialController;
    GameObject* _mutagenCostRoot;
    TextMeshProUGUI* _mutagenCostText;
    MMFeedbacks* _onShowFeedback;
    MMFeedbacks* _onStartHoverFeedback;
    MMFeedbacks* _onFinishedHoverFeedback;
    MMFeedbacks* _onChosenFeedback;
    MMFeedbacks* _hideAfterChosenFeedback;
    APointOfInterestChoiceData* m_choiceData;
    Button* _button;
    PollChosenPercentageFeedbackUI* _pollChosenPercentageFeedbackUI;
    bool _isAbleToAfford;
    bool m_hooked;
};

class PoiChoicePickerUI : public Component, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(PoiChoicePickerUI)
public:
    PoiChoicePickerUI();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // C#: get_IsShowing
    bool IsShowing() const;
private:
    class CoChooseCard;
    void Show(APointOfInterest* pointOfInterest, std::vector<APointOfInterestChoiceData*>* poiChoicesData);
    void OnCardChosen(PoiChoiceCardUI* card);
    void FinalizeChoice(PoiChoiceCardUI* card);
    void Hide();
    void OnPlayerWonOrLost();
    void OnPlayerWon(int) { OnPlayerWonOrLost(); }
    void OnPlayerLost(int) { OnPlayerWonOrLost(); }
    void OnCardHovered(PoiChoiceCardUI* poiChoice);
    // the Stubborn seal under the cursor: its tooltip in the first keyword tooltip's place; then the card's again
    void OnStubbornHoverStarted(const LocalizedStringRef* titleLocKey, const std::string* description);
    void OnStubbornHoverEnded();
    void OnCardFinishedHovered(PoiChoiceCardUI* poiChoice);
    void UnbindCards();
    void CleanupPoll();
    Canvas* _canvas;
    TwitchPollCountdownUI* _twitchPollCountdownUI;
    LocalizeStringEvent* _poiNameLocHandler;
    std::map<int, Image*> _biomeMappings;
    Transform* _choiceCardParent;
    Image* _daytimeBackground;
    std::vector<PoiChoiceCardUI*> _availableCards;
    std::vector<PoiChoiceCardUI*> _useableCards;
    float _delayAfterReactingToChoiceBeforeReactingToMain;
    float _delayBeforeHidingUi;
    AkEventRef _onShowEvent, _onHideEvent;
    Component* _layoutGroup;
    float _threeCardSpacing, _twoCardSpacing;
    int _poiType;
    int _revealedNumberOfCards;
    Ref<PoiChoiceCardUI> _hoveredCard;
    Ref<GameObject> m_lastSelected;
    // the keyword tooltips beside the cards (the first ones, nearest the hovered card)
    void HideAllTooltips();
    void PrioritiseTooltips(int numKeywordsToShow);
    void ShowTooltipsForPoiChoice(PoiChoiceCardUI* poiChoice, const std::vector<std::string>* keywords);
    int SortByDistanceToHoveredCard(GenericTooltip* a, GenericTooltip* b) const;
    std::vector<GenericTooltip*> _defaultPoiPickerTooltips, _twoCardsPoiPickerTooltips, _poiPickerTooltipsToUse, _filteredReusablePoiPickerTooltips;
    std::vector<std::string> _reusableKeywords;
    bool _isShowingStubbornTooltip;     // the Stubborn genetic's tooltip is up (OnStubbornHoverStarted / Ended)
    bool m_bound, m_screenActive;
};

} // namespace crab

#endif
