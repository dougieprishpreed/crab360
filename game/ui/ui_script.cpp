// Scripted gamepad input for automated UI walkthroughs (crab360 --script file).
// One command per line, "<frame> <command> [args]" (frames at 60 fps, '#' comments):
//   pad A START ...      hold these buttons (until the next pad/tap); "pad" alone releases all
//   tap A                press for 2 frames, then release
//   stick lx ly          left stick
//   trigger lt rt        triggers (0..1)
//   shot out.png         screenshot after this frame is rendered
//   xp N                 debug: give the player N evolution points
//   damage N             debug: damage the player
//   kill                 debug: kill the player
//   floattext N [ch]     debug: spawn a floating damage text above the player (feedback hook)
//   log                  print scene / timeScale / selected UI object
//   quit                 end the run
#include "ui_script.h"
#include "ui_common.h"
#include "../input/input_actions.h"
#include "../flow/game_flow.h"
#include "../world/characters/stat_character.h"
#include "../world/evolutions/evolution.h"
#include "../feedbacks/mmf.h"
#include "../../engine/core/file.h"
#include "../../engine/scene/world.h"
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
    memset(&s_pad, 0, sizeof(s_pad));
    s_pad.connected = true;
    input().setTestPad(&s_pad);
    s_active = true;
    CRAB_LOG("script: %u commands\n", (u32)s_cmds.size());
    return true;
}

bool ui_script_active() { return s_active; }

static void log_state(int frame) {
    GameObject* sel = EventSystem::get().selectedObject();
    PlayerCharacter* p = PlayerCharacter::Instance();
    EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
    // (t = wall-clock seconds since start: the script runs fixed 1/60 s steps, so this shows the real speed)
    CRAB_LOG("script[%d]: t %.1fs scene %d timeScale %.2f selected '%s' player %s lvl %d\n", frame, platform_time(),
             GameFlowController::CurrentScene(), Time::timeScale, sel ? sel->name().c_str() : "",
             p ? (PlayerCharacter::IsPlayerAlive() ? "alive" : "dead") : "none", eh ? eh->EvolutionLevel : -1);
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
        } else if (c.cmd == "trigger" && c.args.size() >= 2) {
            s_pad.lt = (float)atof(c.args[0].c_str());
            s_pad.rt = (float)atof(c.args[1].c_str());
        } else if (c.cmd == "evolve" && c.args.size() >= 1) {
            // evolve <EEvolutionAbilityId> [rarity]: gains (or levels) an evolution as a level-up choice would
            if (p && p->evolutionHandler()) {
                EvolutionUpgradeData up;
                up.EvolutionAbilityId = atoi(c.args[0].c_str());
                up.Rarity = c.args.size() > 1 ? atoi(c.args[1].c_str()) : 0;
                p->evolutionHandler()->ApplyEvolution(up, true);
            }
        } else if (c.cmd == "xp" && c.args.size() >= 1) {
            if (p && p->evolutionHandler()) p->evolutionHandler()->AddEvolutionPoints((float)atof(c.args[0].c_str()), false);
        } else if (c.cmd == "damage" && c.args.size() >= 1) {
            if (p && p->health()) p->health()->Damage((float)atof(c.args[0].c_str()), 0, 0, 0, Vec3());
        } else if (c.cmd == "floattext" && c.args.size() >= 1) {
            FeedbackHooks& fh = feedback_hooks();
            if (p && fh.floatingText)
                fh.floatingText(c.args[0].c_str(), p->transform()->position(), Color(1, 1, 1, 1),
                                c.args.size() > 1 ? atoi(c.args[1].c_str()) : 0, (float)atof(c.args[0].c_str()), Node());
        } else if (c.cmd == "kill") {
            if (p && p->health()) p->health()->Kill();
        } else if (c.cmd == "log") {
            log_state(frame);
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
