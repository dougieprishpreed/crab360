// MoreMountains Feedbacks: MMF_Player (feedback lists) and legacy MMFeedbacks,
// with the feedback types used by the game.  Features from other engine modules
// (audio, text, animation, UI alpha, screen flash) are reached through hooks
// that those modules install, keeping this module independent.
#ifndef CRAB_MMF_H
#define CRAB_MMF_H

#include "../core/csharp.h"

namespace crab {

class SpriteRenderer;

// MMTween easing
struct MMTween {
    static float evaluate(int curve, float t);
};

// MMTweenType: either a preset easing curve or an AnimationCurve
struct MMTweenType {
    int definitionType;     // 0 = MMTween preset, 1 = AnimationCurve
    int tweenCurve;
    AnimationCurve curve;
    MMTweenType() : definitionType(0), tweenCurve(0) {}
    void load(const Node& n);
    float evaluate(float t) const { return definitionType == 1 ? curve.evaluate(t) : MMTween::evaluate(tweenCurve, t); }
};

class MMF_Player;

class MMF_Feedback {
public:
    MMF_Feedback();
    virtual ~MMF_Feedback() {}
    virtual void load(LoadContext& ctx, const Node& d);
    virtual void initialize(MMF_Player* owner) { m_owner = owner; }
    // Play is called after delays/chance were resolved
    virtual void customPlay(const Vec3& pos, float intensity) { (void)pos; (void)intensity; }
    virtual void customStop() {}
    virtual void customReset() {}
    // Per-frame update while playing; return false when finished
    virtual bool customUpdate(float dt) { (void)dt; return false; }
    virtual float duration() const { return 0; }
    void play(const Vec3& pos, float intensity);
    void stop();
    bool update(float dt);
    bool isPlaying() const { return m_playing || m_pendingDelay >= 0; }
    bool active;
    std::string label;
    float chance;
    // Timing
    float initialDelay;
    float cooldownDuration;
    int numberOfRepeats;
    bool repeatForever;
    float delayBetweenRepeats;
    int timescaleMode;         // 0 = scaled, 1 = unscaled
    bool randomizeOutput;
    Vec2 randomMultiplier;
    Ref<GameObject> ownerObject;
protected:
    MMF_Player* m_owner;
    bool m_playing;
    float m_pendingDelay;
    float m_lastPlay;
    int m_repeatsLeft;
    Vec3 m_pos;
    float m_intensity;
};

typedef MMF_Feedback* (*MMFFactory)();
void mmf_register(const char* cls, MMFFactory f);
template <class T> MMF_Feedback* mmf_factory() { return new T(); }
struct MMFRegistrar { MMFRegistrar(const char* c, MMFFactory f) { mmf_register(c, f); } };
#define CRAB_REGISTER_MMF(Class, Name) static ::crab::MMFRegistrar s_mmf_##Class(Name, &::crab::mmf_factory<Class>);

// Legacy MMFeedbacks component (also the base of MMF_Player, like in C#)
// MoreMountains.Feedbacks.MMFeedbackScale (legacy): animates a target's scale over a duration, each axis remapped from
// its curve (the absolute mode the game's one instance uses)
class MMFeedbackScale : public Component {
    CRAB_DECLARE_COMPONENT(MMFeedbackScale)
public:
    MMFeedbackScale() : Active(false), AnimateScaleTarget(0), AnimateScaleDuration(0.5f), RemapCurveZero(1), RemapCurveOne(2), Offset(0),
                        Unscaled(false) { Animate[0] = Animate[1] = Animate[2] = false; }
    void load(LoadContext& ctx, const Node& d);
    bool Active;
    Transform* AnimateScaleTarget;
    float AnimateScaleDuration, RemapCurveZero, RemapCurveOne, Offset;
    bool Unscaled;
    bool Animate[3];
    AnimationCurve Curves[3];
};

class MMFeedbacks : public Component {
    CRAB_DECLARE_COMPONENT(MMFeedbacks)
public:
    MMFeedbacks();
    void load(LoadContext& ctx, const Node& d);
    virtual void Initialization() {}
    virtual void PlayFeedbacks() { PlayFeedbacks(transform()->position(), 1.0f); }
    virtual void PlayFeedbacks(const Vec3& pos, float intensity);
    virtual void StopFeedbacks();
    virtual bool IsPlaying() const { return false; }
    bool onMessage(const char* fn, const Node& param);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool CanPlay;
    float CooldownDuration;
    float InitialDelay;
    float ChanceToPlay;
    float FeedbacksIntensity;
    Event0 OnPlay;
    Event0 OnComplete;
protected:
    std::vector<Component*> m_legacy;     // MMFeedback components (legacy lists)
    float m_lastPlay;
    struct ScaleAnim {
        MMFeedbackScale* feedback;
        float time;
    };
    std::vector<ScaleAnim> m_scaleAnims;
    void ApplyScale(ScaleAnim& a, float t);
};

class MMF_Player;
// MMF_FlickerOnDamage.HiddenTintColour (null: DEFAULT_HIDDEN_TINT_COLOUR) and ResetColour, on the player's flicker
// feedback; false without one
// MMF_FlickerOnDamage.FeedbackTypeAuthorized (the flashing feedback setting)
void mmf_flicker_set_authorized(bool authorized);
bool mmf_flicker_set_hidden_tint(MMF_Player* player, const Color* colour);

class MMF_Player : public MMFeedbacks {
    CRAB_DECLARE_COMPONENT(MMF_Player)
public:
    MMF_Player();
    ~MMF_Player();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void Initialization();
    using MMFeedbacks::PlayFeedbacks;
    void PlayFeedbacks(const Vec3& pos, float intensity);
    void StopFeedbacks();
    bool IsPlaying() const;
    template <class T> T* GetFeedbackOfType() const {
        for (u32 i = 0; i < m_feedbacks.size(); ++i) { T* t = dynamic_cast<T*>(m_feedbacks[i]); if (t) return t; }
        return 0;
    }
    u32 feedbackCount() const { return (u32)m_feedbacks.size(); }
    MMF_Feedback* feedbackAt(u32 i) const { return m_feedbacks[i]; }
    bool AutoPlayOnStart, AutoPlayOnEnable, StopFeedbacksOnDisable;
    float DurationMultiplier;
    bool CanPlayWhileAlreadyPlaying;
    int PlayerTimescaleMode;
private:
    std::vector<MMF_Feedback*> m_feedbacks;
    bool m_initialized;
    bool m_playing;
};

// Hooks installed by other modules
struct FeedbackHooks {
    // MMF_TopDownEngineFloatingText: spawn a floating text (value, position, color, channel, intensity)
    void (*floatingText)(const char* value, const Vec3& pos, const Color& color, int channel, float intensity, const Node& data);
    // MMF_Animation: set animator parameters from the feedback data
    void (*animation)(Component* animator, const Node& data, float intensity);
    // MMF_ImageAlpha / MMF_TMPAlpha: set alpha on a UI graphic
    void (*setGraphicAlpha)(Component* graphic, float alpha);
    float (*getGraphicAlpha)(Component* graphic);
    // MMF_TMPColor: set color on a TMP text
    void (*setGraphicColor)(Component* graphic, const Color& c);
    // MMF_Flash: full-screen flash
    void (*flash)(const Color& c, float duration, float alpha, int id);
    // Camera shake (legacy MMFeedbackCameraShake / Cinemachine impulse)
    void (*cameraShake)(float duration, float amplitude, float frequency);
    FeedbackHooks() : floatingText(0), animation(0), setGraphicAlpha(0), setGraphicColor(0), flash(0), cameraShake(0) {}
};
FeedbackHooks& feedback_hooks();

// Game component that collects SpriteRenderers to flicker (EIC)
class AutoFindSpriteRenderersToFlicker : public Component {
    CRAB_DECLARE_COMPONENT(AutoFindSpriteRenderersToFlicker)
public:
    void load(LoadContext& ctx, const Node& d);
    void start();
    Ref<GameObject> root;
};

} // namespace crab

#endif
