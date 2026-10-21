// World.Characters.WaterSplishSplash: the water ring under a character, active only while its grid cell
// trackable stands on water; its alpha follows the water depth (WaterLevelController).
#include "../mapgen/map_generator.h"
#include "water_level.h"
#include "../../../engine/render/renderer2d.h"
#include "../../tde/tde.h"
#include "../../../engine/anim/animator.h"

namespace crab {

class WaterSplishSplash : public Component {
    CRAB_DECLARE_COMPONENT(WaterSplishSplash)
public:
    WaterSplishSplash() : m_character(0), m_trackable(0), m_animator(0), m_waterLevelController(0), m_mainWater(0), m_canCreate(true), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kChar("_character"), kGrid("_gridCellTrackable"), kAnim("_animator"), kCan("_canCreateWaterSplishSplash"),
            kWlc("_waterLevelController"), kMain("_mainWaterSpriteRenderer"), kCurve("_waterDepthToSplishSplashTransparencyCurve");
        m_character = ctx.get<Character>(d[kChar]);
        m_trackable = ctx.get<WorldMapGridCellTrackable>(d[kGrid]);
        m_animator = ctx.get<Animator>(d[kAnim]);
        m_canCreate = d[kCan].asBool(true);
        m_waterLevelController = ctx.get<WaterLevelController>(d[kWlc]);
        m_mainWater = ctx.get<SpriteRenderer>(d[kMain]);
        m_transparency.load(d[kCurve]);
    }
    // Bound in awake so the object can re-activate itself after deactivating (Unity RebindEvents)
    void awake() {
        if (m_trackable) {
            m_trackable->OnCurrentTerrainChanged.add<WaterSplishSplash, &WaterSplishSplash::onTerrainChanged>(this);
            if (m_waterLevelController)
                m_waterLevelController->OnWaterDepthChanged.add<WaterSplishSplash, &WaterSplishSplash::OnWaterDepthChanged>(this);
            m_bound = true;
        }
    }
    void onDestroy() {
        if (m_bound && m_trackable) m_trackable->OnCurrentTerrainChanged.remove<WaterSplishSplash, &WaterSplishSplash::onTerrainChanged>(this);
        if (m_bound && m_waterLevelController)
            m_waterLevelController->OnWaterDepthChanged.remove<WaterSplishSplash, &WaterSplishSplash::OnWaterDepthChanged>(this);
    }
    void onEnable() { refresh(); }
    void update() {
        if (m_character && m_animator)
            m_animator->setBool("IsMoving", m_character->MovementState.CurrentState != CharacterStates::Idle);
    }
    int updateFlags() const { return WANT_UPDATE; }
    void SetCanCreateWaterSplishSplash(bool v) { m_canCreate = v; refresh(); }
private:
    void onTerrainChanged(WorldMapGridCellTrackable*, int) { refresh(); }
    void OnWaterDepthChanged(float, float newDepth) {
        if (!m_mainWater || m_transparency.empty()) return;
        Color c = m_mainWater->color();
        c.a = m_transparency.evaluate(newDepth);
        m_mainWater->setColor(c);
    }
    void refresh() {
        bool on = m_canCreate && m_trackable && m_trackable->CurrentTerrainType() == TT_Water;
        if (gameObject()->activeSelf() != on) gameObject()->setActive(on);
    }
    Character* m_character;
    WorldMapGridCellTrackable* m_trackable;
    Animator* m_animator;
    WaterLevelController* m_waterLevelController;
    SpriteRenderer* m_mainWater;
    AnimationCurve m_transparency;
    bool m_canCreate, m_bound;
};

CRAB_DEFINE_COMPONENT(WaterSplishSplash, Component)
CRAB_REGISTER_SCRIPT(WaterSplishSplash, "World.Characters.WaterSplishSplash")

} // namespace crab
