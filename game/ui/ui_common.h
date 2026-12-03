// Shared helpers for the game UI screens + small MoreMountains UI components
// (MMProgressBar, MMFloatingTextSpawner, MMFlash) and the feedback hooks they serve.
#ifndef CRAB_GAME_UI_COMMON_H
#define CRAB_GAME_UI_COMMON_H

#include "../core/csharp.h"
#include "../../engine/ui/ui.h"
#include "../../engine/ui/ui_select.h"
#include "../../engine/ui/ui_text.h"
#include "../../engine/ui/localization.h"
#include <string>
#include <vector>

namespace crab {

// --- hierarchy helpers (search includes inactive children)
GameObject* ui_find(GameObject* root, const char* name);
GameObject* ui_find(Component* root, const char* name);
void ui_set_active(GameObject* root, const char* name, bool active);
void ui_set_text(GameObject* go, const std::string& s);
void ui_set_text(Component* c, const std::string& s);
inline void ui_show(GameObject* go, bool on) { if (go && go->activeSelf() != on) go->setActive(on); }
inline void ui_show(Component* c, bool on) { if (c) ui_show(c->gameObject(), on); }
// Localized string from a serialized LocalizedString node
std::string ui_loc(const Node& localizedString);
// Strips TMP rich-text tags and unresolved smart-string placeholders ("{0}", "{Damage:...}")
std::string ui_strip_placeholders(const std::string& s);
// Hooks a Button's onClick to a member function
template <class T> void ui_on_click(Button* b, T* obj, void (T::*fn)()) { if (b) b->onClick.add(obj, fn); }
// Unity Button_ODD derives from Button: find the Selectable on a GameObject
Button* ui_button(GameObject* go);
// True on the frame a gamepad button went down (any of mask), read from the active input pad
bool ui_pad_pressed(u32 mask);
// a trigger pulled past half this frame (LT: 0, RT: 1): the UI's LeftTrigger / RightTrigger actions
bool ui_trigger_pressed(int trigger);
// a trigger pulled past halfway this frame (left or right)
bool ui_trigger_pressed(bool left);
// Buttons at fixed positions in a column: moves the active RectTransform children of 'column' into the top
// slots (all children's positions, cached on the first call) so hidden console-unavailable entries leave no gaps
struct UIColumnSlots {
    std::vector<RectTransform*> items;
    std::vector<Vec2> slots;
};
void ui_close_gaps(GameObject* column, UIColumnSlots& cache);
// Installs the floating text / MMF graphic / flash hooks (idempotent)
void ui_install_feedback_hooks();
// the rect of a RectTransform whose branch the layout pass hasn't reached yet (hidden until now): computed down from
// the nearest laid out ancestor (C#: a RectTransform's rect is always current in Unity)
const Rect& ui_current_rect(RectTransform* rt);
// LayoutRebuilder.ForceRebuildLayoutImmediate: lays out the subtree now (groups, fitters, text sizes)
void ui_rebuild_layout(RectTransform* rt);

// World.UI.UIScreens.ScreenManagement (pausable screen tracking): the first IPauseOnShowingUIScreen shown
// triggers TopDownEngineEvent Pause, the last one hidden UnPause.  The screens manage Time.timeScale themselves.
struct ScreenManagement {
    // C#: ScreenManagement.RegisterScreenShowing, ScreenManagement.UnregisterScreenShowing (the pausing part): the pause
    // events only while IsAllowedToFreezeGameOnPauseScreenShowing
    static void SetPausableScreenShown(const void* screen, bool shown);
    // C#: ScreenManagement.set_IsAllowedToFreezeGameOnPauseScreenShowing: the map allows it once it can start and stops
    // allowing it when it goes; turning it off drops the shown pausing screens and unpauses
    static void SetIsAllowedToFreezeGameOnPauseScreenShowing(bool value);
    static bool IsAllowedToFreezeGameOnPauseScreenShowing() { return s_isAllowedToFreezeGameOnPauseScreenShowing; }
    static bool s_isAllowedToFreezeGameOnPauseScreenShowing;
    // _activeScreenUIs: every AUIScreen registers itself while it is shown (AUIScreen.OnEnable / OnDisable)
    static void SetScreenUIActive(const void* screen, bool active);
    static int ActiveScreenCount();
    // C#: get_WasUnpausedThisFrame (the last pausing screen closed this frame)
    static bool WasUnpausedThisFrame();
    static int s_framesAtUnpause;
};

// MoreMountains.Tools.MMProgressBar (subset): fills ForegroundBar by FillAmount/LocalScale/Width/Height
class MMProgressBar : public Component {
    CRAB_DECLARE_COMPONENT(MMProgressBar)
public:
    enum { State_Idle, State_Decreasing, State_Increasing, State_InDecreasingDelay, State_InIncreasingDelay };   // MMProgressBarStates
    enum { Fill_LocalScale, Fill_FillAmount, Fill_Width, Fill_Height, Fill_Anchor };                          // FillModes
    enum { Dir_LeftToRight, Dir_RightToLeft, Dir_UpToDown, Dir_DownToUp };                                     // BarDirections
    MMProgressBar();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // UpdateBar(current, min, max): the bars move toward the new value (UpdateBarsCo), the bar bumps
    void UpdateBar(float currentValue, float minValue, float maxValue);
    // SetBar(current, min, max) / SetBar01: every bar straight to the value
    void SetBar(float currentValue, float minValue, float maxValue);
    void SetBar01(float newPercent);
    float BarProgress() const { return m_barProgress; }
    float BarTarget() const { return m_barTarget; }
    bool Bumping() const { return m_bumping; }
    void Initialization();
    void Bump();

    Transform* ForegroundBar;
    Transform* DelayedBarDecreasing;
    Transform* DelayedBarIncreasing;
    float MinimumBarFillValue, MaximumBarFillValue;
    bool SetInitialFillValueOnStart;
    float InitialFillValue;
    int BarDirection, FillMode;
    int TimeScale;          // 0 UnscaledTime, 1 Time
    int BarFillMode;        // 0 SpeedBased, 1 FixedDuration
    bool LerpForegroundBar;
    float LerpForegroundBarSpeedDecreasing, LerpForegroundBarSpeedIncreasing;
    float LerpForegroundBarDurationDecreasing, LerpForegroundBarDurationIncreasing;
    AnimationCurve LerpForegroundBarCurveDecreasing, LerpForegroundBarCurveIncreasing;
    float DecreasingDelay;
    bool LerpDecreasingDelayedBar;
    float LerpDecreasingDelayedBarSpeed, LerpDecreasingDelayedBarDuration;
    AnimationCurve LerpDecreasingDelayedBarCurve;
    float IncreasingDelay;
    bool LerpIncreasingDelayedBar;
    float LerpIncreasingDelayedBarSpeed, LerpIncreasingDelayedBarDuration;
    AnimationCurve LerpIncreasingDelayedBarCurve;
    bool BumpScaleOnChange, BumpOnIncrease, BumpOnDecrease;
    float BumpDuration;
    bool ChangeColorWhenBumping, StoreBarColorOnPlay;
    Color BumpColor;
    AnimationCurve BumpScaleAnimationCurve, BumpColorAnimationCurve;
    bool ApplyBumpIntensityMultiplier;
    AnimationCurve BumpIntensityMultiplier;
    UnityEvent OnBump;
    Event1<float> OnBumpIntensity;
    // the bar starting and finishing a move up or down (the HUD's level bar pops its level number as it drops back)
    UnityEvent OnBarMovementDecreasingStart, OnBarMovementDecreasingStop, OnBarMovementIncreasingStart, OnBarMovementIncreasingStop;
    TextMeshProUGUI* CurrentLevelText;      // ProgressBarWithText._currentLevelText
    int CurrentState;
protected:
    void StoreInitialColor();
    void DetermineDeltaTime();
    void DetermineDirection();
    void UpdateBars();
    float ComputeNewFill(bool lerpBar, float barSpeed, float barDuration, const AnimationCurve& barCurve, float delay, float lastPercent,
                         float& t);
    void SetBarInternal(float newAmount, Transform* bar, Image* image, const Vec2& initialSize);
    // the two coroutines: UpdateBarsCo (StartCoroutine / StopCoroutine(_coroutine)) and BumpCoroutine
    void StartUpdateBarsCo();
    bool StepUpdateBarsCo();
    struct BumpCo { int state; float journey, intensity; u32 frame; };
    bool StepBumpCo(BumpCo& co);
    float m_barProgress, m_barTarget, m_delayedBarIncreasingProgress, m_delayedBarDecreasingProgress;
    bool m_initialized;
    Vec2 m_initialBarSize;
    Color m_initialColor;
    Vec3 m_initialScale;
    Image *m_foregroundImage, *m_delayedDecreasingImage, *m_delayedIncreasingImage;
    float m_newPercent, m_percentLastTimeBarWasUpdated, m_lastUpdateTimestamp, m_time, m_deltaTime;
    float m_delayedBarDecreasingProgressStart, m_delayedBarIncreasingProgressStart;   // _delayedBarDecreasingProgress / _delayedBarIncreasingProgress
    int m_direction;
    bool m_coroutineShouldRun, m_bumping;
    bool m_barsCoRunning;
    u32 m_barsCoFrame;                      // the frame it was started in (its next step is the next frame's)
    std::vector<BumpCo> m_bumpCos;          // the running BumpCoroutines, in start order (a bump can start during another)
};

// MoreMountains.Feedbacks.MMFloatingTextSpawner (simple pool mode, no pooling)
class MMFloatingTextSpawner : public Component {
    CRAB_DECLARE_COMPONENT(MMFloatingTextSpawner)
public:
    MMFloatingTextSpawner()
        : Channel(0), m_animMovement(true), m_animX(false), m_animY(false), m_animZ(false), m_animScale(false), m_animOpacity(false),
          m_animColor(false), m_intensityLifetime(false), m_intensityMovement(false), m_intensityScale(false), m_intensityLifetimeMul(1),
          m_intensityMovementMul(1), m_intensityScaleMul(1), m_registered(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // forceColor: the feedback's own gradient (forceGradient) over the text's life, in place of the spawner's;
    // forceLifetime: the feedback's lifetime in place of the spawner's
    void Spawn(const char* value, const Vec3& pos, float intensity, bool forceLifetime, float lifetime, bool forceColor,
               const Gradient& forceGradient);
    static MMFloatingTextSpawner* ForChannel(int channel, const ObjRef& channelDef);
    // debug (script floattext): the n-th registered spawner (0 if none)
    static MMFloatingTextSpawner* Registered(int n);
    int Channel;
private:
    // C#: MMFloatingText.OnEnable, MMFloatingText.Update, MMFloatingText.TurnOff
    // a text's MMFloatingText state: the remaps picked for it at the spawn
    struct Live {
        Ref<GameObject> go;
        Ref<Transform> moving;
        TextMeshProBase* text;
        Color color;
        bool animColor;
        Gradient gradient;
        float t, life;
        float x0, x1, y0, y1, z0, z1, scale0, scale1, opacity0, opacity1;
    };
    ObjRef m_prefab, m_channelDef;
    Vec2 m_lifetime;
    bool m_animMovement, m_animX, m_animY, m_animZ, m_animScale, m_animOpacity, m_animColor;
    bool m_intensityLifetime, m_intensityMovement, m_intensityScale;
    float m_intensityLifetimeMul, m_intensityMovementMul, m_intensityScaleMul;
    Gradient m_colorGradient;
    AnimationCurve m_xCurve, m_yCurve, m_zCurve, m_scaleCurve, m_opacityCurve;
    // the RemapXZero ... RemapOpacityOne ranges (each text picks a value in each)
    Vec2 m_remapX0, m_remapX1, m_remapY0, m_remapY1, m_remapZ0, m_remapZ1, m_remapScale0, m_remapScale1, m_remapOpacity0, m_remapOpacity1;
    Vec3 m_offsetMin, m_offsetMax;
    std::vector<Live> m_live;
    bool m_registered;
};

// MoreMountains.Feedbacks.MMFlash: full-screen Image flashed by MMF_Flash
class MMFlash : public Component {
    CRAB_DECLARE_COMPONENT(MMFlash)
public:
    MMFlash() : FlashID(0), m_image(0), m_t(-1), m_duration(0), m_alpha(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void Flash(const Color& c, float duration, float alpha);
    static void FlashAll(const Color& c, float duration, float alpha, int id);
    int FlashID;
private:
    Image* m_image;
    float m_t, m_duration, m_alpha;
};

// World.UI.KeyboardMouseCursor (Preload): the software mouse cursor; no mouse on the console
class KeyboardMouseCursor : public Component {
    CRAB_DECLARE_COMPONENT(KeyboardMouseCursor)
public:
    void awake() { gameObject()->setActive(false); }
};

} // namespace crab

#endif
