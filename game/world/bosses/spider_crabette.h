// World.Characters.Bosses.SpiderCrabette: the spider crab boss's webs and its fight ending.
//
//   Cobweb             -> a pooled web on the ground, gone after its time (rebuilds the navmesh in active regions)
//   CobwebSpawner      -> leaves webs behind its owner every few seconds (spaced out, capped per spawner and globally)
//   CobwebSpawnerData  -> spawn rate, spacing, cap and web lifetime (longer inside the arena)
//   ForceCrawleesToForgetAboutPlayerWhenBossFightEnds -> when the boss gives up, its spiderlings leave the player
//                        alone too
#ifndef CRAB_SPIDER_CRABETTE_H
#define CRAB_SPIDER_CRABETTE_H

#include "../../core/csharp.h"
#include "../../core/spawning_pool.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class Animator;
class BossEntity;
class Cobweb;
class WorldMapGridCellTrackable;

// Cobweb.OnCobwebReturnedDelegate (the listener must still exist)
typedef void (*OnCobwebReturnedCallback)(Component* listener, Cobweb* cobweb);

// ------------------------------------------------------------------ Cobweb
class Cobweb : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(Cobweb)
public:
    Cobweb() : _animator(0), _startingAnimationHash(0), _timeToDisappear(0), m_onCobwebReturned(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    void Init(float maxTimeToExist, OnCobwebReturnedCallback onCobwebReturned, Component* listener);
    void OnReturnedBackToSpawningPool() {}
    void OnPulledFromSpawningPool() {}
    static int NumGlobalCobwebs() { return s_numGlobalCobwebs; }
    static float TimeLastSpawnedACobweb() { return s_timeLastSpawnedACobweb; }
private:
    bool ShouldRefreshNavmesh() const;
    Animator* _animator;
    u32 _startingAnimationHash;
    AkEventRef _spawnSfx;
    float _timeToDisappear;
    OnCobwebReturnedCallback m_onCobwebReturned;
    Ref<Component> m_onCobwebReturnedListener;
    static int s_numGlobalCobwebs;
    static float s_timeLastSpawnedACobweb;
};

// ------------------------------------------------------------------ CobwebSpawnerData
class CobwebSpawnerData : public ScriptableObject {
    CRAB_DECLARE_SO(CobwebSpawnerData)
public:
    CobwebSpawnerData()
        : _timeBetweenSpawns(5, 10), _delayToRecheckIfCanDeployAfterFailing(0.5f), _minDistanceBetweenActiveWebs(3), _maxNumCobwebsAllowed(20),
          _cobwebExistDurationInsideOfBramble(60), _cobwebExistDurationOutsideOfBramble(15) {}
    void load(const Node& d);
    Vec2 _timeBetweenSpawns;
    float _delayToRecheckIfCanDeployAfterFailing;
    float _minDistanceBetweenActiveWebs;
    int _maxNumCobwebsAllowed;
    float _cobwebExistDurationInsideOfBramble, _cobwebExistDurationOutsideOfBramble;
};

// ------------------------------------------------------------------ CobwebSpawner
class CobwebSpawner : public Component {
    CRAB_DECLARE_COMPONENT(CobwebSpawner)
public:
    enum { MAX_NUM_GLOBAL_COBWEBS = 25 };
    CobwebSpawner() : _cobwebSpawnerData(0), _worldMapGridCellTrackable(0), TIME_BETWEEN_GLOBAL_COBWEB_SPAWNING(0.8f), _nextSpawnTime(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    int updateFlags() const { return WANT_UPDATE; }
    void update();
private:
    static void OnCobwebRemoved(Component* listener, Cobweb* cobweb);
    void RefreshNextSpawnRate();
    ObjRef _cobwebPrefab;
    CobwebSpawnerData* _cobwebSpawnerData;
    WorldMapGridCellTrackable* _worldMapGridCellTrackable;
    float TIME_BETWEEN_GLOBAL_COBWEB_SPAWNING;
    std::vector<Ref<Cobweb> > _activeCobwebs;
    float _nextSpawnTime;
};

// ------------------------------------------------------------------ ForceCrawleesToForgetAboutPlayerWhenBossFightEnds
class ForceCrawleesToForgetAboutPlayerWhenBossFightEnds : public Component {
    CRAB_DECLARE_COMPONENT(ForceCrawleesToForgetAboutPlayerWhenBossFightEnds)
public:
    ForceCrawleesToForgetAboutPlayerWhenBossFightEnds() : _bossEntity(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
private:
    void Surrender(BossEntity* bossEntity);
    BossEntity* _bossEntity;
    bool m_bound;
};

} // namespace crab

#endif
