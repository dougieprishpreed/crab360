// MoreMountains.Tools.MMFader: a full-screen Image whose CanvasGroup alpha MMFadeEvent / MMFadeInEvent /
// MMFadeOutEvent / MMFadeStopEvent tween (faders listen by ID; 0 is the default one).
#ifndef CRAB_MM_FADER_H
#define CRAB_MM_FADER_H

#include "../../engine/scene/scene.h"
#include "../feedbacks/mmf.h"

namespace crab {

class CanvasGroup;
class Image;

class MMFader : public Component {
    CRAB_DECLARE_COMPONENT(MMFader)
public:
    enum ForcedInitStates { None = 0, Active = 1, Inactive = 2 };
    MMFader();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    // the events (MMFadeEvent.Trigger etc.): every enabled fader with that ID reacts
    static void TriggerFade(float duration, float targetAlpha, const MMTweenType& curve, int id, bool ignoreTimeScale);
    static void TriggerFadeIn(float duration, const MMTweenType& curve, int id, bool ignoreTimeScale);
    static void TriggerFadeOut(float duration, const MMTweenType& curve, int id, bool ignoreTimeScale);
    static void TriggerFadeStop(int id, bool restoreStartingAlpha);

    int ID;
    float InactiveAlpha, ActiveAlpha;
    int ForcedInitState;
    float DefaultDuration;
    MMTweenType DefaultTween;
    bool IgnoreTimescale, CanFadeToCurrentAlpha, ShouldBlockRaycasts;
private:
    void Initialization();
    void Fade();
    void StopFading();
    void DisableFader();
    void EnableFader();
    void StartFading(float initialAlpha, float endAlpha, float duration, const MMTweenType& curve, int id, bool ignoreTimeScale);
    float now() const;
    CanvasGroup* _canvasGroup;
    Image* _image;
    float _initialAlpha, _currentTargetAlpha, _currentDuration;
    MMTweenType _currentCurve;
    bool _fading;
    float _fadeStartedAt;
    bool _frameCountOne;
    float m_heldSince;
};

} // namespace crab

#endif
