// RVA 0x626d60


void World_MapGeneration_GridCellIdExt__SortGridCellsByClosestToIdealPosition
               (System_Collections_Generic_List_GridCellId__o *gridCells,
               UnityEngine_Vector2_o idealPosition,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  UnityEngine_GridLayout_o *__this;
  World_MapGeneration_GridCellId_array *keys;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Vector3Int_o *pUVar4;
  System_Comparison_T__o *comparer;
  longlong lVar5;
  UnityEngine_Vector3_o UStackY_38;
  UnityEngine_Vector3Int_o UStackY_28;
  
  if (cRam0000000184bddfc9 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&System_Comparison<GridCellId>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_MapGeneration_GridCellIdExt_DoSortGridCellsByClosestToIdealPosition__
                 );
    il2cpp_init_metadata(&World_MapGeneration_GridCellIdExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Sort__);
    cRam0000000184bddfc9 = '\x01';
  }
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((**(longlong **)(lVar3 + 0xb8) != 0) &&
     (__this = *(UnityEngine_GridLayout_o **)(**(longlong **)(lVar3 + 0xb8) + 0x40),
     __this != (UnityEngine_GridLayout_o *)0x0)) {
    UStackY_38.fields.y = idealPosition.fields.y;
    UStackY_38.fields.x = idealPosition.fields.x;
    UStackY_38.fields.z = 0.0;
    pUVar4 = UnityEngine_GridLayout__WorldToCell(&UStackY_28,__this,&UStackY_38);
    (World_MapGeneration_GridCellIdExt_TypeInfo->static_fields->_idealGridCellPosition).fields =
         *(World_MapGeneration_GridCellId_Fields *)&pUVar4->fields;
    comparer = (System_Comparison_T__o *)func_0x00018044fd60(System_Comparison<GridCellId>_TypeInfo)
    ;
    System_Comparison<DataPoint<int>>___ctor();
    lVar3 = _Method_System_Collections_Generic_List<GridCellId>_Sort__;
    if (gridCells != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      if (comparer == (System_Comparison_T__o *)0x0) {
        System_ThrowHelper__ThrowArgumentNullException(0x22);
      }
      if (1 < (gridCells->fields)._size) {
        keys = (gridCells->fields)._items;
        length = (gridCells->fields)._size;
        lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x1b0);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x00018044fe60(lVar5);
        }
        System_Collections_Generic_ArraySortHelper<DataPoint<int>>__Sort
                  ((IKVM_Reflection_Writer_TextSection_Relocation_array *)keys,0,length,comparer,
                   *(MethodInfo_D17980 **)
                    (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x1a8));
      }
      piVar1 = &(gridCells->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x626810


int32_t World_MapGeneration_GridCellIdExt__DoSortGridCellsByClosestToIdealPosition
                  (World_MapGeneration_GridCellId_o x,World_MapGeneration_GridCellId_o y,
                  MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  int iVar2;
  int32_t iVar3;
  int iVar4;
  int iVar5;
  int iStackX_c;
  int iStackX_14;
  int aiStackX_20 [2];
  int iStack_24;
  
  aiStackX_20[0] = 0;
  WVar1 = (World_MapGeneration_GridCellIdExt_TypeInfo->static_fields->_idealGridCellPosition).fields
  ;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(System_Math_TypeInfo);
  }
  iStack_24 = WVar1.Y;
  iStackX_c = x.fields.Y;
  iStack_24 = iStack_24 - iStackX_c;
  aiStackX_20[0] = -iStack_24;
  if (0 < iStack_24) {
    aiStackX_20[0] = iStack_24;
  }
  iVar4 = WVar1.X - x.fields.X;
  iVar2 = -iVar4;
  if (0 < iVar4) {
    iVar2 = iVar4;
  }
  aiStackX_20[0] = aiStackX_20[0] + iVar2;
  WVar1 = (World_MapGeneration_GridCellIdExt_TypeInfo->static_fields->_idealGridCellPosition).fields
  ;
  iStackX_c = WVar1.Y;
  iStackX_14 = y.fields.Y;
  iStackX_c = iStackX_c - iStackX_14;
  iVar2 = -iStackX_c;
  if (0 < iStackX_c) {
    iVar2 = iStackX_c;
  }
  iVar5 = WVar1.X - y.fields.X;
  iVar4 = -iVar5;
  if (0 < iVar5) {
    iVar4 = iVar5;
  }
  iVar3 = System_Int32__CompareTo((int32_t)aiStackX_20,iVar2 + iVar4);
  return iVar3;
}


// RVA 0x626b80


UnityEngine_Bounds_o *
World_MapGeneration_GridCellIdExt__GetWorldBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,World_MapGeneration_GridCellId_o gridCellId,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_MapGeneration_MapGenerator_o *__this;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  code *pcVar4;
  float fVar5;
  longlong lVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Bounds_o *pUVar8;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  __this = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8);
  if ((__this != (World_MapGeneration_MapGenerator_o *)0x0) &&
     (__this_00 = this->_grassTileMap, __this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0
     )) {
    pUVar7 = UnityEngine_GridLayout__get_cellSize
                       (aUStack_38,(UnityEngine_GridLayout_o *)__this_00);
    fVar1 = (pUVar7->fields).x;
    fVar2 = (pUVar7->fields).y;
    pUVar7 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                       (aUStack_38,__this,gridCellId,true);
    fVar5 = (pUVar7->fields).y;
    fVar3 = (pUVar7->fields).z;
    (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar7->fields).x;
    (__return_storage_ptr__->fields).m_Center.fields.y = fVar5;
    (__return_storage_ptr__->fields).m_Center.fields.z = fVar3;
    (__return_storage_ptr__->fields).m_Extents.fields.x = fVar1 * 0.5;
    (__return_storage_ptr__->fields).m_Extents.fields.y = fVar2 * 0.5;
    (__return_storage_ptr__->fields).m_Extents.fields.z = 0.0;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pUVar8 = (UnityEngine_Bounds_o *)(*pcVar4)();
  return pUVar8;
}


// RVA 0x626930


UnityEngine_Vector3_o *
World_MapGeneration_GridCellIdExt__GetRandomPositionWithinWorldBounds
          (UnityEngine_Vector3_o *__return_storage_ptr__,World_MapGeneration_GridCellId_o gridCellId
          ,UnityEngine_Vector2_o padding,SeededRandom_IRandomFloatProvider_o *random,
          MethodInfo *method)

{
  undefined8 uVar1;
  World_MapGeneration_MapGenerator_o *__this;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStack_94;
  UnityEngine_Vector3_o UStack_90;
  undefined8 uStack_80;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8);
  if ((__this != (World_MapGeneration_MapGenerator_o *)0x0) &&
     (__this_00 = this->_grassTileMap, __this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0
     )) {
    pUVar4 = UnityEngine_GridLayout__get_cellSize
                       (&UStack_90,(UnityEngine_GridLayout_o *)__this_00);
    fVar5 = (pUVar4->fields).x;
    fVar6 = (pUVar4->fields).y;
    pUVar4 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                       (&UStack_90,__this,gridCellId,true);
    fVar5 = fVar5 * 0.5;
    fVar6 = fVar6 * 0.5;
    fStack_94 = padding.fields.y;
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    fVar7 = padding.fields.x;
    if (9.9999994e-11 <= (fStack_94 - 0.0) * (fStack_94 - 0.0) + (fVar7 - 0.0) * (fVar7 - 0.0)) {
      fVar5 = ((fVar5 + fVar5) - (fVar7 + fVar7)) * 0.5;
      fVar6 = ((fVar6 + fVar6) - (fStack_94 + fStack_94)) * 0.5;
    }
    uStack_80 = uVar1;
    if (random == (SeededRandom_IRandomFloatProvider_o *)0x0) {
      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
      }
      random = (SeededRandom_IRandomFloatProvider_o *)
               Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
    }
    if ((SeededRandom_PureRandom_NonSeeded_o *)random != (SeededRandom_PureRandom_NonSeeded_o *)0x0)
    {
      fVar5 = (float)FUN_180005960(2,SeededRandom_IRandomFloatProvider_TypeInfo,random,
                                   (float)(undefined4)uVar1 - fVar5,(float)(undefined4)uVar1 + fVar5
                                  );
      fVar6 = (float)FUN_180005960(2,SeededRandom_IRandomFloatProvider_TypeInfo,random,
                                   uStack_80._4_4_ - fVar6,uStack_80._4_4_ + fVar6);
      (__return_storage_ptr__->fields).x = fVar5;
      (__return_storage_ptr__->fields).y = fVar6;
      (__return_storage_ptr__->fields).z = 0.0;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x626ca0


UnityEngine_Vector3_o *
World_MapGeneration_GridCellIdExt__GetWorldPosFromGridCellId
          (UnityEngine_Vector3_o *__return_storage_ptr__,World_MapGeneration_GridCellId_o gridCellId
          ,bool useCenterOfGridCell,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  longlong lVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_18;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (World_MapGeneration_MapGenerator_o *)0x0) {
    pUVar5 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                       (&UStack_18,
                        (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar4 + 0xb8),
                        gridCellId,useCenterOfGridCell);
    fVar3 = (pUVar5->fields).y;
    fVar1 = (pUVar5->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar5;
}


