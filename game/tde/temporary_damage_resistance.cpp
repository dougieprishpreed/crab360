#include "temporary_damage_resistance.h"

namespace crab {

CRAB_DEFINE_COMPONENT(TemporaryDamageResistanceProcessor, Component)
CRAB_REGISTER_SCRIPT(TemporaryDamageResistanceProcessor, "MoreMountains.TopDownEngine.TemporaryDamageResistanceProcessor")

namespace {
// UpdateTemporaryDamageForTime: apply, wait, revert
class UpdateTemporaryDamageForTime : public Coroutine<TemporaryDamageResistanceProcessor> {
public:
    UpdateTemporaryDamageForTime(TemporaryDamageResistanceProcessor* p, DamageType* t, float delta, float duration)
        : Coroutine<TemporaryDamageResistanceProcessor>(p), m_type(t), m_delta(delta), m_duration(duration) {}
    bool resume(TemporaryDamageResistanceProcessor* p) {
        if (state == 0) {
            state = 1;
            p->DoUpdateTemporaryDamageTypeResistance(m_type, m_delta);
            waitForSeconds(m_duration);
            return true;
        }
        p->DoUpdateTemporaryDamageTypeResistance(m_type, -m_delta);
        return false;
    }
private:
    DamageType* m_type;
    float m_delta, m_duration;
};
} // namespace

void TemporaryDamageResistanceProcessor::load(LoadContext& ctx, const Node& d) {
    static const Key kList("TemporaryDamageResistanceList");
    load_component_list(ctx, d[kList], TemporaryDamageResistanceList);
}

void TemporaryDamageResistanceProcessor::onEnable() {
    for (u32 i = 0; i < TemporaryDamageResistanceList.size(); ++i) _accumulatedResistance[TemporaryDamageResistanceList[i]] = 0;
}

void TemporaryDamageResistanceProcessor::onDisable() {
    StopAllCoroutines();
    for (u32 i = 0; i < TemporaryDamageResistanceList.size(); ++i) {
        DamageResistance* r = TemporaryDamageResistanceList[i];
        if (_accumulatedResistance.count(r)) r->DamageMultiplier = 1.0f;
    }
    _accumulatedResistance.clear();
}

void TemporaryDamageResistanceProcessor::UpdateTemporaryDamageTypeResistance(DamageType* t, float delta, float duration) {
    if (duration == 0) DoUpdateTemporaryDamageTypeResistance(t, delta);
    else start_coroutine(new UpdateTemporaryDamageForTime(this, t, delta, duration));
}

DamageResistance* TemporaryDamageResistanceProcessor::FetchTemporaryGeneralDamageResistance() const {
    for (u32 i = 0; i < TemporaryDamageResistanceList.size(); ++i)
        if (TemporaryDamageResistanceList[i]->DamageTypeMode == DamageResistance::BaseDamage) return TemporaryDamageResistanceList[i];
    return 0;
}

DamageResistance* TemporaryDamageResistanceProcessor::FetchTemporaryDamageResistanceOfType(DamageType* t) const {
    for (u32 i = 0; i < TemporaryDamageResistanceList.size(); ++i) {
        DamageResistance* r = TemporaryDamageResistanceList[i];
        if (r->DamageTypeMode == DamageResistance::TypedDamageMode && r->TypeResistance == t) return r;
    }
    return 0;
}

// The general resistance scales all damage (multiplier 1 - total, 0..2); a typed one only reduces (1 - total, 0..1)
void TemporaryDamageResistanceProcessor::DoUpdateTemporaryDamageTypeResistance(DamageType* t, float delta) {
    bool general = t == 0;
    DamageResistance* r = general ? FetchTemporaryGeneralDamageResistance() : FetchTemporaryDamageResistanceOfType(t);
    if (!r) return;
    float acc = (_accumulatedResistance[r] += delta);
    r->DamageMultiplier = general ? crab_clamp(1.0f - acc, 0.0f, 2.0f) : 1.0f - clamp01(acc);
    OnTemporaryDamageResistanceChanged.invoke(t, r->DamageMultiplier);
}

} // namespace crab
