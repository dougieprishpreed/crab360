// RVA 0x20ef4f0


void MoreMountains_TopDownEngine_GridManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSingleton_GridManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSingleton<GridManager>_TypeInfo->static_fields->_instance =
       (MoreMountains_TopDownEngine_GridManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMSingleton<GridManager>_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20eff70


void MoreMountains_TopDownEngine_GridManager__Start
               (MoreMountains_TopDownEngine_GridManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Vector3__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (System_Collections_Generic_List_Vector3__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Vector3>__ctor__);
  ppSVar1 = &this->OccupiedGridCells;
  this->OccupiedGridCells = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20eef20


bool MoreMountains_TopDownEngine_GridManager__CellIsOccupied
               (MoreMountains_TopDownEngine_GridManager_o *__this,
               UnityEngine_Vector3_o *cellCoordinates,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = this->OccupiedGridCells;
  if (__this_00 != (System_Collections_Generic_List_Vector3__o *)0x0) {
    UStack_18.x = (cellCoordinates->fields).x;
    UStack_18.y = (cellCoordinates->fields).y;
    UStack_18.z = (cellCoordinates->fields).z;
    bVar2 = System_Collections_Generic_List<Vector3>__Contains
                      (__this_00,(UnityEngine_Vector3_o *)&UStack_18,
                       _Method_System_Collections_Generic_List<Vector3>_Contains__);
    return bVar2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20ef540


void MoreMountains_TopDownEngine_GridManager__OccupyCell
               (MoreMountains_TopDownEngine_GridManager_o *__this,
               UnityEngine_Vector3_o *cellCoordinates,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  float fVar3;
  System_Collections_Generic_List_Vector3__o *pSVar4;
  UnityEngine_Vector3_array *pUVar5;
  code *pcVar6;
  float fVar7;
  longlong lVar8;
  bool bVar9;
  UnityEngine_Vector3_Fields UStack_18;
  
  pSVar4 = this->OccupiedGridCells;
  if (pSVar4 != (System_Collections_Generic_List_Vector3__o *)0x0) {
    UStack_18.x = (cellCoordinates->fields).x;
    UStack_18.y = (cellCoordinates->fields).y;
    UStack_18.z = (cellCoordinates->fields).z;
    bVar9 = System_Collections_Generic_List<Vector3>__Contains
                      (pSVar4,(UnityEngine_Vector3_o *)&UStack_18,
                       _Method_System_Collections_Generic_List<Vector3>_Contains__);
    lVar8 = _Method_System_Collections_Generic_List<Vector3>_Add__;
    if (bVar9) {
      return;
    }
    pSVar4 = this->OccupiedGridCells;
    if (pSVar4 != (System_Collections_Generic_List_Vector3__o *)0x0) {
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar5 = (pSVar4->fields)._items;
      if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
        uVar2 = (pSVar4->fields)._size;
        if ((uint)pUVar5->max_length <= uVar2) {
          UStack_18.z = (cellCoordinates->fields).z;
          UStack_18.x = (cellCoordinates->fields).x;
          UStack_18.y = (cellCoordinates->fields).y;
          System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                    ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar4,
                     (UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&UStack_18,
                     *(MethodInfo_DF1C50 **)
                      (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
          return;
        }
        (pSVar4->fields)._size = uVar2 + 1;
        if ((uint)pUVar5->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        fVar7 = (cellCoordinates->fields).y;
        fVar3 = (cellCoordinates->fields).z;
        pUVar5->m_Items[(int)uVar2].fields.x = (cellCoordinates->fields).x;
        pUVar5->m_Items[(int)uVar2].fields.y = fVar7;
        pUVar5->m_Items[(int)uVar2].fields.z = fVar3;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ef440


void MoreMountains_TopDownEngine_GridManager__FreeCell
               (MoreMountains_TopDownEngine_GridManager_o *__this,
               UnityEngine_Vector3_o *cellCoordinates,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  pSVar1 = this->OccupiedGridCells;
  if (pSVar1 != (System_Collections_Generic_List_Vector3__o *)0x0) {
    UStack_18.x = (cellCoordinates->fields).x;
    UStack_18.y = (cellCoordinates->fields).y;
    UStack_18.z = (cellCoordinates->fields).z;
    bVar3 = System_Collections_Generic_List<Vector3>__Contains
                      (pSVar1,(UnityEngine_Vector3_o *)&UStack_18,
                       _Method_System_Collections_Generic_List<Vector3>_Contains__);
    if (bVar3) {
      pSVar1 = this->OccupiedGridCells;
      if (pSVar1 == (System_Collections_Generic_List_Vector3__o *)0x0) goto code_r0x0001820ef4dd;
      UStack_18.x = (cellCoordinates->fields).x;
      UStack_18.y = (cellCoordinates->fields).y;
      UStack_18.z = (cellCoordinates->fields).z;
      System_Collections_Generic_List<Vector3>__Remove
                (pSVar1,(UnityEngine_Vector3_o *)&UStack_18,
                 _Method_System_Collections_Generic_List<Vector3>_Remove__);
    }
    return;
  }
code_r0x0001820ef4dd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20efea0


void MoreMountains_TopDownEngine_GridManager__SetNextPosition
               (MoreMountains_TopDownEngine_GridManager_o *__this,
               UnityEngine_GameObject_o *trackedObject,UnityEngine_Vector3Int_o *cellCoordinates,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_GameObject__Vector3Int__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  if (cRam0000000184be742f == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_ContainsKey__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_set_Item__);
    cRam0000000184be742f = '\x01';
  }
  pSVar1 = this->NextPositions;
  if (pSVar1 != (System_Collections_Generic_Dictionary_GameObject__Vector3Int__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)trackedObject,
                       _Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_ContainsKey__
                      );
    pSVar1 = this->NextPositions;
    if (pSVar1 != (System_Collections_Generic_Dictionary_GameObject__Vector3Int__o *)0x0) {
      UStack_18.m_X = (cellCoordinates->fields).m_X;
      UStack_18.m_Y = (cellCoordinates->fields).m_Y;
      UStack_18.m_Z = (cellCoordinates->fields).m_Z;
      if (!bVar3) {
        System_Collections_Generic_Dictionary<object__Vector3Int>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   (Il2CppObject *)trackedObject,(UnityEngine_Vector3Int_o *)&UStack_18,
                   _Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_Add__);
        return;
      }
      System_Collections_Generic_Dictionary<object__Vector3Int>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)trackedObject,(UnityEngine_Vector3Int_o *)&UStack_18,
                 _Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_set_Item__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20efdd0


void MoreMountains_TopDownEngine_GridManager__SetLastPosition
               (MoreMountains_TopDownEngine_GridManager_o *__this,
               UnityEngine_GameObject_o *trackedObject,UnityEngine_Vector3Int_o *cellCoordinates,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_GameObject__Vector3Int__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  if (cRam0000000184be7430 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_ContainsKey__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_set_Item__);
    cRam0000000184be7430 = '\x01';
  }
  pSVar1 = this->LastPositions;
  if (pSVar1 != (System_Collections_Generic_Dictionary_GameObject__Vector3Int__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)trackedObject,
                       _Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_ContainsKey__
                      );
    pSVar1 = this->LastPositions;
    if (pSVar1 != (System_Collections_Generic_Dictionary_GameObject__Vector3Int__o *)0x0) {
      UStack_18.m_X = (cellCoordinates->fields).m_X;
      UStack_18.m_Y = (cellCoordinates->fields).m_Y;
      UStack_18.m_Z = (cellCoordinates->fields).m_Z;
      if (!bVar3) {
        System_Collections_Generic_Dictionary<object__Vector3Int>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   (Il2CppObject *)trackedObject,(UnityEngine_Vector3Int_o *)&UStack_18,
                   _Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_Add__);
        return;
      }
      System_Collections_Generic_Dictionary<object__Vector3Int>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)trackedObject,(UnityEngine_Vector3Int_o *)&UStack_18,
                 _Method_System_Collections_Generic_Dictionary<GameObject__Vector3Int>_set_Item__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f0060


UnityEngine_Vector3Int_o *
MoreMountains_TopDownEngine_GridManager__WorldToCellCoordinates
          (UnityEngine_Vector3Int_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_GridManager_o *__this,UnityEngine_Vector3_o *worldPosition,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Transform_o *__this_00;
  code *pcVar6;
  int32_t iVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3Int_o *pUVar9;
  double dVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = this->GridOrigin;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
    fVar1 = this->GridUnitSize;
    fVar2 = (worldPosition->fields).y;
    fVar3 = (pUVar8->fields).y;
    fVar4 = (worldPosition->fields).z;
    fVar5 = (pUVar8->fields).z;
    this->_newGridPosition.fields.x =
         ((worldPosition->fields).x - (pUVar8->fields).x) / fVar1;
    this->_newGridPosition.fields.y = (fVar2 - fVar3) / fVar1;
    this->_newGridPosition.fields.z = (fVar4 - fVar5) / fVar1;
    fVar1 = this->_newGridPosition.fields.x;
    dVar10 = (double)func_0x0001804e3410((double)fVar1);
    this->_workCoordinate.fields.m_X = (int)dVar10;
    fVar1 = this->_newGridPosition.fields.y;
    dVar10 = (double)func_0x0001804e3410((double)fVar1);
    this->_workCoordinate.fields.m_Y = (int)dVar10;
    fVar1 = this->_newGridPosition.fields.z;
    dVar10 = (double)func_0x0001804e3410((double)fVar1);
    this->_workCoordinate.fields.m_Z = (int)dVar10;
    iVar7 = this->_workCoordinate.fields.m_Y;
    (__return_storage_ptr__->fields).m_X = this->_workCoordinate.fields.m_X;
    (__return_storage_ptr__->fields).m_Y = iVar7;
    (__return_storage_ptr__->fields).m_Z = (int)dVar10;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pUVar9 = (UnityEngine_Vector3Int_o *)(*pcVar6)();
  return pUVar9;
}


// RVA 0x20eef90


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_GridManager__CellToWorldCoordinates
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_GridManager_o *__this,UnityEngine_Vector3Int_o *coordinates,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  fVar1 = this->GridUnitSize;
  iVar4 = (coordinates->fields).m_X;
  iVar5 = (coordinates->fields).m_Y;
  iVar6 = (coordinates->fields).m_Z;
  __this_00 = this->GridOrigin;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar9 = UnityEngine_Transform__get_position(aUStack_48,__this_00);
    fVar2 = (pUVar9->fields).y;
    fVar11 = (float)iVar6 * fVar1 + (pUVar9->fields).z;
    this->_newGridPosition.fields.x = (float)iVar4 * fVar1 + (pUVar9->fields).x;
    this->_newGridPosition.fields.y = (float)iVar5 * fVar1 + fVar2;
    this->_newGridPosition.fields.z = fVar11;
    fVar1 = this->_newGridPosition.fields.x;
    fVar2 = this->_newGridPosition.fields.y;
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar10 = this->GridUnitSize * 0.5;
    fVar3 = (pUVar7->oneVector).fields.y;
    fVar11 = fVar10 * (pUVar7->oneVector).fields.z + fVar11;
    this->_newGridPosition.fields.x = fVar10 * (pUVar7->oneVector).fields.x + fVar1;
    this->_newGridPosition.fields.y = fVar10 * fVar3 + fVar2;
    this->_newGridPosition.fields.z = fVar11;
    fVar1 = this->_newGridPosition.fields.y;
    (__return_storage_ptr__->fields).x = this->_newGridPosition.fields.x;
    (__return_storage_ptr__->fields).y = fVar1;
    (__return_storage_ptr__->fields).z = fVar11;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar8 = (code *)swi(3);
  pUVar9 = (UnityEngine_Vector3_o *)(*pcVar8)();
  return pUVar9;
}


// RVA 0x20ef0c0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_GridManager__ComputeGridPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_GridManager_o *__this,UnityEngine_Vector3_o *targetPosition,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Transform_o *__this_00;
  code *pcVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->GridOrigin;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar7 = this->GridUnitSize;
    fVar1 = (targetPosition->fields).y;
    fVar2 = (pUVar6->fields).y;
    fVar3 = (targetPosition->fields).z;
    fVar4 = (pUVar6->fields).z;
    this->_newGridPosition.fields.x =
         ((targetPosition->fields).x - (pUVar6->fields).x) / fVar7;
    this->_newGridPosition.fields.y = (fVar1 - fVar2) / fVar7;
    this->_newGridPosition.fields.z = (fVar3 - fVar4) / fVar7;
    fVar7 = MoreMountains_Tools_MMMaths__RoundToNearestHalf
                      (this->_newGridPosition.fields.x);
    this->_newGridPosition.fields.x = fVar7;
    fVar7 = MoreMountains_Tools_MMMaths__RoundToNearestHalf
                      (this->_newGridPosition.fields.y);
    this->_newGridPosition.fields.y = fVar7;
    fVar7 = MoreMountains_Tools_MMMaths__RoundToNearestHalf
                      (this->_newGridPosition.fields.z);
    this->_newGridPosition.fields.z = fVar7;
    fVar7 = this->_newGridPosition.fields.z;
    fVar1 = this->_newGridPosition.fields.y;
    (__return_storage_ptr__->fields).x = this->_newGridPosition.fields.x;
    (__return_storage_ptr__->fields).y = fVar1;
    (__return_storage_ptr__->fields).z = fVar7;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar5)();
  return pUVar6;
}


// RVA 0x20ef190


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_GridManager__ComputeWorldPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_GridManager_o *__this,UnityEngine_Vector3_o *targetPosition,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Transform_o *__this_00;
  code *pcVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->GridOrigin;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar1 = this->GridUnitSize;
    fVar2 = (targetPosition->fields).y;
    fVar3 = (targetPosition->fields).z;
    fVar4 = (pUVar7->fields).y;
    fVar5 = (pUVar7->fields).z;
    (__return_storage_ptr__->fields).x = fVar1 * (targetPosition->fields).x + (pUVar7->fields).x;
    (__return_storage_ptr__->fields).y = fVar1 * fVar2 + fVar4;
    (__return_storage_ptr__->fields).z = fVar1 * fVar3 + fVar5;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pUVar7 = (UnityEngine_Vector3_o *)(*pcVar6)();
  return pUVar7;
}


// RVA 0x20ef640


void MoreMountains_TopDownEngine_GridManager__OnDrawGizmos
               (MoreMountains_TopDownEngine_GridManager_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Transform_o *pUVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_Vector3_o *pUVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  UnityEngine_Color_Fields UStack_148;
  UnityEngine_Vector3_Fields UStack_138;
  UnityEngine_Vector3_Fields UStack_128;
  UnityEngine_Vector3_Fields UStack_118;
  UnityEngine_Vector3_Fields UStack_108;
  UnityEngine_Color_Fields UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (this->DrawDebugGrid != false) {
    UStack_f8.r = this->CellBorderColor.fields.r;
    UStack_f8.g = this->CellBorderColor.fields.g;
    UStack_f8.b = this->CellBorderColor.fields.b;
    UStack_f8.a = this->CellBorderColor.fields.a;
    UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_f8);
    iVar5 = this->DebugGridSize;
    iVar16 = -this->DebugGridSize;
    if (this->DebugDrawMode == 1) {
      if (iVar16 <= iVar5) {
        do {
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_f8,pUVar8);
          this->_debugOrigin.fields.x =
               (pUVar14->fields).x -
               (float)this->DebugGridSize * this->GridUnitSize;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(aUStack_48,pUVar8);
          this->_debugOrigin.fields.y = (pUVar14->fields).y;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_58,pUVar8);
          this->_debugOrigin.fields.z =
               (float)iVar16 * this->GridUnitSize + (pUVar14->fields).z;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_68,pUVar8);
          this->_debugDestination.fields.x =
               (float)this->DebugGridSize * this->GridUnitSize +
               (pUVar14->fields).x;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar8);
          this->_debugDestination.fields.y = (pUVar14->fields).y;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_88,pUVar8);
          this->_debugDestination.fields.z =
               (float)iVar16 * this->GridUnitSize + (pUVar14->fields).z;
          uVar3._0_4_ = this->_debugOrigin.fields.x;
          uVar3._4_4_ = this->_debugOrigin.fields.y;
          fVar6 = this->_debugOrigin.fields.z;
          uVar4._0_4_ = this->_debugDestination.fields.x;
          uVar4._4_4_ = this->_debugDestination.fields.y;
          fVar7 = this->_debugDestination.fields.z;
          uVar12._0_4_ = this->CellBorderColor.fields.r;
          uVar12._4_4_ = this->CellBorderColor.fields.g;
          uVar13._0_4_ = this->CellBorderColor.fields.b;
          uVar13._4_4_ = this->CellBorderColor.fields.a;
          UStack_148._0_8_ = uVar12;
          UStack_148._8_8_ = uVar13;
          UStack_118._0_8_ = uVar3;
          UStack_118.z = fVar6;
          UStack_108._0_8_ = uVar4;
          UStack_108.z = fVar7;
          UnityEngine_Debug__DrawLine
                    ((UnityEngine_Vector3_o *)&UStack_118,(UnityEngine_Vector3_o *)&UStack_108,
                     (UnityEngine_Color_o *)&UStack_148);
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_98,pUVar8);
          this->_debugOrigin.fields.x =
               (float)iVar16 * this->GridUnitSize + (pUVar14->fields).x;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_a8,pUVar8);
          this->_debugOrigin.fields.y = (pUVar14->fields).y;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_b8,pUVar8);
          this->_debugOrigin.fields.z =
               (pUVar14->fields).z -
               (float)this->DebugGridSize * this->GridUnitSize;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_c8,pUVar8);
          this->_debugDestination.fields.x =
               (float)iVar16 * this->GridUnitSize + (pUVar14->fields).x;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_d8,pUVar8);
          this->_debugDestination.fields.y = (pUVar14->fields).y;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_e8,pUVar8);
          this->_debugDestination.fields.z =
               (float)this->DebugGridSize * this->GridUnitSize +
               (pUVar14->fields).z;
          UStack_148.r = this->CellBorderColor.fields.r;
          UStack_148.g = this->CellBorderColor.fields.g;
          UStack_148.b = this->CellBorderColor.fields.b;
          UStack_148.a = this->CellBorderColor.fields.a;
          UStack_128.z = this->_debugDestination.fields.z;
          UStack_128.x = this->_debugDestination.fields.x;
          UStack_128.y = this->_debugDestination.fields.y;
          UStack_138.x = this->_debugOrigin.fields.x;
          UStack_138.y = this->_debugOrigin.fields.y;
          UStack_138.z = this->_debugOrigin.fields.z;
          UnityEngine_Debug__DrawLine
                    ((UnityEngine_Vector3_o *)&UStack_138,(UnityEngine_Vector3_o *)&UStack_128,
                     (UnityEngine_Color_o *)&UStack_148);
          iVar16 = iVar16 + 1;
        } while (iVar16 <= this->DebugGridSize);
      }
      UStack_148.r = this->InnerColor.fields.r;
      UStack_148.g = this->InnerColor.fields.g;
      UStack_148.b = this->InnerColor.fields.b;
      UStack_148.a = this->InnerColor.fields.a;
      UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_148);
      uVar15 = -this->DebugGridSize;
      if ((int)uVar15 < this->DebugGridSize) {
        do {
          uVar17 = -this->DebugGridSize;
          if ((int)uVar17 < this->DebugGridSize) {
            do {
              if ((uVar15 & 1) == 0) {
                if ((uVar17 & 1) != 0) {
code_r0x0001820efd55:
                  (*(__this->klass->vtable)._19_DrawCell3D.methodPtr)
                            (__this,(ulonglong)uVar15,(ulonglong)uVar17,
                             (__this->klass->vtable)._19_DrawCell3D.method);
                }
              }
              else if ((uVar17 & 1) == 0) goto code_r0x0001820efd55;
              uVar17 = uVar17 + 1;
            } while ((int)uVar17 < this->DebugGridSize);
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < this->DebugGridSize);
      }
    }
    else {
      if (iVar16 <= iVar5) {
        do {
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) {
DAT_1820efdbd:
            /*NullRef*/ THROW();
            return;
          }
          pUVar14 = UnityEngine_Transform__get_position(&UStack_e8,pUVar8);
          this->_debugOrigin.fields.x =
               (pUVar14->fields).x -
               (float)this->DebugGridSize * this->GridUnitSize;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_d8,pUVar8);
          this->_debugOrigin.fields.y =
               (float)iVar16 * this->GridUnitSize + (pUVar14->fields).y;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_c8,pUVar8);
          this->_debugOrigin.fields.z = (pUVar14->fields).z;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_b8,pUVar8);
          this->_debugDestination.fields.x =
               (float)this->DebugGridSize * this->GridUnitSize +
               (pUVar14->fields).x;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_a8,pUVar8);
          this->_debugDestination.fields.y =
               (float)iVar16 * this->GridUnitSize + (pUVar14->fields).y;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_98,pUVar8);
          fVar6 = (pUVar14->fields).z;
          this->_debugDestination.fields.z = fVar6;
          uVar1._0_4_ = this->_debugOrigin.fields.x;
          uVar1._4_4_ = this->_debugOrigin.fields.y;
          fVar7 = this->_debugOrigin.fields.z;
          uVar2._0_4_ = this->_debugDestination.fields.x;
          uVar2._4_4_ = this->_debugDestination.fields.y;
          uVar10._0_4_ = this->CellBorderColor.fields.r;
          uVar10._4_4_ = this->CellBorderColor.fields.g;
          uVar11._0_4_ = this->CellBorderColor.fields.b;
          uVar11._4_4_ = this->CellBorderColor.fields.a;
          UStack_148._0_8_ = uVar10;
          UStack_148._8_8_ = uVar11;
          UStack_138._0_8_ = uVar2;
          UStack_138.z = fVar6;
          UStack_128._0_8_ = uVar1;
          UStack_128.z = fVar7;
          UnityEngine_Debug__DrawLine
                    ((UnityEngine_Vector3_o *)&UStack_128,(UnityEngine_Vector3_o *)&UStack_138,
                     (UnityEngine_Color_o *)&UStack_148);
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_88,pUVar8);
          this->_debugOrigin.fields.x =
               (float)iVar16 * this->GridUnitSize + (pUVar14->fields).x;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar8);
          this->_debugOrigin.fields.y =
               (pUVar14->fields).y -
               (float)this->DebugGridSize * this->GridUnitSize;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_68,pUVar8);
          this->_debugOrigin.fields.z = (pUVar14->fields).z;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_58,pUVar8);
          this->_debugDestination.fields.x =
               (float)iVar16 * this->GridUnitSize + (pUVar14->fields).x;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position(aUStack_48,pUVar8);
          this->_debugDestination.fields.y =
               (float)this->DebugGridSize * this->GridUnitSize +
               (pUVar14->fields).y;
          pUVar8 = this->GridOrigin;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820efdbd;
          pUVar14 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_f8,pUVar8);
          UStack_118.z = (pUVar14->fields).z;
          this->_debugDestination.fields.z = UStack_118.z;
          UStack_148.r = this->CellBorderColor.fields.r;
          UStack_148.g = this->CellBorderColor.fields.g;
          UStack_148.b = this->CellBorderColor.fields.b;
          UStack_148.a = this->CellBorderColor.fields.a;
          UStack_108.z = this->_debugOrigin.fields.z;
          UStack_118.x = this->_debugDestination.fields.x;
          UStack_118.y = this->_debugDestination.fields.y;
          UStack_108.x = this->_debugOrigin.fields.x;
          UStack_108.y = this->_debugOrigin.fields.y;
          UnityEngine_Debug__DrawLine
                    ((UnityEngine_Vector3_o *)&UStack_108,(UnityEngine_Vector3_o *)&UStack_118,
                     (UnityEngine_Color_o *)&UStack_148);
          iVar16 = iVar16 + 1;
        } while (iVar16 <= this->DebugGridSize);
      }
      UStack_148.r = this->InnerColor.fields.r;
      UStack_148.g = this->InnerColor.fields.g;
      UStack_148.b = this->InnerColor.fields.b;
      UStack_148.a = this->InnerColor.fields.a;
      UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_148);
      uVar15 = -this->DebugGridSize;
      if ((int)uVar15 < this->DebugGridSize) {
        do {
          uVar17 = -this->DebugGridSize;
          if ((int)uVar17 < this->DebugGridSize) {
            do {
              if ((uVar15 & 1) == 0) {
                if ((uVar17 & 1) != 0) {
code_r0x0001820ef9f8:
                  (*(__this->klass->vtable)._18_DrawCell2D.methodPtr)
                            (__this,(ulonglong)uVar15,(ulonglong)uVar17,
                             (__this->klass->vtable)._18_DrawCell2D.method);
                }
              }
              else if ((uVar17 & 1) == 0) goto code_r0x0001820ef9f8;
              uVar17 = uVar17 + 1;
            } while ((int)uVar17 < this->DebugGridSize);
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < this->DebugGridSize);
      }
    }
  }
  return;
}


// RVA 0x20ef210


void MoreMountains_TopDownEngine_GridManager__DrawCell2D
               (MoreMountains_TopDownEngine_GridManager_o *__this,int32_t a,int32_t b,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar1 = this->GridOrigin;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar1);
    this->_debugOrigin.fields.x =
         (float)a * this->GridUnitSize + (pUVar3->fields).x +
         this->GridUnitSize * 0.5;
    pUVar1 = this->GridOrigin;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_18,pUVar1);
      this->_debugOrigin.fields.y =
           (float)b * this->GridUnitSize + (pUVar3->fields).y +
           this->GridUnitSize * 0.5;
      pUVar1 = this->GridOrigin;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        pUVar3 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_18,pUVar1);
        UStack_18.z = (pUVar3->fields).z;
        this->_debugOrigin.fields.z = UStack_18.z;
        UStack_28.fields.x = this->GridUnitSize;
        UStack_28.fields.z = UStack_28.fields.x * 0.0;
        UStack_18.x = this->_debugOrigin.fields.x;
        UStack_18.y = this->_debugOrigin.fields.y;
        UStack_28.fields.y = UStack_28.fields.x;
        UnityEngine_Gizmos__DrawCube
                  ((UnityEngine_Vector3_o *)&UStack_18,&UStack_28);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ef320


void MoreMountains_TopDownEngine_GridManager__DrawCell3D
               (MoreMountains_TopDownEngine_GridManager_o *__this,int32_t a,int32_t b,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar1 = this->GridOrigin;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar1);
    this->_debugOrigin.fields.x =
         (float)a * this->GridUnitSize + (pUVar3->fields).x +
         this->GridUnitSize * 0.5;
    pUVar1 = this->GridOrigin;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_18,pUVar1);
      this->_debugOrigin.fields.y = (pUVar3->fields).y;
      pUVar1 = this->GridOrigin;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        pUVar3 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_18,pUVar1);
        this->_debugOrigin.fields.z =
             (float)b * this->GridUnitSize + (pUVar3->fields).z +
             this->GridUnitSize * 0.5;
        UStack_28.fields.x = this->GridUnitSize;
        UStack_18.z = this->_debugOrigin.fields.z;
        UStack_28.fields.y = UStack_28.fields.x * 0.0;
        UStack_18.x = this->_debugOrigin.fields.x;
        UStack_18.y = this->_debugOrigin.fields.y;
        UStack_28.fields.z = UStack_28.fields.x;
        UnityEngine_Gizmos__DrawCube
                  ((UnityEngine_Vector3_o *)&UStack_18,&UStack_28);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f01e0


void MoreMountains_TopDownEngine_GridManager___ctor
               (MoreMountains_TopDownEngine_GridManager_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_Vector3Int_StaticFields *pUVar4;
  float fVar5;
  int32_t iVar6;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->GridUnitSize = 1.0;
  this->DrawDebugGrid = true;
  this->DebugGridSize = 0x1e;
  this->CellBorderColor.fields.r = 60.0;
  this->CellBorderColor.fields.g = 221.0;
  this->CellBorderColor.fields.b = 255.0;
  this->CellBorderColor.fields.a = 1.0;
  this->InnerColor.fields.r = 60.0;
  this->InnerColor.fields.g = 221.0;
  this->InnerColor.fields.b = 255.0;
  this->InnerColor.fields.a = 0.3;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->_debugOrigin.fields.x = (pUVar3->zeroVector).fields.x;
  this->_debugOrigin.fields.y = fVar5;
  this->_debugOrigin.fields.z = fVar1;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->_debugDestination.fields.x = (pUVar3->zeroVector).fields.x;
  this->_debugDestination.fields.y = fVar5;
  this->_debugDestination.fields.z = fVar1;
  pUVar4 = UnityEngine_Vector3Int_TypeInfo->static_fields;
  iVar6 = (pUVar4->s_Zero).fields.m_Y;
  iVar2 = (pUVar4->s_Zero).fields.m_Z;
  this->_workCoordinate.fields.m_X = (pUVar4->s_Zero).fields.m_X;
  this->_workCoordinate.fields.m_Y = iVar6;
  this->_workCoordinate.fields.m_Z = iVar2;
  return;
}


