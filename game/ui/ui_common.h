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
    static void SetPausableScreenShown(const void* screen, bool shown);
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
    MMProgressBar();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // Unity UpdateBar(current, min, max) / SetBar01
    void UpdateBar(float current, float minValue, float maxValue);
    void SetBar01(float normalized) { m_target = clamp01(normalized); m_value = m_target; apply(); }
    float BarProgress() const { return m_target; }
    RectTransform* ForegroundBar;
    float MinimumBarFillValue, MaximumBarFillValue;
    int FillMode;           // 0 LocalScale, 1 FillAmount, 2 Width, 3 Height
    int BarDirection;       // 0 LeftToRight, 1 RightToLeft, 2 UpToDown, 3 DownToUp
    bool LerpForegroundBar;
    float LerpSpeedDecreasing, LerpSpeedIncreasing;
    bool SetInitialFillValueOnStart;
    float InitialFillValue;
    TextMeshProUGUI* CurrentLevelText;      // ProgressBarWithText._currentLevelText
    // the bar starting and finishing a move up or down (the HUD's level bar pops its level number as it drops back)
    UnityEvent OnBarMovementDecreasingStart, OnBarMovementDecreasingStop, OnBarMovementIncreasingStart, OnBarMovementIncreasingStop;
protected:
    int m_moving;           // -1 decreasing, 1 increasing, 0 still
    void apply();
    float m_value, m_target;
    Vec2 m_initialSize;
    Vec3 m_initialScale;
    bool m_init;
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
