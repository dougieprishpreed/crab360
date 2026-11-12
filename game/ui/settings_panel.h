// World.UI.SettingsPanel (the settings screen: audio and visuals, gameplay, accessibility pages behind tabs) and its
// dropdowns (ASettingsDropdown: language, frame rate, window mode, hallucinogenic intensity, popup text level).
#ifndef CRAB_GAME_UI_SETTINGS_PANEL_H
#define CRAB_GAME_UI_SETTINGS_PANEL_H

#include "ui_common.h"
#include "generic_popup.h"
#include "../../engine/ui/ui_dropdown.h"

namespace crab {

class GenericTooltip;
class SettingsPanel;

class SettingsPanel : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(SettingsPanel)
public:
    SettingsPanel();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    Component* RebindPanelUI() const { return _rebindPanelUI; }

    void SetGlobalVolume();
    void SetSFXVolume();
    void SetMusicVolume();
    void SetEvolutionRevealMusicVolume();
    void SetCursorAccelerationMultiplier();
    void BTN_SetNightBrightness();
    void BTN_PrivacyPolicyClicked();
    void BTN_RebindInputClicked();
    void CloseAllDropdowns();
    void OnClose();
    void OnMoreInformation() {}
    void OnPreviousPage();
    void OnNextPage();
    void MarkSettingsChanged() { m_settingsChanged = true; }

    class LanguageDropdown* _languageDropdown;
    class FullScreenModeDropdown* _fullscreenDropdown;
    class FpsDropdown* _fpsDropdown;
    class HallucinogenicDropdown* _hallucinogenicDropdown;
    class PopupTextLevelDropdown* _popupTextLevelDropdown;
private:
    void VSyncToggle_ValueChanged(float);
    void ScreenshakeToggle_ValueChanged(float);
    void ShowFullEvolutionRevealsToggle_ValueChanged(float);
    void PreventCursornisationToggle_ValueChanged(float);
    void FlashingFeedbackToggle_ValueChanged(float);
    void DataCollectionConsentToggle_ValueChanged(float);
    void RefreshNightBrightnessText();
    void RefreshPreventCursornisationToggleState();
    void CheckForTab(float);
    void OpenPage(int pageIndex);
    void ShowPageState();
    void SelectFirstOnPage();
    void ChainPageNavigation();
    void PageSelectables(std::vector<Selectable*>& out);
    Canvas* _canvas;
    Component* _toggleGroup;
    int _activeTabSortOrder, _inactiveTabSortOrder;
    std::vector<Toggle*> _tabs;
    std::vector<GameObject*> _pages;
    int _pageIndex;
    Slider *_globalVolumeSlider, *_sfxVolumeSlider, *_musicVolumeSlider, *_evolutionRevealMusicVolumeSlider;
    Slider* _cursorAccelerationMultiplierSlider;
    Toggle *_vSyncToggle, *_dataCollectionToggle;
    Button* _privacyPolicyBtn;
    TextMeshProUGUI* _dataCollectionText;
    Toggle *_screenshakeToggle, *_preventCursornisationToggle, *_showFullEvolutionRevealsToggle, *_flashingFeedbackToggle;
    Slider* _nightBrightnessSlider;
    LocalizeStringEvent* _nightBrightnessLocKeyHandler;
    Component* _rebindPanelUI;
    bool m_registered;
    bool m_settingsChanged;
    bool m_didStart;
    u32 m_enabledFrame;
    Ref<GameObject> m_selectedBefore;
};

// World.UI.ASettingsDropdown: a TMP_Dropdown of the settings panel (its hover shows its tooltip)
class ASettingsDropdown : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(ASettingsDropdown)
public:
    unsigned uiEvents() const { return UIH_HOVER | UIH_DOWN; }
    ASettingsDropdown() : _dropdown(0), _settingsPanel(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void HideDropdown();
    virtual void OnPointerEnter() {}
    virtual void OnPointerExit() {}
    // the cursor's press on a dropdown closes the panel's open lists first
    void OnPointerDown();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerExit() { OnPointerExit(); }
    void uiPointerDown() { OnPointerDown(); }
    TMP_Dropdown* Dropdown() const { return _dropdown; }
protected:
    void ShowTooltip(GenericTooltip* tooltip, const LocalizedStringRef* title, const LocalizedStringRef* description, RectTransform* rect,
                     int position, const Vec2& padding);
    TMP_Dropdown* _dropdown;
    SettingsPanel* _settingsPanel;
};

class LanguageDropdown : public ASettingsDropdown {
    CRAB_DECLARE_COMPONENT(LanguageDropdown)
public:
    LanguageDropdown() : _rectTransform(0), _tooltip(0), _tooltipPosition(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void OnPointerEnter();
    void OnPointerExit();
private:
    void DropdownValueChanged(float selectedIndex);
    void RefreshChoice();
    RectTransform* _rectTransform;
    LocalizedStringRef _languageChangeTitleLocKey, _languageChangeDescriptionLocKey, _languageFeedbackTitleLocKey, _languageFeedbackDescriptionLocKey;
    GenericTooltip* _tooltip;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
};

class FpsDropdown : public ASettingsDropdown {
    CRAB_DECLARE_COMPONENT(FpsDropdown)
public:
    FpsDropdown() : _tooltip(0), _rectTransform(0), _tooltipPosition(0), _isShowingUnlimitedFpsDescriptionTooltip(false), m_locVersion(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void SetCanEdit(bool canEdit);
    void EXT_DropdownValueHovered(int siblingIndex);
    void OnPointerEnter();
    void OnPointerExit();
private:
    void DropdownValueChanged(float selectedIndex);
    void ItemHovered(float siblingIndex) { EXT_DropdownValueHovered((int)siblingIndex); }
    void RefreshUnlimitedFpsTitle();
    void ShowTooltipWithRelevantFpsInfo(int relevantFps, bool force);
    LocalizedStringRef _unlimitedFpsLocKey;
    GenericTooltip* _tooltip;
    RectTransform* _rectTransform;
    int _tooltipPosition;
    Vec2 _tooltipPadding;
    LocalizedStringRef _vSyncBlockingTitleLocKey, _vSyncBlockingDescriptionLocKey, _fpsInfoTitleLocKey, _fpsInfoDescriptionLocKey,
        _fpsUnlimitedInfoDescriptionLocKey;
    bool _isShowingUnlimitedFpsDescriptionTooltip;
    u32 m_locVersion;
};

// the options' texts from their loc keys (HallucinogenicDropdown, PopupTextLevelDropdown)
class AEnumSettingsDropdown : public ASettingsDropdown {
public:
    AEnumSettingsDropdown() : m_locVersion(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
protected:
    virtual int CurrentSetting() const = 0;
    virtual void ApplySetting(int value) = 0;
    void DropdownValueChanged(float selectedIndex);
    void RefreshLocKeys();
    std::vector<LocalizedStringRef> _optionsToLocKeys;    // by the option's enum value (0..n-1)
    u32 m_locVersion;
};

class HallucinogenicDropdown : public AEnumSettingsDropdown {
    CRAB_DECLARE_COMPONENT(HallucinogenicDropdown)
protected:
    int CurrentSetting() const;
    void ApplySetting(int value);
};

class PopupTextLevelDropdown : public AEnumSettingsDropdown {
    CRAB_DECLARE_COMPONENT(PopupTextLevelDropdown)
protected:
    int CurrentSetting() const;
    void ApplySetting(int value);
};

class FullScreenModeDropdown : public ASettingsDropdown {
    CRAB_DECLARE_COMPONENT(FullScreenModeDropdown)
public:
    void load(LoadContext& ctx, const Node& d) { ASettingsDropdown::load(ctx, d); }
};

} // namespace crab

#endif
