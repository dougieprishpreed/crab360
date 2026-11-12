// World.AudioSampling: the terrain ambience around the player. TerrainAmbienceManager (on the player) samples the
// terrain of the cells around the player's cell whenever it changes; each terrain's TerrainAmbienceEmitter (a child of
// the player) plays its loop with the share of the sampled cells of its terrain as its volume RTPC.
//
// C#-ok: TerrainSampler / InitializeSamplerPositions (the samplers are placed but never resample),
// TerrainAmbienceEmitter.SetTargetPosition / MoveTowardsTargetPosition and TerrainTypeSamplerResultEntry.TryGetAverageGridCell
// (nothing in the game calls them: the emitters stay with the player).
#ifndef CRAB_TERRAIN_AMBIENCE_H
#define CRAB_TERRAIN_AMBIENCE_H

#include "../core/csharp.h"
#include "../../engine/audio/ak_components.h"
#include "../world/mapgen/map_generator.h"

namespace crab {

class TerrainAmbienceEmitter : public Component {
    CRAB_DECLARE_COMPONENT(TerrainAmbienceEmitter)
public:
    TerrainAmbienceEmitter() : _weightedVolume(0), _terrainType(0) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void SetWeightedVolume(float weightedVolume);
    int TerrainType() const { return _terrainType; }
private:
    float _weightedVolume;
    AkRtpcRef _volumeRTPC;
    AkEventRef _terrainLoopStart, _terrainLoopEnd;
    int _terrainType;
};

class TerrainAmbienceManager : public Component {
    CRAB_DECLARE_COMPONENT(TerrainAmbienceManager)
public:
    TerrainAmbienceManager() : _numCellsLeftRightToSample(8), _numCellsAboveBelowToSample(4), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
private:
    void OnGameReady();
    void OnPlayerTilePosChanged(WorldMapGridCellTrackable* playerTrackable, GridCellId oldPos, GridCellId currentPlayerPos);
    int _numCellsLeftRightToSample, _numCellsAboveBelowToSample;
    std::vector<Ref<TerrainAmbienceEmitter> > _terrainEmitters;     // TerrainEmitterMappings (keyed by each one's terrain)
    Ref<WorldMapGridCellTrackable> m_trackable;
    bool m_bound;
};

} // namespace crab

#endif
