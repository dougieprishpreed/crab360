// World / map generation test: loads level7, spawns the player (LevelManager, or the
// PlayerCharacter prefab at InitialSpawn as a fallback), runs the map generator, moves
// the player across the map and writes PNG screenshots.  Also exercises the nav grid,
// time manager and day/night cycle.
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/physics2d/physics2d.h"
#include "../engine/platform/platform.h"
#include "../engine/tilemap/tilemap.h"
#include "../engine/core/png_write.h"
#include "../engine/core/file.h"
#include "../game/world/mapgen/map_generator.h"
#include "../game/world/time/time_manager.h"
#include "../game/world/navigation/nav_grid.h"
#include "../game/world/camera/cinemachine.h"
#include "../game/input/input_actions.h"
#include <vector>

namespace crab { void register_anim_components(); void register_particle_components(); }
using namespace crab;

static GamepadState g_pad;
static std::vector<Camera*> g_gameCams;

static void shot(const char* path, Vec2 center, float size) {
    GameObject* camGo = world().find("__TestCam");
    if (!camGo) {
        camGo = world().createGameObject("__TestCam");
        camGo->addComponent<Camera>();
    }
    Camera* cam = camGo->getComponent<Camera>();
    cam->orthographicSize = size;
    cam->depth = 100;
    camGo->transform()->setPosition(Vec3(center.x, center.y, -10));
    std::vector<Camera*> cams = RenderSystem::get().cameras();
    for (u32 i = 0; i < cams.size(); ++i)
        if (cams[i] != cam) {
            g_gameCams.push_back(cams[i]);
            cams[i]->setEnabled(false);
        }
    cam->setEnabled(true);
    rhi()->beginFrame(Color(0, 0, 0, 1));
    RenderSystem::get().render(rhi()->width(), rhi()->height());
    rhi()->endFrame();
    std::vector<u8> px(rhi()->width() * rhi()->height() * 4);
    rhi()->readPixels(&px[0]);
    png_write(path, &px[0], rhi()->width(), rhi()->height());
    CRAB_LOG("wrote %s (visible renderers %u)\n", path, RenderSystem::get().visibleCount());
}

// screenshot through the game camera (CinemachineBrain driven)
static void gameShot(const char* path) {
    GameObject* tc = world().find("__TestCam");
    if (tc) tc->getComponent<Camera>()->setEnabled(false);
    for (u32 i = 0; i < g_gameCams.size(); ++i) g_gameCams[i]->setEnabled(true);
    g_gameCams.clear();
    rhi()->beginFrame(Color(0, 0, 0, 1));
    RenderSystem::get().render(rhi()->width(), rhi()->height());
    rhi()->endFrame();
    std::vector<u8> px(rhi()->width() * rhi()->height() * 4);
    rhi()->readPixels(&px[0]);
    png_write(path, &px[0], rhi()->width(), rhi()->height());
    Camera* m = Camera::main();
    CRAB_LOG("wrote %s (main cam %s at %.1f,%.1f ortho %.1f)\n", path, m ? m->gameObject()->name().c_str() : "-",
             m ? m->transform()->position().x : 0, m ? m->transform()->position().y : 0, m ? m->orthographicSize : 0);
}

static void frames(int n) {
    for (int i = 0; i < n; ++i) {
        input().update();
        world().tick(1.0f / 60.0f);
    }
}

static const char* terrainName(int t) {
    switch (t) {
    case TT_Grass: return "grass";
    case TT_Sand: return "sand";
    case TT_Water: return "water";
    case TT_Snow: return "snow";
    }
    return "?";
}

int main(int argc, char** argv) {
    PlatformConfig cfg;
    cfg.dataRoot = argc > 1 ? argv[1] : "GameData";
    cfg.headless = true;
    const char* outDir = argc > 2 ? argv[2] : ".";
    if (!platform_init(cfg)) return 1;
    if (!assets().init()) return 1;      // before registration: physics reads its settings
    register_render_components();
    register_physics_components();
    register_anim_components();
    register_particle_components();
    register_tilemap_components();
    register_navigation_components();
    input().init();
    memset(&g_pad, 0, sizeof(g_pad));
    g_pad.connected = true;
    input().setTestPad(&g_pad);
    world().loadScene("level7");
    frames(5);

    MapGenerator* mg = MapGenerator::instance();
    if (!mg) { CRAB_LOG("FAIL: no MapGenerator in level7\n"); return 1; }
    Transform* player = 0;
    if (WorldMapGridCellTrackable::player()) player = WorldMapGridCellTrackable::player()->transform()->root();
    if (!player) {
        GameObject* go = world().findWithTag("Player");
        if (go) player = go->transform();
    }
    if (!player) {
        CRAB_LOG("no player from LevelManager, instantiating the prefab at InitialSpawn\n");
        ObjRef pref = assets().findByScript("sharedassets0.assets", "World.Characters.PlayerCharacter");
        GameObject* spawn = world().find("InitialSpawn");
        Vec3 sp = spawn ? spawn->transform()->position() : Vec3(0, 0, 0);
        GameObject* go = !pref.isNull() ? world().instantiateAt(pref, sp, Quat()) : 0;
        if (go) player = go->transform();
    }
    if (!player) { CRAB_LOG("FAIL: no player\n"); return 1; }
    mg->SetTrackedTarget(player);
    if (getenv("NOPHYS")) world().setPhysicsHook(0);
    {
        GameObject* spawn = world().find("InitialSpawn");
        Rigidbody2D* rb = player->gameObject()->getComponent<Rigidbody2D>();
        CRAB_LOG("InitialSpawn (%.2f,%.2f), player rb grav %.2f type %d\n", spawn ? spawn->transform()->position().x : 0,
                 spawn ? spawn->transform()->position().y : 0, rb ? rb->gravityScale : -1, rb ? rb->bodyType : -1);
        for (int i = 0; i < 5; ++i) {
            frames(6);
            CRAB_LOG("  t%d player (%.2f,%.2f) vel (%.2f,%.2f)\n", i, player->position().x, player->position().y, rb ? rb->velocity.x : 0, rb ? rb->velocity.y : 0);
        }
    }
    // (MapGenerator.RecreateMap restarts the run clock)
    frames(30);
    if (!mg->IsMapInitialized()) { CRAB_LOG("FAIL: map not initialised\n"); return 1; }
    Vec2 p0 = player->position2();
    CRAB_LOG("player '%s' at (%.2f,%.2f) terrain %s, cell size %.2f\n", player->gameObject()->name().c_str(), p0.x, p0.y,
             terrainName(mg->GetTerrainTypeAtWorldPos(p0)), mg->GridCellSize());

    // terrain census around the start
    int counts[5] = {0, 0, 0, 0, 0};
    for (int y = -60; y <= 60; ++y)
        for (int x = -60; x <= 60; ++x) {
            int t = mg->GetTerrainTypeAtGridCell(GridCellId(x, y));
            if (t >= 0 && t < 5) counts[t]++;
        }
    {
        std::vector<Tilemap*> tms;
        for (int t = 1; t < 5; ++t) {
            if (mg->GetAssociatedGroundTileMap(t)) tms.push_back(mg->GetAssociatedGroundTileMap(t));
            if (mg->GetAssociatedPatchesTileMap(t)) tms.push_back(mg->GetAssociatedPatchesTileMap(t));
        }
        CRAB_LOG("  %u tilemaps referenced by the generator\n", (u32)tms.size());
        for (u32 i = 0; i < tms.size(); ++i)
            CRAB_LOG("  tilemap %s: %d tiles\n", tms[i]->gameObject()->name().c_str(), tms[i]->tileCount());
    }
    CRAB_LOG("terrain census 121x121 cells: grass %d sand %d water %d snow %d\n", counts[1], counts[2], counts[3], counts[4]);

    char path[512];
    frames(60);
    crab_snprintf(path, sizeof(path), "%s/world_start.png", outDir);
    shot(path, p0, 16);
    crab_snprintf(path, sizeof(path), "%s/world_start_wide.png", outDir);
    shot(path, p0, 60);
    crab_snprintf(path, sizeof(path), "%s/world_game_cam.png", outDir);
    gameShot(path);

    // navigation queries
    NavGrid& ng = NavGrid::get();
    std::vector<Vec2> corners;
    Vec2 goal = p0 + Vec2(40, 25);
    bool ok = ng.calculatePath(p0, goal, 0xFFFFFFFFu, corners);
    CRAB_LOG("nav: valid %d, path %d with %u corners to (%.1f,%.1f) area at start %d\n", (int)ng.valid(), (int)ok,
             (u32)corners.size(), goal.x, goal.y, ng.areaAt(p0));

    // move the player: try the gamepad first, fall back to moving the transform
    g_pad.lx = 1;
    frames(60);
    g_pad.lx = 0;
    Vec2 p1 = player->position2();
    bool padWorks = (p1 - p0).length() > 1.0f;
    CRAB_LOG("pad movement %s (moved %.2f)\n", padWorks ? "works" : "inactive", (p1 - p0).length());
    // walk a big loop to stream in regions
    const int legs = 4;
    Vec2 dirs[legs] = {Vec2(1, 0), Vec2(0, 1), Vec2(-1, 0), Vec2(0, -1)};
    for (int l = 0; l < legs; ++l) {
        for (int f = 0; f < 900; ++f) {
            if (padWorks) {
                g_pad.lx = dirs[l].x;
                g_pad.ly = dirs[l].y;
            } else {
                Vec3 q = player->position();
                player->setPosition(Vec3(q.x + dirs[l].x * 0.4f, q.y + dirs[l].y * 0.4f, q.z));
            }
            frames(1);
        }
        g_pad.lx = g_pad.ly = 0;
        frames(30);
        Vec2 pp = player->position2();
        RegionId r = mg->GetRegionIdFromWorldPos(pp);
        std::vector<Region*> act;
        mg->GetActiveRegions(act);
        CRAB_LOG("leg %d: player (%.1f,%.1f) terrain %s region (%d,%d) active regions %u\n", l, pp.x, pp.y,
                 terrainName(mg->GetTerrainTypeAtWorldPos(pp)), r.X, r.Y, (u32)act.size());
        crab_snprintf(path, sizeof(path), "%s/world_leg%d.png", outDir, l);
        shot(path, pp, 24);
    }
    crab_snprintf(path, sizeof(path), "%s/world_leg_game_cam.png", outDir);
    gameShot(path);

    // far jump: generate a fresh area and look at biome variety
    {
        Vec3 q = player->position();
        Vec2 far(q.x + 300, q.y + 200);
        player->setPosition(Vec3(far.x, far.y, q.z));
        frames(120);
        crab_snprintf(path, sizeof(path), "%s/world_far.png", outDir);
        shot(path, far, 40);
        crab_snprintf(path, sizeof(path), "%s/world_far_overview.png", outDir);
        shot(path, far, 120);
    }

    // night
    DayAndNightCycleManager* dn = DayAndNightCycleManager::instance();
    if (dn) {
        dn->ChangeToTimeOfDay(TOD_Nighttime, 0);
        frames(10);
        Color c = TilemapRenderer::globalTint();
        CRAB_LOG("night tint (%.2f,%.2f,%.2f)\n", c.r, c.g, c.b);
        crab_snprintf(path, sizeof(path), "%s/world_night.png", outDir);
        shot(path, player->position2(), 24);
        dn->ChangeToTimeOfDay(TOD_Daytime, 0);
        frames(2);
    }
    if (TimeManager* tm = TimeManager::instance())
        CRAB_LOG("time: %.2f s run time, game running %d\n", tm->TotalRunTime_TimePassedSoFar, (int)tm->GameIsRunning);
    CRAB_LOG("done\n");
    platform_shutdown();
    return 0;
}
