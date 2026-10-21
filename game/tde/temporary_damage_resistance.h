// MoreMountains.TopDownEngine.TemporaryDamageResistanceProcessor: timed changes to a character's damage resistances
// (statuses and abilities raise or lower the general / typed resistance for a while).
#ifndef CRAB_TEMPORARY_DAMAGE_RESISTANCE_H
#define CRAB_TEMPORARY_DAMAGE_RESISTANCE_H

#include "tde.h"

namespace crab {

class TemporaryDamageResistanceProcessor : public Component, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(TemporaryDamageResistanceProcessor)
public:
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    // damageType 0 = the general (BaseDamage) resistance; timedDuration 0 = permanent change
    void UpdateTemporaryDamageTypeResistance(DamageType* damageType, float deltaResistancePercentage, float timedDuration);
    void DoUpdateTemporaryDamageTypeResistance(DamageType* damageType, float deltaResistancePercentage);
    std::vector<DamageResistance*> TemporaryDamageResistanceList;
    Event2<DamageType*, float> OnTemporaryDamageResistanceChanged;
private:
    DamageResistance* FetchTemporaryGeneralDamageResistance() const;
    DamageResistance* FetchTemporaryDamageResistanceOfType(DamageType* t) const;
    std::map<DamageResistance*, float> _accumulatedResistance;
};

} // namespace crab

#endif
