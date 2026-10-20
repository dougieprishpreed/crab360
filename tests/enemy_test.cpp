// Enemy / AI test: load level7 with the player, let the EnemyDirector populate regions,
// run ~60 s while logging behaviour-tree activity and AI state changes, then have the
// player kill enemies with its basic attack and check death + food drops.  Writes PNGs.
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/physics2d/physics2d.h"
#include "../engine/platform/platform.h"
#include "../engine/core/png_write.h"
#include "../engine/tilemap/tilemap.h"
#include "../game/world/characters/enemies/enemies.h"
#include "../game/world/items/items.h"
#include "../game/world/navigation/nav_grid.h"
#include "../game/world/player_test_hooks.h"
#include "../game/ai/bd/bd.h"
#include <map>
#include <vector>

namespace crab { void register_anim_components(); void register_particle_components(); }
using namespace crab;

static GamepadState g_pad;
static int g_fail = 0;
#define CHECK(c, ...) do { if (c) { CRAB_LOG("  OK   "); } else { CRAB_LOG("  FAIL "); ++g_fail; } CRAB_LOG(__VA_ARGS__); CRAB_LOG("\n"); } while (0)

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
    for (u32 i = 0; i < cams.size(); ++i) if (cams[i] != cam) cams[i]->setEnabled(false);
    rhi()->beginFrame(Color(0.3f, 0.5f, 0.3f, 1));
    RenderSystem::get().render(rhi()->width(), rhi()->height());
    rhi()->endFrame();
    std::vector<u8> px(rhi()->width() * rhi()->height() * 4);
    rhi()->readPixels(&px[0]);
    png_write(path, &px[0], rhi()->width(), rhi()->height());
    CRAB_LOG("wrote %s\n", path);
}

static void frames(int n) {
    for (int i = 0; i < n; ++i) {
        input().update();
        world().tick(1.0f / 60.0f);
    }
}

static std::map<std::string, int> g_leafTicks;   // running leaf -> samples
static std::map<u32, std::string> g_lastLeaf;
static int g_leafTransitions = 0;

static void sample_bts(bool print) {
    EnemyDirector* d = EnemyDirector::instance();
    if (!d) return;
    const std::vector<Ref<BasicEnemyCharacter> >& es = d->ActiveEnemies();
    for (u32 i = 0; i < es.size(); ++i) {
        BasicEnemyCharacter* e = es[i].get();
        if (!e || !e->behaviourTree() || !e->behaviourTree()->instance()) continue;
        std::string leaf = e->behaviourTree()->instance()->runningLeaves();
        if (leaf.empty()) leaf = "(idle)";
        ++g_leafTicks[leaf];
        u32 id = e->gameObject()->instanceId();
        std::map<u32, std::string>::iterator it = g_lastLeaf.find(id);
        if (it == g_lastLeaf.end() || it->second != leaf) {
            if (it != g_lastLeaf.end()) {
                ++g_leafTransitions;
                if (print) CRAB_LOG("[bt] t=%5.1f %s#%u: %s -> %s\n", Time::time, e->gameObject()->name().c_str(), id, it->second.c_str(), leaf.c_str());
            }
            g_lastLeaf[id] = leaf;
        }
    }
}

static BasicEnemyCharacter* nearest_enemy(const Vec2& p, float maxDist) {
    EnemyDirector* d = EnemyDirector::instance();
    BasicEnemyCharacter* best = 0;
    float bd = maxDist;
    for (u32 i = 0; d && i < d->ActiveEnemies().size(); ++i) {
        BasicEnemyCharacter* e = d->ActiveEnemies()[i].get();
        if (!e || e->IsDead()) continue;
        float dist = (e->transform()->position2() - p).length();
        if (dist < bd) { bd = dist; best = e; }
    }
    return best;
}

static int count_food() {
    std::vector<BasicFood*> f;
    world().findObjectsOfType<BasicFood>(f);
    int n = 0;
    for (u32 i = 0; i < f.size(); ++i) if (f[i]->gameObject()->activeInHierarchy()) ++n;
    return n;
}

static int count_food_near(const Vec2& c, float r) {
    std::vector<BasicFood*> f;
    world().findObjectsOfType<BasicFood>(f);
    int n = 0;
    for (u32 i = 0; i < f.size(); ++i)
        if (f[i]->gameObject()->activeInHierarchy() && (f[i]->transform()->position2() - c).length() <= r) ++n;
    return n;
}

int main(int argc, char** argv) {
    PlatformConfig cfg;
    cfg.dataRoot = argc > 1 ? argv[1] : "GameData";
    cfg.headless = true;
    const char* outDir = argc > 2 ? argv[2] : ".";
    float simSeconds = argc > 3 ? (float)atof(argv[3]) : 60.0f;
    if (!platform_init(cfg)) return 1;
    register_render_components();
    if (!assets().init()) return 1;
    register_physics_components();
    register_anim_components();
    register_particle_components();
    register_tilemap_components();
    register_navigation_components();
    register_bd_components();
    input().init();
    memset(&g_pad, 0, sizeof(g_pad));
    g_pad.connected = true;
    input().setTestPad(&g_pad);
    player_test_prepare();
    Random::initState(1234);
    AIDetectionController::s_log = getenv("AILOG") != 0;
    world().loadScene("level7");
    frames(5);
    char path[512];

    PlayerCharacter* p = PlayerCharacter::Instance();
    EnemyDirector* dir = EnemyDirector::instance();
    CHECK(p != 0, "player spawned");
    CHECK(dir != 0, "EnemyDirector present in level7");
    if (!p || !dir) return 1;
    // keep the player alive for the whole run (we still count the hits it takes)
    Health* ph = p->health();
    int playerHits = 0;
    float playerDamage = 0;
    float lastHp = 0;
    if (ph) { ph->MaximumHealth = 1e6f; ph->SetHealth(1e6f); lastHp = ph->CurrentHealth; }

    CRAB_LOG("--- spawning (max %d enemies)\n", dir->MaxNumEnemiesAllowed());
    frames(60);
    CRAB_LOG("after 1 s: %d active, %d spawned\n", dir->ActiveEnemiesCount(), dir->TotalEnemiesSpawned);
    CHECK(dir->ActiveEnemiesCount() > 0, "enemies spawned by the EnemyDirector (%d)", dir->ActiveEnemiesCount());
    {
        std::map<int, int> arch;
        for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i)
            if (dir->ActiveEnemies()[i].get()) ++arch[dir->ActiveEnemies()[i]->Archetype()];
        for (std::map<int, int>::iterator it = arch.begin(); it != arch.end(); ++it)
            CRAB_LOG("  archetype %d x%d\n", it->first, it->second);
    }
    Vec2 start = p->transform()->position2();
    crab_snprintf(path, sizeof(path), "%s/enemy_spawn.png", outDir);
    shot(path, start, 14);

    // --- simulate: the player walks a slow square so new regions get generated
    CRAB_LOG("--- simulating %.0f s\n", simSeconds);
    std::map<u32, Vec2> startPos;
    for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i)
        if (BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get()) startPos[e->gameObject()->instanceId()] = e->transform()->position2();
    int totalFrames = (int)(simSeconds * 60);
    int shotsTaken = 0;
    for (int f = 0; f < totalFrames; ++f) {
        int seg = (f / 600) % 4;           // 10 s per side
        g_pad.lx = seg == 0 ? 0.35f : seg == 2 ? -0.35f : 0;
        g_pad.ly = seg == 1 ? 0.35f : seg == 3 ? -0.35f : 0;
        frames(1);
        if (ph) {
            if (ph->CurrentHealth < lastHp - 0.01f) { ++playerHits; playerDamage += lastHp - ph->CurrentHealth; }
            lastHp = ph->CurrentHealth;
        }
        if (f % 6 == 0) sample_bts(f < 1200);
        if (f % 600 == 599) {
            CRAB_LOG("t=%4.0fs active %d spawned %d killed %d food %d playerHits %d\n", Time::time, dir->ActiveEnemiesCount(),
                     dir->TotalEnemiesSpawned, dir->TotalEnemiesKilled, count_food(), playerHits);
        }
        if ((f == totalFrames / 2 || f == totalFrames - 1) && shotsTaken < 2) {
            crab_snprintf(path, sizeof(path), "%s/enemy_sim_%d.png", outDir, shotsTaken++);
            shot(path, p->transform()->position2(), 14);
        }
    }
    g_pad.lx = g_pad.ly = 0;
    CRAB_LOG("--- behaviour tree leaf usage (samples)\n");
    for (std::map<std::string, int>::iterator it = g_leafTicks.begin(); it != g_leafTicks.end(); ++it)
        CRAB_LOG("  %-48s %d\n", it->first.c_str(), it->second);
    CRAB_LOG("  leaf transitions: %d\n", g_leafTransitions);
    int moved = 0, aiChanges = 0;
    for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i) {
        BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get();
        if (!e) continue;
        std::map<u32, Vec2>::iterator it = startPos.find(e->gameObject()->instanceId());
        if (it != startPos.end() && (e->transform()->position2() - it->second).length() > 2.0f) ++moved;
        if (e->detection()) aiChanges += e->detection()->stateChanges;
    }
    CHECK(g_leafTicks.size() >= 2, "behaviour trees ran several different leaf tasks (%u kinds)", (u32)g_leafTicks.size());
    CHECK(g_leafTicks.count("EIC_Wander") != 0, "enemies wander");
    CHECK(moved > 0, "enemies moved (%d of the initial ones moved > 2 units)", moved);
    CRAB_LOG("  AI target changes: %d, player hits taken: %d (%.0f dmg), meals eaten by enemies: %d, enemies killed by enemies: %d\n",
             aiChanges, playerHits, playerDamage, AIDetectionController::s_mealsEaten, dir->TotalEnemiesKilled);
    CHECK(g_leafTicks.count("EIC_Flee") != 0, "enemies flee from predators / the player");
    CHECK(g_leafTicks.count("EIC_PursueDynamicTarget") != 0 && g_leafTicks.count("EIC_KeepTargetInAttackRange+MakeAttack") != 0,
          "enemies chase and attack");
    CHECK(AIDetectionController::s_mealsEaten > 0, "enemies eat food");

    // --- the player hunts enemies with its basic attack
    CRAB_LOG("--- player attacks enemies\n");
    CharacterAttackManager* pam = p->AttackManager();
    AAttackHandler* hnd = pam ? pam->HandlerForSlot(AttackSlot_Primary) : 0;
    EICCharacterAttack* w = hnd ? hnd->CurrentAttack() : 0;
    CHECK(w != 0, "player has its basic attack");
    int killsBefore = dir->TotalEnemiesKilled;
    int droppedBefore = DropItemsOnDeath::s_totalDropped;
    int foodBefore = count_food();
    int kills = 0;
    Vec2 deathPos;
    bool deathShot = false;
    for (int target = 0; target < 3 && w; ++target) {
        BasicEnemyCharacter* e = nearest_enemy(p->transform()->position2(), 1e9f);
        if (!e) break;
        Ref<BasicEnemyCharacter> er(e);
        Health* eh = e->health();
        float hp0 = eh ? eh->CurrentHealth : 0;
        CRAB_LOG("  target %s#%u arch %d hp %.0f/%.0f\n", e->gameObject()->name().c_str(), e->gameObject()->instanceId(), e->Archetype(), hp0,
                 eh ? eh->MaximumHealth : 0);
        int attacks = 0;
        for (int f = 0; f < 60 * 12 && er.valid() && !er->IsDead(); ++f) {
            Vec2 ep = er->transform()->position2();
            Vec2 pp = p->transform()->position2();
            Vec2 d = ep - pp;
            float reach = er->Radius() + p->Radius() + 0.4f;
            if (d.length() > reach) {
                // step next to the enemy (keeps the test independent of chase AI)
                Vec2 np = ep - d.normalized() * reach;
                p->transform()->setPosition2(np);
                if (Rigidbody2D* rb = p->getComponent<Rigidbody2D>()) rb->setPosition(np);
                d = ep - np;
            }
            if (!w->IsAttacking() && !w->IsOnCooldown() && w->TryLaunchAttack(d)) ++attacks;
            frames(1);
            sample_bts(false);
        }
        bool dead = !er.valid() || er->IsDead();
        if (dead) {
            ++kills;
            if (er.valid()) deathPos = er->transform()->position2();
        }
        CRAB_LOG("  -> %s after %d attacks (hp %.0f -> %.0f)\n", dead ? "killed" : "survived", attacks, hp0,
                 er.valid() && eh ? eh->CurrentHealth : 0.0f);
        if (dead && !deathShot) {
            // step aside and let the corpse disappear, then look at the drop
            Vec2 aside = deathPos + Vec2(4.0f, 0);
            p->transform()->setPosition2(aside);
            if (Rigidbody2D* rb = p->getComponent<Rigidbody2D>()) rb->setPosition(aside);
            frames(100);
            CRAB_LOG("  corpse %s, food items within 4 units of the death point: %d\n", er.valid() ? "still present" : "removed",
                     count_food_near(deathPos, 4.0f));
            crab_snprintf(path, sizeof(path), "%s/enemy_death_drop.png", outDir);
            shot(path, deathPos, 6);
            deathShot = true;
        }
    }
    frames(120);
    int dropped = DropItemsOnDeath::s_totalDropped - droppedBefore;
    CHECK(kills > 0, "player killed %d enemies with its attack", kills);
    CHECK(dir->TotalEnemiesKilled - killsBefore >= kills, "EnemyDirector counted the kills (%d)", dir->TotalEnemiesKilled - killsBefore);
    CHECK(dropped > 0, "dead enemies dropped food (%d items; food in world %d -> %d)", dropped, foodBefore, count_food());
    CRAB_LOG("summary: spawned %d, killed %d, active %d, behaviour trees %u, player hits %d\n", dir->TotalEnemiesSpawned,
             dir->TotalEnemiesKilled, dir->ActiveEnemiesCount(), BehaviorManager::get().count(), playerHits);
    CRAB_LOG(g_fail ? "enemy_test: %d FAILURES\n" : "enemy_test: all checks passed\n", g_fail);
    platform_shutdown();
    return g_fail ? 1 : 0;
}
