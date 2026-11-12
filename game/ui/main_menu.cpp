// Main menu (level6): title "press any button" -> menu; New Run starts a run directly
// (the difficulty selector / genetics screens need the unported meta-progression data);
// a reduced settings panel (volumes + language).  PC-only buttons are hidden on console.
#include "ui_common.h"
#include "../flow/game_flow.h"
#include "../save/save_manager.h"
#include "../input/input_actions.h"
#include "../../engine/anim/animator.h"
#include "../../engine/audio/audio.h"
#include "../../engine/scene/world.h"

namespace crab {

class SettingsPanel;

// World.UI.MainMenuScreen.MainMenuScreenUI
class MainMenuScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(MainMenuScreenUI)
public:
    MainMenuScreenUI() : _animator(0), _startRunButton(0), _settingsButton(0), _settingsPanel(0), m_waiting(false), m_inputGate(false), m_starting(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onNewRun();
    void onSettings();
    void onSettingsClosed();
    static bool ShouldShowWelcomeWaitingScreen;
private:
    Animator* _animator;
    Button* _startRunButton;
    Button* _settingsButton;
    SettingsPanel* _settingsPanel;
    std::vector<GameObject*> m_hidden;
    UIColumnSlots m_column;
    bool m_waiting, m_inputGate, m_starting;
};

// World.UI.SettingsPanel (volume sliders + language only)
class SettingsPanel : public Component {
    CRAB_DECLARE_COMPONENT(SettingsPanel)
public:
    SettingsPanel() : _globalVolumeSlider(0), _sfxVolumeSlider(0), _musicVolumeSlider(0), m_owner(0), m_openFrame(0), m_hooked(false) {}
    static float* VolumeRef(int i);    // global, sfx, music (0..1) in the save data
    void load(LoadContext& ctx, const Node& d);
    void Open(MainMenuScreenUI* owner);
    void Close();
    bool IsOpen() const { return gameObject()->activeSelf(); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onVolumeChanged(float);
    void onClose() { Close(); }
    static void ApplyVolumes();
private:
    Slider* _globalVolumeSlider;
    Slider* _sfxVolumeSlider;
    Slider* _musicVolumeSlider;
    MainMenuScreenUI* m_owner;
    u32 m_openFrame;
    bool m_hooked;
    SettingsSaveData m_openedWith;
};

// World.UI.LanguageDropdown: left/right cycles the locale (replaces the TMP_Dropdown popup)
class LanguageDropdown : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(LanguageDropdown)
public:
    void onEnable() { refresh(); }
    bool uiMove(int dx, int dy);
    void uiSubmit() { uiMove(1, 0); }
    void refresh();
};

CRAB_DEFINE_COMPONENT(MainMenuScreenUI, Component)
CRAB_DEFINE_COMPONENT(SettingsPanel, Component)
CRAB_DEFINE_COMPONENT(LanguageDropdown, Component)
CRAB_REGISTER_SCRIPT(MainMenuScreenUI, "World.UI.MainMenuScreen.MainMenuScreenUI")
CRAB_REGISTER_SCRIPT(SettingsPanel, "World.UI.SettingsPanel")
CRAB_REGISTER_SCRIPT(LanguageDropdown, "World.UI.LanguageDropdown")

bool MainMenuScreenUI::ShouldShowWelcomeWaitingScreen = true;

// ------------------------------------------------------------------ MainMenuScreenUI
void MainMenuScreenUI::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kStart("_startRunButton"), kSet("_settingsButton"), kPanel("_settingsPanel");
    // buttons with no console equivalent (or that need unported meta-progression screens)
    static const Key kHide[] = { Key("_quitButton"), Key("_reportFeedbackButton"), Key("_openRoadmapButton"), Key("_joinDiscordButton"),
                                 Key("_joinQQButton"), Key("_creditsButton"), Key("_patchNotesUpdateButton"), Key("_twitchButton"),
                                 Key("_conferenceModeTmp"), Key("_versionTmp"), Key("_challengesButton"), Key("_codexButton"),
                                 Key("_quitPopupRoot"), Key("_doomsdayClock") };
    _animator = ctx.get<Animator>(d[kAnim]);
    _startRunButton = ctx.get<Button>(d[kStart]);
    _settingsButton = ctx.get<Button>(d[kSet]);
    _settingsPanel = ctx.get<SettingsPanel>(d[kPanel]);
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(kHide); ++i) {
        GameObject* g = ctx.gameObject(d[kHide[i]]);
        if (!g) { Component* c = ctx.get<Component>(d[kHide[i]]); g = c ? c->gameObject() : 0; }
        if (g) m_hidden.push_back(g);
    }
    ui_on_click(_startRunButton, this, &MainMenuScreenUI::onNewRun);
    ui_on_click(_settingsButton, this, &MainMenuScreenUI::onSettings);
}

void MainMenuScreenUI::awake() {
    for (u32 i = 0; i < m_hidden.size(); ++i) m_hidden[i]->setActive(false);
    ui_show(_settingsPanel, false);
    GameObject* root = gameObject();
    ui_set_active(root, "ReportFeedbackButton", false);
    ui_set_active(root, "BottomRight", false);
    if (_startRunButton) ui_close_gaps(_startRunButton->transform()->parent()->gameObject(), m_column);
    // the language "dropdown" becomes a left/right selector
    GameObject* lang = _settingsPanel ? ui_find(_settingsPanel, "DropdownLanguage") : 0;
    if (lang && !lang->getComponent<Selectable>()) {
        Selectable* s = lang->addComponent<Selectable>();
        s->targetGraphic = lang->getComponent<Image>();
        s->transition = Selectable::T_COLOR;
    }
    m_waiting = ShouldShowWelcomeWaitingScreen;
    if (!m_waiting && _animator) _animator->play("Ready");
    EventSystem::get().inputEnabled = !m_waiting;
    EventSystem::get().autoSelect = true;
    m_inputGate = m_waiting;
    SettingsPanel::ApplyVolumes();
}

void MainMenuScreenUI::update() {
    if (m_waiting) {
        const GamepadState& p = input().pad();
        bool any = p.buttons != 0 || p.lt > 0.5f || p.rt > 0.5f;
        if (any) {
            m_waiting = false;
            ShouldShowWelcomeWaitingScreen = false;
            if (_animator) _animator->setTrigger("InteractedWith");
        }
        return;
    }
    if (m_inputGate) {
        // don't let the "any button" press also activate the first menu entry
        if (input().pad().buttons != 0) return;
        m_inputGate = false;
        EventSystem::get().inputEnabled = true;
        if (_startRunButton) EventSystem::get().setSelectedGameObject(_startRunButton->gameObject());
    }
}

void MainMenuScreenUI::onNewRun() {
    if (m_starting) return;
    m_starting = true;
    GameFlowController::StartGame();
}

void MainMenuScreenUI::onSettings() { if (_settingsPanel) _settingsPanel->Open(this); }

void MainMenuScreenUI::onSettingsClosed() {
    if (_settingsButton) EventSystem::get().setSelectedGameObject(_settingsButton->gameObject());
}

// ------------------------------------------------------------------ SettingsPanel
void SettingsPanel::load(LoadContext& ctx, const Node& d) {
    static const Key kG("_globalVolumeSlider"), kS("_sfxVolumeSlider"), kM("_musicVolumeSlider");
    _globalVolumeSlider = ctx.get<Slider>(d[kG]);
    _sfxVolumeSlider = ctx.get<Slider>(d[kS]);
    _musicVolumeSlider = ctx.get<Slider>(d[kM]);
    Slider* s[3] = { _globalVolumeSlider, _sfxVolumeSlider, _musicVolumeSlider };
    for (int i = 0; i < 3; ++i) if (s[i]) s[i]->onValueChanged.addValue(this, &SettingsPanel::onVolumeChanged);
}

void SettingsPanel::Open(MainMenuScreenUI* owner) {
    m_owner = owner;
    m_openFrame = Time::frameCount;
    GameObject* go = gameObject();
    if (!m_hooked) { m_hooked = true; ui_on_click(ui_button(ui_find(go, "CloseButton")), this, &SettingsPanel::onClose); }
    ui_show(go, true);
    // console subset: audio volumes + language
    static const char* hidden[] = { "Tabs", "GameplaySettings", "AccessibilitySettings", "WindowModeDropdown", "EvolutionPickerReveal",
                                    "NavigationButtons", "Tooltips", "InputRebinding", "Template" };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(hidden); ++i) ui_set_active(go, hidden[i], false);
    ui_set_active(go, "AudiovisualSettings", true);
    Slider* s[3] = { _globalVolumeSlider, _sfxVolumeSlider, _musicVolumeSlider };
    for (int i = 0; i < 3; ++i) if (s[i]) s[i]->setValue(s[i]->minValue + *VolumeRef(i) * (s[i]->maxValue - s[i]->minValue), false);
    m_openedWith = SaveManager::Instance().Settings;
    if (_globalVolumeSlider) EventSystem::get().setSelectedGameObject(_globalVolumeSlider->gameObject());
    ScreenManagement::SetPausableScreenShown(this, true);    // IPauseOnShowingUIScreen
}

void SettingsPanel::Close() {
    ui_show(gameObject(), false);
    ScreenManagement::SetPausableScreenShown(this, false);
    // persist the settings when they changed (GameSettings.Settings.Save)
    SaveManager& save = SaveManager::Instance();
    save.Settings.Language = loc().locale();
    const SettingsSaveData& a = save.Settings;
    const SettingsSaveData& b = m_openedWith;
    if (a.MasterVolume != b.MasterVolume || a.SfxVolume != b.SfxVolume || a.MusicVolume != b.MusicVolume || a.Language != b.Language)
        save.SaveSettings();
    if (m_owner) m_owner->onSettingsClosed();
}

void SettingsPanel::update() {
    if (Time::frameCount != m_openFrame && ui_pad_pressed(PAD_B | PAD_START)) Close();
}

void SettingsPanel::onVolumeChanged(float) {
    Slider* s[3] = { _globalVolumeSlider, _sfxVolumeSlider, _musicVolumeSlider };
    for (int i = 0; i < 3; ++i) if (s[i]) *VolumeRef(i) = clamp01(s[i]->normalizedValue());
    ApplyVolumes();
}

float* SettingsPanel::VolumeRef(int i) {
    SettingsSaveData& st = SaveManager::Instance().Settings;
    return i == 0 ? &st.MasterVolume : i == 1 ? &st.SfxVolume : &st.MusicVolume;
}

void SettingsPanel::ApplyVolumes() { SaveManager::Instance().ApplyVolumes(); }

// ------------------------------------------------------------------ LanguageDropdown
void LanguageDropdown::refresh() {
    Localization& l = loc();
    for (u32 i = 0; i < l.localeCount(); ++i)
        if (l.locale() == l.localeCode(i)) ui_set_text(ui_find(gameObject(), "Label"), l.localeName(i));
}

bool LanguageDropdown::uiMove(int dx, int dy) {
    (void)dy;
    if (!dx) return false;
    Localization& l = loc();
    int n = (int)l.localeCount(), cur = 0;
    if (n <= 0) return true;
    for (int i = 0; i < n; ++i) if (l.locale() == l.localeCode(i)) cur = i;
    cur = (cur + (dx > 0 ? 1 : n - 1)) % n;
    l.setLocale(l.localeCode(cur));
    refresh();
    return true;
}

} // namespace crab
