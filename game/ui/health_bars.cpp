// MoreMountains.Tools.MMHealthBar / EICPlatingBar (HealthBarType "Existing" subset): drives an existing
// MMProgressBar from the Health in the hierarchy, shown for DisplayDurationOnHit after damage.
// Health values are polled instead of hooking Health.UpdateHealthBar, so heals update silently and
// only decreases reveal the bar (Unity calls UpdateBar(..., show) with show == damage).
// Also hides the Twitch "NamedEnemy" label: Twitch.EnemyNameAssigner is skipped by the converter and
// no names are ever assigned on console.
#include "health_bars.h"
#include "../../engine/scene/world.h"

namespace crab {

CRAB_DEFINE_COMPONENT(MMHealthBar, Component)
CRAB_DEFINE_COMPONENT(EICPlatingBar, MMHealthBar)
CRAB_REGISTER_SCRIPT(MMHealthBar, "MoreMountains.Tools.MMHealthBar")
CRAB_REGISTER_SCRIPT(EICPlatingBar, "MoreMountains.Tools.EICPlatingBar")

} // namespace crab
