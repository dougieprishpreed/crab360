#include "ammo_handler.h"
#include "stat_character.h"
#include "../world_helpers.h"
#include "../mapgen/map_generator.h"
#include "../mapgen/throwable_stone.h"
#include "../../settings/game_settings.h"
#include "../../../engine/physics2d/physics2d.h"

namespace crab {

CRAB_DEFINE_COMPONENT(AmmoHandler, Component)
CRAB_REGISTER_SCRIPT(AmmoHandler, "World.Characters.AmmoHandler")

void AmmoHandler::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kLoc("_pickedUpAmmoLocKey"), kSfx("_pickedUpAmmoSfx");
    _pickedUpAmmoLocKey.load(d[kLoc]);
    _pickedUpAmmoSfx.load(d[kSfx]);
}

void AmmoHandler::awake() { m_statCharacter = getComponentInParent<StatCharacter>(); }

void AmmoHandler::SetCurrentAmmo(int value) {
    if (__currentAmmo == value) return;
    __currentAmmo = value;
    OnAmmoChanged.invoke(this);
}

void AmmoHandler::SetMaxAmmo(int value) {
    __maxAmmo = value;
    OnAmmoChanged.invoke(this);
}

void AmmoHandler::ConsumeAmmo(int amount) { SetCurrentAmmo(crab_max(0, __currentAmmo - amount)); }

// string.Format("{0}"/"{1}") for the pick-up popup
static std::string format_ammo(const std::string& f, int current, int max) {
    std::string out;
    for (u32 i = 0; i < f.size(); ++i) {
        if (f[i] == '{' && i + 2 < f.size() && (f[i + 1] == '0' || f[i + 1] == '1') && f[i + 2] == '}') {
            char n[16];
            crab_snprintf(n, sizeof(n), "%d", f[i + 1] == '0' ? current : max);
            out += n;
            i += 2;
        } else {
            out += f[i];
        }
    }
    return out;
}

// a stone walked over: one more in hand, the stone leaves the map, and a "+1 (n/max)" popup when popups allow it
void AmmoHandler::onTriggerEnter2D(Collider2D* other) {
    if (!other || !other->gameObject()->compareTag("Throwable") || __currentAmmo >= __maxAmmo) return;
    SetCurrentAmmo(__currentAmmo + 1);
    if (_pickedUpAmmoSfx.valid() && m_statCharacter) _pickedUpAmmoSfx.post(m_statCharacter->gameObject());
    if (ThrowableStone* stone = other->getComponent<ThrowableStone>()) stone->RemoveFromMap();
    if (!m_statCharacter) return;
    bool isPlayer = m_statCharacter->IsPlayerCharacter();
    if (Settings::PopupTextLevel() < (isPlayer ? PopupText_PlayerOnly : PopupText_Everything)) return;
    if (!isPlayer) {
        // AIs only show it inside the fully active region
        WorldMapGridCellTrackable* t = m_statCharacter->GridCellTrackable();
        MapGenerator* map = MapGenerator::instance();
        Region* r = t && map ? map->GetRegionFromRegionId(t->CurrentRegionId(), false) : 0;
        if (!r || r->state != RS_Active) return;
    }
    std::string text = format_ammo(loc().get(_pickedUpAmmoLocKey), __currentAmmo, __maxAmmo);
    // PENDING IStatCharacter.GenericFloatingTextInfo: the port has no direct reference, the one under the character is used
    if (GenericFloatingTextInfo* info = m_statCharacter->gameObject()->getComponentInChildren<GenericFloatingTextInfo>(true))
        info->TriggerStatChanged(text, true);
}

} // namespace crab
