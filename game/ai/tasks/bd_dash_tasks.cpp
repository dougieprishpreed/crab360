// World.AI.Custom_BT_Support.UseCharacterAbility: behaviour-tree tasks over a dash ability held in a SharedDashAbility
// variable (put there by an AInjectAiCharacterAbilityIntoBT).
#include "../bd/bd.h"
#include "../../world/combat/dashes.h"

namespace crab {
namespace bd {

static ADashCharacterAbility* dash_of(SharedVar* v) {
    Component* c = v ? v->component.get() : 0;
    return c && c->typeInfo()->isA(&ADashCharacterAbility::s_type) ? static_cast<ADashCharacterAbility*>(c) : 0;
}

// the dash's cooldown is ready
class CanUseDashAbility : public Conditional {
    BD_TASK(CanUseDashAbility, Conditional)
public:
    CanUseDashAbility() : _ability(0) {}
    void load(TaskLoader& l, const Node& f) { _ability = l.var(f, "_ability", SV_OBJECT); }
    TaskStatus OnUpdate() {
        ADashCharacterAbility* d = dash_of(_ability);
        return d && d->Cooldown().Ready() ? Success : Failure;
    }
private:
    SharedVar* _ability;
};
BD_DEFINE_TASK(CanUseDashAbility, Conditional, "World.AI.Custom_BT_Support.UseCharacterAbility.CanUseDashAbility")

// the dash's cooldown is being consumed (the dash runs)
class IsUsingDashAbility : public Conditional {
    BD_TASK(IsUsingDashAbility, Conditional)
public:
    IsUsingDashAbility() : _ability(0) {}
    void load(TaskLoader& l, const Node& f) { _ability = l.var(f, "_ability", SV_OBJECT); }
    TaskStatus OnUpdate() {
        ADashCharacterAbility* d = dash_of(_ability);
        return d && d->Cooldown().CooldownState == MMCooldown::Consuming ? Success : Failure;
    }
private:
    SharedVar* _ability;
};
BD_DEFINE_TASK(IsUsingDashAbility, Conditional, "World.AI.Custom_BT_Support.UseCharacterAbility.IsUsingDashAbility")

// starts the dash; succeeds when it is running
class StartDashAbility : public Action {
    BD_TASK(StartDashAbility, Action)
public:
    StartDashAbility() : _ability(0) {}
    void load(TaskLoader& l, const Node& f) { _ability = l.var(f, "_ability", SV_OBJECT); }
    void OnStart() { if (ADashCharacterAbility* d = dash_of(_ability)) d->StartDash(); }
    TaskStatus OnUpdate() {
        ADashCharacterAbility* d = dash_of(_ability);
        return d && d->Cooldown().CooldownState == MMCooldown::Consuming ? Success : Failure;
    }
private:
    SharedVar* _ability;
};
BD_DEFINE_TASK(StartDashAbility, Action, "World.AI.Custom_BT_Support.UseCharacterAbility.StartDashAbility")

} // namespace bd
} // namespace crab
