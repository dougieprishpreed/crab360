// Scripted gamepad input for automated UI walkthroughs (crab360 --script file).
// One command per line, "<frame> <command> [args]" (frames at 60 fps, '#' comments):
//   pad A START ...      hold these buttons (until the next pad/tap); "pad" alone releases all
//   tap A                press for 2 frames, then release
//   stick lx ly          left stick
//   rstick rx ry         right stick (aim)
//   spawn A [R] [dx dy]  debug: spawn an enemy of archetype A (rank R) beside the player; mood logs a crabbybara's mood
//   trigger lt rt        triggers (0..1)
//   shot out.png         screenshot after this frame is rendered
//   xp N                 debug: give the player N evolution points
//   evolve ID [R] [force] debug: gain or level evolution ID at rarity R ("force" skips its constraints)
//   damage N             debug: damage the player
//   kill                 debug: kill the player
//   floattext T [n]      debug: the n-th registered floating text spawner shows T above the player (intensity 1)
//   log                  print scene / timeScale / selected UI object
//   charm                debug: print the player's allies, cap, charm chances and open passive charm offers
//   offercharm           debug: offer the nearest active enemy as passively charmable (PassiveCharmingManager)
//   acceptcharm          debug: interact with every enemy currently offered (EnemyPassiveCharmController)
//   burrow               debug: print the nearest burrow and whether the player hides in one
//   useburrow            debug: interact with the nearest burrow (enter it, or leave the one the player is in)
//   nearenemy            debug: put the player 1.5 left of the nearest living enemy (remembered for "enemy")
//   enemy                debug: print the remembered enemy's health, stun, charm, whether it is the courted ally, position
//   audiodump            debug: log the playing audio instances and their voices
//   reroll               debug: give mutagen points and reroll the evolution picker's choices
//   hurtboss F           debug: the player hits the active boss for F times its maximum health
//   renderersat X Y      debug: log the renderers whose bounds hold screen pixel X Y (top-left origin)
//   sampleclear          debug (--sample): drop the stack samples taken so far
//   quit                 end the run
//   pointer X Y          debug: the virtual mouse at screen pixel X Y (bottom-left origin), driven as if by the stick
//   hover                print the virtual mouse (shown, pointer mode, position) and what it hovers
#include "../world/camera/cinemachine_impulse.h"
#include "ui_script.h"
#include "../game.h"
#include "virtual_mouse.h"
#include "../../engine/ui/ui_system.h"
#include "genetics_ui.h"
#include "evolution_picker.h"
#include "../meta/tutorial.h"
#include "../world/world_events.h"
#include "world_gui.h"
#include "ui_common.h"
#include "../input/input_actions.h"
#include "../input/game_input.h"
#include "../world/characters/enemies/crabbybara.h"
#include "../world/characters/enemies/spiderfrog.h"
#include "../ai/bd/bd.h"
#include "../world/carcinisation/carcinisation_effects.h"
#include "../flow/game_flow.h"
#include "../world/characters/stat_character.h"
#include "../world/evolutions/evolution.h"
#include "../world/evolutions/evolution_choice_helper.h"
#include "../world/characters/player_charm.h"
#include "../world/characters/passive_charm.h"
#include "../world/characters/enemies/enemies.h"
#include "../world/ai/ai_detection.h"
#include "../world/stats/ai/ai_stats.h"
#include "../world/burrows/burrows.h"
#include "../world/items/items.h"
#include "../world/evolutions/passive_evolutions.h"
#include "../world/mushrooms/mushrooms.h"
#include "../world/biomes/weather.h"
#include "../world/biomes/mirage.h"
#include "../world/pois/poi.h"
#include "../world/mapgen/map_generator.h"
#include "../world/time/time_manager.h"
#include "../world/stats/stats.h"
#include "../world/stats/world_stats.h"
#include "../world/characters/player_charm.h"
#include "../feedbacks/mmf.h"
#include "../../engine/core/file.h"
#include "../../engine/audio/audio.h"
#include "../../engine/render/renderer2d.h"
#include "../../engine/render/rhi.h"
#include "../../engine/platform/platform.h"
#include "../../engine/scene/world.h"
#include "../meta/runtime_data.h"
#include "../meta/achievements.h"
#include "../meta/genetics.h"
#include "../meta/challenges.h"
#include "../meta/difficulties.h"
#include <stdio.h>
#include <string.h>

namespace crab {

struct ScriptCmd { int frame; std::string cmd; std::vector<std::string> args; };
static std::vector<ScriptCmd> s_cmds;
static u32 s_next = 0;
static GamepadState s_pad;
static int s_tapRelease = -1;
static bool s_active = false;

static u32 button_bit(const std::string& n) {
    static const struct { const char* n; u32 b; } k[] = {
        { "A", PAD_A }, { "B", PAD_B }, { "X", PAD_X }, { "Y", PAD_Y }, { "LB", PAD_LB }, { "RB", PAD_RB }, { "BACK", PAD_BACK },
        { "START", PAD_START }, { "LS", PAD_LS }, { "RS", PAD_RS }, { "UP", PAD_UP }, { "DOWN", PAD_DOWN }, { "LEFT", PAD_LEFT },
        { "RIGHT", PAD_RIGHT } };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(k); ++i) if (n == k[i].n) return k[i].b;
    return 0;
}

bool ui_script_load(const char* path) {
    FILE* f = fopen(path, "rb");
    if (!f) { CRAB_LOG("script: cannot open %s\n", path); return false; }
    char line[512];
    while (fgets(line, sizeof(line), f)) {
        char* h = strchr(line, '#');
        if (h) *h = 0;
        std::vector<std::string> tok;
        for (char* t = strtok(line, " \t\r\n"); t; t = strtok(0, " \t\r\n")) tok.push_back(t);
        if (tok.size() < 2) continue;
        ScriptCmd c;
        c.frame = atoi(tok[0].c_str());
        c.cmd = tok[1];
        c.args.assign(tok.begin() + 2, tok.end());
        s_cmds.push_back(c);
    }
    fclose(f);
    // a script starts past the first launch's language screen unless it has a "firstlaunch" line
    bool firstLaunch = false;
    for (u32 i = 0; i < s_cmds.size(); ++i) firstLaunch |= s_cmds[i].cmd == "firstlaunch";
    if (!firstLaunch) GameFlowController::LanguageChosen = true;
    memset(&s_pad, 0, sizeof(s_pad));
    s_pad.connected = true;
    input().setTestPad(&s_pad);
    s_active = true;
    CRAB_LOG("script: %u commands\n", (u32)s_cmds.size());
    return true;
}

bool ui_script_active() { return s_active; }

static Ref<BasicEnemyCharacter> s_enemy;   // the last enemy nearenemy picked

// meta progression: the save's counters and what's unlocked
static void log_meta(int frame) {
    const CoreSaveDataSnapshot& core = SaveManager::Instance().CurrentCoreSaveData;
    CRAB_LOG("script[%d]: meta: runs %d wins %d/%d losses %d streak %d/%d playtime %um%us highest beaten %s%d codex %d challenges %d splicing %d endless %d\n",
             frame, core.NumTotalRuns, core.NumWinsByKills, core.NumWinsBySurviving, core.NumLossesByDeath, core.ConsecutiveWins, core.MaxConsecutiveWins,
             core.TotalPlayTimeMins, core.TotalPlayTimeSeconds, core.HighestBeatenDifficulty.hasValue ? "" : "-", core.HighestBeatenDifficulty.value,
             (int)core.HasUnlockedCodex, (int)core.HasUnlockedChallenges, (int)core.HasUnlockedSplicing, (int)core.HasUnlockedEndless);
    const RunData& run = RuntimeDataManager::Run();
    CRAB_LOG("script[%d]: meta: run difficulty %d challenge %d genetics %d/%s%d seed %s\n", frame, run.Difficulty, run.Challenge, run.Genetic_1,
             run.Genetic_2.hasValue ? "" : "-", run.Genetic_2.value, RunSeed::current().toString().c_str());
    if (DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance())
        CRAB_LOG("script[%d]: meta: difficulties %u entries, highest unlocked %d\n", frame, (unsigned)drm->AllData().size(), drm->HighestUnlockedRegularDifficulty());
    if (GeneticsRuntimeManager* g = GeneticsRuntimeManager::instance()) {
        std::vector<int> unlocked;
        g->GetUnlockedGenetics(unlocked);
        std::string list;
        char buf[16];
        for (u32 i = 0; i < unlocked.size(); ++i) {
            crab_snprintf(buf, sizeof(buf), "%s%d", i ? "," : "", unlocked[i]);
            list += buf;
        }
        CRAB_LOG("script[%d]: meta: genetics %u entries, %d in game, unlocked [%s]\n", frame, (unsigned)g->AllData().size(), g->GetNumGeneticsInGame(), list.c_str());
    }
    if (AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance()) {
        int done = 0, all = 0;
        a->HasFinalisedAllAchievements(done, all);
        CRAB_LOG("script[%d]: meta: achievements %u entries, %d of %d unlocked\n", frame, (unsigned)a->AllData().size(), done, all);
    }
    if (ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance()) {
        std::vector<int> list;
        int n = crm->GetAvailableChallenges(list), unlocked = 0;
        for (u32 i = 0; i < list.size(); ++i)
            if (crm->IsUnlocked(list[i])) ++unlocked;
        CRAB_LOG("script[%d]: meta: challenges %u entries, %d available, %d unlocked, %s\n", frame, (unsigned)crm->AllData().size(), n, unlocked,
                 crm->AreChallengesUnlocked() ? "open" : "closed");
    }
    const CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    CRAB_LOG("script[%d]: meta: codex enemies %u evolutions %u genetics %u pois %u\n", frame, (unsigned)codex.EnemyCodexMappings.size(),
             (unsigned)codex.EvolutionsCodexMappings.size(), (unsigned)codex.GeneticsCodexMappings.size(), (unsigned)codex.PoiCodexMappings.size());
}

static void log_state(int frame) {
    GameObject* sel = EventSystem::get().selectedObject();
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    // (t = wall-clock seconds since start: the script runs fixed 1/60 s steps, so this shows the real speed)
    CRAB_LOG("script[%d]: t %.1fs scene %d timeScale %.2f selected '%s' player %s lvl %d hp %.1f stunned %d\n", frame, platform_time(),
             GameFlowController::CurrentScene(), Time::timeScale, sel ? sel->name().c_str() : "",
             p ? (PlayerCharacter::IsPlayerAlive() ? "alive" : "dead") : "none", eh ? eh->EvolutionLevel : -1,
             p && p->health() ? p->health()->CurrentHealth : -1.0f, p ? (int)p->Status().HasStatus(Status_Stunned) : 0);
    if (CharacterOrientation2D* o = p ? p->Orientation2D() : 0)
    {
        CharacterHandleWeapon* chw = p->FindAbility<CharacterHandleWeapon>();
        WeaponAim* aim = chw ? chw->WeaponAimComponent() : 0;
        CRAB_LOG("script[%d]: player facing %s (direction %d) model scale x %.1f aim %s %.1f (input %.2f %.2f)\n", frame,
                 o->IsFacingRight ? "right" : "left", o->CurrentFacingDirection,
                 p->CharacterModel.valid() ? p->CharacterModel->transform()->localScale().x : 0.0f,
                 aim ? aim->gameObject()->name().c_str() : "-", aim ? aim->CurrentAngleAbsolute() : 0.0f,
                 GameInput::CurrentAimDirection.x, GameInput::CurrentAimDirection.y);    }
}

static EnemyPassiveCharmController* script_passive_charm_of(BasicEnemyCharacter* e) {
    AIDetectionController* ai = e ? e->detection() : 0;
    EnemyCharmController* cc = ai ? ai->enemyCharmController() : 0;
    return cc ? cc->PassiveCharmController() : 0;
}

static void log_charm(int frame) {
    PlayerCharmController* charm = player_charm_controller();
    EnemyDirector* dir = EnemyDirector::instance();
    int offered = 0, enemies = 0;
    if (dir)
        for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i)
            if (BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get()) {
                ++enemies;
                if (e->Status().HasStatus(Status_PassiveCharmChance)) ++offered;
            }
    PlayerStats* ps = PlayerStats::Instance();
    CRAB_LOG("script[%d]: charm %s allies %d/%d chance regular %.3f alpha %.3f offered %d of %d enemies; max hp %.1f regen %.2f speed %.2f dmg %.2f\n", frame,
             charm ? "controller" : "NONE", charm ? charm->CurrentNumCharmedEnemies() : -1, charm ? charm->GetMaxNumCharmableEnemies() : -1,
             charm ? charm->GetRegularEnemyCharmChance() : 0.0f, charm ? charm->GetAlphaEnemyCharmChance() : 0.0f, offered, enemies,
             ps ? ps->MaxHp.value() : 0.0f, ps ? ps->HpRegeneration.value() : 0.0f, ps ? ps->MovementSpeed.value() : 0.0f, ps ? ps->BasePhysicalDamage.value() : 0.0f);
}

bool ui_script_pre_frame(int frame) {
    if (!s_active) return true;
    if (s_tapRelease >= 0 && frame >= s_tapRelease) { s_pad.buttons = 0; s_tapRelease = -1; }
    while (s_next < s_cmds.size() && s_cmds[s_next].frame <= frame) {
        const ScriptCmd& c = s_cmds[s_next];
        if (c.cmd == "shot") break;                     // handled after rendering
        ++s_next;
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (c.cmd == "pad" || c.cmd == "tap") {
            s_pad.buttons = 0;
            for (u32 i = 0; i < c.args.size(); ++i) s_pad.buttons |= button_bit(c.args[i]);
            s_tapRelease = c.cmd == "tap" ? frame + 2 : -1;
        } else if (c.cmd == "stick" && c.args.size() >= 2) {
            s_pad.lx = (float)atof(c.args[0].c_str());
            s_pad.ly = (float)atof(c.args[1].c_str());
        } else if (c.cmd == "rstick" && c.args.size() >= 2) {
            s_pad.rx = (float)atof(c.args[0].c_str());
            s_pad.ry = (float)atof(c.args[1].c_str());
        } else if (c.cmd == "trigger" && c.args.size() >= 2) {
            s_pad.lt = (float)atof(c.args[0].c_str());
            s_pad.rt = (float)atof(c.args[1].c_str());
        } else if (c.cmd == "evolve" && c.args.size() >= 1) {
            // evolve <EEvolutionAbilityId> [rarity]: gains (or levels) an evolution as a level-up choice would
            if (p && p->evolutionHandler()) {
                EvolutionUpgradeData up;
                up.EvolutionAbilityId = atoi(c.args[0].c_str());
                up.Rarity = c.args.size() > 1 ? atoi(c.args[1].c_str()) : 0;
                AEvolutionAbility* ability = p->evolutionHandler()->TryGetEvolutionAbility(up.EvolutionAbilityId);
                EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
                const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(up.EvolutionAbilityId) : 0;
                CRAB_LOG("script[%d]: evolve %d: ability %s, constraints %s\n", frame, up.EvolutionAbilityId,
                         ability ? ability->typeInfo()->name : "MISSING",
                         !info ? "no data" : !info->constraintData ? "none" :
                         info->constraintData->PassesConstraints(p) ? "pass" : "FAIL");
                EvolutionChoiceHelper::DebugIgnoreConstraints = c.args.size() > 2 && c.args[2] == "force";
                p->evolutionHandler()->ApplyEvolution(up, true);
                EvolutionChoiceHelper::DebugIgnoreConstraints = false;
            }
        } else if (c.cmd == "xp" && c.args.size() >= 1) {
            if (p && p->evolutionHandler()) p->evolutionHandler()->AddEvolutionPoints((float)atof(c.args[0].c_str()), false);
        } else if (c.cmd == "damage" && c.args.size() >= 1) {
            // damage <amount> [enemy]: a hit from nowhere, or from the last enemy nearenemy picked
            GameObject* instigator = c.args.size() > 1 && c.args[1] == "enemy" && s_enemy.get() ? s_enemy.get()->gameObject() : 0;
            if (p && p->health()) p->health()->Damage((float)atof(c.args[0].c_str()), instigator, 0, 0, Vec3());
        } else if (c.cmd == "mushrooms") {
            // mushrooms: how many are out, and each variant's effects
            MushroomManager* mm = MushroomManager::instance();
            CRAB_LOG("script[%d]: mushrooms: manager %s, %u out\n", frame, mm ? "yes" : "MISSING", mm ? (unsigned)mm->ActiveMushrooms().size() : 0u);
            for (int v = 0; mm && v < EMushroomVariantExt::Count; ++v) {
                const std::vector<int>& effects = mm->MushroomEffects(v);
                std::string list;
                char buf[16];
                for (u32 k = 0; k < effects.size(); ++k) {
                    snprintf(buf, sizeof(buf), "%s%d", k ? " " : "", effects[k]);
                    list += buf;
                }
                CRAB_LOG("script[%d]:   variant %d: effects [%s]\n", frame, v, list.c_str());
            }
        } else if (c.cmd == "eatmushroom") {
            // eatmushroom: the player stands on the nearest mushroom, looks at it and eats it (as Interact would)
            MushroomManager* mm = MushroomManager::instance();
            EdibleMushroom* best = 0;
            float bestDist = 1e30f;
            for (u32 i = 0; mm && p && i < mm->ActiveMushrooms().size(); ++i) {
                EdibleMushroom* m = mm->ActiveMushrooms()[i].get();
                if (!m) continue;
                float d = (m->transform()->position2() - p->transform()->position2()).length();
                if (d < bestDist) { bestDist = d; best = m; }
            }
            EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
            CRAB_LOG("script[%d]: eatmushroom %s variant %d at %.1f, level %d, points %d\n", frame, best ? best->gameObject()->name().c_str() : "none",
                     best ? best->Variant() : -1, bestDist, eh ? eh->EvolutionLevel : -1, eh ? eh->NumEvolutionPointsInLevel : -1);
            if (best && p) {
                p->transform()->setPosition(best->transform()->position());
                if (c.args.empty() || c.args[0] != "look") {        // eatmushroom look: stands on it, leaves it be
                    best->SetIsFocusedInteractable(true);
                    best->InteractWithPlayer();
                } else {
                    CRAB_LOG("script[%d]:   mushroom object %s\n", frame, best->gameObject()->name().c_str());
                }
            }
        } else if (c.cmd == "tail") {
            // tail: the dropped detachable tails and who targets them
            std::vector<DeployedDetachableTail*> tails;
            World::get().findObjectsOfType<DeployedDetachableTail>(tails);
            EnemyDirector* dir = EnemyDirector::instance();
            for (u32 i = 0; i < tails.size(); ++i) {
                int targeting = 0;
                if (dir)
                    for (u32 k = 0; k < dir->ActiveEnemies().size(); ++k) {
                        BasicEnemyCharacter* e = dir->ActiveEnemies()[k].get();
                        if (e && e->detection() && e->detection()->CurrentAttackTarget() == tails[i]) ++targeting;
                    }
                CRAB_LOG("script[%d]: tail %u at (%.1f, %.1f), %d enemies targeting it\n", frame, i, tails[i]->transform()->position().x,
                         tails[i]->transform()->position().y, targeting);
            }
            if (tails.empty()) CRAB_LOG("script[%d]: tail: none out\n", frame);
        } else if (c.cmd == "floattext" && c.args.size() >= 1) {
            // floattext <text> [n]: the n-th registered spawner shows the text above the player (intensity 1)
            MMFloatingTextSpawner* s = MMFloatingTextSpawner::Registered(c.args.size() > 1 ? atoi(c.args[1].c_str()) : 0);
            if (p && s) s->Spawn(c.args[0].c_str(), p->transform()->position(), 1.0f, false, 1.0f, false, Gradient());
        } else if (c.cmd == "kill") {
            if (p && p->health()) p->health()->Kill();
        } else if (c.cmd == "killenemies" || c.cmd == "enemystate") {
            // killenemies: every active enemy dies; enemystate: each active enemy's name (the pool's #n), health,
            // position, walking and whether its tree runs
            if (EnemyDirector* dir = EnemyDirector::instance()) {
                std::vector<BasicEnemyCharacter*> list;
                for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i)
                    if (BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get()) list.push_back(e);
                CRAB_LOG("script[%d]: %s: %d active\n", frame, c.cmd.c_str(), (int)list.size());
                for (u32 i = 0; i < list.size(); ++i) {
                    BasicEnemyCharacter* e = list[i];
                    if (c.cmd == "killenemies") {
                        if (e->health() && e->health()->IsAlive()) e->health()->Kill();
                        continue;
                    }
                    Vec2 at = e->transform()->position2();
                    CRAB_LOG("script[%d]:   %s rank %d status %x movement %d hp %.0f/%.0f dead %d at %.1f %.1f walking %d tree %d\n", frame,
                             e->gameObject()->name().c_str(), e->Rank(), e->Status().flags(), (int)e->MovementState.CurrentState,
                             e->health() ? e->health()->CurrentHealth : -1.0f, e->health() ? e->health()->MaximumHealth : -1.0f,
                             (int)e->IsDead(), at.x, at.y, (int)e->IsWalking(), e->behaviourTree() ? (int)e->behaviourTree()->isRunning() : -1);
                }
            }
        } else if (c.cmd == "meta") {
            log_meta(frame);
        } else if (c.cmd == "win") {
            // win [kills]: the run is won by surviving (or by killing the final boss)
            WorldGuiManager* gui = WorldGuiManager::instance();
            bool ok = gui && gui->TryStartWinFlow(c.args.size() >= 1 && c.args[0] == "kills" ? RunEndReason_WonByKillingBoss : RunEndReason_WonBySurviving);
            CRAB_LOG("script[%d]: win %s\n", frame, ok ? "started" : "refused");
        } else if (c.cmd == "activate" && c.args.size() >= 1) {
            // activate <GameObject name> [0]: debug, every object of that name (in)active
            bool on = c.args.size() < 2 || c.args[1] != "0";
            std::vector<GameObject*> stack;
            int n = 0;
            for (u32 i = 0; i < world().rootCount(); ++i) stack.push_back(world().rootAt(i));
            while (!stack.empty()) {
                GameObject* go = stack.back();
                stack.pop_back();
                if (!go) continue;
                if (go->name() == c.args[0]) {
                    go->setActive(on);
                    ++n;
                }
                Transform* t = go->transform();
                for (u32 k = 0; t && k < t->childCount(); ++k) stack.push_back(t->child(k)->gameObject());
            }
            CRAB_LOG("script[%d]: activate %s %d: %d objects\n", frame, c.args[0].c_str(), on ? 1 : 0, n);
        } else if (c.cmd == "pointer" && c.args.size() >= 2) {
            Vec2 at((float)atof(c.args[0].c_str()), (float)atof(c.args[1].c_str()));
            if (VirtualMouseUI* vm = VirtualMouseUI::Instance()) vm->DebugMoveTo(at);
            CRAB_LOG("script[%d]: pointer %.0f %.0f (%s)\n", frame, at.x, at.y, VirtualMouseUI::Instance() ? "moved" : "no virtual mouse");
        } else if (c.cmd == "uidebug" && c.args.size() == 1) {
            // uidebug 0|1: the UI's debug log (selection, submits, the cursor's presses)
            UISystem::get().debugLog = atoi(c.args[0].c_str()) != 0;
        } else if (c.cmd == "hover") {
            EventSystem& es = EventSystem::get();
            GameObject* h = es.hovered();
            CRAB_LOG("script[%d]: hover shown %d mode %d at %.0f %.0f over '%s'\n", frame, (int)es.pointerActive(), (int)es.pointerMode(),
                     es.pointerPosition().x, es.pointerPosition().y, h ? h->name().c_str() : "");
            if (VirtualMouseUI* vm = VirtualMouseUI::Instance()) {
                Image* ims[2] = { vm->CursorImage(), vm->VisualImage() };
                for (int k = 0; k < 2; ++k) {
                    Image* im = ims[k];
                    if (!im) continue;
                    Sprite* sp = im->activeSprite();
                    Texture* tx = sp ? sp->texture : 0;
                    CRAB_LOG("script[%d]:   cursor image %s active %d sprite %s tex %s %dx%d rect %.0f %.0f %.0f %.0f col %.2f %.2f %.2f %.2f mat %s shader %d blend %d\n", frame,
                             im->gameObject()->name().c_str(), im->gameObject()->activeInHierarchy() ? 1 : 0, sp ? sp->name() : "-",
                             tx ? tx->file().c_str() : "-", tx ? tx->width() : 0, tx ? tx->height() : 0, sp ? sp->texRect.x : 0, sp ? sp->texRect.y : 0, sp ? sp->texRect.w : 0,
                             sp ? sp->texRect.h : 0, im->color().r, im->color().g, im->color().b, im->color().a,
                             im->material() ? im->material()->name() : "-", im->material() ? (int)im->material()->shader : -1,
                             im->material() ? (int)im->material()->blend : -1);
                }
            }
        } else if (c.cmd == "pos" && c.args.size() == 1) {
            // pos <GameObject name>: the world position of every object of that name (and the player's)
            std::vector<GameObject*> stack;
            for (u32 i = 0; i < world().rootCount(); ++i) stack.push_back(world().rootAt(i));
            while (!stack.empty()) {
                GameObject* go = stack.back();
                stack.pop_back();
                if (!go) continue;
                // (a pooled object's name goes on with " #n")
                const std::string& nm = go->name();
                if (nm == c.args[0] || (nm.compare(0, c.args[0].size(), c.args[0]) == 0 && nm.compare(c.args[0].size(), 2, " #") == 0)) {
                    Vec3 at = go->transform()->position();
                    CRAB_LOG("script[%d]: pos %s %.2f %.2f active %d\n", frame, nm.c_str(), at.x, at.y, go->activeInHierarchy() ? 1 : 0);
                }
                Transform* t = go->transform();
                for (u32 k = 0; t && k < t->childCount(); ++k) stack.push_back(t->child(k)->gameObject());
            }
            if (p) CRAB_LOG("script[%d]: pos player %.2f %.2f\n", frame, p->transform()->position().x, p->transform()->position().y);
        } else if (c.cmd == "uiinfo" && c.args.size() == 1) {
            // uiinfo <GameObject name>: every object of that name ('_' stands for a space) - active, its rect (world
            // space) and its text; also its world rect, scale and pivot
            std::string want = c.args[0];
            for (u32 k = 0; k < want.size(); ++k) if (want[k] == '_' && world().find(c.args[0].c_str()) == 0) want[k] = ' ';
            std::vector<GameObject*> all, stack;
            for (u32 i = 0; i < world().rootCount(); ++i) stack.push_back(world().rootAt(i));
            while (!stack.empty()) {
                GameObject* g = stack.back();
                stack.pop_back();
                if (g->name() == c.args[0] || g->name() == want) all.push_back(g);
                for (u32 k = 0; k < g->transform()->childCount(); ++k) stack.push_back(g->transform()->child(k)->gameObject());
            }
            for (u32 i = 0; i < all.size(); ++i) {
                GameObject* go = all[i];
                Transform* t = go->transform();
                Rect r = t && t->isRectTransform() ? ui_current_rect(static_cast<RectTransform*>(t)) : Rect();
                TextMeshProUGUI* tmp = go->getComponent<TextMeshProUGUI>();
                CRAB_LOG("script[%d]: uiinfo %s #%u active %d rect (%.1f %.1f %.1f %.1f) text '%s' enabled %d\n", frame, c.args[0].c_str(), i,
                         go->activeInHierarchy() ? 1 : 0, r.x, r.y, r.w, r.h, tmp ? tmp->text().c_str() : "-", tmp ? (tmp->enabled() ? 1 : 0) : -1);
                if (t && t->isRectTransform()) {
                    RectTransform* rt = static_cast<RectTransform*>(t);
                    Rect w = rt->worldRect();
                    CRAB_LOG("script[%d]:   world (%.3f %.3f %.3f %.3f) scale %.3f pivot %.2f %.2f\n", frame, w.x, w.y, w.w, w.h,
                             t->localScale().x, rt->pivot.x, rt->pivot.y);
                }
                if (Selectable* s = go->getComponent<Selectable>()) {
                    Rect w = t->isRectTransform() ? static_cast<RectTransform*>(t)->worldRect() : Rect();
                    Selectable* down = s->findOnDown();
                    Selectable* up = s->findOnUp();
                    CRAB_LOG("script[%d]:   selectable mode %d interactable %d world (%.1f %.1f %.1f %.1f) down '%s' up '%s'\n", frame, s->navigation.mode,
                             s->isInteractable() ? 1 : 0, w.x, w.y, w.w, w.h, down ? down->gameObject()->name().c_str() : "",
                             up ? up->gameObject()->name().c_str() : "");
                }
            }
        } else if (c.cmd == "texcheck") {
            // texcheck: the cursor's and the logo's textures against their files (as a console capture logs them)
            check_shot_textures();
        } else if (c.cmd == "tree" && c.args.size() >= 1) {
            // tree <GameObject name> [depth]: the hierarchy under it ('_' stands for a space): active, components,
            // and each Graphic's sprite or texture, material and colour
            std::string want = c.args[0];
            for (u32 k = 0; k < want.size(); ++k) if (want[k] == '_') want[k] = ' ';
            int maxDepth = c.args.size() >= 2 ? atoi(c.args[1].c_str()) : 6;
            std::vector<GameObject*> stack;
            std::vector<int> depths;
            for (u32 i = 0; i < world().rootCount(); ++i) { stack.push_back(world().rootAt(i)); depths.push_back(-1); }
            while (!stack.empty()) {
                GameObject* g = stack.back();
                int d = depths.back();
                stack.pop_back();
                depths.pop_back();
                if (!g) continue;
                // (a pooled object's name goes on with " #n": "tree Mushroom_I" finds "Mushroom_I #1")
                const std::string& nm = g->name();
                if (d < 0 && (nm == want || nm == c.args[0] ||
                              (nm.compare(0, c.args[0].size(), c.args[0]) == 0 && nm.compare(c.args[0].size(), 2, " #") == 0)))
                    d = 0;
                if (d >= 0) {
                    std::string comps;
                    for (u32 k = 0; k < g->componentCount(); ++k) {
                        Component* cp = g->componentAt(k);
                        if (!cp) continue;
                        comps += " ";
                        comps += cp->typeInfo()->name;
                        if (cp->typeInfo()->isA(&ScriptStub::s_type)) {
                            comps += "(";
                            comps += cp->scriptClass();
                            comps += ")";
                        }
                        if (cp->typeInfo()->isA(&Graphic::s_type)) {
                            Graphic* gr = static_cast<Graphic*>(cp);
                            char buf[256];
                            Sprite* sp = cp->typeInfo()->isA(&Image::s_type) ? static_cast<Image*>(cp)->activeSprite() : 0;
                            snprintf(buf, sizeof(buf), "(%s mat %s col %.2f %.2f %.2f %.2f%s)", sp ? sp->name() : "-",
                                     gr->material() ? gr->material()->name() : "-", gr->color().r, gr->color().g, gr->color().b,
                                     gr->color().a, cp->enabled() ? "" : " off");
                            comps += buf;
                            if (cp->typeInfo()->isA(&Image::s_type) && static_cast<Image*>(cp)->type == Image::FILLED) {
                                Image* fi = static_cast<Image*>(cp);
                                snprintf(buf, sizeof(buf), "[fill method %d origin %d cw %d amount %.2f]", fi->fillMethod, fi->fillOrigin,
                                         fi->fillClockwise ? 1 : 0, fi->fillAmount);
                                comps += buf;
                            }
                        } else if (cp->typeInfo()->isA(&CanvasGroup::s_type)) {
                            char buf[64];
                            snprintf(buf, sizeof(buf), "(alpha %.2f)", static_cast<CanvasGroup*>(cp)->alpha);
                            comps += buf;
                        }
                    }
                    CRAB_LOG("script[%d]: tree %*s%s%s%s\n", frame, d * 2, "", g->name().c_str(), g->activeSelf() ? "" : " [off]", comps.c_str());
                }
                if (d >= maxDepth) continue;
                Transform* t = g->transform();
                for (u32 k = t ? t->childCount() : 0; k-- > 0;) {
                    stack.push_back(t->child(k)->gameObject());
                    depths.push_back(d >= 0 ? d + 1 : -1);
                }
            }
        } else if (c.cmd == "reenable" && c.args.size() == 1) {
            // reenable <GameObject name>: off and on again (a screen re-reads the save as it opens)
            GameObject* go = world().find(c.args[0].c_str());
            if (go) {
                go->setActive(false);
                go->setActive(true);
            }
            CRAB_LOG("script[%d]: reenable %s%s\n", frame, c.args[0].c_str(), go ? "" : " (not found)");
        } else if (c.cmd == "unlock" && c.args.size() == 1 && c.args[0] == "challenges") {
            // unlock challenges: the main menu's challenges page (a regular win above pressure 1 opens it)
            SaveManager::Instance().CurrentCoreSaveData.HasUnlockedChallenges = true;
            CRAB_LOG("script[%d]: unlock challenges\n", frame);
        } else if (c.cmd == "unlock" && c.args.size() == 1 && c.args[0] == "endless") {
            // unlock endless: the end screen's Endless button (the endless achievement unlocks it)
            SaveManager::Instance().CurrentCoreSaveData.HasUnlockedEndless = true;
            CRAB_LOG("script[%d]: unlock endless\n", frame);
        } else if (c.cmd == "endless") {
            // endless: the shown win screen's Endless button is pressed (its state logged)
            std::vector<EndResultsScreenUI*> screens;
            world().findObjectsOfType<EndResultsScreenUI>(screens);
            EndResultsScreenUI* shown = 0;
            for (u32 i = 0; i < screens.size(); ++i)
                if (screens[i]->gameObject()->activeInHierarchy()) shown = screens[i];
            Button* b = shown ? shown->EndlessButton() : 0;
            CRAB_LOG("script[%d]: endless button %s%s\n", frame, b ? (b->gameObject()->activeInHierarchy() ? "shown" : "hidden") : "missing",
                     b && b->interactable() ? " interactable" : "");
            if (shown) shown->BTN_EndlessButtonClicked();
        } else if (c.cmd == "unlock" && c.args.size() == 1 && c.args[0] == "codex") {
            // unlock codex: the main menu's and the pause screen's codex (the first run's end opens it)
            SaveManager::Instance().CurrentCoreSaveData.HasUnlockedCodex = true;
            SaveManager::Instance().CurrentCoreSaveData.NewContentNotifications_.CodexMainMenu = true;
            CRAB_LOG("script[%d]: unlock codex\n", frame);
        } else if (c.cmd == "pickedevolution" && c.args.size() >= 1) {
            // pickedevolution <id> [times]: the codex has the evolution picked (revealed in the codex)
            int id = atoi(c.args[0].c_str());
            int times = c.args.size() > 1 ? atoi(c.args[1].c_str()) : 1;
            CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
            for (int k = 0; k < times; ++k) codex.MarkEvolutionChosenFor1stTimeInRun(id);
            CRAB_LOG("script[%d]: pickedevolution %d x%d: revealed %d\n", frame, id, times, (int)codex.ShouldShowAsRevealedInCodex(id));
        } else if (c.cmd == "seenenemy" && c.args.size() >= 1) {
            // seenenemy <archetype> [shiny] [kills]: the codex has seen (and hunted) the enemy
            int archetype = atoi(c.args[0].c_str());
            int shiny = c.args.size() > 1 ? atoi(c.args[1].c_str()) : 0;
            int kills = c.args.size() > 2 ? atoi(c.args[2].c_str()) : 0;
            CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
            codex.MarkEnemySeen(archetype, shiny);
            for (int k = 0; k < kills; ++k) codex.MarkKilledEnemy(archetype, shiny);
            CRAB_LOG("script[%d]: seenenemy %d shiny %d kills %d\n", frame, archetype, shiny, kills);
        } else if (c.cmd == "beaten" && c.args.size() == 1) {
            // beaten <difficulty>: the highest pressure level beaten
            if (DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance()) drm->SetHighestBeatenDifficulty(NullableInt(atoi(c.args[0].c_str())));
            CRAB_LOG("script[%d]: highest beaten pressure %s\n", frame, c.args[0].c_str());
        } else if (c.cmd == "unlock" && c.args.size() >= 2) {
            // unlock genetic|difficulty|challenge|achievement <id>: the unlock's saved progress set to what it needs
            int id = atoi(c.args[1].c_str());
            bool ok = false;
            if (c.args[0] == "genetic" && GeneticsRuntimeManager::instance()) ok = GeneticsRuntimeManager::instance()->ForceProgressForTests(id);
            else if (c.args[0] == "difficulty" && DifficultiesRuntimeManager::instance()) ok = DifficultiesRuntimeManager::instance()->ForceProgressForTests(id);
            else if (c.args[0] == "challenge" && ChallengeRuntimeManager::instance()) ok = ChallengeRuntimeManager::instance()->ForceProgressForTests(id);
            else if (c.args[0] == "achievement" && AchievementsRuntimeManager::instance()) ok = AchievementsRuntimeManager::instance()->ForceProgressForTests(id);
            CRAB_LOG("script[%d]: unlock %s %d: %s\n", frame, c.args[0].c_str(), id, ok ? "unlocked" : "not unlocked");
        } else if (c.cmd == "newrun") {
            // newrun [tutorial] [genetic N] [splice M] [challenge C] [<difficulty>]: the pressure selector's StartRun, straight into the gameplay scene (no menu
            // animation); the gameplay tutorial only when asked (its state saved as completed otherwise)
            bool tutorial = false;
            int difficulty = 1, challenge = 0;
            GeneticsManagerUI::AutoConfirmGeneticForTests = GeneticsManagerUI::AutoConfirmSecondGeneticForTests = -1;
            for (u32 i = 0; i < c.args.size(); ++i) {
                if (c.args[i] == "tutorial") tutorial = true;
                else if (c.args[i] == "genetic" && i + 1 < c.args.size()) GeneticsManagerUI::AutoConfirmGeneticForTests = atoi(c.args[++i].c_str());
                else if (c.args[i] == "splice" && i + 1 < c.args.size()) GeneticsManagerUI::AutoConfirmSecondGeneticForTests = atoi(c.args[++i].c_str());
                else if (c.args[i] == "challenge" && i + 1 < c.args.size()) challenge = atoi(c.args[++i].c_str());
                else difficulty = atoi(c.args[i].c_str());
            }
            // (from a run: it ends first, as the pause screen's restart does)
            if (PlayerCharacter::IsSpawned()) WorldEvents::GameplayEnded.invoke();
            RuntimeDataManager* rdm = RuntimeDataManager::instance();
            TutorialManager* tm = TutorialManager::instance();
            if (!tutorial && tm) tm->ForceGameplayTutorialStateForTests(TutorialSave_Completed);
            if (rdm) {
                rdm->SetPlayTutorialInRun(tutorial, tutorial ? 0 : TutorialManager::NumGameplayTutorialSteps());
                rdm->SetRegularRunDifficulty(difficulty);
                if (challenge) rdm->SetRunChallenge(challenge);
                rdm->GenerateNewRunSeed();
            }
            GeneticsManagerUI::AutoConfirmForTests = true;
            CRAB_LOG("script[%d]: newrun (tutorial %d, pressure %d, challenge %d of %d)%s\n", frame, tutorial ? 1 : 0, RuntimeDataManager::Run().Difficulty,
                     RuntimeDataManager::Run().Challenge, challenge, rdm ? "" : " - no RuntimeDataManager");
            GameFlowController::GotoPlayGameScene();
        } else if (c.cmd == "firstlaunch") {
            // (read at load: the boot shows the first launch's language screen)
        } else if (c.cmd == "log") {
            log_state(frame);
        } else if (c.cmd == "audiodump") {
            audio::debugDump();
        } else if (c.cmd == "hurtboss" && c.args.size() >= 1) {
            // debug: a hit from the player taking this share of the active boss's maximum health (enragements, deaths)
            EnemyDirector* dir = EnemyDirector::instance();
            float share = (float)atof(c.args[0].c_str());
            for (u32 i = 0; dir && i < dir->ActiveEnemies().size(); ++i) {
                BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get();
                if (!e || !e->health() || !e->health()->IsAlive() || !e->detection() || !e->detection()->IsBossOrBabyBoss()) continue;
                Health* h = e->health();
                h->Damage(h->MaximumHealth * share, p ? p->gameObject() : 0, 0, 0, Vec3());
                CRAB_LOG("script[%d]: hurtboss %s to %.0f / %.0f\n", frame, e->gameObject()->name().c_str(), h->CurrentHealth, h->MaximumHealth);
                break;
            }
        } else if (c.cmd == "hurt" && c.args.size() >= 1) {
            // debug: a hit from the player taking this share of the last spawned / picked enemy's maximum health
            BasicEnemyCharacter* e = s_enemy.get();
            if (e && e->health() && e->health()->IsAlive()) {
                Health* h = e->health();
                h->Damage(h->MaximumHealth * (float)atof(c.args[0].c_str()), p ? p->gameObject() : 0, 0, 0, Vec3());
                CRAB_LOG("script[%d]: hurt %s to %.0f / %.0f\n", frame, e->gameObject()->name().c_str(), h->CurrentHealth, h->MaximumHealth);
            }
        } else if (c.cmd == "reroll") {
            // debug: the evolution picker's reroll, with the mutagen points it costs given first
            EvolutionPickerUI* picker = world().findObjectOfType<EvolutionPickerUI>();
            WorldStats* ws = WorldStats::Instance();
            if (picker && ws) {
                ws->SetCurrentNumMutagenPoints(ws->CurrentNumMutagenPoints + 50);
                picker->BTN_RerollEvolutions();
            }
        } else if (c.cmd == "renderersat" && c.args.size() >= 2) {
            // the renderers whose bounds hold screen pixel X Y (top-left origin): path, type, sprite, material, colour
            Camera* cam = Camera::main();
            if (cam && rhi()) {
                Vec2 wp = cam->screenToWorld(Vec2((float)atof(c.args[0].c_str()), (float)atof(c.args[1].c_str())), rhi()->width(), rhi()->height());
                CRAB_LOG("script[%d]: renderers at world (%.2f, %.2f)\n", frame, wp.x, wp.y);
                const std::vector<Renderer*>& rs = RenderSystem::get().renderers();
                for (u32 i = 0; i < rs.size(); ++i) {
                    Renderer* r = rs[i];
                    Vec2 mn, mx;
                    if (!r->isActiveAndEnabled() || !r->getBounds(mn, mx)) continue;
                    if (wp.x < mn.x || wp.x > mx.x || wp.y < mn.y || wp.y > mx.y) continue;
                    std::string path;
                    for (Transform* t = r->transform(); t; t = t->parent()) path = "/" + t->gameObject()->name() + path;
                    SpriteRenderer* sr = r->typeInfo()->isA(&SpriteRenderer::s_type) ? static_cast<SpriteRenderer*>(r) : 0;
                    Color col = sr ? sr->color() : Color(1, 1, 1, 1);
                    CRAB_LOG("   %s %s sprite %s material %s colour %.2f %.2f %.2f %.2f layer %d order %d mask %d\n", path.c_str(), r->typeInfo()->name,
                             sr && sr->sprite() ? sr->sprite()->name() : "-", r->material() ? r->material()->name() : "-", col.r, col.g, col.b, col.a,
                             r->sortingLayer(), r->sortingOrder(), sr ? sr->maskInteraction() : -1);
                }
            }
#if defined(_WIN32) && !defined(CRAB_XSDK)
        } else if (c.cmd == "sampleclear") {
            sampler_clear();
#endif
        } else if (c.cmd == "charm") {
            log_charm(frame);
        } else if (c.cmd == "offercharm") {
            EnemyDirector* dir = EnemyDirector::instance();
            PassiveCharmingManager* pcm = PassiveCharmingManager::instance();
            BasicEnemyCharacter* best = 0;
            float bestDist = 1e30f;
            if (dir && p)
                for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i) {
                    BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get();
                    if (!e || !e->health() || !e->health()->IsAlive()) continue;
                    float d = (e->transform()->position2() - p->transform()->position2()).length();
                    if (d < bestDist) { bestDist = d; best = e; }
                }
            bool ok = pcm && best && pcm->TryOfferCharmChance(best);
            CRAB_LOG("script[%d]: offercharm %s (%.1f away): %s\n", frame, best ? best->gameObject()->name().c_str() : "-", bestDist,
                     ok ? "offered" : pcm ? "refused" : "no PassiveCharmingManager");
        } else if (c.cmd == "spec" && c.args.size() >= 2) {
            // spec <EEvolutionAbilityId> <ESpecializationAbilityId>: picks an owned evolution's specialisation
            AEvolutionAbility* ability = p && p->evolutionHandler() ? p->evolutionHandler()->TryGetEvolutionAbility(atoi(c.args[0].c_str())) : 0;
            if (ability) ability->SetSpecialization(atoi(c.args[1].c_str()));
            CRAB_LOG("script[%d]: spec %s %s\n", frame, c.args[0].c_str(), ability ? c.args[1].c_str() : "(evolution missing)");
        } else if (c.cmd == "nearfood" || c.cmd == "food") {
            // nearfood: the player stands on the nearest uneaten basic food; food: that food's state
            static Ref<EdibleItem> s_food;
            EdibleManager* em = EdibleManager::instance();
            if (c.cmd == "nearfood") {
                EdibleItem* best = 0;
                if (em && p) em->TryFindClosestEdibleItem(p->transform()->position2(), best, 3.4028235e38f, EdibleType_BasicFood);
                s_food = best;
                if (best && p) p->transform()->setPosition(best->transform()->position());
            }
            EdibleItem* e = s_food.get();
            BasicFood* bf = e && e->typeInfo()->isA(&BasicFood::s_type) ? static_cast<BasicFood*>(e) : 0;
            Transform* parent = e ? e->transform()->parent() : 0;
            CRAB_LOG("script[%d]: %s %s: state %d, on ground %d, parent '%s', sprites shown %d, feeding speed %.2f\n", frame, c.cmd.c_str(),
                     e ? e->gameObject()->name().c_str() : "no food", e ? e->EdibleCurrentState() : -1, e ? (int)e->IsOnGround() : 0,
                     parent ? parent->gameObject()->name().c_str() : "", bf && bf->VisibilitySpritesGo() ? (int)bf->VisibilitySpritesGo()->activeSelf() : -1,
                     PlayerStats::Instance() ? PlayerStats::Instance()->FeedingSpeed.value() : -1.0f);
        } else if (c.cmd == "nearenemy" || c.cmd == "enemy") {
            if (c.cmd == "nearenemy") {
                EnemyDirector* dir = EnemyDirector::instance();
                BasicEnemyCharacter* best = 0;
                float bestDist = 1e30f;
                if (dir && p)
                    for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i) {
                        BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get();
                        if (!e || !e->health() || !e->health()->IsAlive() || (e->detection() && e->detection()->IsCharmedByPlayer())) continue;
                        float d = (e->transform()->position2() - p->transform()->position2()).length();
                        if (d < bestDist) { bestDist = d; best = e; }
                    }
                s_enemy = best;
                if (best && p) {
                    Vec3 at = best->transform()->position();
                    at.x -= 1.5f;
                    p->transform()->setPosition(at);
                }
            }
            BasicEnemyCharacter* e = s_enemy.get();
            PlayerCharmController* pc = player_charm_controller();
            CRAB_LOG("script[%d]: %s %s: health %.1f, stunned %d, charmed by player %d, courted %d, at (%.1f, %.1f)\n", frame, c.cmd.c_str(),
                     e ? e->gameObject()->name().c_str() : "no enemy", e && e->health() ? e->health()->CurrentHealth : -1.0f,
                     e ? (int)e->Status().HasStatus(Status_Stunned) : 0, e && e->detection() ? (int)e->detection()->IsCharmedByPlayer() : 0,
                     e && pc && pc->CourtedAlly() == e->detection() ? 1 : 0, e ? e->transform()->position().x : 0.0f,
                     e ? e->transform()->position().y : 0.0f);
            if (e && e->behaviourTree() && e->behaviourTree()->instance())
                CRAB_LOG("script[%d]: %s %s: tree running %s\n", frame, c.cmd.c_str(), e->gameObject()->name().c_str(),
                         e->behaviourTree()->instance()->runningLeaves().c_str());
        } else if (c.cmd == "spawn" && c.args.size() >= 1 && p) {
            // spawn <EEnemyArchetype> [rank] [dx dy]: an enemy next to the player (becomes the "enemy" of later commands)
            EnemyDirector* dir = EnemyDirector::instance();
            MapGenerator* mg = MapGenerator::instance();
            Vec2 at = p->transform()->position2();
            if (c.args.size() >= 4) at = at + Vec2((float)atof(c.args[2].c_str()), (float)atof(c.args[3].c_str()));
            else at.x += 3.0f;
            BasicEnemyCharacter* e = 0;
            if (dir && mg) {
                EnemySpawnInfo info(mg->GetGridCellIdFromWorldPos(at), atoi(c.args[0].c_str()), c.args.size() > 1 ? atoi(c.args[1].c_str()) : 0, 0);
                e = dir->CreateEnemy(info, true);
            }
            if (e) s_enemy = e;
            CRAB_LOG("script[%d]: spawn %s: %s\n", frame, c.args[0].c_str(), e ? e->gameObject()->name().c_str() : "failed");
        } else if (c.cmd == "boss" && c.args.size() >= 1) {
            // boss A [B]: debug, a boss fight against EBoss A (and B) starts above the player
            std::vector<BossSpawnInfo> bosses;
            for (u32 i = 0; i < c.args.size(); ++i) bosses.push_back(BossSpawnInfo(atoi(c.args[i].c_str())));
            if (EnemyDirector* dir = EnemyDirector::instance()) dir->SpawnBosses(bosses, 0, 0);
        } else if (c.cmd == "bossreq" && c.args.size() >= 1) {
            // bossreq A: a boss request as a map event makes it: the countdown-to-boss music, whose cues start the
            // countdown (and its screen shake) and then the boss fight against EBoss A
            std::vector<BossSpawnInfo> bosses;
            bosses.push_back(BossSpawnInfo(atoi(c.args[0].c_str())));
            // (bossreq A R T: the fight's timeout-or-death result R, 3 for the final boss, and its timeout T seconds)
            int result = c.args.size() > 1 ? atoi(c.args[1].c_str()) : 0;
            float timeout = c.args.size() > 2 ? (float)atof(c.args[2].c_str()) : 120.0f;
            if (EnemyDirector* dir = EnemyDirector::instance()) dir->RequestSpawnRealBosses(bosses, result, timeout);
            CRAB_LOG("script[%d]: bossreq %s\n", frame, c.args[0].c_str());
        } else if (c.cmd == "shake") {
            // shake: the camera's impulse correction this frame (the boss countdown's screen shake)
            Vec3 pos = CinemachineImpulseListener::s_lastCorrection;
            CRAB_LOG("script[%d]: shake %.3f %.3f (impulses %u)\n", frame, pos.x, pos.y, (u32)CinemachineImpulseManager::ActiveEvents().size());
        } else if (c.cmd == "carcin" && c.args.size() >= 1) {
            // carcin E: debug, carcinisation effect E becomes active
            if (CarcinisationEffectsManager* cm = CarcinisationEffectsManager::instance()) cm->DebugAddEffect(atoi(c.args[0].c_str()));
        } else if (c.cmd == "god") {
            // god: debug, the player can't be hurt (to watch boss fights)
            if (p && p->health()) p->health()->Invulnerable = true;
        } else if (c.cmd == "enemies") {
            // enemies: the active enemies by name ("Name xN")
            EnemyDirector* dir = EnemyDirector::instance();
            std::map<std::string, int> counts;
            if (dir)
                for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i)
                    if (BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get()) {
                        std::string n = e->gameObject()->name();
                        size_t hash = n.find(" #");
                        ++counts[hash == std::string::npos ? n : n.substr(0, hash)];
                    }
            std::string line;
            for (std::map<std::string, int>::iterator it = counts.begin(); it != counts.end(); ++it) {
                char buf[96];
                crab_snprintf(buf, sizeof(buf), "%s%s x%d", line.empty() ? "" : ", ", it->first.c_str(), it->second);
                line += buf;
            }
            CRAB_LOG("script[%d]: enemies %s\n", frame, line.c_str());
        } else if (c.cmd == "weather" && c.args.size() >= 2) {
            // weather rain|snow|heat <strength>: sets the weather's strength (the state machine keeps it while idle)
            if (WeatherController* w = WeatherController::instance()) {
                float v = (float)atof(c.args[1].c_str());
                if (c.args[0] == "rain") w->SetRainStrength(v);
                else if (c.args[0] == "snow") w->SetSnowstormStrength(v);
                else if (c.args[0] == "heat") w->SetHeatwaveStrength(v);
                CRAB_LOG("script[%d]: weather %s %.2f\n", frame, c.args[0].c_str(), v);
            }
        } else if (c.cmd == "mirage" || c.cmd == "nearmirage") {
            // mirage: WeatherController spawns a mirage (out of view, in the regions beside the player's);
            // nearmirage: the player moves 6 units from the first active mirage (inside its reveal distance)
            if (WeatherController* w = WeatherController::instance()) {
                if (c.cmd == "mirage") {
                    bool ok = w->TrySpawnMirage();
                    CRAB_LOG("script[%d]: mirage spawned %d, active %d\n", frame, (int)ok, (int)w->ActiveMirages().size());
                }
                for (u32 i = 0; i < w->ActiveMirages().size(); ++i)
                    if (Mirage* m = w->ActiveMirages()[i].get()) {
                        Vec2 at = m->transform()->position2();
                        CRAB_LOG("script[%d]: mirage %s at %.1f %.1f, fading %d\n", frame, m->gameObject()->name().c_str(), at.x, at.y,
                                 (int)!m->IsMirageEnabled());
                        if (c.cmd == "nearmirage" && p && i == 0) p->transform()->setPosition2(at + Vec2(-6.0f, 0.0f));
                    }
            }
        } else if (c.cmd == "time" && c.args.size() >= 1) {
            // time day|night [seconds]: the day/night cycle changes over that long (0: at once)
            if (DayAndNightCycleManager* dn = DayAndNightCycleManager::instance()) {
                float d = c.args.size() >= 2 ? (float)atof(c.args[1].c_str()) : 0.0f;
                dn->ChangeToTimeOfDay(c.args[0] == "night" ? TOD_Nighttime : TOD_Daytime, d);
                CRAB_LOG("script[%d]: time %s over %.1fs\n", frame, c.args[0].c_str(), d);
            }
        } else if (c.cmd == "goto" && c.args.size() >= 1 && p) {
            // goto grass|sand|water|snow: the player moves to the nearest cell three cells deep into that terrain
            MapGenerator* mg = MapGenerator::instance();
            int want = c.args[0] == "sand" ? TT_Sand : c.args[0] == "water" ? TT_Water : c.args[0] == "snow" ? TT_Snow : TT_Grass;
            if (mg) {
                GridCellId pc = mg->GetGridCellIdFromWorldPos(p->transform()->position2());
                bool found = false;
                for (int r = 0; r < 400 && !found; ++r)
                    for (int i = -r; i <= r && !found; ++i)
                        for (int side = 0; side < 4 && !found; ++side) {
                            GridCellId g = side == 0 ? GridCellId(pc.X + i, pc.Y + r) : side == 1 ? GridCellId(pc.X + i, pc.Y - r)
                                         : side == 2 ? GridCellId(pc.X + r, pc.Y + i) : GridCellId(pc.X - r, pc.Y + i);
                            bool deep = true;
                            for (int dx = -3; dx <= 3 && deep; ++dx)
                                for (int dy = -3; dy <= 3 && deep; ++dy) deep = mg->GetTerrainTypeAtGridCell(g.X + dx, g.Y + dy) == want;
                            if (!deep) continue;
                            p->transform()->setPosition2(mg->GetWorldPosFromGridCellId(g));
                            CRAB_LOG("script[%d]: goto %s: cell %d %d\n", frame, c.args[0].c_str(), g.X, g.Y);
                            found = true;
                        }
                if (!found) CRAB_LOG("script[%d]: goto %s: none near\n", frame, c.args[0].c_str());
            }
        } else if (c.cmd == "warp" && c.args.size() >= 2 && p) {
            // warp RX RY: the player moves by whole regions
            MapGenerator* mg = MapGenerator::instance();
            if (mg) {
                RegionId r = mg->GetRegionIdFromWorldPos(p->transform()->position2());
                RegionId to(r.X + atoi(c.args[0].c_str()), r.Y + atoi(c.args[1].c_str()));
                p->transform()->setPosition2(mg->GetWorldPosFromRegionId(to));
                CRAB_LOG("script[%d]: warp to region %d %d\n", frame, to.X, to.Y);
            }
        } else if (c.cmd == "thermo" && p) {
            // thermo: the player's temperature state, heat / cold build-up and the damage tick's build-up (the HP bar's
            // heat or frost overlay)
            ACharacterThermometer* t = p->Thermometer();
            if (t && t->typeInfo()->isA(&PlayerThermometer::s_type)) {
                PlayerThermometer* pt = static_cast<PlayerThermometer*>(t);
                CRAB_LOG("script[%d]: thermo state %d damage state %d heat %.2f cold %.2f tick %.2f hp %.1f\n", frame, pt->CurrentTemperatureState(),
                         pt->CurrentTemperatureDamageState(), pt->NormalizedHeatBuildup(), pt->NormalizedColdBuildup(), pt->NormalizedDamageTickBuildup(),
                         p->health() ? p->health()->CurrentHealth : 0.0f);
            }
        } else if (c.cmd == "openpoi" && p) {
            // openpoi: the player at the nearest unused interactable point of interest, interacting with it (its picker)
            std::vector<AInteractablePoi*> pois;
            world().findObjectsOfType<AInteractablePoi>(pois);
            AInteractablePoi* best = 0;
            float bestDist = 1e30f;
            for (u32 i = 0; i < pois.size(); ++i) {
                if (!pois[i]->CanInteract()) continue;
                float d = (pois[i]->transform()->position2() - p->transform()->position2()).length();
                if (d < bestDist) { bestDist = d; best = pois[i]; }
            }
            CRAB_LOG("script[%d]: openpoi %s type %d at %.1f\n", frame, best ? best->gameObject()->name().c_str() : "none", best ? best->PoiType() : -1,
                     bestDist);
            if (best) {
                p->transform()->setPosition(best->transform()->position());
                best->SetIsFocusedInteractable(true);
                best->InteractWithPlayer();
            }
        } else if (c.cmd == "pois") {
            // pois: the active points of interest by type ("type xN")
            std::vector<APointOfInterest*> pois;
            world().findObjectsOfType<APointOfInterest>(pois);
            std::map<int, int> counts;
            for (u32 i = 0; i < pois.size(); ++i) ++counts[pois[i]->PoiType()];
            std::string line;
            for (std::map<int, int>::iterator it = counts.begin(); it != counts.end(); ++it) {
                char buf[32];
                snprintf(buf, sizeof(buf), " %d x%d", it->first, it->second);
                line += buf;
            }
            CRAB_LOG("script[%d]: pois%s\n", frame, line.c_str());
        } else if (c.cmd == "region" && p) {
            // region [RX RY]: the region's state, its elements (and their kept state) and the data it keeps while unloaded
            MapGenerator* mg = MapGenerator::instance();
            RegionId id = mg ? mg->GetRegionIdFromWorldPos(p->transform()->position2()) : RegionId();
            if (c.args.size() >= 2) id = RegionId(atoi(c.args[0].c_str()), atoi(c.args[1].c_str()));
            Region* r = mg ? mg->GetRegionFromRegionId(id, false) : 0;
            CRAB_LOG("script[%d]: region %d %d: %s, state %d, %d elements, %d kept\n", frame, id.X, id.Y, r ? "known" : "unknown", r ? r->state : -1,
                     r ? (int)r->mapElements.size() : 0, r ? (int)r->_inactiveMapElementDatas.size() : 0);
            for (u32 i = 0; r && i < r->mapElements.size(); ++i) {
                AMapElement* e = r->mapElements[i].get();
                if (!e) continue;
                Vec2 w = e->transform()->position2();
                int extra = -1;
                if (e->typeInfo()->isA(&FoodSpawner::s_type)) extra = static_cast<FoodSpawner*>(e)->FoodRemainingToSpawn;
                else if (e->typeInfo()->isA(&Burrow::s_type)) extra = (int)(static_cast<Burrow*>(e)->DecayPercentage() * 100);
                else if (e->typeInfo()->isA(&APointOfInterest::s_type)) extra = static_cast<APointOfInterest*>(e)->IsUsed;
                CRAB_LOG("script[%d]: region %d %d: %s '%s' at %.2f %.2f active %d region-linked %d state %d\n", frame, id.X, id.Y, e->typeInfo()->name,
                         e->gameObject()->name().c_str(), w.x, w.y, (int)e->gameObject()->activeInHierarchy(), (int)(e->AssociatedRegion == r), extra);
            }
            for (u32 i = 0; r && i < r->_inactiveMapElementDatas.size(); ++i) {
                APersistentMapElementData* d = r->_inactiveMapElementDatas[i];
                CRAB_LOG("script[%d]: region %d %d: kept %s element %d at %.2f %.2f\n", frame, id.X, id.Y, d->TypeName(), d->MapElement(), d->Position().x,
                         d->Position().y);
            }
        } else if (c.cmd == "treefood" && c.args.size() >= 1 && p) {
            // treefood N: the food spawner nearest the player has N food left to spawn
            std::vector<FoodSpawner*> trees;
            world().findObjectsOfType<FoodSpawner>(trees);
            FoodSpawner* best = 0;
            float bestDist = 1e30f;
            for (u32 i = 0; i < trees.size(); ++i) {
                if (!trees[i]->gameObject()->activeInHierarchy()) continue;
                float d = (trees[i]->transform()->position2() - p->transform()->position2()).length();
                if (d < bestDist) bestDist = d, best = trees[i];
            }
            if (best) {
                best->FoodRemainingToSpawn = atoi(c.args[0].c_str());
                best->RefreshRemainingVisualIndicators();
                Vec2 w = best->transform()->position2();
                CRAB_LOG("script[%d]: treefood %s at %.2f %.2f: %d\n", frame, best->gameObject()->name().c_str(), w.x, w.y, best->FoodRemainingToSpawn);
            }
        } else if (c.cmd == "cell" && c.args.size() >= 2 && p) {
            // cell X Y: every tilemap tile and sprite drawn over that grid cell (offset from the player's cell)
            MapGenerator* mg = MapGenerator::instance();
            if (mg) {
                GridCellId pc = mg->GetGridCellIdFromWorldPos(p->transform()->position2());
                GridCellId g(pc.X + atoi(c.args[0].c_str()), pc.Y + atoi(c.args[1].c_str()));
                std::vector<Tilemap*> maps;
                world().findObjectsOfType<Tilemap>(maps);
                for (u32 i = 0; i < maps.size(); ++i)
                    if (TileBase* t = maps[i]->getTile(g.X, g.Y))
                        CRAB_LOG("script[%d]: cell %d %d: tilemap %s tile %s\n", frame, g.X, g.Y, maps[i]->gameObject()->name().c_str(), t->name());
                Vec2 w = mg->GetWorldPosFromGridCellId(g, true);
                std::vector<SpriteRenderer*> srs;
                world().findObjectsOfType<SpriteRenderer>(srs);
                for (u32 i = 0; i < srs.size(); ++i) {
                    Vec2 mn, mx;
                    if (!srs[i]->enabled() || !srs[i]->gameObject()->activeInHierarchy() || !srs[i]->getBounds(mn, mx)) continue;
                    if (w.x < mn.x || w.x > mx.x || w.y < mn.y || w.y > mx.y) continue;
                    CRAB_LOG("script[%d]: cell %d %d: sprite %s (%s)\n", frame, g.X, g.Y, srs[i]->gameObject()->name().c_str(),
                             srs[i]->sprite() ? srs[i]->sprite()->name() : "-");
                }
            }
        } else if (c.cmd == "mood") {
            BasicEnemyCharacter* e = s_enemy.get();
            CrabbybaraMood* m = e ? e->getComponentInChildren<CrabbybaraMood>(true) : 0;
            AIDetectionController* ai = e ? e->detection() : 0;
            CRAB_LOG("script[%d]: mood %s: mood %d enragement %.1f, may attack %d, ai enabled %d, attacking %d, sprint %d\n", frame,
                     e ? e->gameObject()->name().c_str() : "no enemy", m ? m->Mood() : -1, m ? m->EnragementLevel() : -1.0f,
                     ai ? (int)ai->AllowAiToStartAttacking() : -1, ai ? (int)ai->IsAiEnabled() : -1, ai ? (int)ai->IsAttacking() : -1,
                     e ? e->SprintMode() : -1);
            if (ISeeminglyEdibleItem* food = ai ? ai->CurrentFoodTarget() : 0) {
                GameObject* f = food->EdibleGameObject();
                CRAB_LOG("script[%d]: mood %s: food target %s, %.2f away, state %d, on ground %d, ai may eat %d, active %d\n", frame,
                         e->gameObject()->name().c_str(), f ? f->name().c_str() : "?",
                         f ? (f->transform()->position2() - e->transform()->position2()).length() : -1.0f, food->EdibleCurrentState(),
                         (int)food->IsOnGround(), (int)food->CanBeEatenByAi(), f ? (int)f->activeInHierarchy() : -1);
                EdibleItemConsumer* consumer = e->getComponentInChildren<EdibleItemConsumer>(true);
                bd::Instance* bt = e->behaviourTree() ? e->behaviourTree()->instance() : 0;
                CRAB_LOG("script[%d]: mood %s: consumer %d, may eat now %d, eating %d, tree running %s\n", frame, e->gameObject()->name().c_str(),
                         consumer != 0, consumer ? (int)consumer->CanCurrentlyEat() : -1, consumer ? consumer->RemainingFoodBeingConsumed() : -1,
                         bt ? bt->runningLeaves().c_str() : "-");
            }
            Camouflage_Spiderfrog* camo = e ? e->getComponentInChildren<Camouflage_Spiderfrog>(true) : 0;
            if (camo)
                CRAB_LOG("script[%d]: mood %s: hiding %d, walking %d, visible %d, condition %d\n", frame, e->gameObject()->name().c_str(),
                         (int)camo->IsHiding(), (int)e->IsWalking(), (int)e->IsVisibleToEnemies(), (int)e->ConditionState.CurrentState);
        } else if (c.cmd == "burrow" || c.cmd == "useburrow") {
            BurrowManager* bm = BurrowManager::instance();
            Burrow* b = 0;
            if (p && p->IsInBurrow()) b = static_cast<Burrow*>(p->CurrentBurrow());
            else if (bm && p) b = bm->GetClosestBurrow(p, false);
            float d = b && p ? (b->transform()->position2() - p->transform()->position2()).length() : -1.0f;
            if (c.cmd == "useburrow" && b && p) {
                // the player walks to it first (a teleport, for the test)
                if (!p->IsInBurrow()) p->transform()->setPosition(b->transform()->position());
                b->InteractWithPlayer();
            }
            CRAB_LOG("script[%d]: %s %s (%.1f away, decay %.2f, available %d); player %s burrow, invulnerable %d\n", frame, c.cmd.c_str(),
                     b ? b->gameObject()->name().c_str() : "no burrow", d, b ? b->DecayPercentage() : 0.0f, b ? (int)b->IsAvailable() : 0,
                     p && p->IsInBurrow() ? "in a" : "not in a", p && p->health() ? (int)p->health()->Invulnerable : -1);
        } else if (c.cmd == "acceptcharm") {
            EnemyDirector* dir = EnemyDirector::instance();
            if (dir)
                for (u32 i = 0; i < dir->ActiveEnemies().size(); ++i) {
                    BasicEnemyCharacter* e = dir->ActiveEnemies()[i].get();
                    EnemyPassiveCharmController* pc = script_passive_charm_of(e);
                    if (!pc || !pc->CanInteract()) continue;
                    pc->InteractWithPlayer();
                    AiCharmEnhancementStats* bonus = e->detection() ? e->detection()->CharmEnhancementStats() : 0;
                    CRAB_LOG("script[%d]: acceptcharm %s (charm stats %d)\n", frame, e->gameObject()->name().c_str(),
                             bonus ? (int)bonus->_statsIncreaseInfos.size() : -1);
                }
        } else if (c.cmd == "quit") {
            return false;
        }
    }
    return true;
}

bool ui_script_post_frame(int frame, void (*shot)(const char* path)) {
    if (!s_active) return true;
    while (s_next < s_cmds.size() && s_cmds[s_next].frame <= frame && s_cmds[s_next].cmd == "shot") {
        const ScriptCmd& c = s_cmds[s_next++];
        if (!c.args.empty() && shot) {
            shot(c.args[0].c_str());
            CRAB_LOG("script[%d]: shot %s\n", frame, c.args[0].c_str());
            log_state(frame);
        }
    }
    return s_next < s_cmds.size();
}

} // namespace crab
