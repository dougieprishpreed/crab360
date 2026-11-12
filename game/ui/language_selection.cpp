#include "language_selection.h"
#include "shortcut_hint.h"
#include "../flow/game_flow.h"
#include "../save/save_manager.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/ui/localization.h"
#include "../../engine/data/assets.h"

namespace crab {

CRAB_DEFINE_SO(LanguageChoiceDataMappings, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(LanguageChoiceDataMappings, "World.UI.InitialLanguageSelectionScreen.LanguageChoiceDataMappings")
CRAB_DEFINE_COMPONENT(LanguageSelectionRow, Component)
CRAB_REGISTER_SCRIPT(LanguageSelectionRow, "World.UI.InitialLanguageSelectionScreen.LanguageSelectionRow")
CRAB_DEFINE_COMPONENT(InitialLanguageSelectionScreenManager, Component)
CRAB_REGISTER_SCRIPT(InitialLanguageSelectionScreenManager, "World.UI.InitialLanguageSelectionScreen.InitialLanguageSelectionScreenManager")

// ESupportedLocales -> the localization's locale codes
static const char* const kLocaleCodes[] = { "en-GB", "fr", "it", "de", "es", "zh-CN", "zh-TW", "ja", "ko", "pt-BR", "ru", "tr", "pl", "uk" };
enum { SystemLanguage_English = 10, SystemLanguage_Unknown = 43 };

// ======================================================================= LanguageChoiceDataMappings
void LanguageChoiceDataMappings::load(const Node& d) {
    static const Key kLangs("_availableLanguages"), kLocale("_locale"), kFlag("_flag"), kRaw("_rawTextInLocaleLanguage"),
        kMap("_systemLanguageToSupportedLanguageMappings"), kK("m_keys"), kV("m_values");
    Node list = d[kLangs];
    for (u32 i = 0; i < list.size(); ++i) {
        LanguageChoiceDataEntry e;
        e._locale = list.at(i)[kLocale].asInt();
        e._flag = list.at(i)[kFlag].asRef();
        e._rawTextInLocaleLanguage = list.at(i)[kRaw].asString();
        _availableLanguages.push_back(e);
    }
    Node keys = d[kMap][kK], values = d[kMap][kV];
    for (u32 i = 0; i < keys.size() && i < values.size(); ++i) _systemLanguageToSupportedLanguageMappings[keys.i32(i)] = values.i32(i);
}

int LanguageChoiceDataMappings::GetBestGuessLocaleFromSystemLanguage(int language) const {
    if (language == SystemLanguage_Unknown) return 0;
    std::map<int, int>::const_iterator it = _systemLanguageToSupportedLanguageMappings.find(language);
    return it != _systemLanguageToSupportedLanguageMappings.end() ? it->second : 0;
}

// ======================================================================= LanguageSelectionRow
void LanguageSelectionRow::load(LoadContext& ctx, const Node& d) {
    static const Key kBg("_hoveredBackgroundImage"), kFlag("_flagImage"), kText("_flagText");
    _hoveredBackgroundImage = ctx.get<Image>(d[kBg]);
    _flagImage = ctx.get<Image>(d[kFlag]);
    _flagText = ctx.get<TextMeshProUGUI>(d[kText]);
}

void LanguageSelectionRow::Init(const LanguageChoiceDataEntry* currentLanguage, bool isStartingLanguage) {
    CurrentLanguage = currentLanguage;
    if (currentLanguage && _flagImage) {
        Sprite* flag = currentLanguage->_flag.isNull() ? 0 : assets().load<Sprite>(currentLanguage->_flag);
        _flagImage->setSprite(flag);
        _flagImage->setEnabled(flag != 0);
        if (_flagText) _flagText->setText(currentLanguage->_rawTextInLocaleLanguage);
    }
    SetBackgroundVisibility(isStartingLanguage);
}

void LanguageSelectionRow::SetBackgroundVisibility(bool show) {
    if (_hoveredBackgroundImage) _hoveredBackgroundImage->setEnabled(show);
}

void LanguageSelectionRow::OnPointerEnter() {
    if (IsReady()) OnLanguageHovered.invoke(this);
}

void LanguageSelectionRow::OnPointerClick() {
    if (IsReady()) OnLanguageSelected.invoke(this);
}

// ======================================================================= InitialLanguageSelectionScreenManager
void InitialLanguageSelectionScreenManager::load(LoadContext& ctx, const Node& d) {
    static const Key kData("_availableLanguagesData"), kRows("_languageChoiceRows"), kCont("_continueButton"), kHint("_shortcutHint");
    _availableLanguagesData = load_so<LanguageChoiceDataMappings>(d[kData]);
    load_component_list(ctx, d[kRows], _languageChoiceRows);
    _continueButton = ctx.get<Button>(d[kCont]);
    _shortcutHint = ctx.get<ShortcutHint>(d[kHint]);
}

// C#-ok: _uiDefaultInputActions, SetCallbacks, Enable (the LanguageSelection map's ChooseLanguage is read in update)
void InitialLanguageSelectionScreenManager::onEnable() {
    DetermineStartingLanguage();
    SetupLanguages();
    m_held = 0;
    m_performed = true;      // a hold must start on this screen
    if (_continueButton) _continueButton->gameObject()->setActive(false);
    if (_lastSelectedRow) EventSystem::get().setSelectedGameObject(_lastSelectedRow->gameObject());
}

void InitialLanguageSelectionScreenManager::onDisable() { Unbind(); }

void InitialLanguageSelectionScreenManager::Unbind() {
    if (!m_bound) return;
    m_bound = false;
    for (u32 i = 0; i < _languageChoiceRows.size(); ++i) {
        if (!_languageChoiceRows[i]) continue;
        _languageChoiceRows[i]->OnLanguageHovered.remove<InitialLanguageSelectionScreenManager, &InitialLanguageSelectionScreenManager::OnLanguageHovered>(this);
        _languageChoiceRows[i]->OnLanguageSelected.remove<InitialLanguageSelectionScreenManager, &InitialLanguageSelectionScreenManager::OnLanguageSelected>(this);
    }
}

// the system language's best guess (the console's language: English, as no system language is mapped) is in use, and kept
// as the chosen language (Localization.HasSetLocale)
void InitialLanguageSelectionScreenManager::DetermineStartingLanguage() {
    int systemLanguage = SystemLanguage_English;
    _defaultLocale = _availableLanguagesData ? _availableLanguagesData->GetBestGuessLocaleFromSystemLanguage(systemLanguage) : 0;
    SetCurrentLocale(_defaultLocale);
}

void InitialLanguageSelectionScreenManager::SetCurrentLocale(int locale) {
    if (locale < 0 || locale >= (int)CRAB_ARRAY_COUNT(kLocaleCodes)) locale = 0;
    loc().setLocale(kLocaleCodes[locale]);
    SaveManager& save = SaveManager::Instance();
    save.Settings.Language = loc().locale();
    save.SaveSettings();
    GameFlowController::LanguageChosen = true;
}

// a row per offered language (the starting one highlighted), the rest hidden
void InitialLanguageSelectionScreenManager::SetupLanguages() {
    Unbind();
    if (!_availableLanguagesData) return;
    const std::vector<LanguageChoiceDataEntry>& languages = _availableLanguagesData->AvailableLanguages();
    for (u32 i = 0; i < _languageChoiceRows.size(); ++i) {
        LanguageSelectionRow* row = _languageChoiceRows[i];
        if (!row) break;
        if (i >= languages.size()) {
            row->gameObject()->setActive(false);
            continue;
        }
        bool isStarting = languages[i]._locale == _defaultLocale;
        row->Init(&languages[i], isStarting);
        if (isStarting) _lastSelectedRow = row;
        row->OnLanguageHovered.add<InitialLanguageSelectionScreenManager, &InitialLanguageSelectionScreenManager::OnLanguageHovered>(this);
        row->OnLanguageSelected.add<InitialLanguageSelectionScreenManager, &InitialLanguageSelectionScreenManager::OnLanguageSelected>(this);
    }
    m_bound = true;
}

// the hovered row highlights; until a language is picked, it previews in its language
void InitialLanguageSelectionScreenManager::OnLanguageHovered(LanguageSelectionRow* languageRow) {
    if (!_lastSelectedRow) return;
    if (_lastSelectedRow != languageRow) _lastSelectedRow->SetBackgroundVisibility(false);
    languageRow->SetBackgroundVisibility(true);
    _lastSelectedRow = languageRow;
    if (!_hasChosenAtLeastOneLanguage && languageRow->CurrentLanguage) SetCurrentLocale(languageRow->CurrentLanguage->_locale);
}

void InitialLanguageSelectionScreenManager::OnLanguageSelected(LanguageSelectionRow* languageRow) {
    _hasChosenAtLeastOneLanguage = true;
    if (!languageRow || !languageRow->CurrentLanguage) return;
    SetCurrentLocale(languageRow->CurrentLanguage->_locale);
    if (_lastSelectedRow && _lastSelectedRow != languageRow) _lastSelectedRow->SetBackgroundVisibility(false);
    languageRow->SetBackgroundVisibility(true);
    _lastSelectedRow = languageRow;
    if (_continueButton) _continueButton->gameObject()->setActive(true);
}

// holding X once a language was picked goes on
void InitialLanguageSelectionScreenManager::OnChooseLanguage(const InputCallbackContext& context) {
    // C#-ok: Log, Format, GetType, get_action (the shortcut logs)
    if (!_hasChosenAtLeastOneLanguage || !_shortcutHint || !_shortcutHint->isActiveAndEnabled()) return;
    if (context.started) _shortcutHint->ShortcutStarted();
    if (context.performed) {
        _shortcutHint->ShortcutCompleted();
        GameFlowController::ProgressWithStartupFlow(false);
    }
    if (context.canceled) _shortcutHint->ShortcutCancelled();
}

void InitialLanguageSelectionScreenManager::update() {
    OnChooseLanguage(input_hold_context(input().action("LanguageSelection", "ChooseLanguage"), m_held, m_performed));
}

// C#: BTN_ConfirmLanguage (ProgressWithStartupFlow without the login screen: the PC's DRM, cheating and platform checks
// have no console counterpart)
void InitialLanguageSelectionScreenManager::BTN_ConfirmLanguage() { GameFlowController::ProgressWithStartupFlow(false); }

bool InitialLanguageSelectionScreenManager::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "BTN_ConfirmLanguage")) BTN_ConfirmLanguage();
    else return Component::onMessage(fn, param);
    return true;
}

} // namespace crab
