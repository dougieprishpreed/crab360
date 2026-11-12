// World.UI.InitialLanguageSelectionScreen: the first launch's language choice (GameFlowController.ProgressWithStartupFlow
// goes there while no language was ever set).
//
//   LanguageChoiceDataMappings              -> the languages offered (locale, flag, name in its own language)
//   LanguageSelectionRow                    -> a language's row: hovering previews the language, a click picks it
//   InitialLanguageSelectionScreenManager   -> the rows; Continue (or holding X once a language was picked) goes on
#ifndef CRAB_GAME_UI_LANGUAGE_SELECTION_H
#define CRAB_GAME_UI_LANGUAGE_SELECTION_H

#include "ui_common.h"
#include "../core/csharp.h"
#include "../input/input_actions.h"
#include "../../engine/ui/ui_select.h"

namespace crab {

class Image;
class TextMeshProUGUI;
class ShortcutHint;
class Button;

// World.UI.InitialLanguageSelectionScreen.LanguageChoiceDataEntry
struct LanguageChoiceDataEntry {
    int _locale;      // ESupportedLocales
    ObjRef _flag;
    std::string _rawTextInLocaleLanguage;
    LanguageChoiceDataEntry() : _locale(0) {}
};

// World.UI.InitialLanguageSelectionScreen.LanguageChoiceDataMappings
class LanguageChoiceDataMappings : public ScriptableObject {
    CRAB_DECLARE_SO(LanguageChoiceDataMappings)
public:
    void load(const Node& d);
    const std::vector<LanguageChoiceDataEntry>& AvailableLanguages() const { return _availableLanguages; }
    // the system language's locale (SystemLanguage), the default locale when it has none
    int GetBestGuessLocaleFromSystemLanguage(int language) const;
private:
    std::vector<LanguageChoiceDataEntry> _availableLanguages;
    std::map<int, int> _systemLanguageToSupportedLanguageMappings;
};

// World.UI.InitialLanguageSelectionScreen.LanguageSelectionRow
class LanguageSelectionRow : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(LanguageSelectionRow)
public:
    unsigned uiEvents() const { return UIH_HOVER | UIH_CLICK; }
    LanguageSelectionRow() : _hoveredBackgroundImage(0), _flagImage(0), _flagText(0), CurrentLanguage(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Init(const LanguageChoiceDataEntry* currentLanguage, bool isStartingLanguage);
    void SetBackgroundVisibility(bool show);
    void OnPointerEnter();
    void OnPointerClick();
    void uiPointerEnter() { OnPointerEnter(); }
    void uiPointerClick() { OnPointerClick(); }
    Event1<LanguageSelectionRow*> OnLanguageHovered, OnLanguageSelected;
    const LanguageChoiceDataEntry* CurrentLanguage;
private:
    bool IsReady() const { return CurrentLanguage != 0; }
    Image* _hoveredBackgroundImage;
    Image* _flagImage;
    TextMeshProUGUI* _flagText;
};

// World.UI.InitialLanguageSelectionScreen.InitialLanguageSelectionScreenManager
class InitialLanguageSelectionScreenManager : public Component {
    CRAB_DECLARE_COMPONENT(InitialLanguageSelectionScreenManager)
public:
    InitialLanguageSelectionScreenManager()
        : _availableLanguagesData(0), _continueButton(0), _hasChosenAtLeastOneLanguage(false), _shortcutHint(0), _defaultLocale(0),
          _lastSelectedRow(0), m_held(0), m_performed(true), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void BTN_ConfirmLanguage();
    // the locale (ESupportedLocales) in use and kept (C#: Localization.set_CurrentLocale)
    static void SetCurrentLocale(int locale);
private:
    void DetermineStartingLanguage();
    void SetupLanguages();
    void Unbind();
    void OnLanguageHovered(LanguageSelectionRow* languageRow);
    void OnLanguageSelected(LanguageSelectionRow* languageRow);
    void OnChooseLanguage(const InputCallbackContext& context);
    LanguageChoiceDataMappings* _availableLanguagesData;
    std::vector<LanguageSelectionRow*> _languageChoiceRows;
    Button* _continueButton;
    bool _hasChosenAtLeastOneLanguage;
    ShortcutHint* _shortcutHint;
    int _defaultLocale;
    LanguageSelectionRow* _lastSelectedRow;
    float m_held;
    bool m_performed, m_bound;
};

} // namespace crab

#endif
