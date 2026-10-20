// RVA 0x64df70


bool World_MapGeneration_CustomTiles_TerrainOverlayTileset__TryGetTerrainOverlayTile
               (World_MapGeneration_CustomTiles_TerrainOverlayTileset_o *__this,
               int32_t surroundingTilesDirection,SeededRandom_IRandomFloatProvider_o *randomProvider
               ,World_MapGeneration_CustomTiles_TerrainOverlayTile_o **overlayTile,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *arg2;
  System_Type_o *pSVar4;
  undefined8 uVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  System_NotSupportedException_o *__this_00;
  System_Collections_Generic_List_TerrainOverlayTileset_TerrainOverlayAppearData__o *weightedChances
  ;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bde09d == '\0') {
    il2cpp_init_metadata(&
                  Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<TerrainOverlayTileset_TerrainOverlayAppearData>__
                 );
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_CustomTiles_ESurroundingTilesDirection_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<TerrainOverlayTileset_TerrainOverlayAppearData>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_terrain_overlay_tile_for__1__on__2_);
    cRam0000000184bde09d = '\x01';
  }
  switch(surroundingTilesDirection) {
  case 1:
    weightedChances = this->_topBorders;
    break;
  case 2:
    weightedChances = this->_bottomBorders;
    break;
  default:
    pSVar4 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = surroundingTilesDirection;
    uVar5 = func_0x00018044faf0(&World_MapGeneration_CustomTiles_ESurroundingTilesDirection_TypeInfo
                               );
    pIVar6 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_10);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0___Invalid_direction___1_);
    pSVar7 = System_String__Format(pSVar7,(Il2CppObject *)pSVar4,pIVar6);
    uVar5 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar5);
    System_NotSupportedException___ctor(__this_00,pSVar7);
    uVar5 = func_0x00018044faf0(&
                                Method_World_MapGeneration_CustomTiles_TerrainOverlayTileset_TryGetTerrainOverlayTile__
                               );
    FUN_18044fd80(__this_00,uVar5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  case 4:
    weightedChances = this->_leftBorders;
    break;
  case 5:
    weightedChances = this->_topLeftBorders;
    break;
  case 6:
    weightedChances = this->_bottomLeftBorders;
    break;
  case 7:
    weightedChances = this->_surroundedLeftBorders;
    break;
  case 8:
    weightedChances = this->_rightBorders;
    break;
  case 9:
    weightedChances = this->_topRightBorders;
    break;
  case 10:
    weightedChances = this->_bottomRightBorders;
    break;
  case 0xb:
    weightedChances = this->_surroundedRightBorders;
    break;
  case 0xd:
    weightedChances = this->_surroundedTopBorders;
    break;
  case 0xe:
    weightedChances = this->_surroundedBottomBorders;
    break;
  case 0xf:
    weightedChances = this->_surroundedAllBorders;
  }
  if ((weightedChances !=
       (System_Collections_Generic_List_TerrainOverlayTileset_TerrainOverlayAppearData__o *)0x0) &&
     ((weightedChances->fields)._size != 0)) {
    pIVar6 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<object>
                       ((System_Collections_Generic_IReadOnlyList_TWeightedChance__o *)
                        weightedChances,randomProvider,
                        _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<TerrainOverlayTileset_TerrainOverlayAppearData>__
                       );
    if (pIVar6 != (Il2CppObject *)0x0) {
      x = (UnityEngine_Object_o *)pIVar6[1].monitor;
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        *overlayTile = (World_MapGeneration_CustomTiles_TerrainOverlayTile_o *)pIVar6[1].monitor;
        func_0x00018044ee10(overlayTile);
        return true;
      }
    }
    pSVar4 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = surroundingTilesDirection;
    pIVar6 = (Il2CppObject *)
             func_0x00018044ede0(World_MapGeneration_CustomTiles_ESurroundingTilesDirection_TypeInfo
                                 ,aiStackX_10);
    arg2 = (Il2CppObject *)func_0x00018347d990(__this,0);
    pSVar7 = System_String__Format
                       (_Str___0___Unable_to_find_terrain_overlay_tile_for__1__on__2_,
                        (Il2CppObject *)pSVar4,pIVar6,arg2);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
  }
  *overlayTile = (World_MapGeneration_CustomTiles_TerrainOverlayTile_o *)0x0;
  func_0x00018044ee10(overlayTile,0);
  return false;
}


