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
// Installs the floating text / MMF graphic / flash hooks (idempotent)
void ui_install_feedback_hooks();

// World.UI.UIScreens.ScreenManagement (pausable screen tracking): the first IPauseOnShowingUIScreen shown
// triggers TopDownEngineEvent Pause, the last one hidden UnPause.  The screens manage Time.timeScale themselves.
struct ScreenManagement {
    static void SetPausableScreenShown(const void* screen, bool shown);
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
protected:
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
    MMFloatingTextSpawner() : Channel(0), m_registered(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void Spawn(const char* value, const Vec3& pos, const Color& color, float intensity);
    static MMFloatingTextSpawner* ForChannel(int channel, const ObjRef& channelDef);
    int Channel;
private:
    struct Live { Ref<GameObject> go; Ref<Transform> moving; TextMeshProBase* text; Color color; float t, life; };
    ObjRef m_prefab, m_channelDef;
    Vec2 m_lifetime;
    bool m_animY, m_animScale, m_animOpacity, m_intensityScale;
    float m_intensityScaleMul;
    AnimationCurve m_yCurve, m_scaleCurve, m_opacityCurve;
    Vec2 m_remapY, m_remapScale, m_remapOpacity;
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

} // namespace crab

#endif
