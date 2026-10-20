// RVA 0x64e770


bool World_MapGeneration_CustomTiles_TerrainTileMapData__TryGetOverlayTilesForTerrain
               (World_MapGeneration_CustomTiles_TerrainTileMapData_o *__this,
               int32_t terrainTypeWeOverlay,int32_t directionOfOverlay,
               SeededRandom_IRandomFloatProvider_o *randomProvider,
               World_MapGeneration_CustomTiles_TerrainOverlayTile_o **terrainOverlayTile,
               MethodInfo *method)

{
  World_MapGeneration_CustomTiles_TerrainTileMapData_TerrainOverlayTilesetMappings_o *__this_00;
  World_MapGeneration_CustomTiles_TerrainOverlayTileset_o *__this_01;
  code *pcVar1;
  bool bVar2;
  World_MapGeneration_CustomTiles_TerrainOverlayTileset_o *apWStackX_8 [4];
  
  if (cRam0000000184bde09e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainOverlayTileset>_TryGetValue__
                 );
    cRam0000000184bde09e = '\x01';
  }
  __this_00 = this->_terrainOverrideOverlayTilesetMappings;
  apWStackX_8[0] = (World_MapGeneration_CustomTiles_TerrainOverlayTileset_o *)0x0;
  if (__this_00 !=
      (World_MapGeneration_CustomTiles_TerrainTileMapData_TerrainOverlayTilesetMappings_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       terrainTypeWeOverlay,(Il2CppObject **)apWStackX_8,
                       _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainOverlayTileset>_TryGetValue__
                      );
    if (bVar2) {
      if (apWStackX_8[0] == (World_MapGeneration_CustomTiles_TerrainOverlayTileset_o *)0x0)
      goto code_r0x00018064e828;
      bVar2 = World_MapGeneration_CustomTiles_TerrainOverlayTileset__TryGetTerrainOverlayTile
                        (apWStackX_8[0],directionOfOverlay,randomProvider,terrainOverlayTile);
      if (bVar2) {
        return true;
      }
    }
    __this_01 = this->_defaultOverlayTileset;
    if (__this_01 != (World_MapGeneration_CustomTiles_TerrainOverlayTileset_o *)0x0) {
      bVar2 = World_MapGeneration_CustomTiles_TerrainOverlayTileset__TryGetTerrainOverlayTile
                        (__this_01,directionOfOverlay,randomProvider,terrainOverlayTile);
      return bVar2;
    }
  }
code_r0x00018064e828:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x64e920


System_Collections_Generic_IReadOnlyList_GridSize__o *
World_MapGeneration_CustomTiles_TerrainTileMapData__get_AvailableDecorationsGridSizes
          (World_MapGeneration_CustomTiles_TerrainTileMapData_o *__this,MethodInfo *method)

{
  World_MapGeneration_CustomTiles_DecorationsTileMapData_o *__this_00;
  code *pcVar1;
  System_Collections_Generic_IReadOnlyList_GridSize__o *pSVar2;
  
  if (this->__availableDecorationsGridSizes ==
      (System_Collections_Generic_IReadOnlyList_GridSize__o *)0x0) {
    __this_00 = this->_decorationsTileMapData;
    if (__this_00 == (World_MapGeneration_CustomTiles_DecorationsTileMapData_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar2 = (System_Collections_Generic_IReadOnlyList_GridSize__o *)(*pcVar1)();
      return pSVar2;
    }
    pSVar2 = World_MapGeneration_CustomTiles_DecorationsTileMapData__GetAvailableDecorationsGridSizes
                       (__this_00);
    this->__availableDecorationsGridSizes = pSVar2;
    func_0x00018044ee10(&this->__availableDecorationsGridSizes,pSVar2);
  }
  return this->__availableDecorationsGridSizes;
}


// RVA 0x64e830


bool World_MapGeneration_CustomTiles_TerrainTileMapData__TryGetRuleTileMapDataForGridSize
               (World_MapGeneration_CustomTiles_TerrainTileMapData_o *__this,
               World_MapGeneration_CustomTiles_GridSize_o gridSize,
               System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o **ruleTileMapData
               ,MethodInfo *method)

{
  World_MapGeneration_CustomTiles_DecorationsTileMapData_o *pWVar1;
  World_MapGeneration_CustomTiles_DecorationsTileMapData_GridSizeToRuleDecorationsTileMapDictionary_o
  *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  Il2CppObject *pIStackX_8;
  
  pWVar1 = this->_decorationsTileMapData;
  if (pWVar1 == (World_MapGeneration_CustomTiles_DecorationsTileMapData_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (cRam0000000184bde09b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_TryGetValue__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<WeightedRuleTileMapData>_TypeInfo)
    ;
    cRam0000000184bde09b = '\x01';
  }
  __this_00 = (pWVar1->fields)._gridSizeToRuleTileMappings;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 !=
      (World_MapGeneration_CustomTiles_DecorationsTileMapData_GridSizeToRuleDecorationsTileMapDictionary_o
       *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<GridSize__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,gridSize,
                       &pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<GridSize__DecorationsTileMapData_WeightedRuleTileMapDataSet>_TryGetValue__
                      );
    if (bVar3) {
      if (pIStackX_8 == (Il2CppObject *)0x0) goto code_r0x00018064e916;
      *ruleTileMapData =
           (System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o *)
           pIStackX_8[1].klass;
      func_0x00018044ee10(ruleTileMapData);
      if (*ruleTileMapData !=
          (System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o *)0x0) {
        iVar5 = FUN_180003600(0,
                              System_Collections_Generic_IReadOnlyCollection<WeightedRuleTileMapData>_TypeInfo
                              ,*ruleTileMapData);
        return 0 < iVar5;
      }
    }
    else {
      *ruleTileMapData = (System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o *)0x0;
      func_0x00018044ee10(ruleTileMapData,0);
    }
    return false;
  }
code_r0x00018064e916:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


