// Headless test: load converted data, instantiate prefabs/scenes, dump hierarchy.
#include "../engine/scene/world.h"
#include "../engine/core/file.h"

using namespace crab;

static void dump(Transform* t, int depth, int maxDepth) {
    GameObject* g = t->gameObject();
    std::string comps;
    for (u32 i = 0; i < g->componentCount(); ++i) {
        Component* c = g->componentAt(i);
        if (c == t) continue;
        const char* n = c->scriptClass()[0] ? c->scriptClass() : c->typeInfo()->name;
        const char* dot = strrchr(n, '.');
        comps += dot ? dot + 1 : n;
        comps += " ";
    }
    Vec3 p = t->position();
    CRAB_LOG("%*s%s%s (%.2f,%.2f) %s\n", depth * 2, "", g->name().c_str(), g->activeInHierarchy() ? "" : " [off]", p.x, p.y, comps.c_str());
    if (depth < maxDepth)
        for (u32 i = 0; i < t->childCount(); ++i) dump(t->child(i), depth + 1, maxDepth);
}

int main(int argc, char** argv) {
    file_set_root(argc > 1 ? argv[1] : "GameData");
    if (!assets().init()) return 1;
    ObjRef player = assets().findByScript("sharedassets0.assets", "World.Characters.PlayerCharacter");
    CRAB_LOG("player ref %u:%lld\n", player.file, (long long)player.pathId);
    GameObject* go = world().instantiate(player);
    if (!go) { CRAB_LOG("instantiate failed\n"); return 1; }
    dump(go->transform(), 0, 2);
    world().loadScene("level7", true);
    for (u32 i = 0; i < world().rootCount(); ++i) dump(world().rootAt(i)->transform(), 0, 0);
    for (int f = 0; f < 3; ++f) world().tick(1.0f / 60.0f);
    CRAB_LOG("ok\n");
    return 0;
}
