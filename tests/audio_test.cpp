// Offline audio test: posts events, renders the mixer output to a WAV file.
//   audio_test <dataRoot> <out.wav> [--scene]
// --scene also loads the main menu scene (level6) so AkState/AkEvent components run.
#include "../engine/audio/audio.h"
#include "../engine/audio/ak_components.h"
#include "../engine/scene/world.h"
#include "../engine/core/file.h"
#include <vector>

using namespace crab;

static void put32(FILE* f, u32 v) { u8 b[4] = { (u8)v, (u8)(v >> 8), (u8)(v >> 16), (u8)(v >> 24) }; fwrite(b, 1, 4, f); }
static void put16(FILE* f, u16 v) { u8 b[2] = { (u8)v, (u8)(v >> 8) }; fwrite(b, 1, 2, f); }

static void write_wav(const char* path, const std::vector<s16>& pcm) {
    FILE* f = fopen(path, "wb");
    if (!f) return;
    u32 bytes = (u32)pcm.size() * 2;
    fwrite("RIFF", 1, 4, f); put32(f, 36 + bytes); fwrite("WAVEfmt ", 1, 8, f);
    put32(f, 16); put16(f, 1); put16(f, 2); put32(f, audio::OUTPUT_RATE); put32(f, audio::OUTPUT_RATE * 4);
    put16(f, 4); put16(f, 16);
    fwrite("data", 1, 4, f); put32(f, bytes);
    for (u32 i = 0; i < pcm.size(); ++i) put16(f, (u16)pcm[i]);   // little-endian on any host
    fclose(f);
}

struct Script { float t; int op; const char* a; const char* b; };
enum { OP_EVENT, OP_STATE, OP_RTPC, OP_STOPALL };

int main(int argc, char** argv) {
    file_set_root(argc > 1 ? argv[1] : "GameData");
    const char* out = argc > 2 ? argv[2] : "audio_test.wav";
    bool scene = argc > 3 && strcmp(argv[3], "--scene") == 0;
    bool sfx = argc > 3 && strcmp(argv[3], "--sfx") == 0;
    audio::Config cfg;
    if (!audio::init(cfg)) return 1;
    CRAB_LOG("id(play_music) = %u (expect 2932040671)\n", audio::id("Play_Music"));
    if (scene) {
        if (!assets().init()) return 1;
        world().loadScene("level6");
    }
    static const Script script[] = {
        { 0.0f, OP_STATE, "STGR_GameState", "ST_MainMenu" },
        { 0.0f, OP_STATE, "STGR_Music", "ST_MU_MainMenu" },
        { 0.1f, OP_EVENT, "Play_Music", 0 },
        { 2.0f, OP_EVENT, "Play_SFX_UI_Hover", 0 },
        { 3.0f, OP_EVENT, "Play_SFX_Player_Eat", 0 },
        { 4.0f, OP_EVENT, "Play_AMB_Grass", 0 },
        { 9.0f, OP_RTPC, "GP_Volume_Music", "0.5" },
        { 10.0f, OP_STATE, "STGR_GameState", "ST_Gameplay" },
        { 10.0f, OP_STATE, "STGR_Music", "ST_MU_Gameplay_Int_1" },
        { 13.5f, OP_STATE, "STGR_Music", "ST_MU_Pause" },
        { 15.5f, OP_STATE, "STGR_Music", "ST_MU_Gameplay_Int_1" },
        { 18.0f, OP_EVENT, "Stop_Music", 0 },
        { 18.0f, OP_STOPALL, 0, 0 },
    };
    static const Script sfxScript[] = {
        { 0.0f, OP_STATE, "STGR_GameState", "ST_Gameplay" },
        { 0.5f, OP_EVENT, "Play_SFX_UI_Hover", 0 },
        { 1.5f, OP_EVENT, "Play_SFX_Player_Eat", 0 },
        { 2.5f, OP_EVENT, "Play_SFX_Player_Eat", 0 },
        { 3.5f, OP_EVENT, "Play_SFX_Enemy_Beeware_Attack", 0 },
        { 4.5f, OP_EVENT, "Play_AMB_Grass", 0 },
        { 7.5f, OP_STOPALL, 0, 0 },
    };
    const Script* scr = sfx ? sfxScript : script;
    u32 nscr = sfx ? CRAB_ARRAY_COUNT(sfxScript) : CRAB_ARRAY_COUNT(script);
    const float total = sfx ? 9.0f : 21.0f;
    const int block = 1024;
    std::vector<s16> pcm;
    std::vector<s16> buf(block * 2);
    u32 si = 0;
    float t = 0;
    float dt = (float)block / audio::OUTPUT_RATE;
    int maxVoices = 0;
    while (t < total) {
        while (si < nscr && scr[si].t <= t) {
            const Script& s = scr[si++];
            if (scene && s.op == OP_STATE && s.t == 0.0f) continue;   // the scene's AkState components set these
            if (s.op == OP_EVENT) {
                u32 pid = audio::postEvent(s.a);
                CRAB_LOG("%6.2f post %s -> %u\n", t, s.a, pid);
            } else if (s.op == OP_STATE) {
                audio::setState(s.a, s.b);
                CRAB_LOG("%6.2f state %s = %s\n", t, s.a, s.b);
            } else if (s.op == OP_RTPC) {
                audio::setRTPC(audio::id(s.a), (float)atof(s.b));
            } else if (s.op == OP_STOPALL) {
                // keep the music fade-out (Stop_Music) but stop the ambience
                audio::postEvent("Stop_AMB_Grass");
            }
        }
        if (scene) world().tick(dt);
        audio::update(dt);
        audio::mix(&buf[0], block);
        pcm.insert(pcm.end(), buf.begin(), buf.end());
        audio::Stats st = audio::stats();
        if (st.voices > maxVoices) maxVoices = st.voices;
        t += dt;
    }
    audio::Stats st = audio::stats();
    CRAB_LOG("rendered %.1fs, max voices %d, media %u KB, pcm cache %u KB, instances left %d\n", total, maxVoices,
             st.mediaBytes / 1024, st.pcmBytes / 1024, st.instances);
    audio::debugDump();
    write_wav(out, pcm);
    audio::shutdown();
    CRAB_LOG("ok\n");
    return 0;
}
