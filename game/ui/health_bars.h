// MoreMountains.Tools.MMHealthBar / EICPlatingBar (HealthBarType "Existing" subset): drives an existing
// MMProgressBar from the Health in the hierarchy, shown for DisplayDurationOnHit after damage.
#ifndef CRAB_HEALTH_BARS_H
#define CRAB_HEALTH_BARS_H

#include "ui_common.h"
#include "../tde/tde.h"

namespace crab {

class MMHealthBar : public Component {
    CRAB_DECLARE_COMPONENT(MMHealthBar)
public:
    MMHealthBar()
        : TargetProgressBar(0), AlwaysVisible(false), DisplayDurationOnHit(1), HideBarAtZero(true), m_health(0), m_last(-1),
          m_timer(0) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kBar("TargetProgressBar"), kAlways("AlwaysVisible"), kDur("DisplayDurationOnHit"), kZero("HideBarAtZero");
        TargetProgressBar = ctx.get<MMProgressBar>(d[kBar]);
        AlwaysVisible = d[kAlways].asBool();
        DisplayDurationOnHit = d[kDur].asFloat(1);
        HideBarAtZero = d[kZero].asBool(true);
    }
    void awake() { ui_set_active(gameObject(), "NamedEnemy", false); }
    // back to the initial state: hidden unless always visible (a pooled enemy coming back)
    void onEnable() {
        m_last = -1;
        m_timer = 0;
        if (TargetProgressBar) ui_show(TargetProgressBar, AlwaysVisible);
    }
    void ShowBar(bool show) {
        m_timer = show ? DisplayDurationOnHit : 0.0f;
        if (TargetProgressBar) ui_show(TargetProgressBar, show || AlwaysVisible);
    }
    void start() {
        m_health = gameObject()->getComponentInChildren<Health>(true);
        if (!m_health) m_health = gameObject()->getComponentInParent<Health>();
        if (TargetProgressBar && !AlwaysVisible) ui_show(TargetProgressBar, false);
    }
    void update() {
        if (!TargetProgressBar || !m_health) return;
        float cur, max;
        read(cur, max);
        if (cur != m_last) {
            float prev = m_last;
            m_last = cur;
            if (max > 0) {
                if (prev > cur && prev >= 0 && !AlwaysVisible) {
                    if (!TargetProgressBar->gameObject()->activeSelf()) TargetProgressBar->SetBar01(prev / max);
                    ui_show(TargetProgressBar, true);
                    m_timer = DisplayDurationOnHit;
                }
                TargetProgressBar->UpdateBar(cur, 0, max);
            }
        }
        bool visible = AlwaysVisible || m_timer > 0;
        if (m_timer > 0) m_timer -= Time::deltaTime;
        if (max <= 0 || (HideBarAtZero && cur <= 0)) visible = false;
        ui_show(TargetProgressBar, visible);
    }
    int updateFlags() const { return WANT_UPDATE; }
    // MMHealthBar.SetBar01: the bar straight to a normalized value (a burrow's decay timer)
    void SetBar01(float normalized) { if (TargetProgressBar) TargetProgressBar->SetBar01(normalized); }

    MMProgressBar* TargetProgressBar;
    bool AlwaysVisible;
    float DisplayDurationOnHit;
    bool HideBarAtZero;
protected:
    virtual void read(float& cur, float& max) const { cur = m_health->CurrentHealth; max = m_health->MaximumHealth; }
    Health* m_health;
    float m_last, m_timer;
};

class EICPlatingBar : public MMHealthBar {
    CRAB_DECLARE_COMPONENT(EICPlatingBar)
protected:
    void read(float& cur, float& max) const { cur = m_health->CurrentPlating; max = m_health->MaximumPlating; }
};

} // namespace crab

#endif
