// Audio engine: replacement for the Wwise runtime used by the PC game.
//
// Data comes from tools/crabconv/audio.py:
//   audio/audio.cob    sound hierarchy (pathId = Wwise id, classId = HIRC type)
//   audio/<id>.ogg     media
//
// Usage from gameplay code:
//   audio::postEvent("Play_SFX_UI_Click");                 // global (no emitter)
//   audio::postEvent(eventId, gameObject);                 // positioned / scoped to an object
//   audio::setState("STGR_Music", "ST_MU_MainMenu");
//   audio::setSwitch(audio::id("SWGR_Player_GroundType"), audio::id("SW_Sand"), go);
//   audio::setRTPC(audio::id("GP_Volume_Music"), 0.5f);
// Event references serialized in Unity components are wrapped by AkEventRef
// (see ak_components.h).
//
// Threading: all functions are called from the game thread.  The platform
// backend calls audio::mix() from its own thread; a mutex protects shared state.
#ifndef CRAB_AUDIO_H
#define CRAB_AUDIO_H

#include "../core/math.h"

namespace crab {

class GameObject;

namespace audio {

enum { OUTPUT_RATE = 48000, OUTPUT_CHANNELS = 2 };

struct Config {
    const char* dir;            // folder (relative to the data root) holding audio.cob
    u32 mediaBudgetBytes;       // compressed media kept in memory (LRU, unused files evicted)
    u32 pcmCacheBytes;          // decoded PCM cache for short sounds
    float pcmCacheMaxSeconds;   // sounds shorter than this are cached decoded
    int maxVoices;
    bool preloadSfx;            // read all small media files at init (avoids disk reads at runtime)
    Config() : dir("audio"), mediaBudgetBytes(24u << 20), pcmCacheBytes(12u << 20), pcmCacheMaxSeconds(2.0f),
               maxVoices(48), preloadSfx(false) {}
};

bool init(const Config& cfg = Config());
void shutdown();
bool isInitialized();

// Wwise short id of a name (FNV-1, case insensitive).  Same as AkSoundEngine.GetIDFromString
u32 id(const char* name);
const char* nameOf(u32 id);     // debug: name from Wwise_IDs/SoundbanksInfo (or "")

// Events.  Returns a playing id (0 if nothing happened).
u32 postEvent(u32 eventId, GameObject* emitter = 0);
u32 postEvent(const char* eventName, GameObject* emitter = 0);
void stopPlayingId(u32 playingId, float fadeSeconds = 0.0f);
void stopAll(GameObject* emitter = 0);           // emitter = 0: everything
// The music's level on top of the mix, faded there over fadeSeconds: the console keeps the menu music out of a new
// run's long load (GameFlowController).
void setMusicDuck(float gain, float fadeSeconds);
bool isPlaying(u32 playingId);

// Game syncs
void setState(u32 group, u32 state);
void setState(const char* group, const char* state);
u32 getState(u32 group);
void setSwitch(u32 group, u32 value, GameObject* emitter);
void setRTPC(u32 rtpc, float value, GameObject* emitter = 0);
void resetRTPC(u32 rtpc, GameObject* emitter = 0);
float getRTPC(u32 rtpc, GameObject* emitter = 0);

// Emitters / listener
void registerEmitter(GameObject* go);     // optional (AkGameObj)
void unregisterEmitter(GameObject* go);   // stops its sounds
void setListener(GameObject* go);

// Global
void setPaused(bool paused);              // pause all output (app focus etc.)
void setMasterVolume(float linear);

// Per frame, game thread (positions, delayed actions, containers, music)
void update(float dt);

// Music user cues (Wwise AkCallbackType.MusicSyncUserCue): a named marker of a playing music segment was reached.
// Called from update() on the game thread, after the audio locks are released.
typedef void (*UserCueHandler)(u32 playingId, const char* cueName);
void setUserCueHandler(UserCueHandler handler);

// Called by the platform backend: mix 'frames' stereo frames at OUTPUT_RATE
// into out (interleaved, native-endian s16).
void mix(s16* out, int frames);

// Stats for debugging
struct Stats { int voices; int instances; u32 emitters; u32 mediaBytes; u32 pcmBytes; u64 framesMixed; };
Stats stats();
void debugDump();      // log playing instances
// Watchdog probe, read without the lock: where audio::update and the mixer thread are, frames mixed
struct DebugProbe { const char* updateStage; const char* mixerStage; u64 framesMixed; };
DebugProbe debugProbe();
void setDebug(bool on); // log events, sounds, states and music transitions (PC: also CRAB_AUDIO_DEBUG=1)

} // namespace audio

// Platform audio backend (engine/platform/*/audio_*.cpp)
bool audio_backend_init();
void audio_backend_shutdown();
// Test switch (--audio-null): the backend keeps mixing at the output rate but discards the result
extern bool g_audioNullOutput;

} // namespace crab

#endif
