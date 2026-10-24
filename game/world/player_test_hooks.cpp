// Gameplay checks for tests/player_test.cpp: eat -> evolution points -> level up -> evolution
// (stats + body part visuals), damage / death.
#include "player_test_hooks.h"
#include "characters/stat_character.h"
#include "items/items.h"
#include "evolutions/evolution.h"
#include "time/time_manager.h"
#include "combat/combat.h"
#include "../../engine/physics2d/physics2d.h"
#include "../../engine/scene/world.h"
#include <set>

namespace crab {

static int g_fail = 0;
#define CHECK(c, ...) do { if (c) CRAB_LOG("  ok: " __VA_ARGS__); else { CRAB_LOG("  FAIL: " __VA_ARGS__); ++g_fail; } CRAB_LOG("\n"); } while (0)

void player_test_prepare() {
    EvolutionManager::s_debugAutoPick = true;
}

static int count_active_parts(PlayerCharacter* p) {
    std::vector<ActivateOnPlayerConstraint*> v;
    p->gameObject()->getComponentsInChildren<ActivateOnPlayerConstraint>(v, true);
    int n = 0;
    for (u32 i = 0; i < v.size(); ++i) if (v[i]->gameObject()->activeInHierarchy()) ++n;
    return n;
}

// Picker: prefer an evolution that changes the body (size or gated body part), else the first card
static void on_choices(EvolutionManager* m) {
    const std::vector<EvolutionUpgradeData>& c = m->CurrentChoices();
    int pick = 0;
    for (u32 i = 0; i < c.size(); ++i) {
        CRAB_LOG("  card %u: ability %d rarity %d%s\n", i, c[i].EvolutionAbilityId, c[i].Rarity, c[i].IsUpgrade ? " (upgrade)" : "");
        int id = c[i].EvolutionAbilityId;
        if (id == 900 || id == 903 || id == 904 || id == 700 || id == 705) pick = (int)i;   // Chonky/MoreMass/Alpha/MoreLegs/Legs
    }
    CRAB_LOG("  picking card %d\n", pick);
    m->ApplyChoice(pick);
}

static BasicFood* drop_food_at(const Vec2& pos) {
    std::vector<FoodSpawner*> sp;
    world().findObjectsOfType<FoodSpawner>(sp);
    for (u32 i = 0; i < sp.size(); ++i)
        if (sp[i]->dropTypesData()) return FoodSpawningHelpers::CreateRandomFood(sp[i]->dropTypesData(), pos, false);
    return 0;
}

void player_test_run(PlayerCharacter* p, const char* outDir, ShotFn shot, FramesFn frames, GamepadState* pad) {
    (void)pad;
    char path[512];
    CRAB_LOG("--- eat / evolve\n");
    if (TimeManager* tm = TimeManager::instance()) tm->RestartTimer();
    EvolutionHandler* eh = p->evolutionHandler();
    CHECK(eh != 0, "player has an EvolutionHandler");
    if (!eh) return;
    std::vector<FoodSpawner*> sp;
    world().findObjectsOfType<FoodSpawner>(sp);
    CRAB_LOG("  food spawners in world: %u, edibles: %d\n", (u32)sp.size(), EdibleManager::instance() ? (int)EdibleManager::instance()->ValidEdibles().size() : -1);
    CRAB_LOG("  evolution abilities on player: %u, points needed for level 1: %d\n", (u32)eh->Abilities().size(), eh->NumPointsTillNextLevel());

    // one food item: bite by bite
    Vec2 pos = p->transform()->position2();
    BasicFood* f = drop_food_at(pos + Vec2(0.6f, 0));
    CHECK(f != 0, "spawned food next to the player");
    if (f) CRAB_LOG("  food %s rarity %d type %d bites %d\n", f->gameObject()->name().c_str(), f->Rarity(), f->FoodType(), f->NumBitesRemaining());
    frames(2);
    crab_snprintf(path, sizeof(path), "%s/player_eating.png", outDir);
    shot(path, pos, 4);
    int pts0 = eh->NumEvolutionPointsInLevel;
    Ref<BasicFood> fr(f);
    for (int i = 0; i < 240 && fr.valid(); ++i) frames(1);
    CHECK(!fr.valid(), "food fully eaten (%d -> %d points)", pts0, eh->NumEvolutionPointsInLevel);
    CHECK(eh->NumEvolutionPointsInLevel > pts0, "evolution points gained");

    // keep feeding until the first evolution happens; the picker applies Chonky/legs when offered
    EvolutionManager* em = EvolutionManager::instance();
    CHECK(em != 0, "EvolutionManager present");
    if (em) em->OnEvolutionChoicesReady.addFn(&on_choices);
    float size0 = p->Stats()->Size.value(), dmg0 = p->Stats()->BasePhysicalDamage.value(), spd0 = p->Stats()->MovementSpeed.value();
    float maxHp0 = p->health()->MaximumHealth;
    int parts0 = count_active_parts(p);
    int lvl0 = eh->EvolutionLevel;
    for (int k = 0; k < 40 && eh->EvolutionLevel == lvl0; ++k) {
        Ref<BasicFood> g(drop_food_at(p->transform()->position2() + Vec2(0.5f, 0.2f)));
        for (int i = 0; i < 240 && g.valid() && eh->EvolutionLevel == lvl0; ++i) frames(1);
    }
    frames(5);
    CHECK(eh->EvolutionLevel == lvl0 + 1, "levelled up to %d", eh->EvolutionLevel);
    CHECK(!eh->UnlockedAbilities().empty(), "evolution applied (%u unlocked)", (u32)eh->UnlockedAbilities().size());
    for (u32 i = 0; i < eh->UnlockedAbilities().size(); ++i)
        CRAB_LOG("  unlocked %s id %d level %d rarity %d\n", eh->UnlockedAbilities()[i]->typeInfo()->name,
                 eh->UnlockedAbilities()[i]->EvolutionAbilityId(), eh->UnlockedAbilities()[i]->CurrentLevel(), eh->UnlockedAbilities()[i]->CurrentRarity());
    CRAB_LOG("  size %.2f -> %.2f, phys dmg %.2f -> %.2f, speed %.2f -> %.2f, max hp %.0f -> %.0f, scale %.2f\n", size0,
             p->Stats()->Size.value(), dmg0, p->Stats()->BasePhysicalDamage.value(), spd0, p->Stats()->MovementSpeed.value(), maxHp0,
             p->health()->MaximumHealth, p->transform()->localScale().x);
    int parts1 = count_active_parts(p);
    CRAB_LOG("  active constraint-gated body parts: %d -> %d\n", parts0, parts1);
    CHECK(Time::timeScale == 1.0f, "game unpaused after the picker");
    crab_snprintf(path, sizeof(path), "%s/player_evolved.png", outDir);
    shot(path, p->transform()->position2(), 4);

    // a few more levels with the auto picker (random cards)
    if (em) em->OnEvolutionChoicesReady.removeFn(&on_choices);
    int target = eh->EvolutionLevel + 3;
    for (int k = 0; k < 200 && eh->EvolutionLevel < target; ++k) {
        Ref<BasicFood> g(drop_food_at(p->transform()->position2() + Vec2(0.5f, 0.2f)));
        for (int i = 0; i < 240 && g.valid() && eh->EvolutionLevel < target; ++i) frames(1);
    }
    frames(5);
    CHECK(eh->EvolutionLevel >= target, "auto-picked up to level %d", eh->EvolutionLevel);
    for (u32 i = 0; i < eh->UnlockedAbilities().size(); ++i)
        CRAB_LOG("  unlocked %d level %d\n", eh->UnlockedAbilities()[i]->EvolutionAbilityId(), eh->UnlockedAbilities()[i]->CurrentLevel());
    int parts2 = count_active_parts(p);
    CRAB_LOG("  active body parts now %d, size %.2f, speed %.2f, max hp %.0f\n", parts2, p->Stats()->Size.value(),
             p->Stats()->MovementSpeed.value(), p->health()->MaximumHealth);
    CHECK(parts2 != parts0 || parts1 != parts0 || p->Stats()->Size.value() != size0, "body visuals changed by evolutions");
    crab_snprintf(path, sizeof(path), "%s/player_evolved_more.png", outDir);
    shot(path, p->transform()->position2(), 4);

    CRAB_LOG("--- attack / dash\n");
    {
        CharacterAttackManager* am = p->AttackManager();
        AAttackHandler* ph = am ? am->GetAttackHandlerForSlot(AttackSlot_Primary) : 0;
        EICCharacterAttack* w = ph ? ph->CurrentAttack() : 0;
        CHECK(w != 0, "starting attack equipped in the primary slot (%s)", w ? w->WeaponName.c_str() : "-");
        CHECK(eh->HasEvolution(100) && eh->HasEvolution(400), "BasicStarting attack + dash unlocked at level 1");
        Vec2 pp = p->transform()->position2();
        GameObject* dummy = world().createGameObject("__TestDummy");
        dummy->setLayer(26);
        dummy->transform()->setPosition(Vec3(pp.x + 1.6f, pp.y, 0));
        CircleCollider2D* cc = dummy->addComponent<CircleCollider2D>();
        cc->radius = 0.6f;
        cc->isTrigger = true;
        Health* dh = dummy->addComponent<Health>();
        dh->MaximumHealth = dh->InitialHealth = dh->CurrentHealth = 100;
        frames(2);
        if (w) CRAB_LOG("  attack cooldown %.2f, phys dmg stat %.1f\n", w->AttackCooldown, p->Stats()->BasePhysicalDamage.value());
        pad->rt = 1;
        int hits = 0;
        bool shotTaken = false;
        for (int i = 0; i < 90; ++i) {
            frames(1);
            if (!shotTaken && w && w->WeaponState.CurrentState != Weapon::WeaponStates::WeaponIdle) {
                frames(8);
                crab_snprintf(path, sizeof(path), "%s/player_attack.png", outDir);
                shot(path, pp + Vec2(0.8f, 0), 4);
                shotTaken = true;
            }
        }
        pad->rt = 0;
        frames(10);
        hits = (int)(100 - dh->CurrentHealth);
        CRAB_LOG("  dummy hp 100 -> %.0f after 1.5 s of attacking\n", dh->CurrentHealth);
        CHECK(dh->CurrentHealth < 100, "basic attack damaged the target (%d damage)", hits);
        world().destroy(dummy);
        frames(2);

        PlayerDashManager* dm = p->DashManager() && p->DashManager()->typeInfo()->isA(&PlayerDashManager::s_type) ? static_cast<PlayerDashManager*>(p->DashManager()) : 0;
        CHECK(dm && dm->CurrentDashAbility(), "dash ability set");
        Vec2 d0 = p->transform()->position2();
        pad->lt = 1; frames(1); pad->lt = 0;
        frames(5);
        crab_snprintf(path, sizeof(path), "%s/player_dash.png", outDir);
        shot(path, d0 + Vec2(2.5f, 0), 5);
        frames(30);
        Vec2 d1 = p->transform()->position2();
        CRAB_LOG("  dash moved %.2f units (%.2f,%.2f) -> (%.2f,%.2f), cooldown left %.2f\n", (d1 - d0).length(), d0.x, d0.y, d1.x, d1.y,
                 dm && dm->CurrentDashAbility() ? dm->CurrentDashAbility()->CooldownRemaining() : -1.0f);
        CHECK((d1 - d0).length() > 3.0f, "dash moved the player");
        pad->lt = 1; frames(1); pad->lt = 0; frames(30);
        Vec2 d2 = p->transform()->position2();
        CHECK((d2 - d1).length() < 0.5f, "second dash blocked by cooldown");
    }

    CRAB_LOG("--- damage / death\n");
    frames(200);   // post-evolution invulnerability runs out
    Health* h = p->health();
    GameObject* attacker = world().createGameObject("__TestAttacker");
    float hp0 = h->CurrentHealth, pl0 = h->CurrentPlating;
    HitResponseInfo r = h->DamageFull(10, attacker, 0, Vec3(), 0, false, 0, 0, false, 0);
    CRAB_LOG("  hit for 10: hp %.0f -> %.0f, plating %.0f -> %.0f, landed %d taken %.1f\n", hp0, h->CurrentHealth, pl0, h->CurrentPlating,
             (int)r.HitLanded, r.DamageActuallyTaken);
    CHECK(h->CurrentHealth < hp0 || h->CurrentPlating < pl0, "damage applied");
    frames(30);
    r = h->DamageFull(10000, attacker, 0, Vec3(), 0, false, 0, 0, false, 0);
    frames(5);
    CHECK(h->CurrentHealth <= 0, "player killed");
    CHECK(!PlayerCharacter::IsPlayerAlive(), "IsPlayerAlive() false after death");
    frames(60);
    crab_snprintf(path, sizeof(path), "%s/player_dead.png", outDir);
    shot(path, p->transform()->position2(), 4);
    CRAB_LOG("player test: %s (%d failures)\n", g_fail ? "FAILED" : "PASSED", g_fail);
}

} // namespace crab
