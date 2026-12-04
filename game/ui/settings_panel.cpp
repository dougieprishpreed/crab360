// World.UI.SettingsPanel and the settings dropdowns.
// The page's options are navigated up and down in their order (the virtual mouse's place); a dropdown that can't be
// used still takes the selection to show why (its tooltip), as the mouse could still hover it.
// C#-ok (the console): the window mode row and the prevent-cursornisation toggle are hidden as the game hides them on
// the Steam Deck (no window, no mouse cursor); the gamepad cursor speed (the port navigates by selection, it has no
// virtual mouse), the Twitch section and the data collection consent / privacy policy (no Twitch, no analytics, no
// browser) are not shown.  The gamepad selection lands on the open page's first option and goes back where it was
// when the panel closes (the PC game moves a virtual mouse instead).
#include "settings_panel.h"
#include "tooltips.h"
#include "../flow/game_flow.h"
#include "../save/save_manager.h"
#include "../settings/game_settings.h"
#include "../settings/fps_manager.h"
#include "../audio/audio_manager.h"
#include "../../engine/scene/world.h"
#include <math.h>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(SettingsPanel, Component)
CRAB_DEFINE_COMPONENT(ASettingsDropdown, Component)
CRAB_DEFINE_COMPONENT(LanguageDropdown, ASettingsDropdown)
CRAB_DEFINE_COMPONENT(FpsDropdown, ASettingsDropdown)
CRAB_DEFINE_COMPONENT(HallucinogenicDropdown, ASettingsDropdown)
CRAB_DEFINE_COMPONENT(PopupTextLevelDropdown, ASettingsDropdown)
CRAB_DEFINE_COMPONENT(FullScreenModeDropdown, ASettingsDropdown)
CRAB_REGISTER_SCRIPT(SettingsPanel, "World.UI.SettingsPanel")
CRAB_REGISTER_SCRIPT(LanguageDropdown, "World.UI.LanguageDropdown")
CRAB_REGISTER_SCRIPT(FpsDropdown, "World.UI.FpsDropdown")
CRAB_REGISTER_SCRIPT(HallucinogenicDropdown, "World.UI.HallucinogenicDropdown")
CRAB_REGISTER_SCRIPT(PopupTextLevelDropdown, "World.UI.PopupTextLevelDropdown")
CRAB_REGISTER_SCRIPT(FullScreenModeDropdown, "World.UI.FullScreenModeDropdown")

static const char* const CURSOR_ACCELERATION_PATH = "CursorAccelerationMultiplier";
static const char* const EVOLUTION_PICKER_REVEAL_PATH = "EvolutionPickerReveal";

// UnityEngine.Mathf.RoundToInt (banker's rounding at .5)
static int round_to_int(float v) {
    double f = floor((double)v);
    double frac = (double)v - f;
    if (frac > 0.5) return (int)f + 1;
    if (frac < 0.5) return (int)f;
    return ((long long)f % 2 == 0) ? (int)f : (int)f + 1;
}

static float slider01(Slider* s) { return s && s->maxValue != 0 ? clamp01(s->value / s->maxValue) : 0.0f; }

// ======================================================================= SettingsPanel
SettingsPanel::SettingsPanel()
    : _languageDropdown(0), _fullscreenDropdown(0), _fpsDropdown(0), _hallucinogenicDropdown(0), _popupTextLevelDropdown(0), _canvas(0),
      _toggleGroup(0), _activeTabSortOrder(13), _inactiveTabSortOrder(12), _pageIndex(0), _globalVolumeSlider(0), _sfxVolumeSlider(0),
      _musicVolumeSlider(0), _evolutionRevealMusicVolumeSlider(0), _cursorAccelerationMultiplierSlider(0), _vSyncToggle(0),
      _dataCollectionToggle(0), _privacyPolicyBtn(0), _dataCollectionText(0), _screenshakeToggle(0), _preventCursornisationToggle(0),
      _showFullEvolutionRevealsToggle(0), _flashingFeedbackToggle(0), _nightBrightnessSlider(0), _nightBrightnessLocKeyHandler(0),
      _rebindPanelUI(0), m_registered(false), m_settingsChanged(false), m_didStart(false), m_enabledFrame(0) {}

void SettingsPanel::load(LoadContext& ctx, const Node& d) {
    static const Key kCanvas("_canvas"), kGroup("_toggleGroup"), kActive("_activeTabSortOrder"), kInactive("_inactiveTabSortOrder"), kTabs("_tabs"),
        kPages("_pages"), kGlobal("_globalVolumeSlider"), kSfx("_sfxVolumeSlider"), kMusic("_musicVolumeSlider"),
        kEvo("_evolutionRevealMusicVolumeSlider"), kFull("_fullscreenDropdown"), kLang("_languageDropdown"),
        kCursor("_cursorAccelerationMultiplierSlider"), kFps("_fpsDropdown"), kVSync("_vSyncToggle"), kData("_dataCollectionToggle"),
        kPrivacy("_privacyPolicyBtn"), kDataText("_dataCollectionText"), kShake("_screenshakeToggle"), kCursorToggle("_preventCursornisationToggle"),
        kReveals("_showFullEvolutionRevealsToggle"), kFlash("_flashingFeedbackToggle"), kHallu("_hallucinogenicDropdown"),
        kPopup("_popupTextLevelDropdown"), kNight("_nightBrightnessSlider"), kNightLoc("_nightBrightnessLocKeyHandler"), kRebind("_rebindPanelUI");
    _canvas = ctx.get<Canvas>(d[kCanvas]);
    _toggleGroup = ctx.component(d[kGroup]);
    _activeTabSortOrder = d[kActive].asInt(13);
    _inactiveTabSortOrder = d[kInactive].asInt(12);
    _tabs.clear();
    for (Node::Iter it = d[kTabs].iter(); it.valid(); it.next()) _tabs.push_back(ctx.get<Toggle>(it.value()));
    _pages.clear();
    for (Node::Iter it = d[kPages].iter(); it.valid(); it.next()) _pages.push_back(ctx.gameObject(it.value()));
    _globalVolumeSlider = ctx.get<Slider>(d[kGlobal]);
    _sfxVolumeSlider = ctx.get<Slider>(d[kSfx]);
    _musicVolumeSlider = ctx.get<Slider>(d[kMusic]);
    _evolutionRevealMusicVolumeSlider = ctx.get<Slider>(d[kEvo]);
    _fullscreenDropdown = ctx.get<FullScreenModeDropdown>(d[kFull]);
    _languageDropdown = ctx.get<LanguageDropdown>(d[kLang]);
    _cursorAccelerationMultiplierSlider = ctx.get<Slider>(d[kCursor]);
    _fpsDropdown = ctx.get<FpsDropdown>(d[kFps]);
    _vSyncToggle = ctx.get<Toggle>(d[kVSync]);
    _dataCollectionToggle = ctx.get<Toggle>(d[kData]);
    _privacyPolicyBtn = ctx.get<Button>(d[kPrivacy]);
    _dataCollectionText = ctx.get<TextMeshProUGUI>(d[kDataText]);
    _screenshakeToggle = ctx.get<Toggle>(d[kShake]);
    _preventCursornisationToggle = ctx.get<Toggle>(d[kCursorToggle]);
    _showFullEvolutionRevealsToggle = ctx.get<Toggle>(d[kReveals]);
    _flashingFeedbackToggle = ctx.get<Toggle>(d[kFlash]);
    _hallucinogenicDropdown = ctx.get<HallucinogenicDropdown>(d[kHallu]);
    _popupTextLevelDropdown = ctx.get<PopupTextLevelDropdown>(d[kPopup]);
    _nightBrightnessSlider = ctx.get<Slider>(d[kNight]);
    _nightBrightnessLocKeyHandler = ctx.get<LocalizeStringEvent>(d[kNightLoc]);
    _rebindPanelUI = ctx.component(d[kRebind]);
}

// the tabs switch pages and share the toggle group
void SettingsPanel::awake() {
    for (u32 i = 0; i < _tabs.size(); ++i) {
        if (!_tabs[i]) continue;
        _tabs[i]->onValueChanged.addValue(this, &SettingsPanel::CheckForTab);
        _tabs[i]->group = _toggleGroup;
    }
}

// the toggles' listeners; the first page open
void SettingsPanel::start() {
    if (_dataCollectionToggle) _dataCollectionToggle->onValueChanged.addValue(this, &SettingsPanel::DataCollectionConsentToggle_ValueChanged);
    if (_vSyncToggle) _vSyncToggle->onValueChanged.addValue(this, &SettingsPanel::VSyncToggle_ValueChanged);
    if (_screenshakeToggle) _screenshakeToggle->onValueChanged.addValue(this, &SettingsPanel::ScreenshakeToggle_ValueChanged);
    if (_showFullEvolutionRevealsToggle)
        _showFullEvolutionRevealsToggle->onValueChanged.addValue(this, &SettingsPanel::ShowFullEvolutionRevealsToggle_ValueChanged);
    if (_preventCursornisationToggle)
        _preventCursornisationToggle->onValueChanged.addValue(this, &SettingsPanel::PreventCursornisationToggle_ValueChanged);
    if (_flashingFeedbackToggle) _flashingFeedbackToggle->onValueChanged.addValue(this, &SettingsPanel::FlashingFeedbackToggle_ValueChanged);
    // C#: hidden on the Steam Deck; the console has no mouse cursor either
    if (_preventCursornisationToggle) _preventCursornisationToggle->gameObject()->setActive(false);
    _pageIndex = 0;
    m_didStart = true;
    if (_tabs.empty() || _pages.empty()) {
        CRAB_LOG("SettingsPanel: tabs or pages not properly setup in Settings\n");
        return;
    }
    ShowPageState();
    SelectFirstOnPage();
}

// the current values on the controls; the panel's shortcuts; the gamepad selection on the open page
void SettingsPanel::onEnable() {
    ScreenManagement::SetScreenUIActive(this, true);
    ScreenManagement::SetPausableScreenShown(this, true);       // IPauseOnShowingUIScreen
    m_enabledFrame = Time::frameCount;
    m_settingsChanged = false;
    m_selectedBefore = EventSystem::get().selectedObject();
    const SettingsSaveData& st = SaveManager::Instance().Settings;
    SaveManager& prefs = SaveManager::Instance();
    if (_globalVolumeSlider) _globalVolumeSlider->setValue(st.MasterVolume * _globalVolumeSlider->maxValue, false);
    if (_sfxVolumeSlider) _sfxVolumeSlider->setValue(st.SfxVolume * _sfxVolumeSlider->maxValue, false);
    if (_musicVolumeSlider) _musicVolumeSlider->setValue(st.MusicVolume * _musicVolumeSlider->maxValue, false);
    if (_evolutionRevealMusicVolumeSlider)
        _evolutionRevealMusicVolumeSlider->setValue(prefs.GetPrefFloat(EVOLUTION_PICKER_REVEAL_PATH, 1.0f) * _evolutionRevealMusicVolumeSlider->maxValue,
                                                    false);
    if (_cursorAccelerationMultiplierSlider)
        _cursorAccelerationMultiplierSlider->setValue(prefs.GetPrefFloat(CURSOR_ACCELERATION_PATH, 0.5f) * _cursorAccelerationMultiplierSlider->maxValue,
                                                      false);
    // C#: UgsAnalytics.IsInitialized (never on the console)
    if (_dataCollectionToggle) {
        _dataCollectionToggle->setInteractable(false);
        _dataCollectionToggle->setIsOn(Settings::SendingTelemetry(), false);
    }
    if (_dataCollectionText) _dataCollectionText->gameObject()->setActive(!Settings::SendingTelemetry());
    if (_vSyncToggle) _vSyncToggle->setIsOn(FpsManager::VSync(), false);
    if (_screenshakeToggle) _screenshakeToggle->setIsOn(Settings::Screenshake(), false);
    if (_showFullEvolutionRevealsToggle) _showFullEvolutionRevealsToggle->setIsOn(Settings::ShowFullEvolutionReveals(), false);
    if (_preventCursornisationToggle) _preventCursornisationToggle->setIsOn(Settings::PreventCursornisation(), false);
    if (_flashingFeedbackToggle) _flashingFeedbackToggle->setIsOn(Settings::FlashingFeedback(), false);
    if (_nightBrightnessSlider) _nightBrightnessSlider->setValue(Settings::AdditionalNightBrightness() * 100.0f, false);
    RefreshNightBrightnessText();
    RefreshPreventCursornisationToggleState();
    // C#: the window mode's row hidden on the Steam Deck (the console has no window); the PC-only sections
    if (_fullscreenDropdown && _fullscreenDropdown->transform()->parent()) _fullscreenDropdown->transform()->parent()->gameObject()->setActive(false);
    static const char* const pcOnly[] = { "Gamepad", "Twitch", "DataCompliance" };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(pcOnly); ++i) ui_set_active(gameObject(), pcOnly[i], false);
    PanelShortcuts::Register(this);
    m_registered = true;
    EventSystem::get().pushModalRoot(transform());
    if (_vSyncToggle && _fpsDropdown && _fpsDropdown->Dropdown()) _fpsDropdown->Dropdown()->setInteractable(!_vSyncToggle->isOn);
    if (_canvas) _canvas->setEnabled(true);
    if (m_didStart) {
        ShowPageState();
        SelectFirstOnPage();
    }
}

void SettingsPanel::onDisable() {
    ScreenManagement::SetScreenUIActive(this, false);
    ScreenManagement::SetPausableScreenShown(this, false);
    if (m_registered) PanelShortcuts::Unregister(this);
    m_registered = false;
    EventSystem::get().popModalRoot(transform());
    if (_canvas) _canvas->setEnabled(false);
    // BetterPrefs saves as it goes (the console writes the settings with the save file once the panel closes)
    SaveManager& save = SaveManager::Instance();
    if (save.Settings.Language != loc().locale()) {
        save.Settings.Language = loc().locale();
        m_settingsChanged = true;
    }
    if (m_settingsChanged) save.SaveSettings();
    m_settingsChanged = false;
    GameObject* back = m_selectedBefore.get();
    m_selectedBefore = 0;
    if (back && back->activeInHierarchy()) EventSystem::get().setSelectedGameObject(back);
}

void SettingsPanel::onDestroy() {
    for (u32 i = 0; i < _tabs.size(); ++i)
        if (_tabs[i]) _tabs[i]->onValueChanged.removeAll();
}

// the panel's shortcuts (B closes, LB / RB change the page)
void SettingsPanel::update() {
    if (!m_registered || Time::frameCount == m_enabledFrame) return;
    if (!PanelShortcuts::IsActiveUser(this)) return;
    if (PanelShortcuts::ClosePressedFor(this)) OnClose();
    else if (PanelShortcuts::PressedFor(this, "MoreInformation")) OnMoreInformation();
    else if (PanelShortcuts::PressedFor(this, "PreviousPage")) OnPreviousPage();
    else if (PanelShortcuts::PressedFor(this, "NextPage")) OnNextPage();
}

bool SettingsPanel::onMessage(const char* fn, const Node& param) {
    (void)param;
    if (!strcmp(fn, "SetGlobalVolume")) SetGlobalVolume();
    else if (!strcmp(fn, "SetSFXVolume")) SetSFXVolume();
    else if (!strcmp(fn, "SetMusicVolume")) SetMusicVolume();
    else if (!strcmp(fn, "SetEvolutionRevealMusicVolume")) SetEvolutionRevealMusicVolume();
    else if (!strcmp(fn, "SetCursorAccelerationMultiplier")) SetCursorAccelerationMultiplier();
    else if (!strcmp(fn, "BTN_SetNightBrightness")) BTN_SetNightBrightness();
    else if (!strcmp(fn, "BTN_PrivacyPolicyClicked")) BTN_PrivacyPolicyClicked();
    else if (!strcmp(fn, "BTN_RebindInputClicked")) BTN_RebindInputClicked();
    else if (!strcmp(fn, "CloseAllDropdowns")) CloseAllDropdowns();      // the background's ReactToClickUI
    else return false;
    return true;
}

// the user mix volumes (AudioManager's prefs and RTPCs)
void SettingsPanel::SetGlobalVolume() {
    if (!_globalVolumeSlider) return;
    SaveManager::Instance().Settings.MasterVolume = slider01(_globalVolumeSlider);
    SaveManager::Instance().ApplyVolumes();
    m_settingsChanged = true;
}

void SettingsPanel::SetSFXVolume() {
    if (!_sfxVolumeSlider) return;
    SaveManager::Instance().Settings.SfxVolume = slider01(_sfxVolumeSlider);
    SaveManager::Instance().ApplyVolumes();
    m_settingsChanged = true;
}

void SettingsPanel::SetMusicVolume() {
    if (!_musicVolumeSlider) return;
    SaveManager::Instance().Settings.MusicVolume = slider01(_musicVolumeSlider);
    SaveManager::Instance().ApplyVolumes();
    m_settingsChanged = true;
}

void SettingsPanel::SetEvolutionRevealMusicVolume() {
    if (!_evolutionRevealMusicVolumeSlider) return;
    float v = slider01(_evolutionRevealMusicVolumeSlider);
    SaveManager::Instance().SetPrefFloat(EVOLUTION_PICKER_REVEAL_PATH, v);
    if (AudioManager* am = AudioManager::instance()) am->SetEvolutionPickerRevealVolume(v);
    m_settingsChanged = true;
}

// kept in the prefs, which VirtualMouseUI reads for the gamepad cursor's speed
void SettingsPanel::SetCursorAccelerationMultiplier() {
    if (!_cursorAccelerationMultiplierSlider || _cursorAccelerationMultiplierSlider->maxValue == 0) return;
    float v = _cursorAccelerationMultiplierSlider->value / _cursorAccelerationMultiplierSlider->maxValue;
    if (v <= 0.1f) v = 0.1f;
    SaveManager::Instance().SetPrefFloat(CURSOR_ACCELERATION_PATH, v);
    m_settingsChanged = true;
}

// vSync on: the frame rate can't be chosen
void SettingsPanel::VSyncToggle_ValueChanged(float) {
    if (!_vSyncToggle) return;
    FpsManager::SetVSync(_vSyncToggle->isOn);
    m_settingsChanged = true;
    if (_fpsDropdown && _fpsDropdown->Dropdown()) {
        TMP_Dropdown* dd = _fpsDropdown->Dropdown();
        bool interactable = !_vSyncToggle->isOn;
        if (dd->interactable() != interactable) {
            dd->setInteractable(interactable);
            if (!interactable && EventSystem::get().selected() == dd) EventSystem::get().setSelected(0);
        }
    }
}

void SettingsPanel::ScreenshakeToggle_ValueChanged(float) {
    if (!_screenshakeToggle) return;
    Settings::SetScreenshake(_screenshakeToggle->isOn);
    m_settingsChanged = true;
}

void SettingsPanel::ShowFullEvolutionRevealsToggle_ValueChanged(float) {
    if (!_showFullEvolutionRevealsToggle) return;
    Settings::SetShowFullEvolutionReveals(_showFullEvolutionRevealsToggle->isOn);
    m_settingsChanged = true;
}

void SettingsPanel::PreventCursornisationToggle_ValueChanged(float) {
    if (!_preventCursornisationToggle) return;
    Settings::SetPreventCursornisation(_preventCursornisationToggle->isOn);
    m_settingsChanged = true;
}

void SettingsPanel::FlashingFeedbackToggle_ValueChanged(float) {
    if (!_flashingFeedbackToggle) return;
    Settings::SetFlashingFeedback(_flashingFeedbackToggle->isOn);
    m_settingsChanged = true;
}

// C#-ok: the analytics consent (no analytics on the console; the toggle is never interactable)
void SettingsPanel::DataCollectionConsentToggle_ValueChanged(float) {
    if (_dataCollectionToggle && _dataCollectionText) _dataCollectionText->gameObject()->setActive(!_dataCollectionToggle->isOn);
}

void SettingsPanel::BTN_SetNightBrightness() {
    if (!_nightBrightnessSlider) return;
    Settings::SetAdditionalNightBrightness(clamp01(_nightBrightnessSlider->value / 100.0f));
    m_settingsChanged = true;
    RefreshNightBrightnessText();
}

// the slider's value in its label's "Value" variable
void SettingsPanel::RefreshNightBrightnessText() {
    if (!_nightBrightnessSlider || !_nightBrightnessLocKeyHandler) return;
    LocalizeStringEvent* e = _nightBrightnessLocKeyHandler;
    char buf[16];
    snprintf(buf, sizeof(buf), "%d", round_to_int(_nightBrightnessSlider->value));
    bool found = false;
    for (u32 i = 0; i < e->argNames.size(); ++i)
        if (e->argNames[i] == "Value") {
            e->argValues[i] = buf;
            found = true;
        }
    if (!found) {
        e->argNames.push_back("Value");
        e->argValues.push_back(buf);
    }
    e->refresh();
}

// C#-ok: Application.OpenURL (no browser on the console; the button is not shown)
void SettingsPanel::BTN_PrivacyPolicyClicked() {}

void SettingsPanel::BTN_RebindInputClicked() {
    if (_rebindPanelUI) _rebindPanelUI->gameObject()->setActive(true);
}

void ASettingsDropdown::OnPointerDown() {
    if (_settingsPanel) _settingsPanel->CloseAllDropdowns();
}

void SettingsPanel::CloseAllDropdowns() {
    if (_languageDropdown && _languageDropdown->Dropdown()) _languageDropdown->Dropdown()->Hide();
    if (_fullscreenDropdown && _fullscreenDropdown->Dropdown()) _fullscreenDropdown->Dropdown()->Hide();
    if (_fpsDropdown && _fpsDropdown->Dropdown()) _fpsDropdown->Dropdown()->Hide();
    if (_hallucinogenicDropdown && _hallucinogenicDropdown->Dropdown()) _hallucinogenicDropdown->Dropdown()->Hide();
    if (_popupTextLevelDropdown) _popupTextLevelDropdown->HideDropdown();
}

// the toggle only works with the mouse (GameInput.ActiveDevice: 0 keyboard and mouse)
void SettingsPanel::RefreshPreventCursornisationToggleState() {
    if (!_preventCursornisationToggle) return;
    bool interactable = false;
    if (_preventCursornisationToggle->interactable() != interactable) {
        _preventCursornisationToggle->setInteractable(interactable);
        if (EventSystem::get().selected() == _preventCursornisationToggle) EventSystem::get().setSelected(0);
    }
}

// the tab switched on picks the page
void SettingsPanel::CheckForTab(float) {
    for (u32 i = 0; i < _tabs.size(); ++i)
        if (_tabs[i] && _tabs[i]->isOn) _pageIndex = (int)i;
    if (_tabs.empty()) {
        CRAB_LOG("SettingsPanel: tabs or pages not properly setup in Settings\n");
    } else {
        int last = (int)_pages.size() - 1;
        if (_pageIndex > last) _pageIndex = last;
        if (_pageIndex < 0) _pageIndex = 0;
    }
    ShowPageState();
    ChainPageNavigation();
}

void SettingsPanel::OpenPage(int pageIndex) {
    EventSystem::get().setSelected(0);
    if (_tabs.empty()) {
        CRAB_LOG("SettingsPanel: tabs or pages not properly setup in Settings\n");
    } else {
        int last = (int)_pages.size() - 1;
        _pageIndex = pageIndex > last ? last : (pageIndex < 0 ? 0 : pageIndex);
    }
    ShowPageState();
    SelectFirstOnPage();
}

// the open page shown, its tab not clickable and drawn in front of the others
void SettingsPanel::ShowPageState() {
    for (u32 i = 0; i < _pages.size(); ++i)
        if (_pages[i]) _pages[i]->setActive((int)i == _pageIndex);
    for (u32 i = 0; i < _tabs.size(); ++i) {
        if (!_tabs[i]) continue;
        _tabs[i]->setInteractable((int)i != _pageIndex);
        if (Canvas* c = _tabs[i]->getComponent<Canvas>()) c->sortingOrder = (int)i != _pageIndex ? _inactiveTabSortOrder : _activeTabSortOrder;
    }
}

// the open page's options in hierarchy order (the layout groups stack them top to bottom)
void SettingsPanel::PageSelectables(std::vector<Selectable*>& out) {
    out.clear();
    if (_pageIndex < 0 || _pageIndex >= (int)_pages.size() || !_pages[_pageIndex]) return;
    std::vector<Transform*> stack;
    stack.push_back(_pages[_pageIndex]->transform());
    while (!stack.empty()) {
        Transform* t = stack.back();
        stack.pop_back();
        if (!t->gameObject()->activeInHierarchy()) continue;
        Selectable* s = t->gameObject()->getComponent<Selectable>();
        if (s && s->isActiveAndEnabled() && (s->isInteractable() || s->pointerNavigable)) {
            out.push_back(s);
            continue;              // a dropdown's own parts (its template) are not options
        }
        for (int i = (int)t->childCount() - 1; i >= 0; --i) stack.push_back(t->child((u32)i));
    }
}

void SettingsPanel::ChainPageNavigation() {
    std::vector<Selectable*> list;
    PageSelectables(list);
    for (u32 i = 0; i < list.size(); ++i) {
        Navigation& n = list[i]->navigation;
        n.mode = Navigation::EXPLICIT;
        n.up = i > 0 ? list[i - 1] : 0;
        n.down = i + 1 < list.size() ? list[i + 1] : 0;
        n.left = 0;
        n.right = 0;
    }
}

// the gamepad selection: the open page's top option
void SettingsPanel::SelectFirstOnPage() {
    std::vector<Selectable*> list;
    PageSelectables(list);
    ChainPageNavigation();
    if (!list.empty()) EventSystem::get().setSelected(list[0]);
}

void SettingsPanel::OnClose() {
    if (_rebindPanelUI && _rebindPanelUI->gameObject()->activeInHierarchy()) return;
    if (GenericPopupUI::IsShowing()) return;
    gameObject()->setActive(false);
}

void SettingsPanel::OnPreviousPage() {
    if (_rebindPanelUI && _rebindPanelUI->gameObject()->activeInHierarchy()) return;
    if (_pageIndex == 0) return;
    OpenPage(_pageIndex - 1);
}

void SettingsPanel::OnNextPage() {
    if (_rebindPanelUI && _rebindPanelUI->gameObject()->activeInHierarchy()) return;
    if (_pageIndex == (int)_pages.size() - 1) return;
    OpenPage(_pageIndex + 1);
}

// ======================================================================= FpsDropdownTemplate
// World.UI.FpsDropdownTemplate: the shown list's Canvas sorts at DROPDOWN_SORTING_LAYER (12)
class FpsDropdownTemplate : public Component {
    CRAB_DECLARE_COMPONENT(FpsDropdownTemplate)
public:
    void onEnable() {
        if (Canvas* c = getComponent<Canvas>()) c->sortingOrder = 12;
    }
};
CRAB_DEFINE_COMPONENT(FpsDropdownTemplate, Component)
CRAB_REGISTER_SCRIPT(FpsDropdownTemplate, "World.UI.FpsDropdownTemplate")

// ======================================================================= ASettingsDropdown
void ASettingsDropdown::load(LoadContext& ctx, const Node& d) {
    static const Key kDropdown("_dropdown");
    _dropdown = ctx.get<TMP_Dropdown>(d[kDropdown]);
}

void ASettingsDropdown::awake() {
    _settingsPanel = getComponentInParent<SettingsPanel>();
    if (_dropdown) _dropdown->pointerNavigable = true;
}

void ASettingsDropdown::HideDropdown() {
    if (_dropdown) _dropdown->Hide();
}

void ASettingsDropdown::ShowTooltip(GenericTooltip* tooltip, const LocalizedStringRef* title, const LocalizedStringRef* description,
                                    RectTransform* rect, int position, const Vec2& padding) {
    if (!tooltip) return;
    tooltip->Show(title, description);
    if (TooltipManager* tm = TooltipManager::instance()) tm->SetTooltipAtBestPosition(tooltip, rect, position, padding);
}

static void load_tooltip_fields(LoadContext& ctx, const Node& d, GenericTooltip*& tooltip, RectTransform*& rect, int& position, Vec2& padding) {
    static const Key kTooltip("_tooltip"), kRect("_rectTransform"), kPos("_tooltipPosition"), kPad("_tooltipPadding");
    tooltip = ctx.get<GenericTooltip>(d[kTooltip]);
    rect = ctx.get<RectTransform>(d[kRect]);
    position = d[kPos].asInt();
    padding = d[kPad].asVec2();
}

// ======================================================================= LanguageDropdown
// ESupportedLocales in order (the dropdown's options)
static const char* const kSupportedLocales[] = { "en-GB", "fr", "it", "de", "es", "zh-CN", "zh-TW", "ja", "ko", "pt-BR", "ru", "tr", "pl", "uk" };

void LanguageDropdown::load(LoadContext& ctx, const Node& d) {
    ASettingsDropdown::load(ctx, d);
    static const Key kCT("_languageChangeTitleLocKey"), kCD("_languageChangeDescriptionLocKey"), kFT("_languageFeedbackTitleLocKey"),
        kFD("_languageFeedbackDescriptionLocKey");
    load_tooltip_fields(ctx, d, _tooltip, _rectTransform, _tooltipPosition, _tooltipPadding);
    _languageChangeTitleLocKey.load(d[kCT]);
    _languageChangeDescriptionLocKey.load(d[kCD]);
    _languageFeedbackTitleLocKey.load(d[kFT]);
    _languageFeedbackDescriptionLocKey.load(d[kFD]);
}

void LanguageDropdown::awake() {
    ASettingsDropdown::awake();
    RefreshChoice();
    if (_dropdown) _dropdown->onValueChanged.addValue(this, &LanguageDropdown::DropdownValueChanged);
}

// the language only changes from the main menu
void LanguageDropdown::onEnable() {
    RefreshChoice();
    if (_dropdown) _dropdown->setInteractable(world().activeScene() == scene_file(SCENE_MAINMENU));
    if (_tooltip) _tooltip->Hide();
}

void LanguageDropdown::DropdownValueChanged(float selectedIndex) {
    int i = (int)selectedIndex;
    if (i < 0 || i >= (int)CRAB_ARRAY_COUNT(kSupportedLocales)) return;
    loc().setLocale(kSupportedLocales[i]);
    SaveManager::Instance().Settings.Language = loc().locale();
    if (_settingsPanel) _settingsPanel->MarkSettingsChanged();
}

void LanguageDropdown::RefreshChoice() {
    int index = 0;
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(kSupportedLocales); ++i)
        if (loc().locale() == kSupportedLocales[i]) {
            index = (int)i;
            break;
        }
    if (_dropdown) _dropdown->SetValueWithoutNotify(index);
}

void LanguageDropdown::OnPointerEnter() {
    if (!_dropdown || !_tooltip) return;
    bool locked = !_dropdown->interactable();
    ShowTooltip(_tooltip, locked ? &_languageChangeTitleLocKey : &_languageFeedbackTitleLocKey,
                locked ? &_languageChangeDescriptionLocKey : &_languageFeedbackDescriptionLocKey, _rectTransform, _tooltipPosition, _tooltipPadding);
}

void LanguageDropdown::OnPointerExit() {
    if (_tooltip) _tooltip->Hide();
}

// ======================================================================= FpsDropdown
void FpsDropdown::load(LoadContext& ctx, const Node& d) {
    ASettingsDropdown::load(ctx, d);
    static const Key kUnlimited("_unlimitedFpsLocKey"), kVT("_vSyncBlockingTitleLocKey"), kVD("_vSyncBlockingDescriptionLocKey"),
        kIT("_fpsInfoTitleLocKey"), kID("_fpsInfoDescriptionLocKey"), kUD("_fpsUnlimitedInfoDescriptionLocKey");
    load_tooltip_fields(ctx, d, _tooltip, _rectTransform, _tooltipPosition, _tooltipPadding);
    _unlimitedFpsLocKey.load(d[kUnlimited]);
    _vSyncBlockingTitleLocKey.load(d[kVT]);
    _vSyncBlockingDescriptionLocKey.load(d[kVD]);
    _fpsInfoTitleLocKey.load(d[kIT]);
    _fpsInfoDescriptionLocKey.load(d[kID]);
    _fpsUnlimitedInfoDescriptionLocKey.load(d[kUD]);
}

// C#-ok: the template items' ReactToHoverUI (EXT_DropdownValueHovered on this component) arrive through the
// dropdown's item hover (the list is built from the data, outside references don't follow)
void FpsDropdown::awake() {
    ASettingsDropdown::awake();
    int index = 0;
    for (int i = 0; i < 5; ++i)
        if (FpsManager::Options[i] == FpsManager::FPS()) {
            index = i;
            break;
        }
    if (_dropdown) {
        _dropdown->SetValueWithoutNotify(index);
        _dropdown->RefreshShownValue();
    }
    RefreshUnlimitedFpsTitle();
    if (_dropdown) {
        _dropdown->onValueChanged.addValue(this, &FpsDropdown::DropdownValueChanged);
        _dropdown->onItemHovered.addValue(this, &FpsDropdown::ItemHovered);
    }
}

void FpsDropdown::onEnable() {
    RefreshUnlimitedFpsTitle();
    if (_tooltip) _tooltip->Hide();
    m_locVersion = loc().version();
}

// LocalizationSettings.SelectedLocaleChanged
void FpsDropdown::update() {
    if (m_locVersion != loc().version()) {
        m_locVersion = loc().version();
        RefreshUnlimitedFpsTitle();
    }
}

void FpsDropdown::DropdownValueChanged(float selectedIndex) {
    int i = (int)selectedIndex;
    if (i < 0 || i >= 5) return;
    int value = FpsManager::Options[i];
    FpsManager::SetFPS(value);
    if (_settingsPanel) _settingsPanel->MarkSettingsChanged();
    RefreshUnlimitedFpsTitle();
    ShowTooltipWithRelevantFpsInfo(value, false);
}

// the hovered option's frame rate explained (the unlimited one has its own text)
void FpsDropdown::EXT_DropdownValueHovered(int siblingIndex) {
    int i = siblingIndex - 1;
    if (i < 0 || i >= 5) return;
    ShowTooltipWithRelevantFpsInfo(FpsManager::Options[i], false);
}

void FpsDropdown::SetCanEdit(bool canEdit) {
    if (!_dropdown || _dropdown->interactable() == canEdit) return;
    _dropdown->setInteractable(canEdit);
    if (!canEdit && EventSystem::get().selected() == _dropdown) EventSystem::get().setSelected(0);
}

void FpsDropdown::RefreshUnlimitedFpsTitle() {
    if (!_dropdown || _dropdown->options().size() < 5) return;
    _dropdown->options()[4].text = loc().get(_unlimitedFpsLocKey);
    _dropdown->RefreshShownValue();
}

void FpsDropdown::ShowTooltipWithRelevantFpsInfo(int relevantFps, bool force) {
    if (!_tooltip) return;
    bool unlimited = relevantFps == FPS_Unlimited;
    if (!force && unlimited == _isShowingUnlimitedFpsDescriptionTooltip && _tooltip->isActiveAndEnabled()) return;
    _isShowingUnlimitedFpsDescriptionTooltip = unlimited;
    _tooltip->Show(&_fpsInfoTitleLocKey, unlimited ? &_fpsUnlimitedInfoDescriptionLocKey : &_fpsInfoDescriptionLocKey);
}

void FpsDropdown::OnPointerEnter() {
    if (!_dropdown || !_tooltip) return;
    if (!_dropdown->interactable()) {
        ShowTooltip(_tooltip, &_vSyncBlockingTitleLocKey, &_vSyncBlockingDescriptionLocKey, _rectTransform, _tooltipPosition, _tooltipPadding);
        return;
    }
    bool unlimited = FpsManager::FPS() == FPS_Unlimited;
    _isShowingUnlimitedFpsDescriptionTooltip = unlimited;
    ShowTooltip(_tooltip, &_fpsInfoTitleLocKey, unlimited ? &_fpsUnlimitedInfoDescriptionLocKey : &_fpsInfoDescriptionLocKey, _rectTransform,
                _tooltipPosition, _tooltipPadding);
}

void FpsDropdown::OnPointerExit() {
    if (_tooltip) _tooltip->Hide();
}

// ======================================================================= HallucinogenicDropdown / PopupTextLevelDropdown
void AEnumSettingsDropdown::load(LoadContext& ctx, const Node& d) {
    ASettingsDropdown::load(ctx, d);
    static const Key kKeys("_optionsToLocKeys");
    SerializedDict m;
    m.load(d[kKeys]);
    _optionsToLocKeys.clear();
    for (u32 i = 0; i < m.size(); ++i) {
        int key = m.keys.i32(i);
        if (key < 0 || key > 64) continue;
        if ((int)_optionsToLocKeys.size() <= key) _optionsToLocKeys.resize(key + 1);
        _optionsToLocKeys[key].load(m.values.at(i));
    }
}

// C#: HallucinogenicDropdown.Awake, PopupTextLevelDropdown.Awake
void AEnumSettingsDropdown::awake() {
    ASettingsDropdown::awake();
    if (_dropdown) _dropdown->onValueChanged.addValue(this, &AEnumSettingsDropdown::DropdownValueChanged);
}

// the setting's option chosen (the enum's values are the options' order)
// C#: HallucinogenicDropdown.OnEnable, PopupTextLevelDropdown.OnEnable
void AEnumSettingsDropdown::onEnable() {
    if (_dropdown) {
        int index = CurrentSetting();
        if (index < 0 || index >= (int)_dropdown->options().size()) index = 0;
        _dropdown->SetValueWithoutNotify(index);
        _dropdown->RefreshShownValue();
    }
    RefreshLocKeys();
    m_locVersion = loc().version();
}

// C#: HallucinogenicDropdown.RefreshLocKeys, PopupTextLevelDropdown.RefreshLocKeys (on a locale change)
// C#: HallucinogenicDropdown.OnDestroy, PopupTextLevelDropdown.OnDestroy, LanguageDropdown.OnDestroy (the game unsubscribes from the
// C#: locale change; the port polls the locale version)
void AEnumSettingsDropdown::update() {
    if (m_locVersion != loc().version()) {
        m_locVersion = loc().version();
        RefreshLocKeys();
    }
}

void AEnumSettingsDropdown::DropdownValueChanged(float selectedIndex) {
    ApplySetting((int)selectedIndex);
    if (_settingsPanel) _settingsPanel->MarkSettingsChanged();
}

void AEnumSettingsDropdown::RefreshLocKeys() {
    if (!_dropdown) return;
    std::vector<TMP_Dropdown::OptionData>& options = _dropdown->options();
    for (u32 key = 0; key < options.size() && key < _optionsToLocKeys.size(); ++key) options[key].text = loc().get(_optionsToLocKeys[key]);
    _dropdown->RefreshShownValue();
}

int HallucinogenicDropdown::CurrentSetting() const { return Settings::ShimmerAndHallucinogenicIntensity(); }
void HallucinogenicDropdown::ApplySetting(int value) { Settings::SetShimmerAndHallucinogenicIntensity(value); }
int PopupTextLevelDropdown::CurrentSetting() const { return Settings::PopupTextLevel(); }
void PopupTextLevelDropdown::ApplySetting(int value) { Settings::SetPopupTextLevel(value); }

} // namespace crab
