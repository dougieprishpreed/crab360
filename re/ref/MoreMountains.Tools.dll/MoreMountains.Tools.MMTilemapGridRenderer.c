// RVA 0x206cec0


void MoreMountains_Tools_MMTilemapGridRenderer__RenderGrid
               (System_Int32_array *grid,MoreMountains_Tools_MMTilemapGeneratorLayer_o *layer,
               bool slowRender,float slowRenderDuration,
               MoreMountains_Tools_MMTweenType_o *slowRenderTweenType,
               UnityEngine_MonoBehaviour_o *slowRenderSupport,MethodInfo *method)

{
  UnityEngine_Tilemaps_Tilemap_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t numberOfTilesToDraw;
  System_Collections_IEnumerator_o *routine;
  System_Collections_IEnumerator_c *tile;
  undefined7 in_register_00000081;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000081,slowRender);
  if (layer == (MoreMountains_Tools_MMTilemapGeneratorLayer_o *)0x0) {
code_r0x00018206d0e4:
    /*NullRef*/ THROW();
    return;
  }
  if ((layer->fields).FusionMode == 0) {
    pUVar1 = (layer->fields).TargetTilemap;
    if (pUVar1 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x00018206d0e4;
    UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar1);
    UnityEngine_Tilemaps_Tilemap__RefreshAllTiles(pUVar1);
  }
  if ((layer->fields).FusionMode == 3) {
    grid = MoreMountains_Tools_MMGridGenerator__InvertGrid(grid);
    tile = (System_Collections_IEnumerator_c *)0x0;
  }
  else {
    tile = (System_Collections_IEnumerator_c *)(layer->fields).Tile;
  }
  if ((layer->fields).FusionMode == 4) {
    grid = MoreMountains_Tools_MMGridGenerator__InvertGrid(grid);
  }
  if (slowRender) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      pUVar1 = (layer->fields).TargetTilemap;
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   MoreMountains_Tools_MMTilemapGridRenderer_<SlowRenderGrid>d__1_TypeInfo
                                   );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,method_00);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)grid;
      func_0x00018044ee10(routine + 2,grid);
      routine[3].monitor = pUVar1;
      func_0x00018044ee10(&routine[3].monitor,pUVar1);
      routine[4].klass = tile;
      func_0x00018044ee10(routine + 4,tile);
      routine[3].klass = (System_Collections_IEnumerator_c *)slowRenderTweenType;
      *(float *)((longlong)&routine[2].monitor + 4) = slowRenderDuration;
      func_0x00018044ee10(routine + 3);
      *(undefined4 *)&routine[2].monitor = 0x3c;
      if (slowRenderSupport == (UnityEngine_MonoBehaviour_o *)0x0) goto code_r0x00018206d0e4;
      UnityEngine_MonoBehaviour__StartCoroutine(slowRenderSupport,routine);
      goto code_r0x00018206d084;
    }
  }
  pUVar1 = (layer->fields).TargetTilemap;
  numberOfTilesToDraw =
       MoreMountains_Tools_MMTilemapGridRenderer__TotalFilledBlocks(grid);
  MoreMountains_Tools_MMTilemapGridRenderer__DrawGrid
            (grid,pUVar1,(UnityEngine_Tilemaps_TileBase_o *)tile,0,numberOfTilesToDraw);
code_r0x00018206d084:
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (slowRender && !bVar3) {
    UnityEngine_Debug__LogWarning
              (_Str_Rendering_maps_in_SlowRender_mode_is_only_supported_at_runti);
  }
  return;
}


// RVA 0x206d0f0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMTilemapGridRenderer__SlowRenderGrid
          (System_Int32_array *grid,UnityEngine_Tilemaps_Tilemap_o *tilemap,
          UnityEngine_Tilemaps_TileBase_o *tile,float slowRenderDuration,
          MoreMountains_Tools_MMTweenType_o *slowRenderTweenType,int32_t frameRate,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)tile;
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(
                              MoreMountains_Tools_MMTilemapGridRenderer_<SlowRenderGrid>d__1_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].klass = (System_Collections_IEnumerator_c *)grid;
  func_0x00018044ee10(__this + 2,grid);
  __this[3].monitor = tilemap;
  func_0x00018044ee10(&__this[3].monitor,tilemap);
  __this[4].klass = (System_Collections_IEnumerator_c *)tile;
  func_0x00018044ee10(__this + 4,tile);
  __this[3].klass = (System_Collections_IEnumerator_c *)slowRenderTweenType;
  *(float *)((longlong)&__this[2].monitor + 4) = slowRenderDuration;
  func_0x00018044ee10(__this + 3);
  *(int32_t *)&__this[2].monitor = frameRate;
  return __this;
}


// RVA 0x206d1b0


int32_t MoreMountains_Tools_MMTilemapGridRenderer__TotalFilledBlocks
                  (System_Int32_array *grid,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  int32_t iVar5;
  uint uVar6;
  int32_t iVar7;
  uint uVar8;
  
  if (grid == (System_Int32_array *)0x0) {
    /*NullRef*/ THROW();
    return iVar4;
  }
  iVar4 = System_Array__GetUpperBound((System_Array_o *)grid,0);
  iVar5 = System_Array__GetUpperBound((System_Array_o *)grid,1);
  iVar7 = 0;
  if (-1 < iVar4) {
    uVar8 = 0;
    do {
      if (-1 < iVar5) {
        if ((uint)grid->bounds->length <= uVar8) {
DAT_18206d25d:
          /*IndexOutOfRange*/ THROW();
          return iVar4;
        }
        uVar6 = 0;
        do {
          lVar1 = grid->bounds[1].length;
          if ((uint)lVar1 <= uVar6) goto DAT_18206d25d;
          iVar3 = iVar7 + 1;
          if (grid->m_Items[(int)uVar8 * lVar1 + (longlong)(int)uVar6] != 1) {
            iVar3 = iVar7;
          }
          iVar7 = iVar3;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 <= iVar5);
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 <= iVar4);
  }
  return iVar7;
}


// RVA 0x206cd30


int32_t MoreMountains_Tools_MMTilemapGridRenderer__DrawGrid
                  (System_Int32_array *grid,UnityEngine_Tilemaps_Tilemap_o *tilemap,
                  UnityEngine_Tilemaps_TileBase_o *tile,int32_t startIndex,
                  int32_t numberOfTilesToDraw,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t iVar4;
  uint uVar5;
  uint uVar6;
  int32_t iVar7;
  int iVar8;
  UnityEngine_Vector3Int_o UStack_48;
  
  if (grid != (System_Int32_array *)0x0) {
    iVar3 = System_Array__GetUpperBound((System_Array_o *)grid,0);
    iVar4 = System_Array__GetUpperBound((System_Array_o *)grid,1);
    if (tilemap != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      UnityEngine_Tilemaps_Tilemap__RefreshAllTiles(tilemap);
      iVar7 = 0;
      if (-1 < iVar3) {
        uVar6 = 0;
        iVar8 = 0;
        do {
          uVar5 = 0;
          if (-1 < iVar4) {
            do {
              if (((uint)grid->bounds->length <= uVar6) ||
                 (lVar1 = grid->bounds[1].length, (uint)lVar1 <= uVar5)) {
                /*IndexOutOfRange*/ THROW();
                return iVar3;
              }
              if (grid->m_Items[(int)uVar6 * lVar1 + (longlong)(int)uVar5] == 1) {
                if (startIndex <= iVar7) {
                  UStack_48.fields.m_X = ((iVar3 + 2) / 2 - (iVar3 + 2)) + uVar6;
                  UStack_48.fields.m_Z = 0;
                  UStack_48.fields.m_Y = ((iVar4 + 2) / 2 - (iVar4 + 2)) + uVar5;
                  UnityEngine_Tilemaps_Tilemap__SetTile(tilemap,&UStack_48,tile);
                  iVar8 = iVar8 + 1;
                }
                if (numberOfTilesToDraw < iVar8) {
                  return iVar7;
                }
                iVar7 = iVar7 + 1;
              }
              uVar5 = uVar5 + 1;
            } while ((int)uVar5 <= iVar4);
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 <= iVar3);
      }
      return iVar7;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x206cd00


UnityEngine_Vector3Int_o *
MoreMountains_Tools_MMTilemapGridRenderer__ComputeOffset
          (UnityEngine_Vector3Int_o *__return_storage_ptr__,int32_t width,int32_t height,
          MethodInfo *method)

{
  (__return_storage_ptr__->fields).m_X = (width + 2) / 2 - (width + 2);
  (__return_storage_ptr__->fields).m_Z = 0;
  (__return_storage_ptr__->fields).m_Y = (height + 2) / 2 - (height + 2);
  return __return_storage_ptr__;
}


// RVA 0x206ccd0


void MoreMountains_Tools_MMTilemapGridRenderer__ClearTilemap
               (UnityEngine_Tilemaps_Tilemap_o *tilemap,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  if (tilemap == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_Tilemaps_Tilemap__ClearAllTiles(tilemap);
  if (tilemap != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    lVar1 = (tilemap->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)tilemap);
    }
    if (pcRam0000000184bf65e0 == (code *)0x0) {
      pcRam0000000184bf65e0 = (code *)FUN_18044fe30(&UNK_183af16a0);
    }
                                            (*pcRam0000000184bf65e0)(lVar1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


