// World.MapGeneration.MapGenerator port: infinite, region based terrain generation
// (heat/humidity Perlin biomes, ground tile variations, borders/overlays, patches,
// decorations) and region-driven spawning of map elements (food spawners, decorative
// elements, points of interest).  Enemy spawning is delegated through events.
#ifndef CRAB_MAP_GENERATOR_H
#define CRAB_MAP_GENERATOR_H

#include "../../core/csharp.h"
#include "../../core/priority_update.h"
#include "../../../engine/tilemap/tilemap.h"
#include "../../../engine/audio/ak_components.h"
#include "seeds.h"
#include "map_elements.h"
#include <map>
#include <set>

namespace crab {

// World.MapGeneration.BlockingBramble_BossVariants: the bramble rule tile of each boss group's arena
class BlockingBramble_BossVariants : public ScriptableObject {
    CRAB_DECLARE_SO(BlockingBramble_BossVariants)
public:
    void load(const Node& d);
    // falls back to the default group (10) when the group has no variant of its own
    TileBase* GetRuleTile(int bossGroup) const;
private:
    std::vector<int> m_groups;
    std::vector<TileBase*> m_tiles;
};

enum ETerrainType { TT_Invalid = 0, TT_Grass = 1, TT_Sand = 2, TT_Water = 3, TT_Snow = 4 };
enum ERegionState { RS_Inactive = 0, RS_LowlySimulated = 1, RS_HighlySimulated = 2, RS_Active = 3 };

// ESurroundingTilesDirection bit flags
enum ESurroundingTilesDirection {
    STD_Invalid = 0, STD_Top = 1, STD_Bottom = 2, STD_Left = 4, STD_Right = 8,
    STD_TopPlusLeft = 5, STD_TopPlusRight = 9, STD_BottomPlusLeft = 6, STD_BottomPlusRight = 10,
    STD_SurroundedTop = 13, STD_SurroundedBottom = 14, STD_SurroundedLeft = 7, STD_SurroundedRight = 11,
    STD_AllCardinal = 15
};

struct GridCellId {
    int X, Y;
    GridCellId() : X(0), Y(0) {}
    GridCellId(int x, int y) : X(x), Y(y) {}
    bool operator==(const GridCellId& o) const { return X == o.X && Y == o.Y; }
    bool operator!=(const GridCellId& o) const { return !(*this == o); }
    bool operator<(const GridCellId& o) const { return X != o.X ? X < o.X : Y < o.Y; }
    // C#: GridCellId.PackToULong
    u64 pack() const { return ((u64)(u32)X << 32) | (u32)Y; }
    // C#: GridCellId.get_AboveNeighbour, GridCellId.get_BelowNeighbour, GridCellId.get_LeftNeighbour, GridCellId.get_RightNeighbour,
    // C#: GridCellId.NumCellsToGridCellId (the port writes the X/Y offsets where they are used)
};

// World.MapGeneration.GridCellIdExt
struct GridCellIdExt {
    // nearest (in cells, both axes summed) to the cell of the ideal position first
    static void SortGridCellsByClosestToIdealPosition(std::vector<GridCellId>& gridCells, const Vec2& idealPosition);
};

struct RegionId {
    int X, Y;
    RegionId() : X(0), Y(0) {}
    RegionId(int x, int y) : X(x), Y(y) {}
    bool operator==(const RegionId& o) const { return X == o.X && Y == o.Y; }
    bool operator!=(const RegionId& o) const { return !(*this == o); }
    bool operator<(const RegionId& o) const { return X != o.X ? X < o.X : Y < o.Y; }
    // C#: RegionId.PackToULong
    u64 pack() const { return ((u64)(u32)X << 32) | (u32)Y; }
    // C#: RegionId.get_AboveNeighbour, RegionId.get_BelowNeighbour, RegionId.get_LeftNeighbour, RegionId.get_RightNeighbour,
    // C#: RegionId.NumRegionsToRegionCellId (the port writes the X/Y offsets where they are used)
};

struct RectInt {
    int x, y, w, h;
    RectInt() : x(0), y(0), w(0), h(0) {}
    RectInt(int x_, int y_, int w_, int h_) : x(x_), y(y_), w(w_), h(h_) {}
    int xMax() const { return x + w; }
    int yMax() const { return y + h; }
    bool contains(int px, int py) const { return px >= x && px <= x + w && py >= y && py <= y + h; }
};

class BasicEnemyCharacter;
class TerraformPatternData;
class ALandMassSegment;
class EdibleItem;

class Region {
public:
    Region(const RegionId& id, const RectInt& cells) : regionId(id), cells(cells), state(RS_Inactive), highestState(RS_Inactive),
        timeLastRepopulated(0) {}
    // the port frees regions with their map: nothing keeps pointing at a deleted one
    ~Region();
    RegionId regionId;
    RectInt cells;                 // associated grid cells (inclusive bounds)
    ERegionState state;
    ERegionState highestState;
    float timeLastRepopulated;
    std::vector<Ref<AMapElement> > mapElements;   // C#: _associatedMapElements
    // C#: _inactiveMapElementDatas (owned): the elements of a region that stopped being simulated, to recreate them
    std::vector<APersistentMapElementData*> _inactiveMapElementDatas;
    std::vector<Ref<BasicEnemyCharacter> > enemiesInRegion;
    std::vector<Ref<EdibleItem> > ediblesInRegion;
    bool hasBeenActivated() const { return highestState != RS_Inactive; }
    bool allowsEnemies() const { return state == RS_HighlySimulated || state == RS_Active; }
    int NumEnemiesInRegion() const { return (int)enemiesInRegion.size(); }
    // the first simulation populates the region; every state then loads or unloads what it keeps
    void SetRegionState(ERegionState regionState);
    void SetRegion_Inactive(bool shouldSaveAssociatedMapElements = true);
    // a highly simulated region tops its enemies up every 10 s
    void UpdateRegion();
    // the enemy now walks in this region (it leaves the one it was associated to)
    void AssociateEnemyToRegion(BasicEnemyCharacter* enemy);
    void UnassociateEnemyToRegion(BasicEnemyCharacter* enemy);
    void AssociateEdibleItemToRegion(EdibleItem* edibleItem);
    void UnassociateEdibleItemToRegion(EdibleItem* edibleItem);
    // every cell of the region (outside blocking brambles, of one terrain when asked), also listed by terrain
    void PopulateEmptyGridCells(std::vector<GridCellId>& gridCells, std::map<int, std::vector<GridCellId> >* terrainTypesInRegion,
                                int optionalTerrainTypeToCheck = 0) const;
    // the region's map elements, for the spacing checks of new ones
    void PopulateKnownElements(std::vector<Ref<AMapElement> >& elements) const;
    // the element belongs to this region now (AssociatePOIToRegion, AssociateFoodSpawnerToRegion too)
    void AssociateMapElementToRegion(AMapElement* mapElement);
    void UnassociateMapElementToRegion(AMapElement* mapElement);
    void RepopulateEnemiesInRegion();
private:
    void SetRegion_Active();
    void SetRegion_HighlySimulated();
    void SetRegion_LowlySimulated();
    void RecreateMapElements();
    void ClearInactiveMapElementDatas();
    // enemies still in the region are returned (an active boss is killed); ones that walked into another simulated
    // region move there
    void RemoveEnemiesInRegion();
    // the region's food goes back to its pools (mutagen points and boss fruit only when asked; mimics stay)
    void CleanupFoodInRegion(bool includeMutagenPoints, bool includeBossFruit);
};

// Data mirrors of the ScriptableObjects used by the generator
struct WeightedTile { float weight; TileBase* tile; };
struct OverlayTileset { std::vector<WeightedTile> lists[16]; };   // indexed by ESurroundingTilesDirection
struct TerrainTileMapData {
    int terrainType;
    Node terrainTypeData;
    float groundTileVariationDensity;
    TileBase* defaultGroundTile;
    std::vector<TileBase*> groundVariations;
    float patchVariationDensity;
    std::vector<TileBase*> patchTiles;
    float movementPenalty;
    ObjRef temperatureChangerData;   // TerrainTypeData.temperatureChangerData (TemperatureChangerData)
    const OverlayTileset* defaultOverlay;
    std::map<int, const OverlayTileset*> overlayOverrides;
    Tilemap* decorationsTilemap;
    struct Deco { int w, h; std::vector<WeightedTile> tiles; };
    std::vector<Deco> decorations;
    std::vector<ObjRef> foodSpawners;
    TerrainTileMapData() : terrainType(0), groundTileVariationDensity(0), defaultGroundTile(0), patchVariationDensity(0),
        movementPenalty(0), defaultOverlay(0), decorationsTilemap(0) {}
};

class WorldMapGridCellTrackable;

class MapGenerator : public Singleton<MapGenerator>, public IPriorityUpdatable {
    CRAB_DECLARE_COMPONENT(MapGenerator)
public:
    MapGenerator();
    ~MapGenerator();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void continueOnDestroy();
    void start();
    // the map is created and every initial spawner is ready: the game starts (WorldEvents.TriggerWhenGameReady)
    void CheckCanStartMap();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // set by the run difficulty: the safe area around the start is grass, otherwise the start's own terrain
    bool ForceStartingSafeAreaToBeGrass;

    // --- generation control
    // (Re)creates the map around the tracked player: synchronous initial generation.
    void RecreateMap(bool newSeed = true);
    void NukeExistingMap();
    // every region unloaded without keeping its elements (they go back to their pools)
    void NukeMapElements();
    bool IsMapInitialized() const { return m_isMapInitialized; }
    // the map's first build around the spawned player is done, a few frames ago (MMFader waits for it)
    bool IsReadyAroundPlayer() const { return m_isMapInitialized && m_builtFrames >= 3; }
    // The map follows this target (normally the player).  If unset the generator looks for
    // a WorldMapGridCellTrackable registered as the player.
    void SetTrackedTarget(Transform* t) { m_target = t; }
    Transform* TrackedTarget() const;

    // --- queries other systems use
    int GetTerrainTypeAtGridCell(int x, int y) const;
    int GetTerrainTypeAtGridCell(const GridCellId& c) const { return GetTerrainTypeAtGridCell(c.X, c.Y); }
    int GetTerrainTypeAtWorldPos(const Vec2& p) const { return GetTerrainTypeAtGridCell(GetGridCellIdFromWorldPos(p)); }
    bool TryGetExistingTerrainTypeAtCell(const GridCellId& c, int& terrain, TileBase** tile) const;
    const TerrainTileMapData* GetTerrainTileData(int terrainType) const;
    GridCellId GetGridCellIdFromWorldPos(const Vec2& p) const;
    Vec2 GetWorldPosFromGridCellId(const GridCellId& c) const;           // the centre of the cell
    Vec2 GetWorldPosFromGridCellId(const GridCellId& c, bool getCenterOfGridCell) const;   // the game's default: its corner
    float GridCellSize() const;
    RegionId GetRegionIdFromGridCellId(const GridCellId& c) const;
    RegionId GetRegionIdFromWorldPos(const Vec2& p) const { return GetRegionIdFromGridCellId(GetGridCellIdFromWorldPos(p)); }
    Region* GetRegionFromRegionId(const RegionId& id, bool create);
    Region* GetRegionFromWorldPos(const Vec2& p) { return GetRegionFromRegionId(GetRegionIdFromWorldPos(p), false); }
    Region* GetRegionFromGridCellId(const GridCellId& c, bool createIfNotExist) { return GetRegionFromRegionId(GetRegionIdFromGridCellId(c), createIfNotExist); }
    // the cells of the region and its 8 neighbours, and the map elements already in them
    void PopulateSurroundingAreasAndNearbyEmptyGridCells(const RegionId& currentRegionId, std::vector<GridCellId>& emptyGridCellsInOwnRegion,
                                                         std::vector<Ref<AMapElement> >& spawningRadiusElementsToAvoid, int optionalTerrainTypeToCheck = 0);
    RectInt GetGridCellsInsideRegionId(const RegionId& id) const;
    Vec2 GetWorldPosFromRegionId(const RegionId& id) const;
    void GetActiveRegions(std::vector<Region*>& out, ERegionState minState = RS_HighlySimulated);
    // the regions in exactly that state, nearest the player first (by the distance to GetWorldPosFromRegionId)
    void GetRegionsOfStateSortedByProximityToPlayer(ERegionState state, std::vector<Region*>& out);
    // Distance in tiles to a different biome (0..MAX_DEPTH_TO_CALCULATE)
    int GetNumTilesToDifferentBiome(const GridCellId& c) const;
    // the cached depth, else CalculateNumTilesToShore (the weather's biome depth)
    int GetTerrainBiomeDepth(const GridCellId& c) const { return GetNumTilesToDifferentBiome(c); }
    // the steps (8-neighbour) through the cell's own terrain to the nearest other terrain, at most the water depth
    // curve's last key (rounded, at most 10), which it is when no other terrain is that close
    int CalculateNumTilesToShore(const GridCellId& originGridCellId) const;
    // Water depth (0..1) and the matching speed penalty factor
    float GetWaterDepth(const GridCellId& c) const;
    float GetWaterPenaltySpeedImpact(const Vec2& worldPos) const;
    float GetWaterPenaltySpeedImpact(float waterDepthInfluence) const;
    float GetTerrainMovementPenalty(const Vec2& worldPos) const;
    // Blocking bramble (boss arenas): AI does not cross between the inside and outside of an area
    bool IsBlockingBrambleInPlay() const { return m_numBlockingBrambles > 0; }
    bool IsGridCellInBlockingBrambleArea(const GridCellId& c) const;
    // the cell holds one of the bramble wall tiles
    bool IsGridCellOnBlockingBrambleTileWallCell(const GridCellId& c) const;
    bool IsPositionInBlockingBrambleArea(const Vec2& p) const { return IsGridCellInBlockingBrambleArea(GetGridCellIdFromWorldPos(p)); }
    // A bramble ring of half size (numGridCellsWidth, numGridCellsHeight) around the cell, in the boss group's
    // variant; map elements in its way are cleared.  Returns its id for DestroyBlockingBramble.
    u32 CreateBlockingBramble(const GridCellId& targetGridCellId, int numGridCellsWidth, int numGridCellsHeight, int bossGroup);
    // Terraform: the box of centre +- (numGridCellsWidth, numGridCellsHeight) takes the pattern's shape under a cloud
    // of terraform dust; false (nothing started) without a pattern.  IsTerraforming() until it is done.
    bool Terraform(const TerraformPatternData* terraformPatternData, const GridCellId& centerGridCell, int numGridCellsWidth,
                   int numGridCellsHeight);
    // TerraformSingleCell: the cell alone turns to the terrain, under the same dust (the Aquaconda's tail slam on land)
    void TerraformSingleCell(const GridCellId& gridCellId, int terrainType);
    bool IsTerraforming() const { return m_numTerraformsRunning > 0; }
    // DoTerraform once the dust covers the box
    void DoTerraform(const std::vector<ALandMassSegment*>& landMassSegments, int defaultTileTerrainType, const GridCellId& bottomLeft,
                     const GridCellId& topRight, const GridCellId& centerGridCell);
    void FinishTerraform() { --m_numTerraformsRunning; }
    void ClearOverlaysAndBorders(const GridCellId& gridCellId);
    void DestroyBlockingBramble(u32 blockingBrambleId);
    Event1<u32> BlockingBrambleCreated;
    // the four walls of a bramble ring (BrambleAffectedCells.TopWall... as inclusive cell boxes)
    struct BrambleWalls {
        GridCellId TopWallBottomLeft, TopWallTopRight, BottomWallBottomLeft, BottomWallTopRight;
        GridCellId LeftWallBottomLeft, LeftWallTopRight, RightWallBottomLeft, RightWallTopRight;
    };
    // GetBrambleAffectedCells: the walls of every bramble ring in play
    void GetBrambleAffectedCells(std::vector<BrambleWalls>& out) const;
    Event1<u32> BlockingBrambleDestroyed;
    Tilemap* GetAssociatedGroundTileMap(int terrainType) const;
    Tilemap* GetAssociatedPatchesTileMap(int terrainType) const;
    int RegionWidth() const { return m_regionWidth; }
    int RegionHeight() const { return m_regionHeight; }
    const RunSeed& Seed() const { return m_seed; }
    const RectInt& VisibleGridBox() const { return m_visibleBox; }
    int NumRegionsExplored() const { return (int)m_regionsExplored.size(); }

    // Register a spawned element with the region containing it (deactivated with the region)
    void AssociateMapElementToRegion(AMapElement* mapElement, const Vec2& pos);
    // the element leaves the region it was associated to (AMapElement.AssociatedRegion)
    void UnassociateMapElementToRegion(AMapElement* mapElement);
    // MapElementsMappings.GetMapElement: the prefab of an EMapElement (null if unmapped)
    ObjRef GetMapElementPrefab(int mapElement) const;
    // C#: MapElementsMappings.TryGetMushroomPrefab: the EdibleMushroom prefab of a variant (null if unmapped)
    ObjRef TryGetMushroomPrefab(int mushroomVariant) const;

    // --- enemies of the regions
    // tops the region up to a draw of the time bracket's enemies per region: seeded archetype and rank picks, each
    // enemy on the last free cell (of the shuffled list) its loadout spawns on; a mimic brings up to three lesser ones
    void InitializeEnemiesInRegion(Region* region);
    // the regions have been created: the enemies wait for the navmesh to be rebuilt
    bool NeedsRebuildingNavMeshAfterCreatingRegions() const { return m_needsRebuildingNavMeshAfterCreatingRegions; }

    // --- events
    Event1<Region*> OnRegionInitialized;            // first time a region becomes >= HighlySimulated
    Event0 OnMapRecreated;
    Event0 ForceRebuildNavMesh;

    static const int MAX_DEPTH_TO_CALCULATE = 10;
private:
    struct CellInfo { int terrain; TileBase* tile; };
    void initSeedDrivenRandoms();
    void ChooseForcedStartingArea();
    void loadTerrainData(const Node& mappings, LoadContext& ctx);
    const OverlayTileset* loadOverlayTileset(const ObjRef& r);
    TileBase* GetBaseGroundTerrainTileForCell(int terrain, int x, int y) const;
    void CreateCell(int x, int y);
    void DoCreateCellVisualsFromKnownData(const GridCellId& c, int terrain, TileBase* tile);
    bool TryAddBorderOverlayTileInDirection(const GridCellId& c, int terrain, int dir);
    void ExpandBoxInCells(int xMin, int xMax, int yMin, int yMax, const RectInt& prev);
    bool CheckNeedsToExpandRegions(bool force);
    // before the map exists the states are set straight away, afterwards one per update
    void SetRegionsToState(const std::vector<RegionId>& regions, ERegionState state);
    void DoSetRegionState(const RegionId& regionId, ERegionState state);
    void UpdateRegions();
    // IPriorityUpdatable: one piece of the pending map work (a region's state, the navmesh after new regions, a cell's
    // visuals, else the regions' repopulation): 1 = did some (call again), 2 = done for this frame, 0 = nothing to do
    int RunPriorityBasedUpdate(int numUpdatesThisFrame);
    friend class Region;
    void InitializeRegion(Region* r);
    void RefreshKnownGridCellsAndTerrainTypesInRegion(Region* r);
    void InitializeTileDecorationsInRegion(Region* r);
    void InitializeFoodSpawnersInRegion(Region* r);
    void InitializeMapElementsInRegion(Region* r);
    void InitializeMushroomsInRegion(Region* r);
    void InitializePoisInRegion(Region* r);
public:
    // a POI type that no longer spawns this run (C#: BannedPOIs)
    void AddBannedPoi(int bannedPoi);
    // WorldEvents.EndlessStarted: the next extinction level's world (the seed randoms take the level) replaces this one
    void RecreateMapForEndless();
    static std::set<int> BannedPOIs;
    // the Empty Nest's boss and baby picks
    SeedIndexRandom& EmptyNestSeedDrivenRandomValue() { return m_emptyNestRandom; }
    // the cell and every cell within the radius share its terrain type (BurrowHunter digs only there)
    bool IsSurroundedByCorrectTerrainTypes(const GridCellId& c, float radiusSurrounding) const;
    static bool IsFarEnoughAwayFromOtherSpawnedElementsInRegion(const GridCellId& c, const std::vector<Ref<AMapElement> >& otherSpawnedElements,
                                                                float spaceNeeded);
private:
    bool CanCreateTileDecorationOfOverlaySizeAtGridCell(const GridCellId& topLeft, int width, int height) const;
    void CreateTileDecorationAtGridCell(Tilemap* tilemap, const GridCellId& topLeft, int width, int height, TileBase* ruleTile);
    bool IsGoodTileForPatch(const GridCellId& c, const RectInt& bounds, int terrain) const;
    bool IsSupportedTerrainType(const Node& supportedTerrains) const;
    void ClearPotentialRadiusOfGridSquares(const GridCellId& origin, std::vector<GridCellId>& gridCells, float radiusSurrounding) const;
    void CellRangeAround(const GridCellId& origin, float radius, GridCellId& min, GridCellId& max) const;
    ObjRef GetFoodSpawnerPrefabAtGridCell(const GridCellId& c) const;
    AMapElement* CreateFoodSpawner(const GridCellId& c, const ObjRef& prefab);
    // SpawningPoolManager.GetInstance<AMapElement> at the position
    AMapElement* SpawnMapElementInstance(const ObjRef& prefab, const Vec2& pos, Transform* parent);
    // the spawned enemy's additional map elements; a wild boss also starts as one
    static void OnSpawnedRegularEnemy(Component* listener, BasicEnemyCharacter* enemyCharacter);
    static void OnSpawnedWildBoss(Component* listener, BasicEnemyCharacter* enemyCharacter);
    GridCellId TargetCell() const;
    Vec2 TargetVelocityDir() const;
    void fetchRing(const RegionId& center, int ring, std::vector<RegionId>& out) const;

    // serialized
    Tilemap* m_groundMaps[5];
    Tilemap* m_patchMaps[5];
    Tilemap* m_overlayMaps[16];
    Tilemap* m_brambleMap;
    float m_patchesDensity;
    Node m_config;
    int m_numCellsAboveBelow, m_numCellsToSides;
    Node m_groundTileNoiseData, m_groundTerrainNoiseData, m_poiTypeNoiseData, m_mapElementsNoiseData, m_decorationsNoiseData;
    int m_regionWidth, m_regionHeight, m_halfRegionWidth, m_halfRegionHeight;
    Transform* m_foodSpawnerParent;
    Transform* m_poiParent;
    float m_decorationsDensity;
    AnimationCurve m_numTilesToShoreToWaterDepth;
    float _waterDepthOfMaxTilesToShore;     // the curve's last key's time
    AnimationCurve m_waterDepthToSpeedImpact;
    // config
    std::vector<int> m_ruleTerrain;
    std::vector<Vec2> m_ruleHeat, m_ruleHumidity;
    float m_heatScale, m_humidityScale, m_heatPower, m_humidityPower;
    int m_safetyMin, m_safetyMax;
    // runtime
    TerrainTileMapData m_terrain[5];
    std::map<s64, OverlayTileset*> m_overlayCache;
    RunSeed m_seed;
    HeatAndHumidity m_heatHumidity;
    DeterministicNoise m_groundTileAllowSpawning, m_groundTileVariation, m_decorationsStartOffset, m_decorationsTilesToUse,
        m_borderTilesToUse, m_mapElementsNoise, m_poiNoise;
    SeedIndexRandom m_safetyRandom, m_listShuffler;
    SeedIndexRandom m_enemyArchetypesRandom, m_enemyRanksRandom, m_emptyNestRandom;
    int m_numSquaresOfSafety;
    int m_forcedStartingArea;
    int m_forcedTerrainType;
    bool m_isMapInitialized;
    // the first build after the map is created: its frames and milliseconds of work (logged once)
    int m_buildFrames;
    double m_buildMs;
    bool m_buildLogged;
    int m_builtFrames;      // frames since the first build finished (-1 before)
    int m_requestGeneticsFrames;          // Start: a frame (the GC), then RequestGenetics
    bool m_geneticsBound;
    void RequestGenetics();
    void OnGeneticsSelectionComplete();
    void OnBeforeLevelRestarted();
    mutable HashMap<u64, CellInfo> m_cells;          // _previouslySetTiles
    std::set<GridCellId> m_noDecorations;            // _tilesNoLongerAllowedDecorations
    std::vector<GridCellId> m_visualCellsToCreate;   // stack
    RectInt m_visibleBox;
    GridCellId m_lastPlayerCell;
    RegionId m_lastPlayerRegion;
    bool m_haveLastRegion;
    std::map<RegionId, Region*> m_regions;
    std::set<RegionId> m_regionsExplored;
    int m_numBlockingBrambles;                       // _cellsAssociatedWithBlockingBramble.Count
    std::map<GridCellId, int> m_gridCellsInBlockingBramble;  // cell -> number of brambles covering it
    // MapGenerator.BrambleAffectedCells
    struct BrambleAffectedCells { std::vector<GridCellId> CellsWithBrambleOn, CellsInsideBramble; BrambleWalls Walls; };
    std::map<u32, BrambleAffectedCells> m_cellsAssociatedWithBlockingBramble;
    u32 m_lastUsedBlockingBrambleId;
    BlockingBramble_BossVariants* m_blockingBrambleBossVariants;
    AkEventRef m_brambleAppearSfx, m_brambleDisappearSfx, m_terraformingStartedSfx;
    int m_numTerraformsRunning;
    ObjRef m_terrainTerraformingVfxPrefab;
    void CreateBlockingBrambleAtGridCellId(const GridCellId& c, TileBase* blockingBrambleRuleTileToUse);
    std::vector<std::pair<RegionId, int> > m_pendingStates;         // _remainingRegionsToSetState
    std::vector<Region*> m_regionsNeedingUpdating;
    bool m_needsRebuildingNavMeshAfterCreatingRegions;
    // _resuableEnemyRankRates / _resuableAllowedEnemyTypeSpawnRates (keys and weights)
    std::vector<int> m_reusableEnemyRanks, m_reusableEnemyTypes;
    std::vector<float> m_reusableEnemyRankWeights, m_reusableEnemyTypeWeights;
    std::vector<GridCellId> m_reusableCells;                        // _reusableGridCells
    std::map<int, std::vector<GridCellId> > m_reusableTerrainTypesInRegion;
    std::vector<Ref<AMapElement> > m_reusableSpawnedElements;        // known elements of the region and its neighbours
    float m_poiPityTimerSpawnChanceBuff;
    Ref<Transform> m_target;
    mutable HashMap<u64, int> m_depthCache;
    Node m_mapElementsMappings, m_poiMappings;
};

class WorldMapGridCellTrackable : public Component {
    CRAB_DECLARE_COMPONENT(WorldMapGridCellTrackable)
public:
    WorldMapGridCellTrackable() : m_terrainType(0), m_initialised(false), m_isPlayer(false) {}
    void awake();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void RefreshPosition(bool force);
    // WorldEvents.TerraformComplete: the cell may have changed terrain under it
    void OnTerraformComplete() { RefreshPosition(true); }
    const GridCellId& CurrentGridCellId() const { return m_cell; }
    const RegionId& CurrentRegionId() const { return m_region; }
    int CurrentTerrainType() const { return m_terrainType; }
    const TerrainTileMapData* CurrentTerrainTileData() const;
    Event3<WorldMapGridCellTrackable*, GridCellId, GridCellId> OnCurrentTilePosChanged;
    Event3<WorldMapGridCellTrackable*, RegionId, RegionId> OnCurrentRegionChanged;
    Event2<WorldMapGridCellTrackable*, int> OnCurrentTerrainChanged;
    static WorldMapGridCellTrackable* player();        // trackable on the player character
private:
    GridCellId m_cell;
    RegionId m_region;
    int m_terrainType;
    bool m_initialised;
    bool m_isPlayer;
};

void register_mapgen_components();

} // namespace crab

#endif
