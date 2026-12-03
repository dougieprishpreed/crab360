// World.Characters.WaterSplishSplash: the water ring under a character, active only while its grid cell
// trackable stands on water; its alpha follows the water depth (WaterLevelController). Wings turns it off.
#ifndef CRAB_WATER_SPLASH_H
#define CRAB_WATER_SPLASH_H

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
    // without a character and a grid cell trackable it never shows; otherwise its events are bound here, so the object
    // can re-activate itself after deactivating
    void awake() {
        if (m_canCreate && m_trackable && m_character) RebindEvents();
        else m_canCreate = false;
    }
    void onDestroy() { UnbindEvents(); }
    void onEnable() { RefreshIsShowingState(); }
    // C#: set_CanCreateWaterSplishSplash (Wings turns it off)
    void SetCanCreateWaterSplishSplash(bool v) {
        m_canCreate = v;
        RebindEvents();
        RefreshIsShowingState();
    }
private:
    void UnbindEvents() {
        if (!m_bound) return;
        m_bound = false;
        if (m_trackable) m_trackable->OnCurrentTerrainChanged.remove<WaterSplishSplash, &WaterSplishSplash::OnCurrentCustomRuleTileChanged>(this);
        if (m_waterLevelController)
            m_waterLevelController->OnWaterDepthChanged.remove<WaterSplishSplash, &WaterSplishSplash::OnWaterDepthChanged>(this);
        if (m_character) m_character->MovementState.OnStateChange.remove<WaterSplishSplash, &WaterSplishSplash::OnMovementStateChanged>(this);
    }
    // C#: RebindEvents (the terrain, the water depth and the movement state, while it can show)
    void RebindEvents() {
        UnbindEvents();
        if (!m_canCreate || !m_trackable) return;
        m_trackable->OnCurrentTerrainChanged.add<WaterSplishSplash, &WaterSplishSplash::OnCurrentCustomRuleTileChanged>(this, 1000);
        if (m_waterLevelController)
            m_waterLevelController->OnWaterDepthChanged.add<WaterSplishSplash, &WaterSplishSplash::OnWaterDepthChanged>(this, 1000);
        if (m_character) m_character->MovementState.OnStateChange.add<WaterSplishSplash, &WaterSplishSplash::OnMovementStateChanged>(this);
        m_bound = true;
    }
    void OnCurrentCustomRuleTileChanged(WorldMapGridCellTrackable*, int) { RefreshIsShowingState(); }
    // the animator's IsMoving: any state but Idle
    void OnMovementStateChanged(CharacterStates::MovementStates, CharacterStates::MovementStates) {
        if (m_character && m_animator)
            m_animator->setBool("IsMoving", m_character->MovementState.CurrentState != CharacterStates::Idle);
    }
    void OnWaterDepthChanged(float, float newDepth) {
        if (!m_mainWater || m_transparency.empty()) return;
        Color c = m_mainWater->color();
        c.a = m_transparency.evaluate(newDepth);
        m_mainWater->setColor(c);
    }
    // shown while it can be and the character stands on water
    void RefreshIsShowingState() {
        bool on = m_canCreate && m_trackable && m_trackable->CurrentTerrainType() == TT_Water;
        gameObject()->setActive(on);
    }
    Character* m_character;
    WorldMapGridCellTrackable* m_trackable;
    Animator* m_animator;
    WaterLevelController* m_waterLevelController;
    SpriteRenderer* m_mainWater;
    AnimationCurve m_transparency;
    bool m_canCreate, m_bound;
};

} // namespace crab

#endif
