// RVA 0x64ebf0


int32_t World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry__get_NumCells
                  (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                   *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_gridCells;
  if (pSVar1 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x64e960


void World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry__MarkGridCell
               (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *__this,
               World_MapGeneration_GridCellId_o gridCell,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_GridCellId__o *pSVar3;
  World_MapGeneration_GridCellId_array *pWVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 unaff_RDI;
  longlong lVar9;
  
  lVar9 = _Method_System_Collections_Generic_List<GridCellId>_Add__;
  pSVar3 = this->_gridCells;
  if (pSVar3 == (System_Collections_Generic_List_GridCellId__o *)0x0) {
code_r0x00018064e9f0:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  pWVar4 = (pSVar3->fields)._items;
  if (pWVar4 == (World_MapGeneration_GridCellId_array *)0x0) goto code_r0x00018064e9f0;
  uVar2 = (pSVar3->fields)._size;
  if (uVar2 < (uint)pWVar4->max_length) {
    (pSVar3->fields)._size = uVar2 + 1;
    if (uVar2 < (uint)pWVar4->max_length) {
      pWVar4->m_Items[(int)uVar2].fields = gridCell.fields;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70);
  pWVar4 = (pSVar3->fields)._items;
  if (pWVar4 == (World_MapGeneration_GridCellId_array *)0x0) goto LAB_180de603a;
  uVar2 = (pSVar3->fields)._size;
  uVar8 = uVar2 + 1;
  if ((int)pWVar4->max_length < (int)uVar8) {
    if (pWVar4->max_length == 0) {
      lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x78);
      uVar6 = 4;
LAB_180de5fef:
      uVar7 = uVar6;
    }
    else {
      uVar6 = (int)pWVar4->max_length * 2;
      uVar7 = 0x7fefffff;
      lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x78);
      if (uVar6 < 0x7ff00000) goto LAB_180de5fef;
    }
    if ((int)uVar8 <= (int)uVar7) {
      uVar8 = uVar7;
    }
    func_0x0001800324b0(pSVar3,uVar8,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0xf0),
                        lVar9,unaff_RDI);
  }
  pWVar4 = (pSVar3->fields)._items;
  (pSVar3->fields)._size = uVar2 + 1;
  if (pWVar4 != (World_MapGeneration_GridCellId_array *)0x0) {
    if (uVar2 < (uint)pWVar4->max_length) {
      pWVar4->m_Items[(int)uVar2].fields = gridCell.fields;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
LAB_180de603a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64ea50


bool World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry__TryGetAverageGridCell
               (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *__this,
               World_MapGeneration_GridCellId_o *average,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_GridCellId__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  int index;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  
  pSVar2 = this->_gridCells;
  if (pSVar2 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (iVar1 == 0) {
      bVar4 = false;
      average->fields = (World_MapGeneration_GridCellId_Fields)0x0;
    }
    else {
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)this->_gridCells,0
                          ,_Method_System_Collections_Generic_List<GridCellId>_get_Item__);
      pSVar2 = this->_gridCells;
      if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0) goto code_r0x00018064eb67;
      pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,0,
                          _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
      index = 1;
      if (1 < iVar1) {
        do {
          pSVar2 = this->_gridCells;
          if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0)
          goto code_r0x00018064eb67;
          pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
          pIVar6 = (Il2CppObject *)(ulonglong)(uint)((int)pIVar6 + (int)pIVar8);
          index = index + 1;
          pIVar7 = (Il2CppObject *)(ulonglong)(uint)((int)pIVar7 + (int)((ulonglong)pIVar8 >> 0x20))
          ;
        } while (index < iVar1);
      }
      WStackX_8.X = 0;
      WStackX_8.Y = 0;
      DebugHelpers_ForcedEvolutionPickerData___ctor
                ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,
                 (int32_t)((longlong)
                           ((ulonglong)(uint)((int)pIVar6 >> 0x1f) << 0x20 |
                           (ulonglong)pIVar6 & 0xffffffff) / (longlong)iVar1),
                 (int32_t)((longlong)
                           ((ulonglong)(uint)((int)pIVar7 >> 0x1f) << 0x20 |
                           (ulonglong)pIVar7 & 0xffffffff) / (longlong)iVar1));
      average->fields = WStackX_8;
      bVar4 = true;
    }
    return bVar4;
  }
code_r0x00018064eb67:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x64ea00


void World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry__Reset
               (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_GridCellId__o *pSVar2;
  code *pcVar3;
  
  pSVar2 = this->_gridCells;
  if (pSVar2 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64eb70


void World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry___ctor
               (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->_gridCells = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


