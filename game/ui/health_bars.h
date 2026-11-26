// MoreMountains.Tools.MMHealthBar / EICPlatingBar: a character's bar, updated by its Health (Health.UpdateHealthBar /
// UpdatePlatingBar), shown for DisplayDurationOnHit after a hit.  The bar is a prefab instantiated under it (Prefab), drawn
// at runtime as a world canvas following it (Drawn: the burrows' decay timer, the spider nests), or an existing
// MMProgressBar (Existing: the enemies).  MMFollowTarget is the drawn bar's follower.
#ifndef CRAB_HEALTH_BARS_H
#define CRAB_HEALTH_BARS_H

#include "ui_common.h"
#include "../tde/tde.h"

namespace crab {

// MoreMountains.Tools.MMFollowTarget (the drawn health bar's: position only, no interpolation, no distancing)
class MMFollowTarget : public Component {
    CRAB_DECLARE_COMPONENT(MMFollowTarget)
public:
    enum { Update_Update = 0, Update_FixedUpdate = 1, Update_LateUpdate = 2 };
    MMFollowTarget()
        : FollowPosition(true), FollowPositionX(true), FollowPositionY(true), FollowPositionZ(true), FollowRotation(true),
          InterpolatePosition(true), InterpolateRotation(true), UpdateMode(Update_Update) {}
    void start() { _initialPosition = transform()->position(); }
    void update() { if (Target.valid() && UpdateMode == Update_Update) FollowTargetPosition(); }
    void lateUpdate() { if (UpdateMode == Update_LateUpdate) FollowTargetPosition(); }
    int updateFlags() const { return WANT_UPDATE | WANT_LATE_UPDATE; }
    void FollowTargetPosition();
    Ref<Transform> Target;
    Vec3 Offset;
    bool FollowPosition, FollowPositionX, FollowPositionY, FollowPositionZ, FollowRotation, InterpolatePosition, InterpolateRotation;
    int UpdateMode;
private:
    Vec3 _initialPosition;
};

class MMHealthBar : public Component {
    CRAB_DECLARE_COMPONENT(MMHealthBar)
public:
    enum { Type_Prefab = 0, Type_Drawn = 1, Type_Existing = 2 };
    MMHealthBar();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void SetInitialActiveState();
    void ShowBar(bool state);
    bool BarIsShown() const;
    void Initialization();
    // the bar to the health: shown (when show) for DisplayDurationOnHit; at zero it hides for good (FinalHideBar)
    void UpdateBar(float currentHealth, float minHealth, float maxHealth, bool show);
    void SetBar01(float percentage);

    int HealthBarType;
    int TimeScale;                  // 0 UnscaledTime, 1 Time
    ObjRef HealthBarPrefab;
    MMProgressBar* TargetProgressBar;
    Vec2 Size, BackgroundPadding;
    Vec3 InitialRotationAngles;
    Gradient ForegroundColor, DelayedColor, BorderColor, BackgroundColor;
    std::string SortingLayerName;
    float Delay;
    bool LerpFrontBar;
    float LerpFrontBarSpeed;
    bool LerpDelayedBar;
    float LerpDelayedBarSpeed;
    bool BumpScaleOnChange;
    float BumpDuration;
    AnimationCurve BumpAnimationCurve;
    int FollowTargetMode;
    bool NestDrawnHealthBar, Billboard;
    ObjRef InstantiatedOnDeath;
    Vec3 HealthBarOffset;
    bool AlwaysVisible;
    float DisplayDurationOnHit;
    bool HideBarAtZero;
    float HideBarAtZeroDelay;
protected:
    void DrawHealthBar();
    void UpdateDrawnColors();
    void FinalHideBar();
    float now() const { return TimeScale == 0 ? Time::unscaledTime : Time::time; }
    Ref<MMProgressBar> _progressBar;
    Ref<MMFollowTarget> _followTransform;
    Ref<Image> _borderImage, _backgroundImage, _delayedImage, _foregroundImage;
    bool _showBar, _finalHideStarted;
    float _lastShowTimestamp;
};

class EICPlatingBar : public MMHealthBar {
    CRAB_DECLARE_COMPONENT(EICPlatingBar)
};

} // namespace crab

#endif
