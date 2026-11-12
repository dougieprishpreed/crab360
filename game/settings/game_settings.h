// GameSettings.Settings: player options read by gameplay and visuals (the PC window / cursor and Twitch options
// are not on the console).  Values start at the game's defaults; the settings screen and the save data set them.
#ifndef CRAB_GAME_SETTINGS_H
#define CRAB_GAME_SETTINGS_H

#include "../core/csharp.h"

namespace crab {

enum EShimmerAndHallucinogenicIntensity { ShimmerIntensity_Disabled = 0, ShimmerIntensity_Low = 1, ShimmerIntensity_Default = 2,
                                          ShimmerIntensity_Strong = 3 };
enum EPopupTextLevel { PopupText_None = 0, PopupText_Minimal = 1, PopupText_PlayerOnly = 2, PopupText_Everything = 3 };

struct Settings {
    static int ShimmerAndHallucinogenicIntensity() { return s_shimmerAndHallucinogenicIntensity; }
    static void SetShimmerAndHallucinogenicIntensity(int value);
    static bool Screenshake() { return s_screenshake; }
    static void SetScreenshake(bool value);
    static bool ShowFullEvolutionReveals() { return s_showFullEvolutionReveals; }
    static void SetShowFullEvolutionReveals(bool value);
    static int PopupTextLevel() { return s_popupTextLevel; }
    static void SetPopupTextLevel(int value);
    static bool FlashingFeedback() { return s_flashingFeedback; }
    static void SetFlashingFeedback(bool value);
    static float AdditionalNightBrightness() { return s_additionalNightBrightness; }
    static void SetAdditionalNightBrightness(float value);
    static bool PreventCursornisation() { return s_preventCursornisation; }
    static void SetPreventCursornisation(bool value);
    // C#: SendingTelemetry (analytics consent; the console has no analytics)
    static bool SendingTelemetry() { return false; }
    // the static constructor: the values from the prefs (the save data's settings), each written back and announced
    static void LoadFromPrefs();
    static Event1<bool> OnPreventCursornisationChanged;

    static Event1<int> OnShimmerAndHallucinogenicIntensityChanged;
    static Event1<bool> OnScreenshakeChanged;
    static Event1<bool> OnShowFullEvolutionRevealsChanged;
    static Event1<int> OnPopupTextLevelChanged;
    static Event1<bool> OnFlashingFeedbackChanged;
    static Event1<float> OnAdditionalNightBrightnessChanged;
private:
    static int s_shimmerAndHallucinogenicIntensity;
    static bool s_screenshake;
    static bool s_showFullEvolutionReveals;
    static int s_popupTextLevel;
    static bool s_flashingFeedback;
    static float s_additionalNightBrightness;
    static bool s_preventCursornisation;
};

} // namespace crab

#endif
