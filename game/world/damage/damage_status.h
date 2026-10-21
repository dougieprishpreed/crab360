// World.Damage: the game's damage type table and the poison status of a character.
#ifndef CRAB_DAMAGE_STATUS_H
#define CRAB_DAMAGE_STATUS_H

#include "../../tde/tde.h"

namespace crab {

class StatCharacter;

enum EDamageType { DamageType_General = 0, DamageType_Poison = 1, DamageType_Heat = 2, DamageType_Cold = 3, DamageType_Cataclysm = 4 };

// GlobalGameDataHolder._damageTypes
class DamageTypes : public ScriptableObject {
    CRAB_DECLARE_SO(DamageTypes)
public:
    DamageTypes() : _poisonDamageType(0), _heatDamageType(0), _coldDamageType(0), _cataclysmDamageType(0) {}
    static DamageTypes* Instance();
    void load(const Node& d);
    DamageType* PoisonDamageType() const { return _poisonDamageType; }
    DamageType* HeatDamageType() const { return _heatDamageType; }
    DamageType* ColdDamageType() const { return _coldDamageType; }
    DamageType* CataclysmDamageType() const { return _cataclysmDamageType; }
    DamageType* GetDamageType(int damageType) const;
private:
    DamageType *_poisonDamageType, *_heatDamageType, *_coldDamageType, *_cataclysmDamageType;
};

// Poison: repeated damage on the character's Health while the Poisoned status shows
class DamageStatusController : public Component, public IDamageStatusController {
    CRAB_DECLARE_COMPONENT(DamageStatusController)
public:
    void ApplyPoisonDamage_TdeSupport(float damage, GameObject* instigator, const Vec3& damageDirection, int amountOfRepeats,
                                      float durationBetweenRepeats, bool interruptible, int contextualTip) {
        ApplyPoisonDamage(damage, instigator, damageDirection, amountOfRepeats, durationBetweenRepeats, interruptible, contextualTip);
    }
    DamageStatusController() : _statCharacter(0), _health(0), _hasAddedPoisonStatus(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void ApplyPoisonDamage(float damage, GameObject* instigator, const Vec3& damageDirection, int amountOfRepeats = 0,
                           float durationBetweenRepeats = 1, bool interruptible = true, int contextualTip = 0);
private:
    StatCharacter* _statCharacter;
    Health* _health;
    bool _hasAddedPoisonStatus;
};

} // namespace crab

#endif
