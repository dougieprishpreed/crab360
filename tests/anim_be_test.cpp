// Headless animation check (no renderer) - used to compare x86 vs big-endian PPC output.
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/anim/animator.h"
#include "../engine/core/file.h"

using namespace crab;

struct CountingListener : public AnimatorListener {
    int enter, exitc, withSmb;
    CountingListener() : enter(0), exitc(0), withSmb(0) {}
    void onAnimatorStateEvent(const AnimatorStateEvent& e) {
        if (e.kind == ASE_ENTER) ++enter;
        if (e.kind == ASE_EXIT) ++exitc;
        if (!e.behaviours->empty()) ++withSmb;
    }
};

static void dump_sprites(Transform* t, u32& hash) {
    SpriteRenderer* sr = t->gameObject()->getComponent<SpriteRenderer>();
    if (sr && t->gameObject()->activeInHierarchy() && sr->sprite()) {
        const char* n = sr->sprite()->name();
        while (*n) hash = hash * 31 + (u8)*n++;
        Vec3 p = t->localPosition();
        hash = hash * 31 + (u32)(s32)(p.y * 1000);
    }
    for (u32 i = 0; i < t->childCount(); ++i) dump_sprites(t->child(i), hash);
}

int main(int argc, char** argv) {
    file_set_root(argc > 1 ? argv[1] : "GameData");
    register_render_components();
    register_anim_components();
    if (!assets().init()) return 1;
    ObjRef player = assets().findByScript("sharedassets0.assets", "World.Characters.PlayerCharacter");
    GameObject* p = world().instantiate(player);
    GameObject* e = world().instantiate(assets().findByName("resources.assets", CID_GameObject, "Beeware_Late_Alpha_Shiny"));
    std::vector<Animator*> all;
    p->getComponentsInChildren<Animator>(all, true);
    e->getComponentsInChildren<Animator>(all, true);
    CountingListener cl;
    for (u32 i = 0; i < all.size(); ++i) all[i]->addListener(&cl);
    for (int f = 0; f < 60; ++f) {
        for (u32 i = 0; i < all.size(); ++i) {
            if (f < 50) all[i]->setBool("Alive", true);
            all[i]->setBool("Walking", f >= 30);
            if (f == 45) all[i]->setTrigger("Attack_Claws");
            if (f == 50) { all[i]->setBool("Alive", false); all[i]->setTrigger("Death"); }
        }
        world().tick(1.0f / 30.0f);
        u32 h = 0;
        dump_sprites(p->transform(), h);
        dump_sprites(e->transform(), h);
        AnimatorStateInfo s = all[3]->currentState(0);
        CRAB_LOG("frame %d state %08x nt %.3f pose %08x\n", f, s.nameHash, s.normalizedTime, h);
    }
    CRAB_LOG("state events: enter %d exit %d with behaviours %d\n", cl.enter, cl.exitc, cl.withSmb);
    return 0;
}
