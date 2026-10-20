// RVA 0x63dfb0


World_MapGeneration_Regions_Region_o *
World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
          (World_MapGeneration_WorldMapGridCellTrackable_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  World_MapGeneration_Regions_RegionId_Fields key;
  code *pcVar1;
  World_MapGeneration_Regions_Region_o *pWVar2;
  longlong lVar3;
  World_MapGeneration_Regions_Region_o *pWStackX_8;
  World_MapGeneration_Regions_RegionId_Fields WStackX_10;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = **(longlong **)(lVar3 + 0xb8);
  if (lVar3 != 0) {
    key = this->_currentRegionId.fields;
    WStackX_10 = key;
    if (DAT_184bde005 == '\0') {
      il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_TryGetValue__,
                    key,0,0);
      il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_set_Item__);
      il2cpp_init_metadata(&World_MapGeneration_Regions_Region_TypeInfo);
      DAT_184bde005 = '\x01';
    }
    __this_00 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar3 + 0x2d8);
    pWStackX_8 = (World_MapGeneration_Regions_Region_o *)0x0;
    if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pWVar2 = (World_MapGeneration_Regions_Region_o *)(*pcVar1)();
      return pWVar2;
    }
    System_Collections_Generic_Dictionary<RegionId__object>__TryGetValue
              (__this_00,(World_MapGeneration_Regions_RegionId_o)key,(Il2CppObject **)&pWStackX_8,
               _Method_System_Collections_Generic_Dictionary<RegionId__Region>_TryGetValue__);
    return pWStackX_8;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_MapGeneration_Regions_Region_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x63d910


void World_MapGeneration_WorldMapGridCellTrackable__Awake
               (World_MapGeneration_WorldMapGridCellTrackable_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  code *pcVar1;
  System_Action_o *listener;
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = World_WorldEvents_TypeInfo->static_fields->TerraformComplete;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x63d9e0


void World_MapGeneration_WorldMapGridCellTrackable__OnDestroy
               (World_MapGeneration_WorldMapGridCellTrackable_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_WorldMapGridCellTrackable__GridCellId__GridCellId__o *__this_01;
  Helpers_Events_Event_WorldMapGridCellTrackable__RegionId__RegionId__o *__this_02;
  Helpers_Events_Event_WorldMapGridCellTrackable__TerrainTypeData__o *pHVar3;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar4;
  code *pcVar5;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    __this_01 = this->OnCurrentTilePosChanged;
    if (__this_01 !=
        (Helpers_Events_Event_WorldMapGridCellTrackable__GridCellId__GridCellId__o *)0x0) {
      Helpers_Events_BaseEvent__RemoveAllListeners
                ((Helpers_Events_BaseEvent_o *)__this_01);
      __this_02 = this->OnCurrentRegionChanged;
      if (__this_02 != (Helpers_Events_Event_WorldMapGridCellTrackable__RegionId__RegionId__o *)0x0)
      {
        Helpers_Events_BaseEvent__RemoveAllListeners
                  ((Helpers_Events_BaseEvent_o *)__this_02);
        pHVar3 = this->OnCurrentCustomRuleTileChanged;
        if (pHVar3 != (Helpers_Events_Event_WorldMapGridCellTrackable__TerrainTypeData__o *)0x0) {
          if (cRam0000000184bdf176 == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__
                         );
            cRam0000000184bdf176 = '\x01';
          }
          pSVar4 = (pHVar3->fields).super.m_MultiCallListeners;
          if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
            iVar2 = (pSVar4->fields)._size;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar4->fields)._size = 0;
            if (0 < iVar2) {
              System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
            }
            pSVar4 = (pHVar3->fields).super.m_CachedListeners;
            if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
              iVar2 = (pSVar4->fields)._size;
              piVar1 = &(pSVar4->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar4->fields)._size = 0;
              if (0 < iVar2) {
                System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
              }
            }
            pSVar4 = (pHVar3->fields).super.m_SingleCallListeners;
            if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
              iVar2 = (pSVar4->fields)._size;
              piVar1 = &(pSVar4->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar4->fields)._size = 0;
              if (0 < iVar2) {
                System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
              }
            }
            (pHVar3->fields).super.m_AreListenersDirty = false;
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x63de60


void World_MapGeneration_WorldMapGridCellTrackable__Update
               (World_MapGeneration_WorldMapGridCellTrackable_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  World_MapGeneration_MapGenerator_o *__this_00;
  UnityEngine_Tilemaps_Tilemap_o *__this_01;
  World_MapGeneration_GridCellId_Fields WVar3;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
  UnityEngine_Object_c *pUVar4;
  World_MapGeneration_Regions_RegionId_Fields WVar5;
  Helpers_Events_Event_WorldMapGridCellTrackable__GridCellId__GridCellId__o *__this_03;
  Helpers_Events_Event_WorldMapGridCellTrackable__RegionId__RegionId__o *__this_04;
  Helpers_Events_Event_WorldMapGridCellTrackable__TerrainTypeData__o *__this_05;
  code *pcVar6;
  World_MapGeneration_GridCellId_Fields gridCellId;
  World_MapGeneration_GridCellId_Fields gridCell;
  intptr_t iVar7;
  bool bVar8;
  bool bVar9;
  int32_t iVar10;
  longlong lVar11;
  UnityEngine_Transform_o *__this_06;
  UnityEngine_Vector3_o *pUVar12;
  World_MapGeneration_GridCellId_Fields *pWVar13;
  Il2CppObject *pIVar14;
  World_MapGeneration_Regions_RegionId_Fields WVar15;
  UnityEngine_Object_c *pUVar16;
  float fStackX_20;
  int iStackX_24;
  UnityEngine_Vector3Int_o aUStack_50 [2];
  World_MapGeneration_Regions_RegionId_Fields WStack_38;
  float fStack_30;
  
  if (DAT_184bde044 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>_Invoke__)
    ;
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>_Invoke__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>_Invoke__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bde044 = '\x01';
  }
  bVar8 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (bVar8) {
    lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar11 + 0xb8);
    __this_06 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (((__this_06 == (UnityEngine_Transform_o *)0x0) ||
        (pUVar12 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)aUStack_50,__this_06),
        __this_00 == (World_MapGeneration_MapGenerator_o *)0x0)) ||
       (__this_01 = (__this_00->fields)._grassTileMap,
       __this_01 == (UnityEngine_Tilemaps_Tilemap_o *)0x0)) goto LAB_18063de4b;
    WStack_38.X = (int32_t)(pUVar12->fields).x;
    WStack_38.Y = (int32_t)(pUVar12->fields).y;
    fStack_30 = (pUVar12->fields).z;
    pWVar13 = (World_MapGeneration_GridCellId_Fields *)
              UnityEngine_GridLayout__WorldToCell
                        (aUStack_50,(UnityEngine_GridLayout_o *)__this_01,
                         (UnityEngine_Vector3_o *)&WStack_38);
    iVar1 = pWVar13->Y;
    fVar2 = (float)pWVar13->X;
    gridCell = *pWVar13;
    gridCellId = *pWVar13;
    WVar3 = this->_currentGridCellId.fields;
    if ((fVar2 == (float)WVar3.X) && (iVar1 == WVar3.Y)) {
      return;
    }
    WVar3 = this->_currentGridCellId.fields;
    pUVar16 = (UnityEngine_Object_c *)0x0;
    this->_currentGridCellId.fields.Y = iVar1;
    this->_currentGridCellId.fields.X = (int32_t)fVar2;
    WStack_38.X = 0;
    WStack_38.Y = 0;
    fStackX_20 = 0.0;
    aUStack_50[0].fields.m_X = (int32_t)fVar2;
    aUStack_50[0].fields.m_Y = iVar1;
    World_MapGeneration_MapGenerator__TryGetExistingTerrainTypeAtCell
              (__this_00,(World_MapGeneration_GridCellId_o)gridCellId,(int32_t *)&fStackX_20,
               (World_MapGeneration_TerrainTypeRuleTile_o **)&WStack_38);
    WVar5 = WStack_38;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)WVar5,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      if (WVar5 == (World_MapGeneration_Regions_RegionId_Fields)0x0) goto LAB_18063de4b;
      pUVar16 = ((UnityEngine_Object_o *)((longlong)WVar5 + 0x48))->klass;
      bVar9 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar16,(UnityEngine_Object_o *)0x0);
      if (bVar9) {
        lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        lVar11 = **(longlong **)(lVar11 + 0xb8);
        if (lVar11 == 0) goto LAB_18063de4b;
        iVar7 = (((UnityEngine_Object_o *)((longlong)WVar5 + 0x30))->fields).m_CachedPtr;
        if (DAT_184bddfd2 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                       );
          DAT_184bddfd2 = '\x01';
        }
        __this_02 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar11 + 0xb8);
        if ((__this_02 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) ||
           (pIVar14 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                (__this_02,(int32_t)iVar7,
                                 _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                                ), pIVar14 == (Il2CppObject *)0x0)) goto LAB_18063de4b;
        ((UnityEngine_Object_o *)((longlong)WVar5 + 0x48))->klass =
             (UnityEngine_Object_c *)pIVar14[1].klass;
        func_0x00018044ee10((UnityEngine_Object_o *)((longlong)WVar5 + 0x48));
      }
      pUVar16 = ((UnityEngine_Object_o *)((longlong)WVar5 + 0x48))->klass;
    }
    pUVar4 = (UnityEngine_Object_c *)this->_CurrentTerrainTypeData_k__BackingField;
    if (pUVar16 != pUVar4) {
      if (bVar8) {
        if (WVar5 == (World_MapGeneration_Regions_RegionId_Fields)0x0) {
LAB_18063de4b:
          /*NullRef*/ THROW();
          return;
        }
        iVar10 = (int32_t)(((UnityEngine_Object_o *)((longlong)WVar5 + 0x30))->fields).m_CachedPtr;
      }
      else {
        iVar10 = 0;
      }
      this->_CurrentTerrainType_k__BackingField = iVar10;
      this->_CurrentTerrainTypeData_k__BackingField =
           (World_MapGeneration_TerrainTypeData_o *)pUVar16;
      func_0x00018044ee10(&this->_CurrentTerrainTypeData_k__BackingField,pUVar16);
    }
    WVar5 = this->_currentRegionId.fields;
    fStackX_20 = fVar2;
    iStackX_24 = iVar1;
    WStack_38 = WVar5;
    WVar15 = (World_MapGeneration_Regions_RegionId_Fields)
             World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                       (__this_00,(World_MapGeneration_GridCellId_o)gridCell);
    if (WVar15.X == WVar5.X) {
      bVar8 = WVar15.Y != WStack_38.Y;
    }
    else {
      bVar8 = true;
    }
    if (bVar8) {
      this->_currentRegionId.fields = WVar15;
    }
    __this_03 = this->OnCurrentTilePosChanged;
    if (__this_03 !=
        (Helpers_Events_Event_WorldMapGridCellTrackable__GridCellId__GridCellId__o *)0x0) {
      Helpers_Events_Event<object__GridCellId__GridCellId>__Invoke
                ((Helpers_Events_Event_T0__T1__T2__o *)__this_03,(Il2CppObject *)__this,
                 (World_MapGeneration_Regions_RegionId_o)WVar3,
                 (World_MapGeneration_Regions_RegionId_o)this->_currentGridCellId.fields,
                 _Method_Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>_Invoke__
                );
    }
    if ((bVar8) &&
       (__this_04 = this->OnCurrentRegionChanged,
       __this_04 != (Helpers_Events_Event_WorldMapGridCellTrackable__RegionId__RegionId__o *)0x0)) {
      Helpers_Events_Event<object__GridCellId__GridCellId>__Invoke
                ((Helpers_Events_Event_T0__T1__T2__o *)__this_04,(Il2CppObject *)__this,
                 (World_MapGeneration_Regions_RegionId_o)WVar5,
                 (World_MapGeneration_Regions_RegionId_o)this->_currentRegionId.fields,
                 _Method_Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>_Invoke__
                );
    }
    if ((pUVar16 != pUVar4) &&
       (__this_05 = this->OnCurrentCustomRuleTileChanged,
       __this_05 != (Helpers_Events_Event_WorldMapGridCellTrackable__TerrainTypeData__o *)0x0)) {
      Helpers_Events_Event<object__object>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)__this_05,(Il2CppObject *)__this,
                 (Il2CppObject *)this->_CurrentTerrainTypeData_k__BackingField,
                 _Method_Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>_Invoke__);
    }
  }
  return;
}


// RVA 0x63da40


void World_MapGeneration_WorldMapGridCellTrackable__OnTerraformComplete
               (World_MapGeneration_WorldMapGridCellTrackable_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  float fVar2;
  World_MapGeneration_MapGenerator_o *__this_00;
  UnityEngine_Tilemaps_Tilemap_o *__this_01;
  World_MapGeneration_GridCellId_Fields arg1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
  UnityEngine_Object_c *pUVar3;
  World_MapGeneration_Regions_RegionId_Fields WVar4;
  Helpers_Events_Event_WorldMapGridCellTrackable__GridCellId__GridCellId__o *__this_03;
  Helpers_Events_Event_WorldMapGridCellTrackable__RegionId__RegionId__o *__this_04;
  Helpers_Events_Event_WorldMapGridCellTrackable__TerrainTypeData__o *__this_05;
  code *pcVar5;
  World_MapGeneration_GridCellId_Fields gridCellId;
  World_MapGeneration_GridCellId_Fields gridCell;
  intptr_t iVar6;
  bool bVar7;
  bool bVar8;
  int32_t iVar9;
  longlong lVar10;
  UnityEngine_Transform_o *__this_06;
  UnityEngine_Vector3_o *pUVar11;
  World_MapGeneration_GridCellId_Fields *pWVar12;
  Il2CppObject *pIVar13;
  World_MapGeneration_Regions_RegionId_Fields WVar14;
  UnityEngine_Object_c *pUVar15;
  float fStackX_20;
  int32_t iStackX_24;
  UnityEngine_Vector3Int_o aUStack_50 [2];
  World_MapGeneration_Regions_RegionId_Fields WStack_38;
  float fStack_30;
  
  if (DAT_184bde044 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>_Invoke__)
    ;
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>_Invoke__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>_Invoke__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bde044 = '\x01';
  }
  bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (bVar7) {
    lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar10 + 0xb8);
    __this_06 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (((__this_06 == (UnityEngine_Transform_o *)0x0) ||
        (pUVar11 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)aUStack_50,__this_06),
        __this_00 == (World_MapGeneration_MapGenerator_o *)0x0)) ||
       (__this_01 = (__this_00->fields)._grassTileMap,
       __this_01 == (UnityEngine_Tilemaps_Tilemap_o *)0x0)) goto LAB_18063de4b;
    WStack_38.X = (int32_t)(pUVar11->fields).x;
    WStack_38.Y = (int32_t)(pUVar11->fields).y;
    fStack_30 = (pUVar11->fields).z;
    pWVar12 = (World_MapGeneration_GridCellId_Fields *)
              UnityEngine_GridLayout__WorldToCell
                        (aUStack_50,(UnityEngine_GridLayout_o *)__this_01,
                         (UnityEngine_Vector3_o *)&WStack_38);
    iVar1 = pWVar12->Y;
    fVar2 = (float)pWVar12->X;
    gridCell = *pWVar12;
    gridCellId = *pWVar12;
    arg1 = this->_currentGridCellId.fields;
    pUVar15 = (UnityEngine_Object_c *)0x0;
    this->_currentGridCellId.fields.Y = iVar1;
    this->_currentGridCellId.fields.X = (int32_t)fVar2;
    WStack_38.X = 0;
    WStack_38.Y = 0;
    fStackX_20 = 0.0;
    aUStack_50[0].fields.m_X = (int32_t)fVar2;
    aUStack_50[0].fields.m_Y = iVar1;
    World_MapGeneration_MapGenerator__TryGetExistingTerrainTypeAtCell
              (__this_00,(World_MapGeneration_GridCellId_o)gridCellId,(int32_t *)&fStackX_20,
               (World_MapGeneration_TerrainTypeRuleTile_o **)&WStack_38);
    WVar4 = WStack_38;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)WVar4,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      if (WVar4 == (World_MapGeneration_Regions_RegionId_Fields)0x0) goto LAB_18063de4b;
      pUVar15 = ((UnityEngine_Object_o *)((longlong)WVar4 + 0x48))->klass;
      bVar8 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar15,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        lVar10 = **(longlong **)(lVar10 + 0xb8);
        if (lVar10 == 0) goto LAB_18063de4b;
        iVar6 = (((UnityEngine_Object_o *)((longlong)WVar4 + 0x30))->fields).m_CachedPtr;
        if (DAT_184bddfd2 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                       );
          DAT_184bddfd2 = '\x01';
        }
        __this_02 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar10 + 0xb8);
        if ((__this_02 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) ||
           (pIVar13 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                (__this_02,(int32_t)iVar6,
                                 _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                                ), pIVar13 == (Il2CppObject *)0x0)) goto LAB_18063de4b;
        ((UnityEngine_Object_o *)((longlong)WVar4 + 0x48))->klass =
             (UnityEngine_Object_c *)pIVar13[1].klass;
        func_0x00018044ee10((UnityEngine_Object_o *)((longlong)WVar4 + 0x48));
      }
      pUVar15 = ((UnityEngine_Object_o *)((longlong)WVar4 + 0x48))->klass;
    }
    pUVar3 = (UnityEngine_Object_c *)this->_CurrentTerrainTypeData_k__BackingField;
    if (pUVar15 != pUVar3) {
      if (bVar7) {
        if (WVar4 == (World_MapGeneration_Regions_RegionId_Fields)0x0) {
LAB_18063de4b:
          /*NullRef*/ THROW();
          return;
        }
        iVar9 = (int32_t)(((UnityEngine_Object_o *)((longlong)WVar4 + 0x30))->fields).m_CachedPtr;
      }
      else {
        iVar9 = 0;
      }
      this->_CurrentTerrainType_k__BackingField = iVar9;
      this->_CurrentTerrainTypeData_k__BackingField =
           (World_MapGeneration_TerrainTypeData_o *)pUVar15;
      func_0x00018044ee10(&this->_CurrentTerrainTypeData_k__BackingField,pUVar15);
    }
    WVar4 = this->_currentRegionId.fields;
    fStackX_20 = fVar2;
    iStackX_24 = iVar1;
    WStack_38 = WVar4;
    WVar14 = (World_MapGeneration_Regions_RegionId_Fields)
             World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                       (__this_00,(World_MapGeneration_GridCellId_o)gridCell);
    if (WVar14.X == WVar4.X) {
      bVar7 = WVar14.Y != WStack_38.Y;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      this->_currentRegionId.fields = WVar14;
    }
    __this_03 = this->OnCurrentTilePosChanged;
    if (__this_03 !=
        (Helpers_Events_Event_WorldMapGridCellTrackable__GridCellId__GridCellId__o *)0x0) {
      Helpers_Events_Event<object__GridCellId__GridCellId>__Invoke
                ((Helpers_Events_Event_T0__T1__T2__o *)__this_03,(Il2CppObject *)__this,
                 (World_MapGeneration_Regions_RegionId_o)arg1,
                 (World_MapGeneration_Regions_RegionId_o)this->_currentGridCellId.fields,
                 _Method_Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>_Invoke__
                );
    }
    if ((bVar7) &&
       (__this_04 = this->OnCurrentRegionChanged,
       __this_04 != (Helpers_Events_Event_WorldMapGridCellTrackable__RegionId__RegionId__o *)0x0)) {
      Helpers_Events_Event<object__GridCellId__GridCellId>__Invoke
                ((Helpers_Events_Event_T0__T1__T2__o *)__this_04,(Il2CppObject *)__this,
                 (World_MapGeneration_Regions_RegionId_o)WVar4,
                 (World_MapGeneration_Regions_RegionId_o)this->_currentRegionId.fields,
                 _Method_Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>_Invoke__
                );
    }
    if ((pUVar15 != pUVar3) &&
       (__this_05 = this->OnCurrentCustomRuleTileChanged,
       __this_05 != (Helpers_Events_Event_WorldMapGridCellTrackable__TerrainTypeData__o *)0x0)) {
      Helpers_Events_Event<object__object>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)__this_05,(Il2CppObject *)__this,
                 (Il2CppObject *)this->_CurrentTerrainTypeData_k__BackingField,
                 _Method_Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>_Invoke__);
    }
  }
  return;
}


// RVA 0x63da50


void World_MapGeneration_WorldMapGridCellTrackable__RefreshPosition
               (World_MapGeneration_WorldMapGridCellTrackable_o *__this,bool forceReevaluate,
               MethodInfo *method)

{
  int iVar1;
  float fVar2;
  World_MapGeneration_MapGenerator_o *__this_00;
  UnityEngine_Tilemaps_Tilemap_o *__this_01;
  World_MapGeneration_GridCellId_Fields WVar3;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
  UnityEngine_Object_c *pUVar4;
  World_MapGeneration_Regions_RegionId_Fields WVar5;
  Helpers_Events_Event_WorldMapGridCellTrackable__GridCellId__GridCellId__o *__this_03;
  Helpers_Events_Event_WorldMapGridCellTrackable__RegionId__RegionId__o *__this_04;
  Helpers_Events_Event_WorldMapGridCellTrackable__TerrainTypeData__o *__this_05;
  code *pcVar6;
  World_MapGeneration_GridCellId_Fields gridCellId;
  World_MapGeneration_GridCellId_Fields gridCell;
  intptr_t iVar7;
  bool bVar8;
  bool bVar9;
  int32_t iVar10;
  longlong lVar11;
  UnityEngine_Transform_o *__this_06;
  UnityEngine_Vector3_o *pUVar12;
  World_MapGeneration_GridCellId_Fields *pWVar13;
  Il2CppObject *pIVar14;
  World_MapGeneration_Regions_RegionId_Fields WVar15;
  UnityEngine_Object_c *pUVar16;
  float fStackX_20;
  int iStackX_24;
  UnityEngine_Vector3Int_o aUStack_50 [2];
  World_MapGeneration_Regions_RegionId_Fields WStack_38;
  float fStack_30;
  
  if (DAT_184bde044 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>_Invoke__)
    ;
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>_Invoke__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>_Invoke__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bde044 = '\x01';
  }
  bVar8 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (bVar8) {
    lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar11 + 0xb8);
    __this_06 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (((__this_06 == (UnityEngine_Transform_o *)0x0) ||
        (pUVar12 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)aUStack_50,__this_06),
        __this_00 == (World_MapGeneration_MapGenerator_o *)0x0)) ||
       (__this_01 = (__this_00->fields)._grassTileMap,
       __this_01 == (UnityEngine_Tilemaps_Tilemap_o *)0x0)) goto LAB_18063de4b;
    WStack_38.X = (int32_t)(pUVar12->fields).x;
    WStack_38.Y = (int32_t)(pUVar12->fields).y;
    fStack_30 = (pUVar12->fields).z;
    pWVar13 = (World_MapGeneration_GridCellId_Fields *)
              UnityEngine_GridLayout__WorldToCell
                        (aUStack_50,(UnityEngine_GridLayout_o *)__this_01,
                         (UnityEngine_Vector3_o *)&WStack_38);
    iVar1 = pWVar13->Y;
    fVar2 = (float)pWVar13->X;
    gridCell = *pWVar13;
    gridCellId = *pWVar13;
    if (((!forceReevaluate) &&
        (WVar3 = this->_currentGridCellId.fields, fVar2 == (float)WVar3.X)) &&
       (iVar1 == WVar3.Y)) {
      return;
    }
    WVar3 = this->_currentGridCellId.fields;
    pUVar16 = (UnityEngine_Object_c *)0x0;
    this->_currentGridCellId.fields.Y = iVar1;
    this->_currentGridCellId.fields.X = (int32_t)fVar2;
    WStack_38.X = 0;
    WStack_38.Y = 0;
    fStackX_20 = 0.0;
    aUStack_50[0].fields.m_X = (int32_t)fVar2;
    aUStack_50[0].fields.m_Y = iVar1;
    World_MapGeneration_MapGenerator__TryGetExistingTerrainTypeAtCell
              (__this_00,(World_MapGeneration_GridCellId_o)gridCellId,(int32_t *)&fStackX_20,
               (World_MapGeneration_TerrainTypeRuleTile_o **)&WStack_38);
    WVar5 = WStack_38;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)WVar5,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      if (WVar5 == (World_MapGeneration_Regions_RegionId_Fields)0x0) goto LAB_18063de4b;
      pUVar16 = ((UnityEngine_Object_o *)((longlong)WVar5 + 0x48))->klass;
      bVar9 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar16,(UnityEngine_Object_o *)0x0);
      if (bVar9) {
        lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        lVar11 = **(longlong **)(lVar11 + 0xb8);
        if (lVar11 == 0) goto LAB_18063de4b;
        iVar7 = (((UnityEngine_Object_o *)((longlong)WVar5 + 0x30))->fields).m_CachedPtr;
        if (DAT_184bddfd2 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                       );
          DAT_184bddfd2 = '\x01';
        }
        __this_02 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar11 + 0xb8);
        if ((__this_02 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) ||
           (pIVar14 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                (__this_02,(int32_t)iVar7,
                                 _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                                ), pIVar14 == (Il2CppObject *)0x0)) goto LAB_18063de4b;
        ((UnityEngine_Object_o *)((longlong)WVar5 + 0x48))->klass =
             (UnityEngine_Object_c *)pIVar14[1].klass;
        func_0x00018044ee10((UnityEngine_Object_o *)((longlong)WVar5 + 0x48));
      }
      pUVar16 = ((UnityEngine_Object_o *)((longlong)WVar5 + 0x48))->klass;
    }
    pUVar4 = (UnityEngine_Object_c *)this->_CurrentTerrainTypeData_k__BackingField;
    if (pUVar16 != pUVar4) {
      if (bVar8) {
        if (WVar5 == (World_MapGeneration_Regions_RegionId_Fields)0x0) {
LAB_18063de4b:
          /*NullRef*/ THROW();
          return;
        }
        iVar10 = (int32_t)(((UnityEngine_Object_o *)((longlong)WVar5 + 0x30))->fields).m_CachedPtr;
      }
      else {
        iVar10 = 0;
      }
      this->_CurrentTerrainType_k__BackingField = iVar10;
      this->_CurrentTerrainTypeData_k__BackingField =
           (World_MapGeneration_TerrainTypeData_o *)pUVar16;
      func_0x00018044ee10(&this->_CurrentTerrainTypeData_k__BackingField,pUVar16);
    }
    WVar5 = this->_currentRegionId.fields;
    fStackX_20 = fVar2;
    iStackX_24 = iVar1;
    WStack_38 = WVar5;
    WVar15 = (World_MapGeneration_Regions_RegionId_Fields)
             World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                       (__this_00,(World_MapGeneration_GridCellId_o)gridCell);
    if (WVar15.X == WVar5.X) {
      bVar8 = WVar15.Y != WStack_38.Y;
    }
    else {
      bVar8 = true;
    }
    if (bVar8) {
      this->_currentRegionId.fields = WVar15;
    }
    __this_03 = this->OnCurrentTilePosChanged;
    if (__this_03 !=
        (Helpers_Events_Event_WorldMapGridCellTrackable__GridCellId__GridCellId__o *)0x0) {
      Helpers_Events_Event<object__GridCellId__GridCellId>__Invoke
                ((Helpers_Events_Event_T0__T1__T2__o *)__this_03,(Il2CppObject *)__this,
                 (World_MapGeneration_Regions_RegionId_o)WVar3,
                 (World_MapGeneration_Regions_RegionId_o)this->_currentGridCellId.fields,
                 _Method_Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>_Invoke__
                );
    }
    if ((bVar8) &&
       (__this_04 = this->OnCurrentRegionChanged,
       __this_04 != (Helpers_Events_Event_WorldMapGridCellTrackable__RegionId__RegionId__o *)0x0)) {
      Helpers_Events_Event<object__GridCellId__GridCellId>__Invoke
                ((Helpers_Events_Event_T0__T1__T2__o *)__this_04,(Il2CppObject *)__this,
                 (World_MapGeneration_Regions_RegionId_o)WVar5,
                 (World_MapGeneration_Regions_RegionId_o)this->_currentRegionId.fields,
                 _Method_Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>_Invoke__
                );
    }
    if ((pUVar16 != pUVar4) &&
       (__this_05 = this->OnCurrentCustomRuleTileChanged,
       __this_05 != (Helpers_Events_Event_WorldMapGridCellTrackable__TerrainTypeData__o *)0x0)) {
      Helpers_Events_Event<object__object>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)__this_05,(Il2CppObject *)__this,
                 (Il2CppObject *)this->_CurrentTerrainTypeData_k__BackingField,
                 _Method_Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>_Invoke__);
    }
  }
  return;
}


// RVA 0x63de70


void World_MapGeneration_WorldMapGridCellTrackable___ctor
               (World_MapGeneration_WorldMapGridCellTrackable_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde045 == '\0') {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>_TypeInfo)
    ;
    cRam0000000184bde045 = '\x01';
  }
  this->_CurrentTerrainType_k__BackingField = 1;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(
                              Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>_TypeInfo
                              );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,
             _Method_Helpers_Events_Event<WorldMapGridCellTrackable__GridCellId__GridCellId>__ctor__
            );
  this->OnCurrentTilePosChanged =
       (Helpers_Events_Event_WorldMapGridCellTrackable__GridCellId__GridCellId__o *)pHVar1;
  func_0x00018044ee10(&this->OnCurrentTilePosChanged,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(
                              Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>_TypeInfo
                              );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,
             _Method_Helpers_Events_Event<WorldMapGridCellTrackable__RegionId__RegionId>__ctor__);
  this->OnCurrentRegionChanged =
       (Helpers_Events_Event_WorldMapGridCellTrackable__RegionId__RegionId__o *)pHVar1;
  func_0x00018044ee10(&this->OnCurrentRegionChanged,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(
                              Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>_TypeInfo
                              );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<WorldMapGridCellTrackable__TerrainTypeData>__ctor__
            );
  this->OnCurrentCustomRuleTileChanged =
       (Helpers_Events_Event_WorldMapGridCellTrackable__TerrainTypeData__o *)pHVar1;
  func_0x00018044ee10(&this->OnCurrentCustomRuleTileChanged);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


