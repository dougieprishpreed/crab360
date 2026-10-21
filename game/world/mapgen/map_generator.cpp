#include "map_generator.h"
#include "map_elements.h"
#include "../stats/world_stats.h"
#include "../time/time_manager.h"
#include "../world_events.h"
#include "../../../engine/core/noise.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(MapGenerator, Component)
CRAB_DEFINE_COMPONENT(WorldMapGridCellTrackable, Component)
CRAB_REGISTER_SCRIPT(MapGenerator, "World.MapGeneration.MapGenerator")
CRAB_REGISTER_SCRIPT(WorldMapGridCellTrackable, "World.MapGeneration.WorldMapGridCellTrackable")

static inline int floordiv(int a, int b) { return a >= 0 ? a / b : -((-a + b - 1) / b); }

static Vec2 dir_offset(int dir) {
    int x = 0, y = 0;
    if (dir & STD_Top) y += 1;
    if (dir & STD_Bottom) y -= 1;
    if (dir & STD_Left) x -= 1;
    if (dir & STD_Right) x += 1;
    return Vec2((float)x, (float)y);
}

// seed placement indices (the original arrays live in IL2CPP static data; any distinct
// choice keeps generation deterministic per run seed)
static const int IDX_GROUND_ALLOW[] = { 0, 3, 6, 9 };
static const int IDX_GROUND_VAR[] = { 1, 4, 7, 10 };
static const int IDX_DECO_START[] = { 2, 5, 8, 11 };
static const int IDX_DECO_TILES[] = { 3, 7, 11, 2 };
static const int IDX_BORDERS[] = { 4, 9, 1, 6 };
static const int IDX_ELEMENTS[] = { 5, 10, 3, 8 };
static const int IDX_POI[] = { 6, 0, 9, 4 };
static const int IDX_SAFETY[] = { 7, 2, 11 };
static const int IDX_PATCHES[] = { 8, 1, 5 };
static const int IDX_SHUFFLE[] = { 9, 6, 3 };
static const int IDX_ELEMRAND[] = { 10, 7, 4 };
#define N_(a) (int)(sizeof(a) / sizeof(a[0]))

// ======================================================================== MapGenerator
MapGenerator::MapGenerator()
    : ForceStartingSafeAreaToBeGrass(true), m_brambleMap(0), m_patchesDensity(0.6f), m_numCellsAboveBelow(10), m_numCellsToSides(16), m_regionWidth(15), m_regionHeight(10),
      m_halfRegionWidth(7), m_halfRegionHeight(5), m_foodSpawnerParent(0), m_poiParent(0), m_decorationsDensity(0.075f),
      m_heatScale(73), m_humidityScale(43), m_heatPower(1), m_humidityPower(1), m_safetyMin(11), m_safetyMax(20),
      m_numSquaresOfSafety(0), m_forcedStartingArea(0), m_forcedTerrainType(0), m_isMapInitialized(false), m_haveLastRegion(false), m_numBlockingBrambles(0),
      m_lastUsedBlockingBrambleId(0), m_blockingBrambleBossVariants(0) {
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
                if (w.tile) dc.tiles.push_back(w);
            }
            t.decorations.push_back(dc);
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
        kBAS("_brambleAppearSfx"), kBDS("_brambleDisappearSfx"), kTVfx("_terrainTerrformingVfxPrefab");
    m_blockingBrambleBossVariants = load_so<BlockingBramble_BossVariants>(d[kBV]);
    m_brambleAppearSfx.load(d[kBAS]);
    m_brambleDisappearSfx.load(d[kBDS]);
    m_terrainTerraformingVfxPrefab = d[kTVfx].asRef();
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
    WorldEvents::BeforeLevelRestarted.add<MapGenerator, &MapGenerator::OnBeforeLevelRestarted>(this);
}

// WorldEvents.ResetTriggerWhenReadyEventsRelatedToRun
void MapGenerator::continueOnDestroy() {
    WorldEvents::BeforeLevelRestarted.remove<MapGenerator, &MapGenerator::OnBeforeLevelRestarted>(this);
    WorldEvents::TriggerWhenGameReady.FullCleanse();
    WorldStats::NukeExistingStats();
}

void MapGenerator::OnBeforeLevelRestarted() { WorldEvents::TriggerWhenGameReady.ResetIsReady(); }

// port: no spawner reports initial preparation (ASpawner), so the game is ready as soon as the map exists
void MapGenerator::CheckCanStartMap() {
    if (WorldEvents::TriggerWhenGameReady.IsReady()) return;
    WorldEvents::TriggerWhenGameReady.MarkReady();
}

void MapGenerator::start() {
    // The game waits for genetics selection / player spawn before creating the map.
    // We generate as soon as a target exists (see update()).
}

void MapGenerator::initSeedDrivenRandoms() {
    TimeManager* tm = TimeManager::instance();
    int ext = tm ? tm->ExtinctionLevel : 0;
    m_heatHumidity.init(m_seed, ext);
    m_groundTileAllowSpawning.init(m_groundTileNoiseData, m_seed, 1.0f, IDX_GROUND_ALLOW, N_(IDX_GROUND_ALLOW));
    m_groundTileVariation.init(m_groundTileNoiseData, m_seed, 1.7f, IDX_GROUND_VAR, N_(IDX_GROUND_VAR));
    m_decorationsStartOffset.init(m_decorationsNoiseData, m_seed, 1.3f, IDX_DECO_START, N_(IDX_DECO_START));
    m_decorationsTilesToUse.init(m_decorationsNoiseData, m_seed, 2.1f, IDX_DECO_TILES, N_(IDX_DECO_TILES));
    m_borderTilesToUse.init(m_groundTerrainNoiseData, m_seed, 1.1f, IDX_BORDERS, N_(IDX_BORDERS));
    m_mapElementsNoise.init(m_mapElementsNoiseData, m_seed, 0.9f, IDX_ELEMENTS, N_(IDX_ELEMENTS));
    m_poiNoise.init(m_poiTypeNoiseData, m_seed, 0.7f, IDX_POI, N_(IDX_POI));
    m_safetyRandom.init(m_seed, IDX_SAFETY, N_(IDX_SAFETY), 11);
    m_patchesRandom.init(m_seed, IDX_PATCHES, N_(IDX_PATCHES), 23);
    m_listShuffler.init(m_seed, IDX_SHUFFLE, N_(IDX_SHUFFLE), 37);
    m_elementsRandom.init(m_seed, IDX_ELEMRAND, N_(IDX_ELEMRAND), 53);
    m_numSquaresOfSafety = m_safetyRandom.nextInt(m_safetyMin, m_safetyMax + 1);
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

int MapGenerator::GetNumTilesToDifferentBiome(const GridCellId& c) const {
    int* cached = m_depthCache.find(c.pack());
    if (cached) return *cached;
    int own = GetTerrainTypeAtGridCell(c);
    int result = MAX_DEPTH_TO_CALCULATE;
    // ring search (Chebyshev rings) - cheap enough for depths <= 10
    for (int r = 1; r <= MAX_DEPTH_TO_CALCULATE && result == MAX_DEPTH_TO_CALCULATE; ++r) {
        for (int i = -r; i <= r && result == MAX_DEPTH_TO_CALCULATE; ++i) {
            if (GetTerrainTypeAtGridCell(c.X + i, c.Y + r) != own || GetTerrainTypeAtGridCell(c.X + i, c.Y - r) != own ||
                GetTerrainTypeAtGridCell(c.X + r, c.Y + i) != own || GetTerrainTypeAtGridCell(c.X - r, c.Y + i) != own)
                result = r - 1;
        }
    }
    m_depthCache.insert(c.pack(), result);
    return result;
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

// MapGenerator.CoDestroyMapElements: terraform dust over every cell the elements cover, then (once the dust hides
// them) the elements go and the navmesh is rebuilt
class DestroyMapElementsTask : public Task {
public:
    DestroyMapElementsTask(MapGenerator* mg, const std::vector<GameObject*>& elements, const ObjRef& vfx) : m_mg(mg), m_wait(0.3f), m_started(false) {
        for (u32 i = 0; i < elements.size(); ++i) m_elements.push_back(Ref<GameObject>(elements[i]));
        spawnDust(vfx);
    }
    bool step(float dt) {
        if (!m_started) { m_started = true; return false; }
        m_wait -= dt;
        if (m_wait > 0) return false;
        MapGenerator* mg = m_mg.get();
        for (u32 i = 0; i < m_elements.size(); ++i) {
            GameObject* go = m_elements[i].get();
            if (!go) continue;
            if (mg) {
                Region* r = mg->GetRegionFromWorldPos(go->transform()->position2());
                if (r)
                    for (u32 k = 0; k < r->mapElements.size(); ++k)
                        if (r->mapElements[k].get() == go) { r->mapElements.erase(r->mapElements.begin() + k); break; }
            }
            world().destroy(go);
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
            GameObject* go = m_elements[i].get();
            if (!go) continue;
            AMapElement* me = go->getComponent<AMapElement>();
            float r = me ? me->RadiusOfSpaceToNextObjectNeeded() : 0.0f;
            Vec2 p = go->transform()->position2();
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
    std::vector<Ref<GameObject> > m_elements;
    float m_wait;
    bool m_started;
};

void MapGenerator::CreateBlockingBrambleAtGridCellId(const GridCellId& c, TileBase* blockingBrambleRuleTileToUse) {
    if (m_brambleMap) m_brambleMap->setTile(c.X, c.Y, blockingBrambleRuleTileToUse);
    ++m_gridCellsInBlockingBramble[c];
}

// The ring: the top and bottom rows and the left and right columns of the box around the target cell.  Its cells
// and the cells it encloses count as "in the bramble", so AI on either side stays on its side.
u32 MapGenerator::CreateBlockingBramble(const GridCellId& target, int numGridCellsWidth, int numGridCellsHeight, int bossGroup) {
    u32 id = ++m_lastUsedBlockingBrambleId;
    TileBase* tile = m_blockingBrambleBossVariants ? m_blockingBrambleBossVariants->GetRuleTile(bossGroup) : 0;
    int x0 = target.X - numGridCellsWidth, x1 = target.X + numGridCellsWidth;
    int y0 = target.Y - numGridCellsHeight, y1 = target.Y + numGridCellsHeight;
    BrambleAffectedCells& cells = m_cellsAssociatedWithBlockingBramble[id];
    m_numBlockingBrambles = (int)m_cellsAssociatedWithBlockingBramble.size();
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
    std::vector<GameObject*> toRemove;
    RegionId r0 = GetRegionIdFromGridCellId(GridCellId(x0 - 1, y0 - 1)), r1 = GetRegionIdFromGridCellId(GridCellId(x1 + 1, y1 + 1));
    for (int rx = r0.X; rx <= r1.X; ++rx)
        for (int ry = r0.Y; ry <= r1.Y; ++ry) {
            Region* region = GetRegionFromRegionId(RegionId(rx, ry), false);
            if (!region) continue;
            for (int k = (int)region->mapElements.size() - 1; k >= 0; --k) {
                GameObject* go = region->mapElements[k].get();
                if (!go) continue;
                Vec2 p = go->transform()->position2();
                GridCellId c = GetGridCellIdFromWorldPos(p);
                bool remove = IsGridCellOnBlockingBrambleTileWallCell(c);
                AMapElement* me = go->getComponent<AMapElement>();
                if (!remove && me && me->CanBeRemovedByBramble()) {
                    float radius = me->RadiusOfSpaceToNextObjectNeeded();
                    for (u32 w = 0; w < cells.CellsWithBrambleOn.size() && !remove; ++w)
                        remove = (GetWorldPosFromGridCellId(cells.CellsWithBrambleOn[w]) - p).length() <= radius;
                }
                if (remove) toRemove.push_back(go);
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
    int n = GetNumTilesToDifferentBiome(c) + 1;
    return clamp01(m_numTilesToShoreToWaterDepth.empty() ? n / 5.0f : m_numTilesToShoreToWaterDepth.evaluate((float)n));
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
    std::sort(active.begin(), active.end(), less);
    std::sort(high.begin(), high.end(), less);
    std::set<RegionId> keep(active.begin(), active.end());
    keep.insert(high.begin(), high.end());
    keep.insert(low.begin(), low.end());
    std::vector<std::pair<RegionId, int> > states;
    for (std::map<RegionId, Region*>::iterator it = m_regions.begin(); it != m_regions.end(); ++it)
        if (it->second->state != RS_Inactive && !keep.count(it->first)) states.push_back(std::make_pair(it->first, (int)RS_Inactive));
    for (u32 i = 0; i < active.size(); ++i) states.push_back(std::make_pair(active[i], (int)RS_Active));
    for (u32 i = 0; i < low.size(); ++i) states.push_back(std::make_pair(low[i], (int)RS_LowlySimulated));
    for (u32 i = 0; i < high.size(); ++i) states.push_back(std::make_pair(high[i], (int)RS_HighlySimulated));
    if (!m_isMapInitialized) {
        for (u32 i = 0; i < states.size(); ++i) SetRegionState(GetRegionFromRegionId(states[i].first, true), (ERegionState)states[i].second);
    } else {
        m_pendingStates.insert(m_pendingStates.end(), states.begin(), states.end());
    }
    ForceRebuildNavMesh.invoke();
    return true;
}

void MapGenerator::SetRegionState(Region* r, ERegionState s) {
    if (!r) return;
    ERegionState prev = r->state;
    if (prev == s) return;
    r->state = s;
    if (s != RS_Inactive) InitializeRegion(r);
    if (r->highestState < s) r->highestState = s;
    // elements of inactive regions are hidden (the game pools and persists them)
    bool vis = s != RS_Inactive;
    for (u32 i = 0; i < r->mapElements.size(); ++i) {
        GameObject* go = r->mapElements[i].get();
        if (go) go->setActive(vis);
    }
    OnRegionStateChanged.invoke(r, (int)prev);
}

void MapGenerator::RefreshKnownGridCells(Region* r) {
    m_reusableCells.clear();
    const RectInt& b = r->cells;
    for (int x = b.x; x <= b.xMax(); ++x)
        for (int y = b.y; y <= b.yMax(); ++y) m_reusableCells.push_back(GridCellId(x, y));
    shuffle_deterministic(m_reusableCells, m_listShuffler);
    // positions of existing elements in this and neighbouring regions
    m_spawnedPositions.clear();
    m_spawnedRadii.clear();
    for (int dx = -1; dx <= 1; ++dx)
        for (int dy = -1; dy <= 1; ++dy) {
            Region* n = GetRegionFromRegionId(RegionId(r->regionId.X + dx, r->regionId.Y + dy), false);
            if (!n) continue;
            for (u32 i = 0; i < n->mapElements.size(); ++i) {
                GameObject* go = n->mapElements[i].get();
                if (!go) continue;
                m_spawnedPositions.push_back(go->transform()->position2());
                m_spawnedRadii.push_back(3.0f);
            }
        }
}

void MapGenerator::InitializeRegion(Region* r) {
    if (r->state < RS_HighlySimulated || r->highestState >= RS_HighlySimulated) return;
    RefreshKnownGridCells(r);
    InitializePoisInRegion(r);
    InitializeFoodSpawnersInRegion(r);
    InitializeMapElementsInRegion(r);
    InitializeTerrainPatchesInRegion(r);
    InitializeTileDecorationsInRegion(r);
    r->highestState = r->state;
    OnRegionInitialized.invoke(r);
}

// ------------------------------------------------------------------ patches
bool MapGenerator::IsGoodTileForPatch(const GridCellId& c, const RectInt& b, int terrain) const {
    if (c.X <= b.x || c.X >= b.xMax() || c.Y <= b.y || c.Y >= b.yMax()) return false;
    if (GetTerrainTypeAtGridCell(c) != terrain) return false;
    return GetNumTilesToDifferentBiome(c) > 3;
}

RectInt MapGenerator::GenerateFloodFillPatch(const RectInt& b, const GridCellId& s, int terrain, int maxW, int maxH) const {
    // grow horizontally (left then right), then vertically (up then down) while the
    // whole new row/column stays inside good tiles
    int left = 0, right = 0, up = 0, down = 0;
    for (int w = maxW; w > 0; --w) {
        if (!IsGoodTileForPatch(GridCellId(s.X - left - 1, s.Y), b, terrain)) break;
        ++left;
    }
    for (int w = maxW - left; w > 0; --w) {
        if (!IsGoodTileForPatch(GridCellId(s.X + right + 1, s.Y), b, terrain)) break;
        ++right;
    }
    for (int h = maxH; h > 0; --h) {
        int y = s.Y + up + 1;
        if (!IsGoodTileForPatch(GridCellId(s.X - left, y), b, terrain) || !IsGoodTileForPatch(GridCellId(s.X + right, y), b, terrain)) break;
        ++up;
    }
    for (int h = maxH - up; h > 0; --h) {
        int y = s.Y - down - 1;
        if (!IsGoodTileForPatch(GridCellId(s.X - left, y), b, terrain) || !IsGoodTileForPatch(GridCellId(s.X + right, y), b, terrain)) break;
        ++down;
    }
    return RectInt(s.X - left, s.Y - down, left + right + 1, up + down + 1);
}

void MapGenerator::InitializeTerrainPatchesInRegion(Region* r) {
    if (m_patchesDensity <= 0) return;
    std::set<GridCellId> avoid;
    int budget = (int)floorf(m_reusableCells.size() * m_patchesDensity * 0.1f + 0.5f);
    for (u32 i = 0; i < m_reusableCells.size() && budget > 0; ++i) {
        const GridCellId& c = m_reusableCells[i];
        if (avoid.count(c)) continue;
        int terrain = GetTerrainTypeAtGridCell(c);
        const TerrainTileMapData* td = GetTerrainTileData(terrain);
        Tilemap* pm = GetAssociatedPatchesTileMap(terrain);
        if (!td || !pm || td->patchTiles.empty()) continue;
        if (m_patchesRandom.nextFloat() > td->patchVariationDensity) continue;
        if (!IsGoodTileForPatch(c, r->cells, terrain)) continue;
        int maxW = m_patchesRandom.nextInt(1, 4), maxH = m_patchesRandom.nextInt(1, 3);
        RectInt rc = GenerateFloodFillPatch(r->cells, c, terrain, maxW, maxH);
        if (rc.w < 2 || rc.h < 2) continue;
        bool overlap = false;
        for (int x = rc.x - 1; x <= rc.xMax() && !overlap; ++x)
            for (int y = rc.y - 1; y <= rc.yMax() && !overlap; ++y)
                if (avoid.count(GridCellId(x, y))) overlap = true;
        if (overlap) continue;
        TileBase* tile = td->patchTiles[m_patchesRandom.nextInt((int)td->patchTiles.size())];
        std::vector<TileBase*> block(rc.w * rc.h, tile);
        pm->setTilesBlock(rc.x, rc.y, rc.w, rc.h, &block[0]);
        for (int x = rc.x; x < rc.xMax(); ++x)
            for (int y = rc.y; y < rc.yMax(); ++y) avoid.insert(GridCellId(x, y));
        --budget;
    }
}

// ------------------------------------------------------------------ decorations
bool MapGenerator::CanCreateTileDecorationOfSize(const GridCellId& c, int w, int h) const {
    int own = GetTerrainTypeAtGridCell(c);
    for (int x = c.X; x < c.X + w; ++x)
        for (int y = c.Y - h + 1; y <= c.Y; ++y) {
            GridCellId g(x, y);
            if (GetTerrainTypeAtGridCell(g) != own) return false;
            if (m_noDecorations.count(g)) return false;
            const TerrainTileMapData* td = GetTerrainTileData(own);
            if (td && td->decorationsTilemap && td->decorationsTilemap->hasTile(x, y)) return false;
        }
    return true;
}

void MapGenerator::InitializeTileDecorationsInRegion(Region* r) {
    if (m_decorationsDensity <= 0) return;
    int budget = (int)floorf(m_reusableCells.size() * m_decorationsDensity + 0.5f);
    for (u32 i = 0; i < m_reusableCells.size() && budget > 0; ++i) {
        const GridCellId& c = m_reusableCells[i];
        if (m_noDecorations.count(c)) continue;
        int terrain = GetTerrainTypeAtGridCell(c);
        const TerrainTileMapData* td = GetTerrainTileData(terrain);
        if (!td || !td->decorationsTilemap || td->decorations.empty()) continue;
        int n = (int)td->decorations.size();
        int start = (int)floorf(m_decorationsStartOffset.noiseClamp01(c.X, c.Y) * n + 0.5f);
        for (int k = 0; k < n; ++k) {
            const TerrainTileMapData::Deco& d = td->decorations[(start + k) % n];
            if (d.tiles.empty() || !CanCreateTileDecorationOfSize(c, d.w, d.h)) continue;
            DeterministicNoise::Provider rnd = m_decorationsTilesToUse.provider(r->regionId.X * 31 + c.X, r->regionId.Y * 17 + c.Y);
            float w[64];
            int nt = (int)crab_min((size_t)64, d.tiles.size());
            for (int q = 0; q < nt; ++q) w[q] = d.tiles[q].weight;
            int pick = pick_weighted(w, nt, rnd);
            if (pick < 0) break;
            std::vector<TileBase*> block(d.w * d.h, d.tiles[pick].tile);
            td->decorationsTilemap->setTilesBlock(c.X, c.Y - d.h + 1, d.w, d.h, &block[0]);
            budget -= d.w * d.h;
            break;
        }
    }
}

// ------------------------------------------------------------------ element spawning
bool MapGenerator::IsSurroundedByCorrectTerrainTypes(const GridCellId& c, float radius) const {
    float cs = GridCellSize();
    int rc = (int)ceilf(radius / cs);
    int own = GetTerrainTypeAtGridCell(c);
    for (int x = c.X - rc; x <= c.X + rc; ++x)
        for (int y = c.Y - rc; y <= c.Y + rc; ++y)
            if (GetTerrainTypeAtGridCell(x, y) != own) return false;
    return true;
}

bool MapGenerator::IsFarEnoughAway(const Vec2& p, float radius) const {
    for (u32 i = 0; i < m_spawnedPositions.size(); ++i) {
        float need = crab_max(radius, m_spawnedRadii[i]);
        if ((m_spawnedPositions[i] - p).sqrLength() < need * need) return false;
    }
    return true;
}

void MapGenerator::ClearRadius(const GridCellId& c, float radius) {
    float cs = GridCellSize();
    int rc = (int)ceilf(radius / cs);
    for (u32 i = 0; i < m_reusableCells.size();) {
        const GridCellId& g = m_reusableCells[i];
        if (abs(g.X - c.X) <= rc && abs(g.Y - c.Y) <= rc) m_reusableCells.erase(m_reusableCells.begin() + i);
        else ++i;
    }
}

static float element_radius(const ObjRef& prefab) {
    Node d = assets().node(prefab);
    static const Key kDrop("_dropRadius"), kR("_radiusOfObject");
    if (d.has(kDrop)) return d[kDrop]["y"].asFloat(5) * 1.2f;
    if (d.has(kR)) return d[kR].asFloat(3);
    return 3.0f;
}

GameObject* MapGenerator::SpawnElement(const ObjRef& prefab, const GridCellId& c, Transform* parent, Region* r, float radius) {
    Vec2 p = GetWorldPosFromGridCellId(c);
    GameObject* go = world().instantiateAt(prefab, Vec3(p.x, p.y, 0), Quat(), parent);
    if (!go) return 0;
    AMapElement::NotifyPulledFromSpawningPool(go);
    r->mapElements.push_back(Ref<GameObject>(go));
    m_spawnedPositions.push_back(p);
    m_spawnedRadii.push_back(radius);
    ClearRadius(c, radius);
    return go;
}

void MapGenerator::AssociateMapElementToRegion(GameObject* go, const Vec2& pos) {
    Region* r = GetRegionFromRegionId(GetRegionIdFromWorldPos(pos), true);
    r->mapElements.push_back(Ref<GameObject>(go));
}

ObjRef MapGenerator::GetMapElementPrefab(int mapElement) const {
    static const Key kMappings("_mapElementsMappings"), kPrefab("_prefab");
    if (!m_mapElementsMappings.valid()) return ObjRef();
    SerializedDict maps;
    maps.load(m_mapElementsMappings[kMappings]);
    Node mapping = maps.findInt(mapElement);
    return mapping.valid() ? mapping[kPrefab].asRef() : ObjRef();
}

static int round_with_chance(float v, IRandomFloatProvider& rnd) {
    int i = (int)floorf(v);
    if (rnd.nextFloat() < v - i) ++i;
    return i;
}

void MapGenerator::InitializeFoodSpawnersInRegion(Region* r) {
    TimeManager* tm = TimeManager::instance();
    float n = tm ? tm->CurrentSnapshot().numFoodProvidersPerRegion() : 2.5f;
    int count = round_with_chance(n, m_elementsRandom);
    for (int i = (int)m_reusableCells.size() - 1; i >= 0 && count > 0; --i) {
        if (i >= (int)m_reusableCells.size()) continue;
        GridCellId c = m_reusableCells[i];
        if (crab_min(abs(c.X), abs(c.Y)) <= 3) continue;
        const TerrainTileMapData* td = GetTerrainTileData(GetTerrainTypeAtGridCell(c));
        if (!td || td->foodSpawners.empty()) continue;
        ObjRef prefab = td->foodSpawners[m_mapElementsNoise.variationAt(c.X, c.Y, (int)td->foodSpawners.size())];
        float radius = element_radius(prefab);
        if (!IsSurroundedByCorrectTerrainTypes(c, radius)) continue;
        if (!IsFarEnoughAway(GetWorldPosFromGridCellId(c), radius)) continue;
        if (SpawnElement(prefab, c, m_foodSpawnerParent, r, radius)) --count;
    }
}

void MapGenerator::InitializeMapElementsInRegion(Region* r) {
    if (!m_mapElementsMappings.valid()) return;
    TimeManager* tm = TimeManager::instance();
    if (!tm) return;
    static const Key kMappings("_mapElementsMappings"), kPrefab("_prefab"), kTerr("_supportedTerrainsToSpawnIn"), kME("MapElement"),
        kRates("_weightedMapElementTypeSpawnRates");
    MinMaxFloat range = tm->CurrentSnapshot().numMapElementsPerRegion();
    int count = m_elementsRandom.nextInt((int)range.min, (int)range.max + 1);
    SerializedDict rates;
    rates.load(tm->CurrentSnapshot().get("MapElementsTypeSpawnRates")[kRates]);
    SerializedDict maps;
    maps.load(m_mapElementsMappings[kMappings]);
    if (!rates.size() || !maps.size()) return;
    std::vector<float> w(rates.size());
    std::vector<int> ids(rates.size());
    for (u32 i = 0; i < rates.size(); ++i) {
        ids[i] = rates.keys.at(i)[kME].asInt();
        w[i] = rates.values.f32(i);
    }
    int guard = 0;
    while (count > 0 && guard++ < count * 6 + 10 && !m_reusableCells.empty()) {
        int k = pick_weighted(&w[0], (int)w.size(), m_elementsRandom);
        if (k < 0) break;
        Node mapping = maps.findInt(ids[k]);
        if (!mapping.valid()) { w[k] = 0; continue; }
        ObjRef prefab = mapping[kPrefab].asRef();
        Node terrains = mapping[kTerr];
        float radius = element_radius(prefab);
        // first matching cell
        bool spawned = false;
        for (int i = (int)m_reusableCells.size() - 1; i >= 0; --i) {
            GridCellId c = m_reusableCells[i];
            int tt = GetTerrainTypeAtGridCell(c);
            bool ok = false;
            for (u32 q = 0; q < terrains.size(); ++q)
                if (terrains.i32(q) == tt) ok = true;
            if (!ok || crab_max(abs(c.X), abs(c.Y)) <= 2) continue;
            if (!IsFarEnoughAway(GetWorldPosFromGridCellId(c), radius)) continue;
            spawned = SpawnElement(prefab, c, m_foodSpawnerParent, r, radius) != 0;
            break;
        }
        if (spawned) --count;
    }
}

void MapGenerator::InitializePoisInRegion(Region* r) {
    if (!m_poiMappings.valid()) return;
    TimeManager* tm = TimeManager::instance();
    if (!tm) return;
    if (abs(r->regionId.X) <= 0 && abs(r->regionId.Y) <= 0) return;   // never in the starting region
    float chance = tm->CurrentSnapshot().poiSpawnChancePerRegion();
    if (m_elementsRandom.nextFloat() >= chance) return;
    static const Key kMappings("_poiMappings"), kPrefab("_prefab"), kTerr("_supportedTerrainsToSpawnIn"),
        kRates("_weightedPoiTypeSpawnRates");
    SerializedDict rates;
    rates.load(tm->CurrentSnapshot().get("PointOfInterestTypeSpawnRates")[kRates]);
    SerializedDict maps;
    maps.load(m_poiMappings[kMappings]);
    if (!rates.size()) return;
    std::vector<float> w(rates.size());
    for (u32 i = 0; i < rates.size(); ++i) w[i] = rates.values.f32(i);
    DeterministicNoise::Provider rnd = m_poiNoise.provider(r->regionId.X, r->regionId.Y);
    int k = pick_weighted(&w[0], (int)w.size(), rnd);
    if (k < 0) return;
    Node mapping = maps.findInt(rates.keys.i32(k));
    if (!mapping.valid()) return;
    ObjRef prefab = mapping[kPrefab].asRef();
    Node terrains = mapping[kTerr];
    float radius = 6.0f;
    for (int i = (int)m_reusableCells.size() - 1; i >= 0; --i) {
        GridCellId c = m_reusableCells[i];
        int tt = GetTerrainTypeAtGridCell(c);
        bool ok = false;
        for (u32 q = 0; q < terrains.size(); ++q)
            if (terrains.i32(q) == tt) ok = true;
        if (!ok || !IsSurroundedByCorrectTerrainTypes(c, radius * 0.5f)) continue;
        if (!IsFarEnoughAway(GetWorldPosFromGridCellId(c), radius)) continue;
        SpawnElement(prefab, c, m_poiParent, r, radius);
        return;
    }
}

// ------------------------------------------------------------------ lifecycle
void MapGenerator::NukeExistingMap() {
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
    for (std::map<RegionId, Region*>::iterator it = m_regions.begin(); it != m_regions.end(); ++it) {
        for (u32 k = 0; k < it->second->mapElements.size(); ++k)
            if (it->second->mapElements[k].valid()) world().destroy(it->second->mapElements[k].get());
        delete it->second;
    }
    m_regions.clear();
    m_regionsExplored.clear();
    m_cells.clear();
    m_depthCache.clear();
    m_noDecorations.clear();
    m_visualCellsToCreate.clear();
    m_pendingStates.clear();
    m_visibleBox = RectInt();
    m_haveLastRegion = false;
    m_isMapInitialized = false;
}

void MapGenerator::RecreateMap(bool newSeed) {
    NukeExistingMap();
    if (newSeed) m_seed = RunSeed::current();
    initSeedDrivenRandoms();
    ChooseForcedStartingArea();
    CheckNeedsToExpandRegions(true);
    m_isMapInitialized = true;
    m_lastPlayerCell = TargetCell();
    CRAB_LOG("mapgen: map created (seed %s, %u cells, %u regions)\n", m_seed.toString().c_str(), m_cells.size(),
             (u32)m_regions.size());
    OnMapRecreated.invoke();
}

void MapGenerator::update() {
    if (!m_isMapInitialized) {
        if (TrackedTarget()) {
            WorldEvents::BeforeMapSetupStarted.invoke();
            RecreateMap(true);
            CheckCanStartMap();
        }
        return;
    }
    if (!TrackedTarget()) return;
    CheckNeedsToExpandRegions(false);
    // time-sliced work (the game uses its PriorityUpdateManager)
    int budget = 400;
    while (budget-- > 0 && !m_visualCellsToCreate.empty()) {
        GridCellId c = m_visualCellsToCreate.back();
        m_visualCellsToCreate.pop_back();
        const CellInfo* ci = m_cells.find(c.pack());
        if (ci) DoCreateCellVisualsFromKnownData(c, ci->terrain, ci->tile);
    }
    if (m_visualCellsToCreate.empty() && !m_pendingStates.empty()) {
        std::pair<RegionId, int> s = m_pendingStates.front();
        m_pendingStates.erase(m_pendingStates.begin());
        SetRegionState(GetRegionFromRegionId(s.first, true), (ERegionState)s.second);
    }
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
}

void WorldMapGridCellTrackable::onDestroy() {
    if (g_playerTrackable.get() == this) g_playerTrackable.reset();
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
    }
    m_initialised = true;
    OnCurrentTilePosChanged.invoke(this, old, c);
}

void WorldMapGridCellTrackable::update() { RefreshPosition(false); }

void register_mapgen_components() {}

} // namespace crab
