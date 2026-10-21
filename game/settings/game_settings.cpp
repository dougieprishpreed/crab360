#include "game_settings.h"

namespace crab {

int Settings::s_shimmerAndHallucinogenicIntensity = ShimmerIntensity_Default;
bool Settings::s_screenshake = true;
bool Settings::s_showFullEvolutionReveals = true;
int Settings::s_popupTextLevel = PopupText_Everything;
bool Settings::s_flashingFeedback = true;
float Settings::s_additionalNightBrightness = 0.0f;

Event1<int> Settings::OnShimmerAndHallucinogenicIntensityChanged;
Event1<bool> Settings::OnScreenshakeChanged;
Event1<bool> Settings::OnShowFullEvolutionRevealsChanged;
Event1<int> Settings::OnPopupTextLevelChanged;
Event1<bool> Settings::OnFlashingFeedbackChanged;
Event1<float> Settings::OnAdditionalNightBrightnessChanged;

void Settings::SetShimmerAndHallucinogenicIntensity(int value) {
    s_shimmerAndHallucinogenicIntensity = value;
    OnShimmerAndHallucinogenicIntensityChanged.invoke(value);
}

void Settings::SetScreenshake(bool value) {
    s_screenshake = value;
    OnScreenshakeChanged.invoke(value);
}

void Settings::SetShowFullEvolutionReveals(bool value) {
    s_showFullEvolutionReveals = value;
    OnShowFullEvolutionRevealsChanged.invoke(value);
}

void Settings::SetPopupTextLevel(int value) {
    s_popupTextLevel = value;
    OnPopupTextLevelChanged.invoke(value);
}

void Settings::SetFlashingFeedback(bool value) {
    s_flashingFeedback = value;
    OnFlashingFeedbackChanged.invoke(value);
}

void Settings::SetAdditionalNightBrightness(float value) {
    s_additionalNightBrightness = value;
    OnAdditionalNightBrightnessChanged.invoke(value);
}

} // namespace crab
