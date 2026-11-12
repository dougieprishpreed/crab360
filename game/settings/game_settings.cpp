#include "game_settings.h"
#include "../save/save_manager.h"
#include "../feedbacks/mmf.h"

namespace crab {

// the BetterPrefs paths
static const char* const HALLUCINOGENIC_INTENSITY_PATH = "EIC.PrefsShimmerAndHallucinogenicIntensity";
static const char* const SCREENSHAKE_PATH = "EIC.PrefsScreenshake";
static const char* const SHOW_FULL_EVOLUTION_REVEALS_PATH = "EIC.PrefsShowFullEvolutionReveals";
static const char* const POPUP_TEXT_LEVEL_PATH = "EIC.PrefsPopupTextLevel";
static const char* const PREVENT_CURSORNISATION_PATH = "EIC.PrefsPreventCursornisation";
static const char* const FLASHING_FEEDBACK_PATH = "EIC.PrefsFlashingFeedback";
static const char* const ADDITIONAL_NIGHT_BRIGHTNESS_PATH = "EIC.PrefsAdditionalNightBrightness";

int Settings::s_shimmerAndHallucinogenicIntensity = ShimmerIntensity_Default;
bool Settings::s_screenshake = true;
bool Settings::s_showFullEvolutionReveals = true;
int Settings::s_popupTextLevel = PopupText_Everything;
bool Settings::s_flashingFeedback = true;
float Settings::s_additionalNightBrightness = 0.0f;
bool Settings::s_preventCursornisation = true;

Event1<int> Settings::OnShimmerAndHallucinogenicIntensityChanged;
Event1<bool> Settings::OnScreenshakeChanged;
Event1<bool> Settings::OnShowFullEvolutionRevealsChanged;
Event1<int> Settings::OnPopupTextLevelChanged;
Event1<bool> Settings::OnFlashingFeedbackChanged;
Event1<float> Settings::OnAdditionalNightBrightnessChanged;
Event1<bool> Settings::OnPreventCursornisationChanged;

// C#: the static constructor.  C#-ok: the window size / full screen mode and Twitch prefs (PC only)
void Settings::LoadFromPrefs() {
    SaveManager& p = SaveManager::Instance();
    SetShimmerAndHallucinogenicIntensity(p.GetPrefInt(HALLUCINOGENIC_INTENSITY_PATH, ShimmerIntensity_Default));
    SetScreenshake(p.GetPrefBool(SCREENSHAKE_PATH, true));
    SetShowFullEvolutionReveals(p.GetPrefBool(SHOW_FULL_EVOLUTION_REVEALS_PATH, true));
    SetPopupTextLevel(p.GetPrefInt(POPUP_TEXT_LEVEL_PATH, PopupText_Everything));
    SetPreventCursornisation(p.GetPrefBool(PREVENT_CURSORNISATION_PATH, true));
    SetFlashingFeedback(p.GetPrefBool(FLASHING_FEEDBACK_PATH, true));
    SetAdditionalNightBrightness(p.GetPrefFloat(ADDITIONAL_NIGHT_BRIGHTNESS_PATH, 0.0f));
}

void Settings::SetShimmerAndHallucinogenicIntensity(int value) {
    s_shimmerAndHallucinogenicIntensity = value;
    SaveManager::Instance().SetPrefInt(HALLUCINOGENIC_INTENSITY_PATH, value);
    OnShimmerAndHallucinogenicIntensityChanged.invoke(value);
}

void Settings::SetScreenshake(bool value) {
    s_screenshake = value;
    SaveManager::Instance().SetPrefBool(SCREENSHAKE_PATH, value);
    OnScreenshakeChanged.invoke(value);
}

void Settings::SetShowFullEvolutionReveals(bool value) {
    s_showFullEvolutionReveals = value;
    SaveManager::Instance().SetPrefBool(SHOW_FULL_EVOLUTION_REVEALS_PATH, value);
    OnShowFullEvolutionRevealsChanged.invoke(value);
}

void Settings::SetPopupTextLevel(int value) {
    s_popupTextLevel = value;
    SaveManager::Instance().SetPrefInt(POPUP_TEXT_LEVEL_PATH, value);
    OnPopupTextLevelChanged.invoke(value);
}

void Settings::SetPreventCursornisation(bool value) {
    s_preventCursornisation = value;
    SaveManager::Instance().SetPrefBool(PREVENT_CURSORNISATION_PATH, value);
    OnPreventCursornisationChanged.invoke(value);
}

// also authorises MMF_FlickerOnDamage (the damage flicker) or not
void Settings::SetFlashingFeedback(bool value) {
    s_flashingFeedback = value;
    SaveManager::Instance().SetPrefBool(FLASHING_FEEDBACK_PATH, value);
    mmf_flicker_set_authorized(value);
    OnFlashingFeedbackChanged.invoke(value);
}

void Settings::SetAdditionalNightBrightness(float value) {
    s_additionalNightBrightness = value;
    SaveManager::Instance().SetPrefFloat(ADDITIONAL_NIGHT_BRIGHTNESS_PATH, value);
    OnAdditionalNightBrightnessChanged.invoke(value);
}

} // namespace crab
