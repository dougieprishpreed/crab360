// MoreMountains.Tools.MMHealthBar / EICPlatingBar (HealthBarType "Existing" subset): drives an existing
// MMProgressBar from the Health in the hierarchy, shown for DisplayDurationOnHit after damage.
// Health values are polled instead of hooking Health.UpdateHealthBar, so heals update silently and
// only decreases reveal the bar (Unity calls UpdateBar(..., show) with show == damage).
// Also hides the Twitch "NamedEnemy" label: Twitch.EnemyNameAssigner is skipped by the converter and
// no names are ever assigned on console.
#include "ui_common.h"
#include "../tde/tde.h"
#include "../../engine/scene/world.h"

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

CRAB_DEFINE_COMPONENT(MMHealthBar, Component)
CRAB_DEFINE_COMPONENT(EICPlatingBar, MMHealthBar)
CRAB_REGISTER_SCRIPT(MMHealthBar, "MoreMountains.Tools.MMHealthBar")
CRAB_REGISTER_SCRIPT(EICPlatingBar, "MoreMountains.Tools.EICPlatingBar")

} // namespace crab
