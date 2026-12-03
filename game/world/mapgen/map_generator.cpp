#include <deque>
#include <set>
#include "../../meta/run_id_tracker.h"
#include "../../meta/tutorial.h"
#include "map_generator.h"
#include "../../ui/ui_common.h"
#include "../../settings/fps_manager.h"
#include "../../tde/tde.h"
#include "../characters/stat_character.h"
#include "map_elements.h"
#include "../stats/world_stats.h"
#include "../time/time_manager.h"
#include "../world_events.h"
#include "../characters/enemies/enemies.h"
#include "../items/items.h"
#include "../evolutions/evolution_choice_helper.h"
#include "../bosses/boss_entity.h"
#include "../ai/ai_detection.h"
#include "../burrows/burrows.h"
#include "../mushrooms/mushrooms.h"
#include "terraform.h"
#include "../../meta/challenges.h"
#include "../../meta/runtime_data.h"
#include "../../core/spawning_pool.h"
#include "../../../engine/core/noise.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(MapGenerator, Component)
CRAB_DEFINE_COMPONENT(WorldMapGridCellTrackable, Component)
CRAB_REGISTER_SCRIPT(MapGenerator, "World.MapGeneration.MapGenerator")
CRAB_REGISTER_SCRIPT(WorldMapGridCellTrackable, "World.MapGeneration.WorldMapGridCellTrackable")

static inline int floordiv(int a, int b) { return a >= 0 ? a / b : -((-a + b - 1) / b); }

// ESurroundingTilesDirectionExt.GetPosOffset: right wins over left and top over bottom, so the surrounded directions
// look at a diagonal neighbour (all four sides: the top-right one)
static Vec2 dir_offset(int dir) {
    int x = (dir & STD_Right) ? 1 : ((dir & STD_Left) ? -1 : 0);
    int y = (dir & STD_Top) ? 1 : ((dir & STD_Bottom) ? -1 : 0);
    return Vec2((float)x, (float)y);
}


// ======================================================================== MapGenerator
MapGenerator::MapGenerator()
    : ForceStartingSafeAreaToBeGrass(true), m_brambleMap(0), m_patchesDensity(0.6f), m_numCellsAboveBelow(10), m_numCellsToSides(16), m_regionWidth(15), m_regionHeight(10),
      m_halfRegionWidth(7), m_halfRegionHeight(5), m_foodSpawnerParent(0), m_poiParent(0), m_decorationsDensity(0.075f),
      m_heatScale(73), m_humidityScale(43), m_heatPower(1), m_humidityPower(1), m_safetyMin(11), m_safetyMax(20),
      m_numSquaresOfSafety(0), m_forcedStartingArea(0), m_forcedTerrainType(0), m_isMapInitialized(false), m_buildFrames(0), m_buildMs(0), m_buildLogged(true), m_builtFrames(-1), m_requestGeneticsFrames(-1), m_geneticsBound(false), m_haveLastRegion(false), m_numBlockingBrambles(0), m_numTerraformsRunning(0),
      m_lastUsedBlockingBrambleId(0), m_blockingBrambleBossVariants(0), m_needsRebuildingNavMeshAfterCreatingRegions(false),
      m_poiPityTimerSpawnChanceBuff(0) {
    memset(m_groundMaps, 0, sizeof(m_groundMaps));
    memset(m_patchMaps, 0, sizeof(m_patchMaps));
    memset(m_overlayMaps, 0, sizeof(m_overlayMaps));
}

MapGenerator::~MapGenerator() {
    for (std::map<RegionId, Region*>::iterator it = m_regions.begin(); it != m_regions.end(); ++it) delete it->second;
    for (std::map<s64, OverlayTileset*>::iterator it = m_overlayCache.begin(); it != m_overlayCache.end(); ++it) delete it->second;
}

const OverlayTileset* MapGenerator::loadOverlayTileset(const ObjRef& r) {
    if (r.isNull()) return 0;
    s64 key = r.pathId * 64 + r.file;
    std::map<s64, OverlayTileset*>::iterator it = m_overlayCache.find(key);
    if (it != m_overlayCache.end()) return it->second;
    OverlayTileset* t = new OverlayTileset();
    m_overlayCache[key] = t;
    Node d = assets().node(r);
    static const char* names[16] = { 0, "_topBorders", "_bottomBorders", 0, "_leftBorders", "_topLeftBorders", "_bottomLeftBorders",
                                     "_surroundedLeftBorders", "_rightBorders", "_topRightBorders", "_bottomRightBorders",
                                     "_surroundedRightBorders", 0, "_surroundedTopBorders", "_surroundedBottomBorders",
                                     "_surroundedAllBorders" };
    static const Key kW("_weightedChance"), kT("_terrainOverlayTile");
    for (int i = 0; i < 16; ++i) {
        if (!names[i]) continue;
        for (Node::Iter e = d[names[i]].iter(); e.valid(); e.next()) {
            WeightedTile w;
            w.weight = e.value()[kW].asFloat(1);
            w.tile = load_tile(e.value()[kT]);
            if (w.tile) t->lists[i].push_back(w);
        }
    }
    return t;
}

void MapGenerator::loadTerrainData(const Node& mappings, LoadContext& ctx) {
    static const Key kTTD("_terrainTypeData"), kDefOv("_defaultOverlayTileset"), kOvMap("_terrainOverrideOverlayTilesetMappings"),
        kDecoMap("_decorationsTilemap"), kDecoData("_decorationsTileMapData"), kFood("_foodSpawners"), kVarDen("_groundTileVariationDensity"),
        kDefTile("_defaultGroundTile"), kVars("_visualVariationGroundTiles"), kPatchDen("_patchVariationDensity"),
        kPatches("_visualVariationPatchesTiles"), kPen("_movementPenaltyPercentage"), kGrid("_gridSizeToRuleTileMappings"),
        kWidth("Width"), kHeight("Height"), kWRT("_weightedRuleTileMapData"), kW("_weightedChance"), kRT("_ruleTile");
    SerializedDict dict;
    dict.load(mappings);
    for (u32 i = 0; i < dict.size(); ++i) {
        int tt = dict.keys.i32(i);
        if (tt <= 0 || tt > 4) continue;
        Node v = dict.values.at(i);
        TerrainTileMapData& t = m_terrain[tt];
        t.terrainType = tt;
        t.terrainTypeData = assets().node(v[kTTD].asRef());
        t.groundTileVariationDensity = t.terrainTypeData[kVarDen].asFloat();
        t.defaultGroundTile = load_tile(t.terrainTypeData[kDefTile]);
        for (Node::Iter it = t.terrainTypeData[kVars].iter(); it.valid(); it.next()) {
            TileBase* tb = load_tile(it.value());
            if (tb) t.groundVariations.push_back(tb);
        }
        t.patchVariationDensity = t.terrainTypeData[kPatchDen].asFloat();
        for (Node::Iter it = t.terrainTypeData[kPatches].iter(); it.valid(); it.next()) {
            TileBase* tb = load_tile(it.value());
            if (tb) t.patchTiles.push_back(tb);
        }
        t.movementPenalty = t.terrainTypeData[kPen].asFloat();
        t.temperatureChangerData = t.terrainTypeData["temperatureChangerData"].asRef();
        t.defaultOverlay = loadOverlayTileset(v[kDefOv].asRef());
        SerializedDict ov;
        ov.load(v[kOvMap]);
        for (u32 k = 0; k < ov.size(); ++k) t.overlayOverrides[ov.keys.i32(k)] = loadOverlayTileset(ov.values.at(k).asRef());
        t.decorationsTilemap = ctx.get<Tilemap>(v[kDecoMap]);
        Node deco = assets().node(v[kDecoData].asRef())[kGrid];
        SerializedDict dd;
        dd.load(deco);
        for (u32 k = 0; k < dd.size(); ++k) {
            TerrainTileMapData::Deco dc;
            Node key = dd.keys.at(k);
            dc.w = key[kWidth].asInt(1);
            dc.h = key[kHeight].asInt(1);
            for (Node::Iter it = dd.values.at(k)[kWRT].iter(); it.valid(); it.next()) {
                WeightedTile w;
                w.weight = it.value()[kW].asFloat(1);
                w.tile = load_tile(it.value()[kRT]);
                dc.tiles.push_back(w);
            }
            // C#: TerrainTileMapData.get_AvailableDecorationsGridSizes, DecorationsTileMapData.GetAvailableDecorationsGridSizes
            // C#: TerrainTileMapData.TryGetRuleTileMapDataForGridSize (the sizes that have weighted tiles)
            if (!dc.tiles.empty()) t.decorations.push_back(dc);
        }
        for (Node::Iter it = v[kFood].iter(); it.valid(); it.next()) t.foodSpawners.push_back(it.value().asRef());
    }
}

void MapGenerator::load(LoadContext& ctx, const Node& d) {
    static const Key kGrass("_grassTileMap"), kSand("_sandTileMap"), kSnow("_snowTileMap"), kWater("_waterTileMap"),
        kWaterP("_waterPatchesTileMap"), kGrassP("_grassPatchesTileMap"), kSandP("_sandPatchesTileMap"), kSnowP("_snowPatchesTileMap"),
        kPD("_patchesDensity"), kCfg("_configData"), kAB("_numCellsAboveBelowPlayerToCreate"), kSides("_numCellsToSidesOfPlayerToCreate"),
        kGTN("_groundTileNoiseData"), kTDM("_terrainDataMappings"), kTop("_topOverlayTilemap"), kBot("_bottomOverlayTilemap"),
        kLeft("_leftOverlayTilemap"), kRight("_rightOverlayTilemap"), kTL("_topLeftOverlayTilemap"), kTR("_topRightOverlayTilemap"),
        kBL("_bottomLeftOverlayTilemap"), kBR("_bottomRightOverlayTilemap"), kRW("_regionWidth"), kRH("_regionHeight"),
        kFSP("_foodSpawnerTransform"), kPOIP("_poiParentTransform"), kGTTN("_groundTerrainTileNoiseData"), kPOIN("_poiTypeNoiseData"),
        kMEN("_mapElementsNoiseData"), kDN("_decorationsNoiseData"), kDD("_decorationsDensity"), kBram("_blockingBrambleTilemap"),
        kShore("_numTilesToShoreToWaterDepth"), kSpeed("_waterDepthInfluenceToWaterSpeedImpact"), kBV("_blockingBrambleBossVariants"),
        kBAS("_brambleAppearSfx"), kBDS("_brambleDisappearSfx"), kTVfx("_terrainTerrformingVfxPrefab"), kTSfx("_terraformingStartedSfx");
    m_blockingBrambleBossVariants = load_so<BlockingBramble_BossVariants>(d[kBV]);
    m_brambleAppearSfx.load(d[kBAS]);
    m_brambleDisappearSfx.load(d[kBDS]);
    m_terrainTerraformingVfxPrefab = d[kTVfx].asRef();
    m_terraformingStartedSfx.load(d[kTSfx]);
    m_groundMaps[TT_Grass] = ctx.get<Tilemap>(d[kGrass]);
    m_groundMaps[TT_Sand] = ctx.get<Tilemap>(d[kSand]);
    m_groundMaps[TT_Snow] = ctx.get<Tilemap>(d[kSnow]);
    m_groundMaps[TT_Water] = ctx.get<Tilemap>(d[kWater]);
    m_patchMaps[TT_Water] = ctx.get<Tilemap>(d[kWaterP]);
    m_patchMaps[TT_Grass] = ctx.get<Tilemap>(d[kGrassP]);
    m_patchMaps[TT_Sand] = ctx.get<Tilemap>(d[kSandP]);
    m_patchMaps[TT_Snow] = ctx.get<Tilemap>(d[kSnowP]);
    m_patchesDensity = d[kPD].asFloat(0.6f);
    m_config = assets().node(d[kCfg].asRef());
    m_numCellsAboveBelow = d[kAB].asInt(10);
    m_numCellsToSides = d[kSides].asInt(16);
    m_groundTileNoiseData = assets().node(d[kGTN].asRef());
    m_overlayMaps[STD_Top] = m_overlayMaps[STD_SurroundedTop] = m_overlayMaps[STD_AllCardinal] = ctx.get<Tilemap>(d[kTop]);
    m_overlayMaps[STD_Bottom] = m_overlayMaps[STD_SurroundedBottom] = ctx.get<Tilemap>(d[kBot]);
    m_overlayMaps[STD_Left] = m_overlayMaps[STD_SurroundedLeft] = ctx.get<Tilemap>(d[kLeft]);
    m_overlayMaps[STD_Right] = m_overlayMaps[STD_SurroundedRight] = ctx.get<Tilemap>(d[kRight]);
    m_overlayMaps[STD_TopPlusLeft] = ctx.get<Tilemap>(d[kTL]);
    m_overlayMaps[STD_TopPlusRight] = ctx.get<Tilemap>(d[kTR]);
    m_overlayMaps[STD_BottomPlusLeft] = ctx.get<Tilemap>(d[kBL]);
    m_overlayMaps[STD_BottomPlusRight] = ctx.get<Tilemap>(d[kBR]);
    m_regionWidth = d[kRW].asInt(15);
    m_regionHeight = d[kRH].asInt(10);
    m_halfRegionWidth = m_regionWidth / 2;
    m_halfRegionHeight = m_regionHeight / 2;
    m_foodSpawnerParent = ctx.transform(d[kFSP]);
    m_poiParent = ctx.transform(d[kPOIP]);
    m_groundTerrainNoiseData = assets().node(d[kGTTN].asRef());
    m_poiTypeNoiseData = assets().node(d[kPOIN].asRef());
    m_mapElementsNoiseData = assets().node(d[kMEN].asRef());
    m_decorationsNoiseData = assets().node(d[kDN].asRef());
    m_decorationsDensity = d[kDD].asFloat(0.075f);
    m_brambleMap = ctx.get<Tilemap>(d[kBram]);
    m_numTilesToShoreToWaterDepth.load(d[kShore]);
    _waterDepthOfMaxTilesToShore = m_numTilesToShoreToWaterDepth.empty() ? 0.0f
        : m_numTilesToShoreToWaterDepth.key(m_numTilesToShoreToWaterDepth.keyCount() - 1).time;
    m_waterDepthToSpeedImpact.load(d[kSpeed]);
    loadTerrainData(d[kTDM], ctx);
    // config data
    static const Key kRules("_terrainSelectionRules"), kTT("_terrainType"), kHeat("_allowedHeatRange"), kHum("_allowedHumidityRange"),
        kHS("_heatPerlinNoiseScaleModifier"), kHuS("_humidityPerlinNoiseScaleModifier"), kHP("_heatRedistributionPower"),
        kHuP("_humidityRedistributionPower"), kSafety("_numSquaresOfSafetyAroundStartingArea");
    for (Node::Iter it = m_config[kRules].iter(); it.valid(); it.next()) {
        m_ruleTerrain.push_back(it.value()[kTT].asInt());
        m_ruleHeat.push_back(it.value()[kHeat].asVec2());
        m_ruleHumidity.push_back(it.value()[kHum].asVec2());
    }
    m_heatScale = m_config[kHS].asFloat(73);
    m_humidityScale = m_config[kHuS].asFloat(43);
    m_heatPower = m_config[kHP].asFloat(1);
    m_humidityPower = m_config[kHuP].asFloat(1);
    Node sf = m_config[kSafety];
    m_safetyMin = sf["x"].asInt(11);
    m_safetyMax = sf["y"].asInt(20);
    // global mappings (GlobalGameDataHolder)
    ObjRef holder = assets().resource("globalgamedataholder");
    Node h = assets().node(holder);
    static const Key kME("_mapElementsMappings"), kPOI("_poiMappings");
    m_mapElementsMappings = assets().node(h[kME].asRef());
    m_poiMappings = assets().node(h[kPOI].asRef());
}

void MapGenerator::continueAwake() {
    // C#-ok: _createPatchesPriorityBasedHack (Low: patch visuals, which the game never places),
    // _gridCellDepthPriorityBasedHack (Lowest: works out the water depths of new active regions ahead of use; the port
    // works each out on first use, from the same terrain, and forgets it on a terraform as the game does)
    if (PriorityUpdateManager* pum = PriorityUpdateManager::Instance()) pum->Register(this, UpdatePriority_Critical);
    WorldEvents::BeforeLevelRestarted.add<MapGenerator, &MapGenerator::OnBeforeLevelRestarted>(this);
    WorldEvents::EndlessStarted.add<MapGenerator, &MapGenerator::RecreateMapForEndless>(this, 0x7fffffff);   // C#: priority int.MaxValue
}

// WorldEvents.ResetTriggerWhenReadyEventsRelatedToRun
void MapGenerator::continueOnDestroy() {
    if (PriorityUpdateManager* pum = PriorityUpdateManager::Instance()) pum->Unregister(this);
    if (m_geneticsBound) WorldEvents::GeneticsConfirmed.remove<MapGenerator, &MapGenerator::OnGeneticsSelectionComplete>(this);
    m_geneticsBound = false;
    WorldEvents::BeforeLevelRestarted.remove<MapGenerator, &MapGenerator::OnBeforeLevelRestarted>(this);
    WorldEvents::EndlessStarted.remove<MapGenerator, &MapGenerator::RecreateMapForEndless>(this);
    WorldEvents::ResetTriggerWhenReadyEventsRelatedToRun();
    WorldStats::NukeExistingStats();
    ScreenManagement::SetIsAllowedToFreezeGameOnPauseScreenShowing(false);
}

void MapGenerator::OnBeforeLevelRestarted() { WorldEvents::TriggerWhenGameReady.ResetIsReady(); }

// port: no spawner reports initial preparation (ASpawner), so the game is ready as soon as the map exists
void MapGenerator::CheckCanStartMap() {
    if (WorldEvents::TriggerWhenGameReady.IsReady()) return;
    RunIDTracker::MarkNewRunStarted();
    WorldEvents::TriggerWhenGameReady.MarkReady();
    ScreenManagement::SetIsAllowedToFreezeGameOnPauseScreenShowing(true);
}

// Start: the genetics are asked for a frame later (C#-ok: MemoryManager.DoFullCollection); the map is created once the
// player they let spawn exists (update)
void MapGenerator::start() { m_requestGeneticsFrames = 1; }

void MapGenerator::RequestGenetics() {
    WorldEvents::GeneticsConfirmed.add<MapGenerator, &MapGenerator::OnGeneticsSelectionComplete>(this, 0x7fffffff);   // C#: priority int.MaxValue
    m_geneticsBound = true;
    WorldEvents::GeneticsRequested.invoke();
}

// C#-ok: TriggerWhenPlayerExistsEvent (the map starts once the player is its tracked target, see update)
void MapGenerator::OnGeneticsSelectionComplete() {
    if (m_geneticsBound) WorldEvents::GeneticsConfirmed.remove<MapGenerator, &MapGenerator::OnGeneticsSelectionComplete>(this);
    m_geneticsBound = false;
    if (PlayerCharacter::IsSpawned()) CRAB_LOG("[MapGenerator] Character was already spawned when Genetics Selection completed\n");
    WorldEvents::BeforePlayerSpawned.invoke();
    if (LevelManager* lm = LevelManager::instance()) lm->AllowSpawningCharacter();
}

// C#: MapGenerator.InitializeSeedDrivenRandoms: every seeded value of the map, from the run seed; most placement arrays end with the
// extinction level, so each endless level gets its own map
void MapGenerator::initSeedDrivenRandoms() {
    TimeManager* tm = TimeManager::instance();
    int ext = tm ? tm->ExtinctionLevel : 0;
    m_heatHumidity.init(m_seed, ext);
    const int safety[] = { 4, 3, 2, 1, ext };
    m_safetyRandom.init(m_seed, safety, 5);
    m_numSquaresOfSafety = m_safetyRandom.nextInt(m_safetyMin, m_safetyMax + 1);
    const int decoStart[] = { 1, 4, 3, ext }, decoTiles[] = { 12, 202, 42, ext }, borders[] = { 14, 1, 2, ext };
    m_decorationsStartOffset.init(m_decorationsNoiseData, m_seed, 1234.241f, decoStart, 4);
    m_decorationsTilesToUse.init(m_decorationsNoiseData, m_seed, 8001.2314f, decoTiles, 4);
    m_borderTilesToUse.init(m_decorationsNoiseData, m_seed, 12.0f, borders, 4);
    // (_patchesSeedRandom, { 2, 127, 122 }: the game never places terrain patches)
    const int groundAllow[] = { 19, -1, 20, ext }, groundVariation[] = { 203, 1101, -2, ext };
    m_groundTileAllowSpawning.init(m_groundTileNoiseData, m_seed, 622.892f, groundAllow, 4);
    m_groundTileVariation.init(m_groundTileNoiseData, m_seed, 141.4012f, groundVariation, 4);
    const int archetypes[] = { 891, 203, 46661, 9091, 303, ext }, ranks[] = { 2310, 460, 3431, 77, 2, ext };
    m_enemyArchetypesRandom.init(m_seed, archetypes, 6);
    m_enemyRanksRandom.init(m_seed, ranks, 6);
    // (_baseGroundTerrainTileFastPerlinNoiseRandom, 312 x { 589, 72, 90, ext }: never sampled)
    const int poi[] = { 2989, 678, 3, ext }, elements[] = { 128, 221, 4, ext }, shuffler[] = { 8791, 2001, -21, ext };
    m_poiNoise.init(m_poiTypeNoiseData, m_seed, 1.3122113f, poi, 4);
    m_mapElementsNoise.init(m_mapElementsNoiseData, m_seed, 2989.0f, elements, 4);
    m_listShuffler.init(m_seed, shuffler, 4);
    const int emptyNest[] = { 964, 2314, 542, 11, -1789, ext };
    m_emptyNestRandom.init(m_seed, emptyNest, 6);
    const int evolutionChoices[] = { 10, 8, 11, 9, ext };
    EvolutionChoiceHelper::RandomProvider().init(m_seed, evolutionChoices, 5);
}

// RecreateMap: the safe area around the start is grass, or (difficulties that don't force it) the start's own terrain,
// a start in water becoming grass, sand or snow by a seed digit
void MapGenerator::ChooseForcedStartingArea() {
    if (ForceStartingSafeAreaToBeGrass) {
        m_forcedStartingArea = TT_Grass;
        return;
    }
    m_forcedStartingArea = TT_Invalid;
    GridCellId start = TargetCell();
    if (GetTerrainTypeAtGridCell(start.X, start.Y) != TT_Water) return;
    static const int kAreas[3] = { TT_Grass, TT_Sand, TT_Snow };
    TimeManager* tm = TimeManager::instance();
    int i = crab_clamp((tm ? tm->ExtinctionLevel : 0) % (int)RunSeed::LENGTH, 0, (int)RunSeed::LENGTH - 1);
    m_forcedStartingArea = kAreas[RunSeed::current().values[i] % 3];
}

// ------------------------------------------------------------------ terrain queries
int MapGenerator::GetTerrainTypeAtGridCell(int x, int y) const {
    GridCellId c(x, y);
    const CellInfo* ci = m_cells.find(c.pack());
    if (ci) return ci->terrain;
    if (m_forcedTerrainType) return m_forcedTerrainType;
    if (m_forcedStartingArea) {
        float d = sqrtf((float)(x * x + y * y));
        if ((int)floorf(d + 0.5f) <= m_numSquaresOfSafety) return m_forcedStartingArea;
    }
    float heat = unity_perlin_noise((float)x / m_heatScale + m_heatHumidity.heatSeed, (float)y / m_heatScale + m_heatHumidity.heatSeed);
    heat = clamp01(powf(crab_max(0.0f, heat), m_heatPower));
    float hum = unity_perlin_noise((float)x / m_humidityScale + m_heatHumidity.humiditySeed,
                                   (float)y / m_humidityScale + m_heatHumidity.humiditySeed);
    hum = clamp01(powf(crab_max(0.0f, hum), m_humidityPower));
    for (u32 i = 0; i < m_ruleTerrain.size(); ++i) {
        const Vec2& h = m_ruleHeat[i];
        const Vec2& u = m_ruleHumidity[i];
        if (heat >= h.x && heat <= h.y && hum >= u.x && hum <= u.y) return m_ruleTerrain[i];
    }
    return TT_Grass;
}

bool MapGenerator::TryGetExistingTerrainTypeAtCell(const GridCellId& c, int& terrain, TileBase** tile) const {
    const CellInfo* ci = m_cells.find(c.pack());
    if (!ci) return false;
    terrain = ci->terrain;
    if (tile) *tile = ci->tile;
    return true;
}

const TerrainTileMapData* MapGenerator::GetTerrainTileData(int t) const {
    return t > 0 && t < 5 ? &m_terrain[t] : 0;
}

Tilemap* MapGenerator::GetAssociatedGroundTileMap(int t) const { return t > 0 && t < 5 ? m_groundMaps[t] : 0; }
Tilemap* MapGenerator::GetAssociatedPatchesTileMap(int t) const { return t > 0 && t < 5 ? m_patchMaps[t] : 0; }

float MapGenerator::GridCellSize() const {
    Tilemap* g = m_groundMaps[TT_Grass];
    return g ? g->cellStep().x : 4.0f;
}

GridCellId MapGenerator::GetGridCellIdFromWorldPos(const Vec2& p) const {
    Tilemap* g = m_groundMaps[TT_Grass];
    if (!g) return GridCellId((int)floorf(p.x / 4), (int)floorf(p.y / 4));
    Vec3i c = g->worldToCell(p);
    return GridCellId(c.x, c.y);
}

Vec2 MapGenerator::GetWorldPosFromGridCellId(const GridCellId& c) const {
    Tilemap* g = m_groundMaps[TT_Grass];
    if (!g) return Vec2(c.X * 4.0f + 2, c.Y * 4.0f + 2);
    return g->cellCenterWorld(c.X, c.Y).xy();
}

Vec2 MapGenerator::GetWorldPosFromGridCellId(const GridCellId& c, bool getCenterOfGridCell) const {
    if (getCenterOfGridCell) return GetWorldPosFromGridCellId(c);
    Tilemap* g = m_groundMaps[TT_Grass];
    if (!g) return Vec2(c.X * 4.0f, c.Y * 4.0f);
    return g->cellToWorld(c.X, c.Y).xy();
}

RegionId MapGenerator::GetRegionIdFromGridCellId(const GridCellId& c) const {
    return RegionId(floordiv(c.X + m_halfRegionWidth, m_regionWidth), floordiv(c.Y + m_halfRegionHeight, m_regionHeight));
}

RectInt MapGenerator::GetGridCellsInsideRegionId(const RegionId& id) const {
    return RectInt(id.X * m_regionWidth - m_halfRegionWidth, id.Y * m_regionHeight - m_halfRegionHeight, m_regionWidth - 1,
                   m_regionHeight - 1);
}

Vec2 MapGenerator::GetWorldPosFromRegionId(const RegionId& id) const {
    return GetWorldPosFromGridCellId(GridCellId(id.X * m_regionWidth, id.Y * m_regionHeight));
}

Region* MapGenerator::GetRegionFromRegionId(const RegionId& id, bool create) {
    std::map<RegionId, Region*>::iterator it = m_regions.find(id);
    if (it != m_regions.end()) return it->second;
    if (!create) return 0;
    Region* r = new Region(id, GetGridCellsInsideRegionId(id));
    m_regions[id] = r;
    return r;
}

void MapGenerator::GetActiveRegions(std::vector<Region*>& out, ERegionState minState) {
    for (std::map<RegionId, Region*>::iterator it = m_regions.begin(); it != m_regions.end(); ++it)
        if (it->second->state >= minState) out.push_back(it->second);
}

namespace {
// C#: MapGenerator.SortRegionBasedOnDistanceToPlayer
struct SortRegionBasedOnDistanceToPlayer {
    MapGenerator* map;
    Vec2 player;
    bool operator()(Region* a, Region* b) const {
        return (player - map->GetWorldPosFromRegionId(a->regionId)).length() < (player - map->GetWorldPosFromRegionId(b->regionId)).length();
    }
};
// C#: GridCellIdExt.DoSortGridCellsByClosestToIdealPosition
struct DoSortGridCellsByClosestToIdealPosition {
    GridCellId ideal;
    int dist(const GridCellId& c) const { return abs(ideal.Y - c.Y) + abs(ideal.X - c.X); }
    bool operator()(const GridCellId& a, const GridCellId& b) const { return dist(a) < dist(b); }
};
}

void MapGenerator::GetRegionsOfStateSortedByProximityToPlayer(ERegionState state, std::vector<Region*>& out) {
    for (std::map<RegionId, Region*>::iterator it = m_regions.begin(); it != m_regions.end(); ++it)
        if (it->second->state == state) out.push_back(it->second);
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p) return;
    SortRegionBasedOnDistanceToPlayer cmp;
    cmp.map = this;
    cmp.player = p->transform()->position2();
    std::sort(out.begin(), out.end(), cmp);
}

void GridCellIdExt::SortGridCellsByClosestToIdealPosition(std::vector<GridCellId>& gridCells, const Vec2& idealPosition) {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return;
    DoSortGridCellsByClosestToIdealPosition cmp;
    cmp.ideal = map->GetGridCellIdFromWorldPos(idealPosition);
    std::sort(gridCells.begin(), gridCells.end(), cmp);
}

// C#: _closestNumTilesToDifferentBiome (cached until a terraform changes the cell)
// C#: MapGenerator.TryQueueWaterDepthCalculationsForRegion (the game works the new regions' cells out ahead over frames;
// the port works a cell out the first time it is asked, the same value)
int MapGenerator::GetNumTilesToDifferentBiome(const GridCellId& c) const {
    int* cached = m_depthCache.find(c.pack());
    if (cached) return *cached;
    return CalculateNumTilesToShore(c);
}

int MapGenerator::CalculateNumTilesToShore(const GridCellId& originGridCellId) const {
    // C#: CalculateNumTilesToShore, TryEnqueueShoreNode (breadth first over the 8 neighbours)
    int maxDistance = (int)round_half_even(_waterDepthOfMaxTilesToShore);
    if (maxDistance > MAX_DEPTH_TO_CALCULATE) maxDistance = MAX_DEPTH_TO_CALCULATE;
    std::set<u64> alreadyBeingChecked;
    std::deque<std::pair<GridCellId, int> > open;
    alreadyBeingChecked.insert(originGridCellId.pack());
    int originTerrain = GetTerrainTypeAtGridCell(originGridCellId);
    open.push_back(std::make_pair(originGridCellId, 0));
    int closest = maxDistance;
    while (!open.empty()) {
        std::pair<GridCellId, int> node = open.front();
        open.pop_front();
        int distance = node.second;
        if (distance >= closest) continue;
        if (GetTerrainTypeAtGridCell(node.first) == originTerrain) {
            int next = distance + 1;
            if (next > maxDistance) continue;
            static const int offsets[8][2] = { { -1, 1 }, { 0, 1 }, { 1, 1 }, { -1, 0 }, { 1, 0 }, { -1, -1 }, { 0, -1 }, { 1, -1 } };
            for (int k = 0; k < 8; ++k) {
                GridCellId n(node.first.X + offsets[k][0], node.first.Y + offsets[k][1]);
                if (alreadyBeingChecked.insert(n.pack()).second) open.push_back(std::make_pair(n, next));
            }
        } else {
            closest = distance;
            if (distance == 1) break;
        }
    }
    m_depthCache.insert(originGridCellId.pack(), closest);
    return closest;
}

bool MapGenerator::IsGridCellOnBlockingBrambleTileWallCell(const GridCellId& c) const {
    if (m_numBlockingBrambles <= 0 || !m_brambleMap) return false;
    return m_brambleMap->hasTile(c.X, c.Y);
}

bool MapGenerator::IsGridCellInBlockingBrambleArea(const GridCellId& c) const {
    if (m_numBlockingBrambles <= 0) return false;
    std::map<GridCellId, int>::const_iterator it = m_gridCellsInBlockingBramble.find(c);
    return it != m_gridCellsInBlockingBramble.end() && it->second > 0;
}

// ---------------------------------------------------------------- blocking bramble (boss arenas)
CRAB_DEFINE_SO(BlockingBramble_BossVariants, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(BlockingBramble_BossVariants, "World.MapGeneration.BlockingBramble_BossVariants")

void BlockingBramble_BossVariants::load(const Node& d) {
    static const Key kMap("_bossArchetypeToBlockingBrambleMappings");
    SerializedDict dict;
    dict.load(d[kMap]);
    m_groups.clear();
    m_tiles.clear();
    for (u32 i = 0; i < dict.size() && i < dict.values.size(); ++i) {
        m_groups.push_back(dict.keys.i32(i));
        m_tiles.push_back(load_tile(dict.values.at(i)));
    }
}

TileBase* BlockingBramble_BossVariants::GetRuleTile(int bossGroup) const {
    for (u32 i = 0; i < m_groups.size(); ++i)
        if (m_groups[i] == bossGroup) return m_tiles[i];
    CRAB_LOG("BlockingBramble_BossVariants: no rule tile for boss group %d\n", bossGroup);
    for (u32 i = 0; i < m_groups.size(); ++i)
        if (m_groups[i] == 10) return m_tiles[i];
    return 0;
}

// MapGenerator.DoTerraform: the started sound and terraform dust on every cell of the box, then
// (WaitForTerraformFrameToCoverMap: 0.3 s, once the dust hides the ground) the box is retiled
class TerraformTask : public Task {
public:
    // ownsSegments: the segments were made for this terraform (TerraformSingleCell) and go with it
    TerraformTask(MapGenerator* mg, const std::vector<ALandMassSegment*>& segments, bool ownsSegments, int defaultTerrain,
                  const GridCellId& center, int w, int h, const ObjRef& vfx)
        : m_mg(mg), m_segments(segments), m_ownsSegments(ownsSegments), m_defaultTerrain(defaultTerrain), m_center(center),
          m_bottomLeft(center.X - w, center.Y - h), m_topRight(center.X + w, center.Y + h), m_wait(0.3f), m_started(false) {
        SpawningPoolManager* pool = SpawningPoolManager::instance();
        if (!pool || vfx.isNull()) return;
        for (int x = m_bottomLeft.X; x <= m_topRight.X; ++x)
            for (int y = m_bottomLeft.Y; y <= m_topRight.Y; ++y) {
                Vec2 w2 = mg->GetWorldPosFromGridCellId(GridCellId(x, y), true);
                Vec3 wp(w2.x, w2.y, 0);
                pool->GetInstance<Component>(vfx, 0, &wp);
            }
    }
    bool step(float dt) {
        if (!m_started) { m_started = true; return false; }
        m_wait -= dt;
        if (m_wait > 0) return false;
        if (MapGenerator* mg = m_mg.get()) {
            mg->DoTerraform(m_segments, m_defaultTerrain, m_bottomLeft, m_topRight, m_center);
            mg->FinishTerraform();
        }
        return true;
    }
    ~TerraformTask() {
        if (m_ownsSegments)
            for (u32 i = 0; i < m_segments.size(); ++i) delete m_segments[i];
    }
private:
    Ref<MapGenerator> m_mg;
    std::vector<ALandMassSegment*> m_segments;
    bool m_ownsSegments;
    int m_defaultTerrain;
    GridCellId m_center, m_bottomLeft, m_topRight;
    float m_wait;
    bool m_started;
};

bool MapGenerator::Terraform(const TerraformPatternData* terraformPatternData, const GridCellId& centerGridCell, int numGridCellsWidth,
                             int numGridCellsHeight) {
    if (!terraformPatternData) {
        CRAB_LOG("[MapGenerator] Not allowed to have null terraformPatternData\n");
        return false;
    }
    m_terraformingStartedSfx.post(gameObject());
    ++m_numTerraformsRunning;
    start_coroutine(new TerraformTask(this, terraformPatternData->LandMassSegments(), false, terraformPatternData->DefaultTerrainType(),
                                      centerGridCell, numGridCellsWidth, numGridCellsHeight, m_terrainTerraformingVfxPrefab));
    return true;
}

// one LandMassAreaSegment of the terrain at the cell's coordinates, size 0, over a default of the same terrain: the
// cell's box (0 cells either way) all turns to that terrain
void MapGenerator::TerraformSingleCell(const GridCellId& gridCellId, int terrainType) {
    std::vector<ALandMassSegment*> segments;
    segments.push_back(new LandMassAreaSegment(terrainType, gridCellId.X, gridCellId.Y, 0, 0));
    m_terraformingStartedSfx.post(gameObject());
    ++m_numTerraformsRunning;
    start_coroutine(new TerraformTask(this, segments, true, terrainType, gridCellId, 0, 0, m_terrainTerraformingVfxPrefab));
}

// the pattern's blobs (Dry Age / Ice Age turn the non-default ones to sand / snow) over the default terrain; the box and
// a ring of one cell around it lose their borders and decorations, the box is retiled and its water depth recalculated,
// map elements on it go, and every cell gets its borders again
void MapGenerator::DoTerraform(const std::vector<ALandMassSegment*>& landMassSegments, int defaultTileTerrainType, const GridCellId& bottomLeft,
                               const GridCellId& topRight, const GridCellId& centerGridCell) {
    int defaultTerrain = defaultTileTerrainType;
    int forcedTerrain = 0;
    if (ChallengeRuntimeManager::IsInChallenge(Challenge_IceAge)) forcedTerrain = TT_Snow;
    else if (ChallengeRuntimeManager::IsInChallenge(Challenge_DryAge)) forcedTerrain = TT_Sand;
    std::map<GridCellId, int> terrainPerCell;
    std::vector<LandMassTerrainBlob> blobs;
    for (u32 s = 0; s < landMassSegments.size(); ++s) {
        blobs.clear();
        landMassSegments[s]->GetLandMassTerrainBlobs(blobs);
        for (u32 i = 0; i < blobs.size(); ++i) {
            int terrain = blobs[i].TerrainType;
            if (terrain != defaultTerrain && forcedTerrain) terrain = forcedTerrain;
            terrainPerCell[GridCellId(centerGridCell.X + blobs[i].OffsetX, centerGridCell.Y + blobs[i].OffsetY)] = terrain;
        }
    }
    std::vector<RegionId> regions;
    for (int x = bottomLeft.X - 1; x <= topRight.X + 1; ++x) {
        bool inX = bottomLeft.X <= x && x <= topRight.X;
        for (int y = bottomLeft.Y - 1; y <= topRight.Y + 1; ++y) {
            GridCellId c(x, y);
            ClearOverlaysAndBorders(c);
            if (!inX || y < bottomLeft.Y || y > topRight.Y) continue;
            m_noDecorations.erase(c);
            m_depthCache.erase(c.pack());     // C#: _closestNumTilesToDifferentBiome, _remainingGridCellsToCalculateTerrainDepthFor
            RegionId rid = GetRegionIdFromGridCellId(c);
            if (std::find(regions.begin(), regions.end(), rid) == regions.end()) regions.push_back(rid);
            int terrain = defaultTerrain;
            std::map<GridCellId, int>::const_iterator it = terrainPerCell.find(c);
            if (it != terrainPerCell.end()) terrain = it->second;
            int existing = 0;
            if (TryGetExistingTerrainTypeAtCell(c, existing, 0))
                if (Tilemap* old = GetAssociatedGroundTileMap(existing)) old->setTile(c.X, c.Y, 0);
            TileBase* tile = GetBaseGroundTerrainTileForCell(terrain, c.X, c.Y);
            Tilemap* ground = GetAssociatedGroundTileMap(terrain);
            if (!ground) return;
            ground->setTile(c.X, c.Y, tile);
            CellInfo ci;
            ci.terrain = terrain;
            ci.tile = tile;
            if (CellInfo* known = m_cells.find(c.pack())) *known = ci;
            else m_cells.insert(c.pack(), ci);
        }
    }
    // map elements with a corner of their cells in the box
    const float k = 0.70710678f;
    for (u32 ri = 0; ri < regions.size(); ++ri) {
        Region* r = GetRegionFromRegionId(regions[ri], false);
        if (!r) continue;
        for (int i = (int)r->mapElements.size() - 1; i >= 0; --i) {
            if (i >= (int)r->mapElements.size()) continue;
            AMapElement* me = r->mapElements[i].get();
            if (!me) continue;
            float radius = me->RadiusOfSpaceToNextObjectNeeded();
            Vec2 p = me->transform()->position2();
            GridCellId lo = GetGridCellIdFromWorldPos(p + Vec2(-k, -k) * radius), hi = GetGridCellIdFromWorldPos(p + Vec2(k, k) * radius);
            bool inside = false;
            const GridCellId corners[4] = { lo, hi, GridCellId(lo.X, hi.Y), GridCellId(hi.X, lo.Y) };
            for (int q = 0; q < 4 && !inside; ++q)
                inside = bottomLeft.X <= corners[q].X && corners[q].X <= topRight.X && bottomLeft.Y <= corners[q].Y && corners[q].Y <= topRight.Y;
            if (!inside) continue;
            r->mapElements.erase(r->mapElements.begin() + i);
            return_to_spawning_pool(me);
        }
    }
    for (int x = bottomLeft.X - 1; x <= topRight.X + 1; ++x)
        for (int y = bottomLeft.Y - 1; y <= topRight.Y + 1; ++y) {
            GridCellId c(x, y);
            const CellInfo* ci = m_cells.find(c.pack());
            if (ci) DoCreateCellVisualsFromKnownData(c, ci->terrain, ci->tile);    // C#: GenerateTileBordersForGridCell    // C#: GenerateTileBordersForGridCell
        }
    WorldEvents::RequestRebuildNavMesh.invoke();
    WorldEvents::TerraformComplete.invoke();
}

// the cell's border overlays and decorations go
void MapGenerator::ClearOverlaysAndBorders(const GridCellId& gridCellId) {
    for (int i = 0; i < 16; ++i)
        if (m_overlayMaps[i]) m_overlayMaps[i]->setTile(gridCellId.X, gridCellId.Y, 0);
    for (int t = 1; t < 5; ++t)
        if (m_patchMaps[t]) m_patchMaps[t]->setTile(gridCellId.X, gridCellId.Y, 0);
    for (int t = 1; t < 5; ++t)
        if (const TerrainTileMapData* data = GetTerrainTileData(t))
            if (data->decorationsTilemap) data->decorationsTilemap->setTile(gridCellId.X, gridCellId.Y, 0);
}

// MapGenerator.CoDestroyMapElements: terraform dust over every cell the elements cover, then (once the dust hides
// them) the elements go and the navmesh is rebuilt
class DestroyMapElementsTask : public Task {
public:
    DestroyMapElementsTask(MapGenerator* mg, const std::vector<AMapElement*>& elements, const ObjRef& vfx) : m_mg(mg), m_wait(0.3f), m_started(false) {
        for (u32 i = 0; i < elements.size(); ++i) m_elements.push_back(Ref<AMapElement>(elements[i]));
        spawnDust(vfx);
    }
    bool step(float dt) {
        if (!m_started) { m_started = true; return false; }
        m_wait -= dt;
        if (m_wait > 0) return false;
        MapGenerator* mg = m_mg.get();
        for (u32 i = 0; i < m_elements.size(); ++i) {
            AMapElement* e = m_elements[i].get();
            if (!e) continue;
            if (mg)
                if (Region* r = mg->GetRegionFromWorldPos(e->transform()->position2())) r->UnassociateMapElementToRegion(e);
            return_to_spawning_pool(e);
        }
        WorldEvents::RequestRebuildNavMesh.invoke();
        return true;
    }
private:
    void spawnDust(const ObjRef& vfx) {
        MapGenerator* mg = m_mg.get();
        SpawningPoolManager* pool = SpawningPoolManager::instance();
        if (!mg || !pool || vfx.isNull()) return;
        std::set<GridCellId> done;
        const float k = 0.70710678f;
        for (u32 i = 0; i < m_elements.size(); ++i) {
            AMapElement* me = m_elements[i].get();
            if (!me) continue;
            float r = me->RadiusOfSpaceToNextObjectNeeded();
            Vec2 p = me->transform()->position2();
            GridCellId lo = mg->GetGridCellIdFromWorldPos(p + Vec2(-k, -k) * r), hi = mg->GetGridCellIdFromWorldPos(p + Vec2(k, k) * r);
            for (int x = lo.X; x <= hi.X; ++x)
                for (int y = lo.Y; y <= hi.Y; ++y) {
                    GridCellId c(x, y);
                    if (!done.insert(c).second) continue;
                    Vec2 w = mg->GetWorldPosFromGridCellId(c);
                    Vec3 wp(w.x, w.y, 0);
                    pool->GetInstance<Component>(vfx, 0, &wp);
                }
        }
    }
    Ref<MapGenerator> m_mg;
    std::vector<Ref<AMapElement> > m_elements;
    float m_wait;
    bool m_started;
};

void MapGenerator::CreateBlockingBrambleAtGridCellId(const GridCellId& c, TileBase* blockingBrambleRuleTileToUse) {
    if (m_brambleMap) m_brambleMap->setTile(c.X, c.Y, blockingBrambleRuleTileToUse);
    ++m_gridCellsInBlockingBramble[c];
}

// The ring: the top and bottom rows and the left and right columns of the box around the target cell.  Its cells
// and the cells it encloses count as "in the bramble", so AI on either side stays on its side.
void MapGenerator::GetBrambleAffectedCells(std::vector<BrambleWalls>& out) const {
    out.clear();
    for (std::map<u32, BrambleAffectedCells>::const_iterator it = m_cellsAssociatedWithBlockingBramble.begin();
         it != m_cellsAssociatedWithBlockingBramble.end(); ++it)
        out.push_back(it->second.Walls);
}

u32 MapGenerator::CreateBlockingBramble(const GridCellId& target, int numGridCellsWidth, int numGridCellsHeight, int bossGroup) {
    u32 id = ++m_lastUsedBlockingBrambleId;
    TileBase* tile = m_blockingBrambleBossVariants ? m_blockingBrambleBossVariants->GetRuleTile(bossGroup) : 0;
    int x0 = target.X - numGridCellsWidth, x1 = target.X + numGridCellsWidth;
    int y0 = target.Y - numGridCellsHeight, y1 = target.Y + numGridCellsHeight;
    BrambleAffectedCells& cells = m_cellsAssociatedWithBlockingBramble[id];
    m_numBlockingBrambles = (int)m_cellsAssociatedWithBlockingBramble.size();
    cells.Walls.TopWallBottomLeft = GridCellId(x0, y1);
    cells.Walls.TopWallTopRight = GridCellId(x1, y1);
    cells.Walls.BottomWallBottomLeft = GridCellId(x0, y0);
    cells.Walls.BottomWallTopRight = GridCellId(x1, y0);
    cells.Walls.LeftWallBottomLeft = GridCellId(x0, y0);
    cells.Walls.LeftWallTopRight = GridCellId(x0, y1);
    cells.Walls.RightWallBottomLeft = GridCellId(x1, y0);
    cells.Walls.RightWallTopRight = GridCellId(x1, y1);
    for (int x = x0; x <= x1; ++x) {
        cells.CellsWithBrambleOn.push_back(GridCellId(x, y1));
        CreateBlockingBrambleAtGridCellId(GridCellId(x, y1), tile);
        cells.CellsWithBrambleOn.push_back(GridCellId(x, y0));
        CreateBlockingBrambleAtGridCellId(GridCellId(x, y0), tile);
    }
    for (int y = y0 + 1; y < y1; ++y) {
        cells.CellsWithBrambleOn.push_back(GridCellId(x0, y));
        CreateBlockingBrambleAtGridCellId(GridCellId(x0, y), tile);
        cells.CellsWithBrambleOn.push_back(GridCellId(x1, y));
        CreateBlockingBrambleAtGridCellId(GridCellId(x1, y), tile);
    }
    for (int x = x0 + 1; x < x1; ++x)
        for (int y = y0 + 1; y < y1; ++y) {
            ++m_gridCellsInBlockingBramble[GridCellId(x, y)];
            cells.CellsInsideBramble.push_back(GridCellId(x, y));
        }
    // map elements on the wall, or close enough to it to be in the way, are cleared
    std::vector<AMapElement*> toRemove;
    RegionId r0 = GetRegionIdFromGridCellId(GridCellId(x0 - 1, y0 - 1)), r1 = GetRegionIdFromGridCellId(GridCellId(x1 + 1, y1 + 1));
    for (int rx = r0.X; rx <= r1.X; ++rx)
        for (int ry = r0.Y; ry <= r1.Y; ++ry) {
            Region* region = GetRegionFromRegionId(RegionId(rx, ry), false);
            if (!region) continue;
            for (int k = (int)region->mapElements.size() - 1; k >= 0; --k) {
                AMapElement* me = region->mapElements[k].get();
                if (!me) continue;
                Vec2 p = me->transform()->position2();
                GridCellId c = GetGridCellIdFromWorldPos(p);
                bool remove = IsGridCellOnBlockingBrambleTileWallCell(c);
                if (!remove && me->CanBeRemovedByBramble()) {
                    float radius = me->RadiusOfSpaceToNextObjectNeeded();
                    for (u32 w = 0; w < cells.CellsWithBrambleOn.size() && !remove; ++w)
                        remove = (GetWorldPosFromGridCellId(cells.CellsWithBrambleOn[w]) - p).length() <= radius;
                }
                if (remove) toRemove.push_back(me);
            }
        }
    if (!toRemove.empty()) start_coroutine(new DestroyMapElementsTask(this, toRemove, m_terrainTerraformingVfxPrefab));
    if (m_brambleAppearSfx.valid()) m_brambleAppearSfx.post(gameObject());
    BlockingBrambleCreated.invoke(id);
    return id;
}

void MapGenerator::DestroyBlockingBramble(u32 blockingBrambleId) {
    std::map<u32, BrambleAffectedCells>::iterator it = m_cellsAssociatedWithBlockingBramble.find(blockingBrambleId);
    if (it == m_cellsAssociatedWithBlockingBramble.end()) return;
    BrambleAffectedCells cells = it->second;
    m_cellsAssociatedWithBlockingBramble.erase(it);
    m_numBlockingBrambles = (int)m_cellsAssociatedWithBlockingBramble.size();
    // cells shared with another bramble keep their tile
    for (u32 i = 0; i < cells.CellsWithBrambleOn.size(); ++i) {
        const GridCellId& c = cells.CellsWithBrambleOn[i];
        int& n = m_gridCellsInBlockingBramble[c];
        if (n < 2) {
            m_gridCellsInBlockingBramble.erase(c);
            if (m_brambleMap) m_brambleMap->setTile(c.X, c.Y, 0);
        } else {
            --n;
        }
    }
    for (u32 i = 0; i < cells.CellsInsideBramble.size(); ++i) {
        const GridCellId& c = cells.CellsInsideBramble[i];
        int& n = m_gridCellsInBlockingBramble[c];
        if (n < 2) m_gridCellsInBlockingBramble.erase(c);
        else --n;
    }
    if (m_brambleDisappearSfx.valid()) m_brambleDisappearSfx.post(gameObject());
    BlockingBrambleDestroyed.invoke(blockingBrambleId);
}

float MapGenerator::GetWaterDepth(const GridCellId& c) const {
    if (GetTerrainTypeAtGridCell(c) != TT_Water) return 0;
    return m_numTilesToShoreToWaterDepth.evaluate((float)GetNumTilesToDifferentBiome(c));
}

float MapGenerator::GetWaterPenaltySpeedImpact(const Vec2& p) const {
    return GetWaterPenaltySpeedImpact(GetWaterDepth(GetGridCellIdFromWorldPos(p)));
}

float MapGenerator::GetWaterPenaltySpeedImpact(float d) const {
    return m_waterDepthToSpeedImpact.empty() ? d : m_waterDepthToSpeedImpact.evaluate(d);
}

float MapGenerator::GetTerrainMovementPenalty(const Vec2& p) const {
    const TerrainTileMapData* t = GetTerrainTileData(GetTerrainTypeAtWorldPos(p));
    if (!t) return 0;
    float pen = t->movementPenalty;
    if (t->terrainType == TT_Water) pen *= GetWaterPenaltySpeedImpact(p);
    return pen;
}

// ------------------------------------------------------------------ cells & visuals
TileBase* MapGenerator::GetBaseGroundTerrainTileForCell(int terrain, int x, int y) const {
    const TerrainTileMapData* t = GetTerrainTileData(terrain);
    if (!t) return 0;
    TileBase* tile = t->defaultGroundTile;
    float v = m_groundTileAllowSpawning.noiseClamp01(x, y);
    if (v <= t->groundTileVariationDensity && !t->groundVariations.empty()) {
        int i = m_groundTileVariation.variationAt(x, y, (int)t->groundVariations.size());
        tile = t->groundVariations[i];
    }
    return tile;
}

void MapGenerator::CreateCell(int x, int y) {
    GridCellId c(x, y);
    if (m_cells.find(c.pack())) return;
    int terrain = GetTerrainTypeAtGridCell(c);
    TileBase* tile = GetBaseGroundTerrainTileForCell(terrain, x, y);
    CellInfo ci;
    ci.terrain = terrain;
    ci.tile = tile;
    m_cells.insert(c.pack(), ci);
    if (!m_isMapInitialized) DoCreateCellVisualsFromKnownData(c, terrain, tile);
    else m_visualCellsToCreate.push_back(c);
}

// C#: TerrainTileMapData.TryGetOverlayTilesForTerrain, TerrainOverlayTileset.TryGetTerrainOverlayTile, ESurroundingTilesDirectionExt.GetPosOffset
bool MapGenerator::TryAddBorderOverlayTileInDirection(const GridCellId& c, int terrain, int dir) {
    Vec2 o = dir_offset(dir);
    int neighbour = GetTerrainTypeAtGridCell(c.X + (int)o.x, c.Y + (int)o.y);
    if (neighbour == terrain) return false;
    const TerrainTileMapData* nd = GetTerrainTileData(neighbour);
    if (!nd) return false;
    // the neighbour terrain overlays onto our cell
    const OverlayTileset* ts = 0;
    std::map<int, const OverlayTileset*>::const_iterator it = nd->overlayOverrides.find(terrain);
    DeterministicNoise::Provider rnd = m_borderTilesToUse.provider(c.X, c.Y);
    TileBase* chosen = 0;
    for (int pass = 0; pass < 2 && !chosen; ++pass) {
        ts = pass == 0 ? (it != nd->overlayOverrides.end() ? it->second : 0) : nd->defaultOverlay;
        if (!ts || dir < 0 || dir > 15) continue;
        const std::vector<WeightedTile>& l = ts->lists[dir];
        if (l.empty()) continue;
        float w[64];
        int n = (int)crab_min((size_t)64, l.size());
        for (int i = 0; i < n; ++i) w[i] = l[i].weight;
        int k = pick_weighted(w, n, rnd);
        if (k >= 0) chosen = l[k].tile;
    }
    if (!chosen) return false;
    Tilemap* tm = m_overlayMaps[dir];
    if (tm) tm->setTile(c.X, c.Y, chosen);
    return true;
}

void MapGenerator::DoCreateCellVisualsFromKnownData(const GridCellId& c, int T, TileBase* tile) {
    Tilemap* ground = GetAssociatedGroundTileMap(T);
    if (ground) ground->setTile(c.X, c.Y, tile);
    int t = GetTerrainTypeAtGridCell(c.X, c.Y + 1);
    int b = GetTerrainTypeAtGridCell(c.X, c.Y - 1);
    int l = GetTerrainTypeAtGridCell(c.X - 1, c.Y);
    int r = GetTerrainTypeAtGridCell(c.X + 1, c.Y);
    int mask = (t != T ? STD_Top : 0) | (b != T ? STD_Bottom : 0) | (l != T ? STD_Left : 0) | (r != T ? STD_Right : 0);
    int maskTBL = mask & 7;
    bool added = false;
    bool tryRest = true;
    // surrounded cases (one other terrain wrapping around three or four sides)
    if (mask == 15 && t == b && b == l && l == r) {
        added = TryAddBorderOverlayTileInDirection(c, T, STD_AllCardinal);
    }
    if (!added) {
        if ((mask & 13) && t == l && l == r) added = TryAddBorderOverlayTileInDirection(c, T, STD_SurroundedTop);
        if (!added && (mask & 14) && b == l && l == r) added = TryAddBorderOverlayTileInDirection(c, T, STD_SurroundedBottom);
        if (!added && maskTBL && b == l && l == t) added = TryAddBorderOverlayTileInDirection(c, T, STD_SurroundedLeft);
        if (!added && (mask & 11) && b == r && r == t) added = TryAddBorderOverlayTileInDirection(c, T, STD_SurroundedRight);
    }
    if (added) tryRest = false;
    if (tryRest) {
        int tl = GetTerrainTypeAtGridCell(c.X - 1, c.Y + 1);
        int tr = GetTerrainTypeAtGridCell(c.X + 1, c.Y + 1);
        int bl = GetTerrainTypeAtGridCell(c.X - 1, c.Y - 1);
        int br = GetTerrainTypeAtGridCell(c.X + 1, c.Y - 1);
        bool cTL = false, cTR = false, cBL = false, cBR = false;
        if (t != T && l != T && tl != T && t == l && l == tl) cTL = TryAddBorderOverlayTileInDirection(c, T, STD_TopPlusLeft);
        if (t != T && r != T && tr != T && t == r && r == tr) cTR = TryAddBorderOverlayTileInDirection(c, T, STD_TopPlusRight);
        if (b != T && l != T && bl != T && b == l && l == bl) cBL = TryAddBorderOverlayTileInDirection(c, T, STD_BottomPlusLeft);
        if (b != T && r != T && br != T && b == r && r == br) cBR = TryAddBorderOverlayTileInDirection(c, T, STD_BottomPlusRight);
        bool eT = (!cTL && !cTR) ? TryAddBorderOverlayTileInDirection(c, T, STD_Top) : false;
        bool eB = (!cBL && !cBR) ? TryAddBorderOverlayTileInDirection(c, T, STD_Bottom) : false;
        bool eL = (!cTL && !cBL) ? TryAddBorderOverlayTileInDirection(c, T, STD_Left) : false;
        bool eR = (!cTR && !cBR) ? TryAddBorderOverlayTileInDirection(c, T, STD_Right) : false;
        added = cTL || cTR || cBL || cBR || eT || eB || eL || eR;
    }
    if (added) m_noDecorations.insert(c);
}

void MapGenerator::ExpandBoxInCells(int xMin, int xMax, int yMin, int yMax, const RectInt& prev) {
    bool hasPrev = prev.x != 0 || prev.y != 0 || prev.w != 0 || prev.h != 0;
    for (int x = xMin; x <= xMax; ++x) {
        bool inX = hasPrev && prev.x <= x && x <= prev.xMax();
        for (int y = yMin; y <= yMax; ++y) {
            if (inX && y >= prev.y && y <= prev.yMax()) continue;
            CreateCell(x, y);
        }
    }
}

// ------------------------------------------------------------------ target tracking
Transform* MapGenerator::TrackedTarget() const {
    if (m_target.valid()) return m_target.get();
    WorldMapGridCellTrackable* p = WorldMapGridCellTrackable::player();
    return p ? p->transform() : 0;
}

GridCellId MapGenerator::TargetCell() const {
    Transform* t = TrackedTarget();
    return t ? GetGridCellIdFromWorldPos(t->position2()) : GridCellId();
}

Vec2 MapGenerator::TargetVelocityDir() const {
    Transform* t = TrackedTarget();
    if (!t) return Vec2();
    Rigidbody2D* rb = t->gameObject()->getComponent<Rigidbody2D>();
    return rb ? rb->velocity.normalized() : Vec2();
}

void MapGenerator::fetchRing(const RegionId& c, int ring, std::vector<RegionId>& out) const {
    for (int dx = -ring; dx <= ring; ++dx)
        for (int dy = -ring; dy <= ring; ++dy)
            if (crab_max(abs(dx), abs(dy)) == ring) out.push_back(RegionId(c.X + dx, c.Y + dy));
}

struct RegionDistLess {
    RegionId c;
    bool operator()(const RegionId& a, const RegionId& b) const {
        int da = (a.X - c.X) * (a.X - c.X) + (a.Y - c.Y) * (a.Y - c.Y);
        int db = (b.X - c.X) * (b.X - c.X) + (b.Y - c.Y) * (b.Y - c.Y);
        return da < db;
    }
};

bool MapGenerator::CheckNeedsToExpandRegions(bool force) {
    // C#: RegionId.FetchRegionsCoveringRingAroundRegion (fetchRing), MapGenerator.SortRegionBasedOnDistanceToProjectedPlayerRegion
    GridCellId cell = TargetCell();
    RegionId rid = GetRegionIdFromGridCellId(cell);
    if (!force && m_haveLastRegion && rid == m_lastPlayerRegion && !m_regions.empty()) return false;
    m_lastPlayerRegion = rid;
    m_haveLastRegion = true;
    m_regionsExplored.insert(rid);
    // grow the generated cell box to cover regions +-3 around the player
    RectInt lo = GetGridCellsInsideRegionId(RegionId(rid.X - 3, rid.Y - 3));
    RectInt hi = GetGridCellsInsideRegionId(RegionId(rid.X + 3, rid.Y + 3));
    int xMin = lo.x, yMin = lo.y, xMax = hi.xMax(), yMax = hi.yMax();
    RectInt prev = m_visibleBox;
    ExpandBoxInCells(xMin, xMax, yMin, yMax, prev);
    m_visibleBox = RectInt(xMin, yMin, xMax - xMin, yMax - yMin);
    // region states by ring distance
    std::vector<RegionId> active, high, low;
    active.push_back(rid);
    fetchRing(rid, 1, active);
    fetchRing(rid, 2, high);
    fetchRing(rid, 3, low);
    Vec2 dir = TargetVelocityDir();
    RegionDistLess less;
    less.c = GetRegionIdFromWorldPos(GetWorldPosFromRegionId(rid) + dir * (m_regionWidth * GridCellSize() * 0.5f));
    // the first map has its navmesh straight away, later regions once their states are all set
    if (!m_isMapInitialized) ForceRebuildNavMesh.invoke();
    m_needsRebuildingNavMeshAfterCreatingRegions = m_isMapInitialized;
    std::set<RegionId> keep(active.begin(), active.end());
    keep.insert(high.begin(), high.end());
    keep.insert(low.begin(), low.end());
    // regions left behind are unloaded straight away
    for (int i = (int)m_regionsNeedingUpdating.size() - 1; i >= 0; --i) {
        Region* r = m_regionsNeedingUpdating[i];
        if (keep.count(r->regionId)) continue;
        r->SetRegionState(RS_Inactive);
        m_regionsNeedingUpdating.erase(m_regionsNeedingUpdating.begin() + i);
    }
    if (!m_isMapInitialized) {
        std::sort(active.begin(), active.end(), less);
        SetRegionsToState(active, RS_Active);
    }
    SetRegionsToState(low, RS_LowlySimulated);
    std::sort(high.begin(), high.end(), less);
    SetRegionsToState(high, RS_HighlySimulated);
    if (m_isMapInitialized) SetRegionsToState(active, RS_Active);
    return true;
}

void MapGenerator::SetRegionsToState(const std::vector<RegionId>& regions, ERegionState state) {
    for (u32 i = 0; i < regions.size(); ++i) {
        if (!m_isMapInitialized) DoSetRegionState(regions[i], state);
        else m_pendingStates.push_back(std::make_pair(regions[i], (int)state));
    }
}

void MapGenerator::DoSetRegionState(const RegionId& regionId, ERegionState state) {
    Region* r = GetRegionFromRegionId(regionId, true);
    if (!r) return;
    r->SetRegionState(state);
    if (std::find(m_regionsNeedingUpdating.begin(), m_regionsNeedingUpdating.end(), r) == m_regionsNeedingUpdating.end())
        m_regionsNeedingUpdating.push_back(r);
}

void MapGenerator::UpdateRegions() {
    for (u32 i = 0; i < m_regionsNeedingUpdating.size(); ++i) m_regionsNeedingUpdating[i]->UpdateRegion();
}

// ------------------------------------------------------------------ region states
void Region::SetRegionState(ERegionState regionState) {
    if (regionState == state) {
        if (regionState == RS_LowlySimulated) RemoveEnemiesInRegion();
        return;
    }
    state = regionState;
    if (regionState != RS_Inactive)
        if (MapGenerator* map = MapGenerator::instance()) map->InitializeRegion(this);
    if (highestState < state) highestState = state;
    switch (state) {
    case RS_Inactive: SetRegion_Inactive(true); break;
    case RS_LowlySimulated: SetRegion_LowlySimulated(); break;
    case RS_HighlySimulated: SetRegion_HighlySimulated(); break;
    case RS_Active: SetRegion_Active(); break;
    }
}

// the elements go back to their pools, their data kept (when asked) to recreate them
void Region::SetRegion_Inactive(bool shouldSaveAssociatedMapElements) {
    RemoveEnemiesInRegion();
    CleanupFoodInRegion(true, false);
    ClearInactiveMapElementDatas();
    for (int i = (int)mapElements.size() - 1; i >= 0; --i) {
        if (i >= (int)mapElements.size()) continue;     // an element leaving its pool's parent may have left the list
        AMapElement* e = mapElements[i].get();
        if (!e) {
            CRAB_LOG("Region: found a null element for region (%d, %d)\n", regionId.X, regionId.Y);
            continue;
        }
        if (shouldSaveAssociatedMapElements)
            if (APersistentMapElementData* data = e->GenerateMapElementData()) _inactiveMapElementDatas.push_back(data);
        return_to_spawning_pool(e);
    }
    mapElements.clear();
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->InformOfBanningEnemySpawningInRegion(regionId);
}

void Region::ClearInactiveMapElementDatas() {
    for (u32 i = 0; i < _inactiveMapElementDatas.size(); ++i) delete _inactiveMapElementDatas[i];
    _inactiveMapElementDatas.clear();
}

void Region::SetRegion_Active() { RecreateMapElements(); }

void Region::SetRegion_HighlySimulated() {
    RecreateMapElements();
    timeLastRepopulated = Time::time;
    if (MapGenerator* map = MapGenerator::instance()) map->InitializeEnemiesInRegion(this);
}

void Region::SetRegion_LowlySimulated() {
    RemoveEnemiesInRegion();
    CleanupFoodInRegion(true, false);
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->InformOfBanningEnemySpawningInRegion(regionId);
}

// each kept element comes back from its pool as it was
void Region::RecreateMapElements() {
    if (_inactiveMapElementDatas.empty()) return;
    for (u32 i = 0; i < _inactiveMapElementDatas.size(); ++i)
        if (AMapElement* e = _inactiveMapElementDatas[i]->RegenerateMapElement()) AssociateMapElementToRegion(e);
    ClearInactiveMapElementDatas();
}

void Region::AssociateMapElementToRegion(AMapElement* mapElement) {
    if (!mapElement) return;
    bool known = false;
    for (u32 i = 0; i < mapElements.size() && !known; ++i) known = mapElements[i].get() == mapElement;
    if (!known) mapElements.push_back(Ref<AMapElement>(mapElement));
    mapElement->AssociateToRegion(this);
}

void Region::UnassociateMapElementToRegion(AMapElement* mapElement) {
    for (u32 i = 0; i < mapElements.size(); ++i)
        if (mapElements[i].get() == mapElement) {
            mapElements.erase(mapElements.begin() + i);
            return;
        }
}

void Region::UpdateRegion() {
    if (state == RS_HighlySimulated && timeLastRepopulated + 10.0f <= Time::time) RepopulateEnemiesInRegion();
}

void Region::RepopulateEnemiesInRegion() {
    timeLastRepopulated = Time::time;
    if (MapGenerator* map = MapGenerator::instance()) map->InitializeEnemiesInRegion(this);
}

void Region::RemoveEnemiesInRegion() {
    MapGenerator* map = MapGenerator::instance();
    EnemyDirector* dir = EnemyDirector::instance();
    for (int i = (int)enemiesInRegion.size() - 1; i >= 0; --i) {
        if (i >= (int)enemiesInRegion.size()) continue;      // enemies moving to another region leave the list
        BasicEnemyCharacter* e = enemiesInRegion[i].get();
        if (!e) continue;
        WorldMapGridCellTrackable* t = e->GridCellTrackable();
        Region* current = t && map ? map->GetRegionFromRegionId(t->CurrentRegionId(), false) : 0;
        if (current == this) {
            AIDetectionController* ai = e->detection();
            BossEntity* boss = ai && (ai->IsBoss() || ai->IsFinalBoss()) ? e->getComponent<BossEntity>() : 0;
            if (boss && dir && dir->IsCurrentActiveBoss(boss)) {
                CRAB_LOG("Region: found an active boss in region (%d,%d) while trying to unload it: killing it\n", regionId.X, regionId.Y);
                if (e->CharacterHealth) e->CharacterHealth->Kill();
            } else {
                e->Despawn();
            }
        } else if (current && current->allowsEnemies()) {
            current->AssociateEnemyToRegion(e);
        } else {
            CRAB_LOG("Region: found an enemy in region (%d,%d) when it belongs to another region\n", regionId.X, regionId.Y);
            e->Despawn();
        }
    }
    enemiesInRegion.clear();
}

void Region::CleanupFoodInRegion(bool includeMutagenPoints, bool includeBossFruit) {
    for (int i = (int)ediblesInRegion.size() - 1; i >= 0; --i) {
        if (i >= (int)ediblesInRegion.size()) continue;      // returned food leaves the list
        EdibleItem* e = ediblesInRegion[i].get();
        if (!e) continue;
        int type = e->EdibleType();
        if (type == EdibleType_MimicFruit || (type == EdibleType_MutagenPoint && !includeMutagenPoints) ||
            (type == EdibleType_BossFruit && !includeBossFruit))
            continue;
        e->ReturnToSpawningPool();
    }
    ediblesInRegion.clear();
}

void Region::AssociateEdibleItemToRegion(EdibleItem* edibleItem) {
    if (!edibleItem) return;
    for (u32 i = 0; i < ediblesInRegion.size(); ++i)
        if (ediblesInRegion[i].get() == edibleItem) {
            CRAB_LOG("Region: tried adding the same edible item to the existing list\n");
            break;
        }
    ediblesInRegion.push_back(Ref<EdibleItem>(edibleItem));
}

void Region::UnassociateEdibleItemToRegion(EdibleItem* edibleItem) {
    if (!edibleItem) return;
    for (u32 i = 0; i < ediblesInRegion.size(); ++i)
        if (ediblesInRegion[i].get() == edibleItem) {
            ediblesInRegion.erase(ediblesInRegion.begin() + i);
            return;
        }
}

Region::~Region() {
    ClearInactiveMapElementDatas();
    for (u32 i = 0; i < mapElements.size(); ++i)
        if (AMapElement* e = mapElements[i].get())
            if (e->AssociatedRegion == this) e->AssociatedRegion = 0;
    for (u32 i = 0; i < ediblesInRegion.size(); ++i)
        if (EdibleItem* e = ediblesInRegion[i].get()) e->ForgetRegion(this);
    if (EnemyDirector* dir = EnemyDirector::instance()) {
        std::map<BasicEnemyCharacter*, Region*>& associated = dir->CurrentRegionAssociatedToEnemy;
        for (std::map<BasicEnemyCharacter*, Region*>::iterator it = associated.begin(); it != associated.end();)
            if (it->second == this) associated.erase(it++);
            else ++it;
    }
}

void Region::AssociateEnemyToRegion(BasicEnemyCharacter* enemy) {
    if (!enemy) return;
    WorldMapGridCellTrackable* t = enemy->GridCellTrackable();
    if (t && t->CurrentRegionId() != regionId)
        CRAB_LOG("Region: associating an enemy in region (%d,%d) when it belongs to (%d,%d)\n", regionId.X, regionId.Y,
                 t->CurrentRegionId().X, t->CurrentRegionId().Y);
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    std::map<BasicEnemyCharacter*, Region*>& associated = dir->CurrentRegionAssociatedToEnemy;
    std::map<BasicEnemyCharacter*, Region*>::iterator it = associated.find(enemy);
    if (it != associated.end() && it->second && it->second != this) {
        std::vector<Ref<BasicEnemyCharacter> >& previous = it->second->enemiesInRegion;
        for (u32 i = 0; i < previous.size(); ++i)
            if (previous[i].get() == enemy) {
                previous.erase(previous.begin() + i);
                associated.erase(it);
                break;
            }
    }
    bool listed = false;
    for (u32 i = 0; i < enemiesInRegion.size() && !listed; ++i) listed = enemiesInRegion[i].get() == enemy;
    if (!listed) enemiesInRegion.push_back(Ref<BasicEnemyCharacter>(enemy));
    associated[enemy] = this;
}

void Region::UnassociateEnemyToRegion(BasicEnemyCharacter* enemy) {
    for (u32 i = 0; i < enemiesInRegion.size(); ++i) {
        if (enemiesInRegion[i].get() != enemy) continue;
        enemiesInRegion.erase(enemiesInRegion.begin() + i);
        if (EnemyDirector* dir = EnemyDirector::instance()) dir->CurrentRegionAssociatedToEnemy.erase(enemy);
        return;
    }
}

// ------------------------------------------------------------------ region population
void Region::PopulateEmptyGridCells(std::vector<GridCellId>& gridCells, std::map<int, std::vector<GridCellId> >* terrainTypesInRegion,
                                    int optionalTerrainTypeToCheck) const {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return;
    bool anyBramble = map->IsBlockingBrambleInPlay();
    for (int x = cells.x; x <= cells.xMax(); ++x)
        for (int y = cells.y; y <= cells.yMax(); ++y) {
            GridCellId c(x, y);
            if (anyBramble && map->IsGridCellInBlockingBrambleArea(c)) continue;
            int terrain = map->GetTerrainTypeAtGridCell(c);
            if (optionalTerrainTypeToCheck != TT_Invalid && terrain != optionalTerrainTypeToCheck) continue;
            gridCells.push_back(c);
            if (terrain != TT_Invalid && terrainTypesInRegion) (*terrainTypesInRegion)[terrain].push_back(c);
        }
}

void Region::PopulateKnownElements(std::vector<Ref<AMapElement> >& elements) const {
    for (u32 i = 0; i < mapElements.size(); ++i) elements.push_back(mapElements[i]);
}

void MapGenerator::PopulateSurroundingAreasAndNearbyEmptyGridCells(const RegionId& currentRegionId, std::vector<GridCellId>& emptyGridCellsInOwnRegion,
                                                                   std::vector<Ref<AMapElement> >& spawningRadiusElementsToAvoid,
                                                                   int optionalTerrainTypeToCheck) {
    for (int x = currentRegionId.X - 1; x <= currentRegionId.X + 1; ++x)
        for (int y = currentRegionId.Y - 1; y <= currentRegionId.Y + 1; ++y) {
            Region* r = GetRegionFromRegionId(RegionId(x, y), false);
            if (!r) {
                CRAB_LOG("MapGenerator: Unable to find created region (%d, %d)\n", x, y);
                continue;
            }
            r->PopulateEmptyGridCells(emptyGridCellsInOwnRegion, 0, optionalTerrainTypeToCheck);
            r->PopulateKnownElements(spawningRadiusElementsToAvoid);
        }
}

// the cells of the region, shuffled by the run seed, and the elements already around it
void MapGenerator::RefreshKnownGridCellsAndTerrainTypesInRegion(Region* r) {
    m_reusableSpawnedElements.clear();
    for (int x = r->regionId.X - 1; x <= r->regionId.X + 1; ++x)
        for (int y = r->regionId.Y - 1; y <= r->regionId.Y + 1; ++y)
            if (Region* n = GetRegionFromRegionId(RegionId(x, y), false)) n->PopulateKnownElements(m_reusableSpawnedElements);
    m_reusableCells.clear();
    for (int t = TT_Grass; t <= TT_Snow; ++t) m_reusableTerrainTypesInRegion[t].clear();
    r->PopulateEmptyGridCells(m_reusableCells, &m_reusableTerrainTypesInRegion);
    shuffle_deterministic(m_reusableCells, m_listShuffler);
}

// the first time the region is simulated: POIs, food spawners, map elements and the ground decorations
void MapGenerator::InitializeRegion(Region* r) {
    if (r->state < RS_HighlySimulated || r->highestState >= RS_HighlySimulated) return;
    RefreshKnownGridCellsAndTerrainTypesInRegion(r);
    InitializePoisInRegion(r);
    InitializeFoodSpawnersInRegion(r);
    InitializeMapElementsInRegion(r);
    InitializeMushroomsInRegion(r);
    InitializeTileDecorationsInRegion(r);
    r->highestState = r->state;
    OnRegionInitialized.invoke(r);
    m_reusableSpawnedElements.clear();
}

// ------------------------------------------------------------------ enemies
void MapGenerator::InitializeEnemiesInRegion(Region* region) {
    // C#: MapGenerator.DoInitializeEnemiesInRegion, MapGenerator.CanPotentiallyCreateMoreEnemiesInRegion
    TimeManager* tm = TimeManager::instance();
    if (!tm || !region) return;
    MinMaxInt range = tm->GetCurrentNumEnemiesToSpawnPerRegion();
    if (range.max - region->NumEnemiesInRegion() < 1) return;
    RefreshKnownGridCellsAndTerrainTypesInRegion(region);
    // UnityEngine.Random.Range(int, int): the top of the range is excluded here
    int numEnemiesToSpawn = Random::range(range.min, range.max) - region->NumEnemiesInRegion();
    EnemyDirector* dir = EnemyDirector::instance();
    EnemyMappings* mappings = EnemyMappings::Instance();
    if (numEnemiesToSpawn <= 0 || !dir || !mappings) return;
    // (DebugGameOptions.NPCsDisableDynamicallySpawningAI: no debug options on the console)
    SerializedDict ranks, types;
    ranks.load(tm->GetCurrentEnemyRankSpawnWeights());
    types.load(tm->GetCurrentEnemyTypeSpawnWeights());
    m_reusableEnemyRanks.clear();
    m_reusableEnemyRankWeights.clear();
    for (u32 i = 0; i < ranks.size(); ++i) {
        m_reusableEnemyRanks.push_back(ranks.keys.i32(i));
        m_reusableEnemyRankWeights.push_back(ranks.values.f32(i) * tm->EnemyRankSpawnWeightScale(ranks.keys.i32(i)));
    }
    // the archetypes this region has terrain for (during the gameplay tutorial's first minutes only the archetypes
    // allowed during the initial tutorial)
    bool onlyTutorialArchetypes = false;
    if (TutorialManager* tut = TutorialManager::instance())
        if (tut->IsInGameplayTutorial() && tut->PreventSpawningPredatorsWhileInTutorial())
            onlyTutorialArchetypes = (float)tm->ProgressTime_TotalSecondsPassedSoFar(false) <= tut->MaxTimeToPreventPredatorsWhileInTutorial();
    m_reusableEnemyTypes.clear();
    m_reusableEnemyTypeWeights.clear();
    for (u32 i = 0; i < types.size(); ++i) {
        int archetype = types.keys.i32(i);
        float weight = types.values.f32(i);
        if (archetype == 0 || !(weight > 0)) continue;
        if (onlyTutorialArchetypes && !IsAllowedToSpawnDuringInitialTutorial(archetype)) continue;
        EnemyLoadout loadout;
        if (!mappings->TryGetEnemyLoadout(archetype, loadout)) {
            CRAB_LOG("MapGenerator: unable to find the EnemyLoadout defined for %d\n", archetype);
            continue;
        }
        if (!IsSupportedTerrainType(loadout.SupportedTerrainsToSpawnIn())) continue;
        m_reusableEnemyTypes.push_back(archetype);
        m_reusableEnemyTypeWeights.push_back(weight);
    }
    if (m_reusableEnemyTypes.empty()) return;
    bool anyBramble = !m_cellsAssociatedWithBlockingBramble.empty();
    while (!m_reusableCells.empty() && numEnemiesToSpawn > 0 && !m_reusableEnemyTypes.empty() &&
           dir->CurrentNumEnemiesSpawned() < dir->MaxNumEnemiesAllowed()) {
        int typeIndex = pick_weighted(&m_reusableEnemyTypeWeights[0], (int)m_reusableEnemyTypeWeights.size(), m_enemyArchetypesRandom);
        int archetype = typeIndex >= 0 ? m_reusableEnemyTypes[typeIndex] : 0;
        if (archetype == 0) {
            CRAB_LOG("MapGenerator: no valid weighting provided for InitializeEnemiesInRegion\n");
            return;
        }
        EnemyLoadout loadout;
        if (!mappings->TryGetEnemyLoadout(archetype, loadout)) {
            CRAB_LOG("MapGenerator: unable to find the EnemyLoadout defined for %d\n", archetype);
            continue;
        }
        int cellIndex = (int)m_reusableCells.size();
        while (--cellIndex >= 0) {
            const GridCellId& c = m_reusableCells[cellIndex];
            if (anyBramble && IsGridCellInBlockingBrambleArea(c)) continue;
            if (loadout.CanSpawnInTerrain(GetTerrainTypeAtGridCell(c))) break;
        }
        if (cellIndex >= 0) {
            GridCellId cell = m_reusableCells[cellIndex];
            m_reusableCells.erase(m_reusableCells.begin() + cellIndex);
            int rankIndex = m_reusableEnemyRanks.empty() ? -1
                          : pick_weighted(&m_reusableEnemyRankWeights[0], (int)m_reusableEnemyRankWeights.size(), m_enemyRanksRandom);
            int rank = rankIndex >= 0 ? m_reusableEnemyRanks[rankIndex] : EnemyRank_Basic;
            int shiny = dir->GetRandomShinyState();
            if (!loadout.GetOfRankOrLower(rank, shiny).isNull()) {
                EnemySpawnInfo info(cell, archetype, rank, shiny);
                bool isBoss = dir->TryConvertToSuitableBossSpawnInfo(info);
                if (dir->RequestEnqueueSpawning(info, false, false, isBoss ? &OnSpawnedWildBoss : &OnSpawnedRegularEnemy, this)) {
                    --numEnemiesToSpawn;
                    // a mimic comes with up to three of the lesser mimic on the cells left of and below it
                    int packArchetype = archetype == EnemyArchetype_Mimic ? EnemyArchetype_Mimic
                                      : (archetype == EnemyArchetype_Mimic_Mid || archetype == EnemyArchetype_Mimic_Late) ? archetype - 1 : 0;
                    if (packArchetype) {
                        int extra = Random::range(0, 4);
                        GridCellId at(cell.X - 1, cell.Y);
                        bool stepDown = true;
                        while (extra > 0 && numEnemiesToSpawn > 0) {
                            EnemySpawnInfo mimic(at, packArchetype, EnemyRank_Basic, Shiny_Regular);
                            bool mimicIsBoss = dir->TryConvertToSuitableBossSpawnInfo(mimic);
                            if (!dir->RequestEnqueueSpawning(mimic, false, false, mimicIsBoss ? &OnSpawnedWildBoss : &OnSpawnedRegularEnemy, this))
                                break;
                            --extra;
                            --numEnemiesToSpawn;
                            if (stepDown) --at.Y;
                            else ++at.X;
                            stepDown = !stepDown;
                        }
                    }
                    continue;
                }
            }
        }
        // no cell this archetype spawns on, no prefab of the rank, or the spawn was refused: it is done here
        m_reusableEnemyTypes.erase(m_reusableEnemyTypes.begin() + typeIndex);
        m_reusableEnemyTypeWeights.erase(m_reusableEnemyTypeWeights.begin() + typeIndex);
    }
}

// the enemy's IAdditionalMapElementsSpawners add their map elements (BurrowHunter: the burrow a burrowing enemy digs
// next to where it spawns)
void MapGenerator::OnSpawnedRegularEnemy(Component*, BasicEnemyCharacter* enemyCharacter) {
    if (!enemyCharacter) return;
    std::vector<BurrowHunter*> additionalSpawnedObjects;
    enemyCharacter->gameObject()->getComponentsInChildren<BurrowHunter>(additionalSpawnedObjects);
    for (u32 i = 0; i < additionalSpawnedObjects.size(); ++i)
        if (additionalSpawnedObjects[i]) additionalSpawnedObjects[i]->AddAdditionalMapElements(enemyCharacter);
}

void MapGenerator::OnSpawnedWildBoss(Component* listener, BasicEnemyCharacter* enemyCharacter) {
    OnSpawnedRegularEnemy(listener, enemyCharacter);
    if (BossEntity* boss = enemyCharacter ? enemyCharacter->getComponent<BossEntity>() : 0) boss->InitializeBoss(true);
}

// ------------------------------------------------------------------ patches (never placed in the game)
bool MapGenerator::IsGoodTileForPatch(const GridCellId& c, const RectInt& b, int terrain) const {
    if (c.X <= b.x || c.X >= b.xMax() || c.Y <= b.y || c.Y >= b.yMax()) return false;
    if (GetTerrainTypeAtGridCell(c) != terrain) return false;
    return GetNumTilesToDifferentBiome(c) > 3;
}

// ------------------------------------------------------------------ decorations
// the whole block (topLeft and the rows below it) is one terrain without decorations yet
bool MapGenerator::CanCreateTileDecorationOfOverlaySizeAtGridCell(const GridCellId& topLeft, int width, int height) const {
    int own = GetTerrainTypeAtGridCell(topLeft);
    for (int x = topLeft.X; x <= topLeft.X + width - 1; ++x)
        for (int y = topLeft.Y - height + 1; y <= topLeft.Y; ++y) {
            GridCellId g(x, y);
            if (GetTerrainTypeAtGridCell(g) != own) return false;
            if (m_noDecorations.count(g)) return false;
        }
    return true;
}

// the block of rule tiles, then its cells and a one-cell ring around it take no more decorations
void MapGenerator::CreateTileDecorationAtGridCell(Tilemap* tilemap, const GridCellId& topLeft, int width, int height, TileBase* ruleTile) {
    if (!tilemap) return;
    int bottom = topLeft.Y - height + 1;
    std::vector<TileBase*> block(width * height, ruleTile);
    tilemap->setTilesBlock(topLeft.X, bottom, width, height, &block[0]);
    int right = topLeft.X + width;
    for (int x = topLeft.X; x <= right - 1; ++x)
        for (int y = bottom; y <= topLeft.Y; ++y) m_noDecorations.insert(GridCellId(x, y));
    for (int x = topLeft.X - 1; x <= right; ++x) {
        m_noDecorations.insert(GridCellId(x, bottom - 1));
        m_noDecorations.insert(GridCellId(x, topLeft.Y + 1));
    }
    for (int y = bottom - 1; y <= topLeft.Y + 1; ++y) {
        m_noDecorations.insert(GridCellId(topLeft.X - 1, y));
        m_noDecorations.insert(GridCellId(right, y));
    }
}

// density x the region's cells worth of decoration tiles; each cell tries the terrain's sizes from a seeded start, the
// rule tile picked from the region's sample
void MapGenerator::InitializeTileDecorationsInRegion(Region* r) {
    if (m_decorationsDensity <= 0) return;
    int numCells = (int)m_reusableCells.size();
    int budget = round_half_even((double)((float)numCells * m_decorationsDensity));
    for (int i = 0; i < numCells; ++i) {
        if (budget < 1) return;
        GridCellId c = m_reusableCells[i];
        if (m_noDecorations.count(c)) continue;
        int terrain = GetTerrainTypeAtGridCell(c);
        if (terrain == TT_Invalid) continue;
        const TerrainTileMapData* td = GetTerrainTileData(terrain);
        if (!td) continue;
        int n = (int)td->decorations.size();
        if (n == 0) continue;
        int start = round_half_even((double)(m_decorationsStartOffset.noiseClamp01(c.X, c.Y) * (float)n));
        for (int k = 0; k < n; ++k) {
            int idx = start + k;
            if (idx >= n) idx -= n;
            const TerrainTileMapData::Deco& d = td->decorations[idx];
            if (!CanCreateTileDecorationOfOverlaySizeAtGridCell(c, d.w, d.h)) continue;
            DeterministicNoise::Provider rnd = m_decorationsTilesToUse.provider(r->regionId.X, r->regionId.Y, 0.0f);
            std::vector<float> w(d.tiles.size());
            for (u32 q = 0; q < d.tiles.size(); ++q) w[q] = d.tiles[q].weight;
            int pick = pick_weighted(&w[0], (int)w.size(), rnd);
            if (pick < 0 || !d.tiles[pick].tile) {
                CRAB_LOG("[MapGenerator] decoration data for %dx%d on terrain %d does not have a rule tile\n", d.w, d.h, terrain);
                continue;
            }
            CreateTileDecorationAtGridCell(td->decorationsTilemap, c, d.w, d.h, d.tiles[pick].tile);
            budget -= d.h * d.w;
        }
    }
}

// ------------------------------------------------------------------ element spawning
// the cells under the square of the given radius around the cell's corner
void MapGenerator::CellRangeAround(const GridCellId& origin, float radius, GridCellId& mn, GridCellId& mx) const {
    Vec2 p = GetWorldPosFromGridCellId(origin, false);
    mn = GetGridCellIdFromWorldPos(Vec2(p.x - radius, p.y - radius));
    mx = GetGridCellIdFromWorldPos(Vec2(p.x + radius, p.y + radius));
}

bool MapGenerator::IsSurroundedByCorrectTerrainTypes(const GridCellId& c, float radiusSurrounding) const {
    GridCellId mn, mx;
    CellRangeAround(c, radiusSurrounding, mn, mx);
    int own = GetTerrainTypeAtGridCell(c);
    for (int x = mn.X; x <= mx.X; ++x)
        for (int y = mn.Y; y <= mx.Y; ++y)
            if (GetTerrainTypeAtGridCell(x, y) != own) return false;
    return true;
}

// no known element closer than the two radii together
bool MapGenerator::IsFarEnoughAwayFromOtherSpawnedElementsInRegion(const GridCellId& c, const std::vector<Ref<AMapElement> >& otherSpawnedElements,
                                                                   float spaceNeeded) {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return true;
    Vec2 p = map->GetWorldPosFromGridCellId(c, false);
    for (u32 i = 0; i < otherSpawnedElements.size(); ++i) {
        AMapElement* e = otherSpawnedElements[i].get();
        if (!e) continue;
        if ((e->transform()->position2() - p).length() < e->RadiusOfSpaceToNextObjectNeeded() + spaceNeeded) return false;
    }
    return true;
}

void MapGenerator::ClearPotentialRadiusOfGridSquares(const GridCellId& origin, std::vector<GridCellId>& gridCells, float radiusSurrounding) const {
    GridCellId mn, mx;
    CellRangeAround(origin, radiusSurrounding, mn, mx);
    for (int x = mn.X; x <= mx.X; ++x)
        for (int y = mn.Y; y <= mx.Y; ++y) {
            std::vector<GridCellId>::iterator it = std::find(gridCells.begin(), gridCells.end(), GridCellId(x, y));
            if (it != gridCells.end()) gridCells.erase(it);
        }
}

// any supported terrain present in the region
// a blank list means every terrain
bool MapGenerator::IsSupportedTerrainType(const Node& supportedTerrains) const {
    if (!supportedTerrains.size()) return true;
    for (u32 i = 0; i < supportedTerrains.size(); ++i) {
        int t = supportedTerrains.i32(i);
        if (t == TT_Invalid) continue;
        std::map<int, std::vector<GridCellId> >::const_iterator it = m_reusableTerrainTypesInRegion.find(t);
        if (it != m_reusableTerrainTypesInRegion.end() && !it->second.empty()) return true;
    }
    return false;
}

AMapElement* MapGenerator::SpawnMapElementInstance(const ObjRef& prefab, const Vec2& pos, Transform* parent) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    Vec3 position(pos.x, pos.y, 0);
    return pool ? pool->GetInstance<AMapElement>(prefab, parent, &position) : 0;
}

void MapGenerator::AssociateMapElementToRegion(AMapElement* mapElement, const Vec2& pos) {
    if (!mapElement) return;
    GetRegionFromRegionId(GetRegionIdFromWorldPos(pos), true)->AssociateMapElementToRegion(mapElement);
}

void MapGenerator::UnassociateMapElementToRegion(AMapElement* mapElement) {
    if (!mapElement || !mapElement->AssociatedRegion) return;
    mapElement->AssociatedRegion->UnassociateMapElementToRegion(mapElement);
    mapElement->AssociatedRegion = 0;
}

ObjRef MapGenerator::GetMapElementPrefab(int mapElement) const {
    static const Key kMappings("_mapElementsMappings"), kPrefab("_prefab");
    if (!m_mapElementsMappings.valid()) return ObjRef();
    SerializedDict maps;
    maps.load(m_mapElementsMappings[kMappings]);
    Node mapping = maps.findInt(mapElement);
    return mapping.valid() ? mapping[kPrefab].asRef() : ObjRef();
}

ObjRef MapGenerator::TryGetMushroomPrefab(int mushroomVariant) const {
    static const Key kMushrooms("_mushroomVariantMappings");
    if (!m_mapElementsMappings.valid()) return ObjRef();
    SerializedDict maps;
    maps.load(m_mapElementsMappings[kMushrooms]);
    Node mapping = maps.findInt(mushroomVariant);
    return mapping.valid() ? mapping.asRef() : ObjRef();
}

// a draw of the time bracket's mushrooms per region (by the vegetation and density bonuses), each on the last free
// cell out of the water
void MapGenerator::InitializeMushroomsInRegion(Region*) {
    // C#-ok: _mushroomManager (MushroomManager::instance)
    TimeManager* tm = TimeManager::instance();
    WorldStats* ws = WorldStats::Instance();
    MushroomManager* mm = MushroomManager::instance();
    if (!tm || !ws) return;
    MinMaxFloat range = tm->GetCurrentNumMushroomsToSpawnPerRegion();
    float numToSpawn = (float)RoundingHelpers::RoundWithChanceToInt(ws->CalculateNumberOfMushroomsPerRegion() * Random::range(range.min, range.max));
    if (!(0.0f < numToSpawn) || !mm) return;
    for (int index = (int)m_reusableCells.size() - 1; index > 0 && 0.0f < numToSpawn; --index) {
        const GridCellId cell = m_reusableCells[index];
        if (GetTerrainTypeAtGridCell(cell) == TT_Water) continue;
        EdibleMushroom* mushroom = 0;
        if (!mm->TrySpawnRandomMushroom(cell, mushroom)) continue;
        numToSpawn -= 1.0f;
        m_reusableCells.erase(m_reusableCells.begin() + index);
    }
}

// the terrain's food spawners, picked by HashCode.Combine(x, y) (which changes from one launch to the next)
ObjRef MapGenerator::GetFoodSpawnerPrefabAtGridCell(const GridCellId& c) const {
    const TerrainTileMapData* td = GetTerrainTileData(GetTerrainTypeAtGridCell(c));
    if (!td || td->foodSpawners.empty()) return ObjRef();
    int h = HashCode::Combine(c.X, c.Y);
    int idx = (h < 0 ? -h : h) % (int)td->foodSpawners.size();
    if (idx < 0) return ObjRef();       // int.MinValue: the game's index would be out of range
    return td->foodSpawners[idx];
}

AMapElement* MapGenerator::CreateFoodSpawner(const GridCellId& c, const ObjRef& prefab) {
    Region* r = GetRegionFromRegionId(GetRegionIdFromGridCellId(c), false);
    AMapElement* e = SpawnMapElementInstance(prefab, GetWorldPosFromGridCellId(c, false), m_foodSpawnerParent);
    if (e && r) r->AssociateMapElementToRegion(e);
    return e;
}

// (vegetation % + 1) x the time bracket's food providers per region, from the last of the shuffled cells; until the map
// is up, never within 3 cells of the start axes
void MapGenerator::InitializeFoodSpawnersInRegion(Region* r) {
    (void)r;
    TimeManager* tm = TimeManager::instance();
    WorldStats* ws = WorldStats::Instance();
    if (!tm || !ws) return;
    int count = RoundingHelpers::RoundWithChanceToInt((ws->VegetationSpawningPercentageIncrease.floatValue() + 1.0f) * tm->GetNumFoodProvidersPerRegion());
    int index = (int)m_reusableCells.size() - 1;
    while (count >= 1 && index >= 0) {
        GridCellId c = m_reusableCells[index];
        int next = index - 1;
        bool allowed = m_isMapInitialized || crab_min(abs(c.X), abs(c.Y)) > 3;
        if (allowed) {
            ObjRef prefab = GetFoodSpawnerPrefabAtGridCell(c);
            if (prefab.isNull()) return;
            float radius = AMapElement::PrefabRadiusOfSpaceToNextObjectNeeded(prefab);
            if (IsSurroundedByCorrectTerrainTypes(c, radius) &&
                IsFarEnoughAwayFromOtherSpawnedElementsInRegion(c, m_reusableSpawnedElements, radius)) {
                if (AMapElement* e = CreateFoodSpawner(c, prefab)) {
                    m_reusableSpawnedElements.push_back(Ref<AMapElement>(e));
                    ClearPotentialRadiusOfGridSquares(c, m_reusableCells, e->RadiusOfSpaceToNextObjectNeeded());
                    int size = (int)m_reusableCells.size();
                    if (size - 1 <= next) index = size;
                    --count;
                    next = index - 1;
                }
            }
        }
        index = next;
    }
}

// the time bracket's map elements: a count from the region's sample, then a type per pick (from the first cell's sample)
// placed in the first cell that takes it; a type no cell takes leaves the pool
// C#: MapElementsMappings.TryGetMapElement, MapElementsMappings.get_Instance, MapElementsMappingData.get_IsValid
void MapGenerator::InitializeMapElementsInRegion(Region* r) {
    shuffle_deterministic(m_reusableCells, m_listShuffler);
    TimeManager* tm = TimeManager::instance();
    if (!tm || !m_mapElementsMappings.valid()) return;
    static const Key kMappings("_mapElementsMappings"), kPrefab("_prefab"), kTerr("_supportedTerrainsToSpawnIn"), kME("MapElement");
    SerializedDict rates;
    rates.load(tm->GetCurrentMapElementsTypeSpawnRates());
    SerializedDict maps;
    maps.load(m_mapElementsMappings[kMappings]);
    std::vector<int> ids;
    std::vector<float> weights;
    for (u32 i = 0; i < rates.size(); ++i) {
        float w = rates.values.f32(i);
        if (!(w > 0.0f)) continue;
        int id = rates.keys.at(i)[kME].asInt();
        Node mapping = maps.findInt(id);
        if (!mapping.valid() || mapping[kPrefab].asRef().isNull()) {
            CRAB_LOG("[MapGenerator] Unable to find valid MapElementsMappingData defined for %d\n", id);
            continue;
        }
        if (!IsSupportedTerrainType(mapping[kTerr])) continue;
        ids.push_back(id);
        weights.push_back(w);
    }
    if (ids.empty()) return;
    MinMaxInt range = tm->GetCurrentNumMapElementsPerRegion();
    DeterministicNoise::Provider countRnd = m_mapElementsNoise.provider(r->regionId.X, r->regionId.Y, 1298.312f);
    int count = countRnd.nextInt(range.min, range.max);
    Tilemap* grass = m_groundMaps[TT_Grass];
    Vec2 cellSize = grass ? grass->cellStep() : Vec2(4, 4);
    while (!m_reusableCells.empty() && count >= 1 && !ids.empty()) {
        DeterministicNoise::Provider rnd = m_mapElementsNoise.provider(m_reusableCells[0].X, m_reusableCells[0].Y,
                                                                      (float)ids.size() * 123.123f * (float)count * (float)m_reusableCells.size());
        int picked = pick_weighted(&weights[0], (int)weights.size(), rnd);
        if (picked < 0) return;
        Node mapping = maps.findInt(ids[picked]);
        ObjRef prefab = mapping[kPrefab].asRef();
        Node terrains = mapping[kTerr];
        bool spawned = false;
        int numCells = (int)m_reusableCells.size();
        for (int i = 0; i < numCells; ++i) {
            GridCellId c = m_reusableCells[i];
            int terrain = GetTerrainTypeAtGridCell(c);
            // C#: MapElementsMappingData.CanSpawnInTerrain: no list means every terrain
            bool canSpawn = terrains.size() == 0;
            for (u32 q = 0; q < terrains.size() && !canSpawn; ++q) canSpawn = terrains.i32(q) == terrain;
            if (!canSpawn) continue;
            float radius = AMapElement::PrefabRadiusOfSpaceToNextObjectNeeded(prefab);
            if (!IsSurroundedByCorrectTerrainTypes(c, radius)) continue;
            if (!IsFarEnoughAwayFromOtherSpawnedElementsInRegion(c, m_reusableSpawnedElements, radius)) continue;
            Vec2 p = GetWorldPosFromGridCellId(c, false);
            p.x += Random::range(-cellSize.x * 0.25f, cellSize.x * 0.25f);
            p.y += Random::range(-cellSize.y * 0.25f, cellSize.y * 0.25f);
            AMapElement* e = SpawnMapElementInstance(prefab, p, 0);
            if (!e) continue;
            m_reusableSpawnedElements.push_back(Ref<AMapElement>(e));
            m_reusableCells.erase(m_reusableCells.begin() + i);
            r->AssociateMapElementToRegion(e);
            --count;
            ClearPotentialRadiusOfGridSquares(c, m_reusableCells, e->RadiusOfSpaceToNextObjectNeeded());
            spawned = true;
            break;
        }
        if (!spawned) {
            ids.erase(ids.begin() + picked);
            weights.erase(weights.begin() + picked);
        }
    }
}

std::set<int> MapGenerator::BannedPOIs;

// (the game nukes the map elements and the map, then recreates it from the run's seed: the extinction level in the
// seed randoms makes it another world; the run's banned POIs stay)
void MapGenerator::RecreateMapForEndless() {
    m_isMapInitialized = false;
    NukeMapElements();
    RecreateMap(false);
}

// InitializePoisInRegion leaves banned POIs out
void MapGenerator::AddBannedPoi(int bannedPoi) {
    BannedPOIs.insert(bannedPoi);
    CRAB_LOG("[MapGenerator] Banned POI %d\n", bannedPoi);
}

// a POI by the region's sample against the time bracket's chance (plus a pity buff that grows each region without one);
// never in the 3x3 regions around the start
void MapGenerator::InitializePoisInRegion(Region* r) {
    if (!m_poiMappings.valid()) return;
    if (abs(r->regionId.X) < 2 && abs(r->regionId.Y) < 2) return;
    TimeManager* tm = TimeManager::instance();
    WorldStats* ws = WorldStats::Instance();
    if (!tm || !ws) return;
    static const Key kMappings("_poiMappings"), kPrefab("_prefab"), kTerr("_supportedTerrainsToSpawnIn"),
        kPity("_poiPityTimerSpawnChanceIncrease");
    float pityIncrease = m_poiMappings[kPity].asFloat();
    float chance = tm->GetCurrentPointOfInterestSpawnChancePerRegion() * ws->PointOfInterestSpawnChancePerRegionMultiplier + m_poiPityTimerSpawnChanceBuff;
    if (chance < m_poiNoise.noiseClamp01(r->regionId.X, r->regionId.Y)) {
        m_poiPityTimerSpawnChanceBuff = pityIncrease + m_poiPityTimerSpawnChanceBuff;
        return;
    }
    // each POI the time bracket allows (a valid mapping, terrain in this region, not banned): its weight scaled by how
    // much of the region its terrains cover (and how many of them are here), kept between 1 and the bracket's weight
    SerializedDict rates;
    rates.load(tm->GetCurrentPointOfInterestTypeSpawnWeights());
    SerializedDict maps;
    maps.load(m_poiMappings[kMappings]);
    std::vector<int> ids;
    std::vector<float> weights;
    float regionCells = (float)((r->cells.h + 1) * (r->cells.w + 1));
    for (u32 i = 0; i < rates.size(); ++i) {
        int poi = rates.keys.i32(i);
        Node mapping = maps.findInt(poi);
        if (!mapping.valid() || mapping[kPrefab].asRef().isNull()) {
            CRAB_LOG("[MapGenerator] Unable to find valid PoiMappingData defined for %d\n", poi);
            continue;
        }
        float w = rates.values.f32(i);
        Node supported = mapping[kTerr];
        if (!IsSupportedTerrainType(supported) || w == 0.0f || BannedPOIs.count(poi)) continue;
        if (supported.size()) {
            int covered = 0, present = 0;
            for (u32 q = 0; q < supported.size(); ++q) {
                std::map<int, std::vector<GridCellId> >::const_iterator it = m_reusableTerrainTypesInRegion.find(supported.i32(q));
                int n = it == m_reusableTerrainTypesInRegion.end() ? 0 : (int)it->second.size();
                if (n < 1) continue;
                covered += n;
                ++present;
            }
            float coverage = (float)covered / regionCells;
            if (present != (int)supported.size()) coverage *= (float)present / (float)supported.size();
            float scaled = coverage * w;
            w = scaled < 1.0f ? 1.0f : (scaled <= w ? scaled : w);
        }
        ids.push_back(poi);
        weights.push_back(w);
    }
    if (ids.empty() || m_reusableCells.empty()) return;
    int numToSpawn = 1;
    DeterministicNoise::Provider rnd = m_poiNoise.provider(m_reusableCells[0].X, m_reusableCells[0].Y,
                                                          (float)(numToSpawn * (int)ids.size()) + (float)m_reusableCells.size() / 124.2671f);
    int picked = pick_weighted(&weights[0], (int)weights.size(), rnd);
    if (picked < 0) return;
    Node mapping = maps.findInt(ids[picked]);
    ObjRef prefab = mapping[kPrefab].asRef();
    Node terrains = mapping[kTerr];
    static const Key kReqMin("_requireMinDepth"), kMin("_minDepth"), kReqMax("_requireMaxDepth"), kMax("_maxDepth");
    bool requireMin = mapping[kReqMin].asBool(), requireMax = mapping[kReqMax].asBool();
    int minDepth = mapping[kMin].asInt(), maxDepth = mapping[kMax].asInt();
    float radius = AMapElement::PrefabRadiusOfSpaceToNextObjectNeeded(prefab);
    for (u32 i = 0; i < m_reusableCells.size(); ++i) {
        GridCellId c = m_reusableCells[i];
        int terrain = GetTerrainTypeAtGridCell(c);
        // PoiMappingData.CanSpawnInTerrainType (no terrains listed: any)
        bool canSpawn = terrains.size() == 0;
        for (u32 q = 0; q < terrains.size() && !canSpawn; ++q) canSpawn = terrains.i32(q) == terrain;
        if (!canSpawn) continue;
        if (!IsFarEnoughAwayFromOtherSpawnedElementsInRegion(c, m_reusableSpawnedElements, radius)) continue;
        if (!IsSurroundedByCorrectTerrainTypes(c, radius)) continue;
        // PoiMappingData.CanSpawnInTerrainDepth: how far the cell is from another biome
        int depth = (requireMin || requireMax) ? GetNumTilesToDifferentBiome(c) : 0;
        if ((requireMin && depth < minDepth) || (requireMax && maxDepth < depth)) continue;
        // C#: MapGenerator.CreatePointOfInterest (the region's pick, at the cell)
        AMapElement* poi = SpawnMapElementInstance(prefab, GetWorldPosFromGridCellId(c, false), m_poiParent);
        if (!poi) continue;
        r->AssociateMapElementToRegion(poi);
        m_reusableSpawnedElements.push_back(Ref<AMapElement>(poi));
        ClearPotentialRadiusOfGridSquares(c, m_reusableCells, radius);
        m_poiPityTimerSpawnChanceBuff = 0;
        return;
    }
}

// ------------------------------------------------------------------ lifecycle
void MapGenerator::NukeMapElements() {
    for (std::map<RegionId, Region*>::iterator it = m_regions.begin(); it != m_regions.end(); ++it) it->second->SetRegion_Inactive(false);
    m_regionsNeedingUpdating.clear();
}

// C#-ok: the port's RecreateMap starts from here, so the regions' elements go back to their pools first
// (MapGenerator.NukeMapElements, which the game's RecreateMapForEndless calls)
void MapGenerator::NukeExistingMap() {
    NukeMapElements();
    for (int i = 0; i < 5; ++i) {
        if (m_groundMaps[i]) m_groundMaps[i]->clearAllTiles();
        if (m_patchMaps[i]) m_patchMaps[i]->clearAllTiles();
        if (m_terrain[i].decorationsTilemap) m_terrain[i].decorationsTilemap->clearAllTiles();
    }
    for (int i = 0; i < 16; ++i)
        if (m_overlayMaps[i]) m_overlayMaps[i]->clearAllTiles();
    if (m_brambleMap) m_brambleMap->clearAllTiles();
    m_cellsAssociatedWithBlockingBramble.clear();
    m_gridCellsInBlockingBramble.clear();
    m_numBlockingBrambles = 0;
    for (std::map<RegionId, Region*>::iterator it = m_regions.begin(); it != m_regions.end(); ++it) delete it->second;
    m_regions.clear();
    m_regionsNeedingUpdating.clear();
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->CurrentRegionAssociatedToEnemy.clear();
    m_needsRebuildingNavMeshAfterCreatingRegions = false;
    m_regionsExplored.clear();
    m_cells.clear();
    m_depthCache.clear();
    m_noDecorations.clear();
    m_visualCellsToCreate.clear();
    m_pendingStates.clear();
    m_visibleBox = RectInt();
    m_haveLastRegion = false;
    m_isMapInitialized = false;
    // (the game also calls InitializeSeedDrivenRandoms here; RecreateMap does it right after)
    FoodSpawningHelpers::ResetHpFoodPityTimer();
}

void MapGenerator::RecreateMap(bool newSeed) {
    NukeExistingMap();
    if (newSeed) m_seed = RunSeed::current();
    initSeedDrivenRandoms();
    // RecreateMap proper: the run clock restarts first
    if (TimeManager* tm = TimeManager::instance()) tm->RestartTimer();
    ChooseForcedStartingArea();
    CheckNeedsToExpandRegions(true);
    m_isMapInitialized = true;
    m_lastPlayerCell = TargetCell();
    m_buildFrames = 0;
    m_buildMs = 0;
    m_buildLogged = false;
    m_builtFrames = -1;
    CRAB_LOG("mapgen: map created (seed %s, %u cells, %u regions)\n", m_seed.toString().c_str(), m_cells.size(),
             (u32)m_regions.size());
    OnMapRecreated.invoke();
}

void MapGenerator::update() {
    if (m_requestGeneticsFrames >= 0 && m_requestGeneticsFrames-- == 0) RequestGenetics();
    if (!m_isMapInitialized) {
        if (TrackedTarget()) {
            // C#: RecreateInitialMap: the run's bans start over (a used-up Calendar Stone is a run's), a challenge bans
            // its POIs
            BannedPOIs.clear();
            if (RuntimeDataManager::IsInChallengeRun())
                if (ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance())
                    if (const std::vector<int>* banned = crm->GetBannedPois(RuntimeDataManager::Run().Challenge))
                        for (u32 i = 0; i < banned->size(); ++i) BannedPOIs.insert((*banned)[i]);
            WorldEvents::BeforeMapSetupStarted.invoke();
            RecreateMap(true);
            CheckCanStartMap();
        }
        return;
    }
    if (!TrackedTarget()) return;
    // the map work itself runs in RunPriorityBasedUpdate (PriorityUpdateManager, Critical); this counts the frames the
    // first build around the player took
    if (m_builtFrames >= 0 && m_builtFrames < 1000) ++m_builtFrames;
    if (!m_buildLogged && PlayerCharacter::IsSpawned()) {
        ++m_buildFrames;
        if (m_pendingStates.empty() && m_visualCellsToCreate.empty() && !m_needsRebuildingNavMeshAfterCreatingRegions) {
            m_buildLogged = true;
            m_builtFrames = 0;
            CRAB_LOG("mapgen: the map around the player built in %d frames\n", m_buildFrames);
        }
    }
}

int MapGenerator::RunPriorityBasedUpdate(int numUpdatesThisFrame) {
    if (!m_isMapInitialized || !PlayerCharacter::IsSpawned()) return 0;
    if (numUpdatesThisFrame == 0 && CheckNeedsToExpandRegions(false)) return 1;
    if (!m_pendingStates.empty()) {
        std::pair<RegionId, int> s = m_pendingStates.front();
        m_pendingStates.erase(m_pendingStates.begin());
        DoSetRegionState(s.first, (ERegionState)s.second);
        return 1;
    }
    if (m_needsRebuildingNavMeshAfterCreatingRegions) {
        if (numUpdatesThisFrame == 0) {
            ForceRebuildNavMesh.invoke();
            m_needsRebuildingNavMeshAfterCreatingRegions = false;
        }
        return 2;
    }
    if (!m_visualCellsToCreate.empty()) {
        GridCellId c = m_visualCellsToCreate.back();
        m_visualCellsToCreate.pop_back();
        const CellInfo* ci = m_cells.find(c.pack());
        if (ci) DoCreateCellVisualsFromKnownData(c, ci->terrain, ci->tile);
        return 1;
    }
    UpdateRegions();
    return 0;
}

// ======================================================================== trackable
static Ref<WorldMapGridCellTrackable> g_playerTrackable;

WorldMapGridCellTrackable* WorldMapGridCellTrackable::player() { return g_playerTrackable.get(); }

void WorldMapGridCellTrackable::awake() {
    // The player prefab carries one; enemies may too.  Treat the one on the "Player" tagged
    // object (or a PlayerCharacter script) as the map's tracked target.
    GameObject* root = transform()->root()->gameObject();
    m_isPlayer = root->compareTag("Player") || root->getComponentByScript("World.Characters.PlayerCharacter") != 0;
    if (m_isPlayer) g_playerTrackable = this;
    WorldEvents::TerraformComplete.add<WorldMapGridCellTrackable, &WorldMapGridCellTrackable::OnTerraformComplete>(this);
}

void WorldMapGridCellTrackable::onDestroy() {
    if (g_playerTrackable.get() == this) g_playerTrackable.reset();
    WorldEvents::TerraformComplete.remove<WorldMapGridCellTrackable, &WorldMapGridCellTrackable::OnTerraformComplete>(this);
}

const TerrainTileMapData* WorldMapGridCellTrackable::CurrentTerrainTileData() const {
    MapGenerator* m = MapGenerator::instance();
    return m ? m->GetTerrainTileData(m_terrainType) : 0;
}

void WorldMapGridCellTrackable::RefreshPosition(bool force) {
    MapGenerator* m = MapGenerator::instance();
    if (!m) return;
    GridCellId c = m->GetGridCellIdFromWorldPos(transform()->position2());
    if (!force && m_initialised && c == m_cell) return;
    GridCellId old = m_cell;
    m_cell = c;
    int terrain = 0;
    if (!m->TryGetExistingTerrainTypeAtCell(c, terrain, 0)) terrain = m->GetTerrainTypeAtGridCell(c);
    if (terrain != m_terrainType || !m_initialised) {
        m_terrainType = terrain;
        OnCurrentTerrainChanged.invoke(this, terrain);
    }
    RegionId r = m->GetRegionIdFromGridCellId(c);
    if (r != m_region || !m_initialised) {
        RegionId oldR = m_region;
        m_region = r;
        OnCurrentRegionChanged.invoke(this, oldR, r);
        if (isDestroyed()) return;         // an enemy that walked out of the simulated regions is gone
    }
    m_initialised = true;
    OnCurrentTilePosChanged.invoke(this, old, c);
}

void WorldMapGridCellTrackable::update() { RefreshPosition(false); }

void register_mapgen_components() {}

} // namespace crab
