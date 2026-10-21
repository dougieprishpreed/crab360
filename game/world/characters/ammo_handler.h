// World.Characters.AmmoHandler: the stones a stone thrower carries.  Walking over a "Throwable" stone picks it up
// (while below MaxAmmo); throwing consumes one.
#ifndef CRAB_AMMO_HANDLER_H
#define CRAB_AMMO_HANDLER_H

#include "attackable.h"
#include "../../../engine/audio/ak_components.h"
#include "../../../engine/ui/localization.h"

namespace crab {

class AmmoHandler : public Component {
    CRAB_DECLARE_COMPONENT(AmmoHandler)
public:
    AmmoHandler() : m_statCharacter(0), __currentAmmo(0), __maxAmmo(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onTriggerEnter2D(Collider2D* other);
    StatCharacter* GetStatCharacter() const { return m_statCharacter; }
    int CurrentAmmo() const { return __currentAmmo; }
    int MaxAmmo() const { return __maxAmmo; }
    void SetMaxAmmo(int value);
    void ConsumeAmmo(int amount = 1);
    Event1<AmmoHandler*> OnAmmoChanged;
private:
    void SetCurrentAmmo(int value);
    LocalizedStringRef _pickedUpAmmoLocKey;
    AkEventRef _pickedUpAmmoSfx;
    StatCharacter* m_statCharacter;
    int __currentAmmo;
    int __maxAmmo;
};

} // namespace crab

#endif
