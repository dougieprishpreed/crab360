#include "terrain_ambience.h"
#include "../world/characters/stat_character.h"
#include "../world/world_events.h"

namespace crab {

CRAB_DEFINE_COMPONENT(TerrainAmbienceEmitter, Component)
CRAB_REGISTER_SCRIPT(TerrainAmbienceEmitter, "World.AudioSampling.TerrainAmbienceEmitter")
CRAB_DEFINE_COMPONENT(TerrainAmbienceManager, Component)
CRAB_REGISTER_SCRIPT(TerrainAmbienceManager, "World.AudioSampling.TerrainAmbienceManager")

// ======================================================================= TerrainAmbienceEmitter
void TerrainAmbienceEmitter::load(LoadContext&, const Node& d) {
    static const Key kRtpc("_volumeRTPC"), kStart("_terrainLoopStart"), kEnd("_terrainLoopEnd"), kType("_terrainType");
    _volumeRTPC.load(d[kRtpc]);
    _terrainLoopStart.load(d[kStart]);
    _terrainLoopEnd.load(d[kEnd]);
    _terrainType = d[kType].asInt();
}

void TerrainAmbienceEmitter::start() {
    if (_terrainLoopStart.valid()) _terrainLoopStart.post(gameObject());
}

void TerrainAmbienceEmitter::onDestroy() {
    if (_terrainLoopStart.valid()) _terrainLoopEnd.post(gameObject());
}

void TerrainAmbienceEmitter::SetWeightedVolume(float weightedVolume) {
    _weightedVolume = weightedVolume;
    if (_volumeRTPC.valid()) _volumeRTPC.set(weightedVolume, gameObject());
}

// ======================================================================= TerrainAmbienceManager
void TerrainAmbienceManager::load(LoadContext& ctx, const Node& d) {
    static const Key kLR("_numCellsLeftRightToSample"), kAB("_numCellsAboveBelowToSample"), kEmitters("_terrainEmitters"),
        kValues("m_values");
    _numCellsLeftRightToSample = d[kLR].asInt(8);
    _numCellsAboveBelowToSample = d[kAB].asInt(4);
    // TerrainEmitterMappings: the emitters (their terrain is read when sampling: they may load after this)
    _terrainEmitters.clear();
    for (Node::Iter it = d[kEmitters][kValues].iter(); it.valid(); it.next())
        if (TerrainAmbienceEmitter* e = ctx.get<TerrainAmbienceEmitter>(it.value())) _terrainEmitters.push_back(Ref<TerrainAmbienceEmitter>(e));
}

void TerrainAmbienceManager::start() {
    PlayerCharacter* player = getComponentInParent<PlayerCharacter>();
    WorldMapGridCellTrackable* t = player ? player->GridCellTrackable() : 0;
    if (t) {
        t->OnCurrentTilePosChanged.add<TerrainAmbienceManager, &TerrainAmbienceManager::OnPlayerTilePosChanged>(this);
        m_trackable = t;
    }
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<TerrainAmbienceManager, &TerrainAmbienceManager::OnGameReady>(this);
    m_bound = true;
}

void TerrainAmbienceManager::onDestroy() {
    if (!m_bound) return;
    m_bound = false;
    if (WorldMapGridCellTrackable* t = m_trackable.get())
        t->OnCurrentTilePosChanged.remove<TerrainAmbienceManager, &TerrainAmbienceManager::OnPlayerTilePosChanged>(this);
    WorldEvents::TriggerWhenGameReady.Unsubscribe<TerrainAmbienceManager, &TerrainAmbienceManager::OnGameReady>(this);
}

void TerrainAmbienceManager::OnGameReady() {
    if (WorldMapGridCellTrackable* t = m_trackable.get()) OnPlayerTilePosChanged(t, GridCellId(), t->CurrentGridCellId());
}

// the cells around the player's cell by terrain (no-terrain cells left out); each emitter's volume is its terrain's
// share of them
// C#: TerrainTypeSamplerResultEntry.MarkGridCell, TerrainSamplerResults.GetTerrainTypeData (the counts per terrain)
void TerrainAmbienceManager::OnPlayerTilePosChanged(WorldMapGridCellTrackable*, GridCellId, GridCellId currentPlayerPos) {
    MapGenerator* mg = MapGenerator::instance();
    if (!mg) return;
    int counts[5] = { 0, 0, 0, 0, 0 };
    for (int x = currentPlayerPos.X - _numCellsLeftRightToSample; x <= currentPlayerPos.X + _numCellsLeftRightToSample; ++x)
        for (int y = currentPlayerPos.Y - _numCellsAboveBelowToSample; y <= currentPlayerPos.Y + _numCellsAboveBelowToSample; ++y) {
            int terrain = mg->GetTerrainTypeAtGridCell(x, y);
            if (terrain >= 1 && terrain <= 4) ++counts[terrain];
        }
    int total = counts[1] + counts[2] + counts[3] + counts[4];
    for (u32 i = 0; i < _terrainEmitters.size(); ++i) {
        TerrainAmbienceEmitter* e = _terrainEmitters[i].get();
        if (!e || e->TerrainType() < 1 || e->TerrainType() > 4) continue;
        int n = counts[e->TerrainType()];
        e->SetWeightedVolume(n < 1 ? 0.0f : (float)n / (float)total);
    }
}

} // namespace crab
