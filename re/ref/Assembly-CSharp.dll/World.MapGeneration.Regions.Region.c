// RVA 0x63aa80


bool World_MapGeneration_Regions_Region__get_AllowsEnemies
               (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->_RegionState_k__BackingField;
  if (iVar1 == 2) {
    return true;
  }
  return iVar1 == 3;
}


// RVA 0x63a920


void World_MapGeneration_Regions_Region___ctor
               (World_MapGeneration_Regions_Region_o *__this,
               World_MapGeneration_Regions_RegionId_o regionId,
               UnityEngine_RectInt_o *associatedGridCells,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;
  System_Collections_Generic_List_EdibleItem__o *__this_00;
  System_Collections_Generic_List_IEnemyCharacter__o *__this_01;
  System_Collections_Generic_List_IMapElement__o *__this_02;
  System_Collections_Generic_List_APersistentMapElementData__o *__this_03;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)associatedGridCells;
  __this_00 = (System_Collections_Generic_List_EdibleItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EdibleItem>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EdibleItem>__ctor__);
  this->_ediblesInRegion = __this_00;
  func_0x00018044ee10(&this->_ediblesInRegion,__this_00);
  __this_01 = (System_Collections_Generic_List_IEnemyCharacter__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IEnemyCharacter>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<IEnemyCharacter>__ctor__);
  this->_enemiesInRegion = __this_01;
  func_0x00018044ee10(&this->_enemiesInRegion,__this_01);
  __this_02 = (System_Collections_Generic_List_IMapElement__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IMapElement>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<IMapElement>__ctor__);
  this->_associatedMapElements = __this_02;
  func_0x00018044ee10(&this->_associatedMapElements,__this_02);
  __this_03 = (System_Collections_Generic_List_APersistentMapElementData__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<APersistentMapElementData>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<APersistentMapElementData>__ctor__);
  this->_inactiveMapElementDatas = __this_03;
  func_0x00018044ee10(&this->_inactiveMapElementDatas);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  iVar1 = (associatedGridCells->fields).m_XMin;
  iVar2 = (associatedGridCells->fields).m_YMin;
  iVar3 = (associatedGridCells->fields).m_Width;
  iVar4 = (associatedGridCells->fields).m_Height;
  this->RegionId.fields = regionId.fields;
  this->AssociatedGridCells.fields.m_XMin = iVar1;
  this->AssociatedGridCells.fields.m_YMin = iVar2;
  this->AssociatedGridCells.fields.m_Width = iVar3;
  this->AssociatedGridCells.fields.m_Height = iVar4;
  return;
}


// RVA 0x63a000


void World_MapGeneration_Regions_Region__SetRegionState
               (World_MapGeneration_Regions_Region_o *__this,int32_t regionState,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o *pSVar3;
  System_Collections_Generic_List_RegionId__o *__this_00;
  World_MapGeneration_Regions_RegionId_array *pWVar4;
  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o *pSVar5;
  Tutorial_TutorialManager_o *__this_01;
  System_Collections_Generic_List_ETerrainType__o *supportedTerrains;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_02;
  World_Characters_Enemies_EnemyDirector_o *pWVar6;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar7;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar8;
  System_Collections_Generic_List_APersistentMapElementData__o *pSVar9;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar10;
  System_Collections_Generic_List_IMapElement__o *pSVar11;
  System_Collections_Generic_List_object__o *__this_03;
  UnityEngine_ILogger_o *pUVar12;
  code *pcVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  int32_t iVar17;
  int32_t iVar18;
  int32_t iVar19;
  int32_t terrainType;
  int iVar20;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *__this_04;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *__this_05;
  World_TimeManagement_TimeManager_o *__this_06;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *pWVar21;
  World_MapGeneration_GridCellId_Fields WVar22;
  World_Characters_Enemies_BasicEnemyCharacter_o *x;
  Il2CppObject *pIVar23;
  World_MapGeneration_IMapElement_o *mapElement;
  longlong lVar24;
  UnityEngine_Vector2Int_o UVar25;
  World_MapGeneration_MapGenerator_o *pWVar26;
  System_Type_o *pSVar27;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg1;
  undefined8 uVar28;
  System_String_o *pSVar29;
  System_NotSupportedException_o *__this_07;
  SpawningPoolManager_o *__this_08;
  UnityEngine_Transform_o *transform;
  World_MapGeneration_Regions_RegionId_o WVar30;
  System_Collections_Generic_List_GridCellId__o *pSVar31;
  World_MapGeneration_Regions_RegionId_Fields WVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  MethodInfo *pMVar36;
  int iVar37;
  float fVar38;
  int32_t aiStack_158 [2];
  World_MapGeneration_GridCellId_Fields WStack_150;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_148;
  int32_t aiStack_140 [2];
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_138;
  World_MapGeneration_GridCellId_Fields WStack_130;
  int32_t iStack_128;
  World_MapGeneration_GridCellId_Fields WStack_118;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_110;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_108;
  World_TimeManagement_TimeManager_o *pWStack_100;
  undefined1 auStack_f8 [16];
  int32_t iStack_e8;
  int32_t iStack_e4;
  Il2CppObject *pIStack_e0;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_d8;
  World_MapGeneration_GridCellId_Fields WStack_d0;
  int32_t iStack_c8;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_c0;
  World_MapGeneration_GridCellId_Fields WStack_b8;
  int32_t iStack_b0;
  undefined1 auStack_a8 [8];
  World_MapGeneration_GridCellId_Fields WStack_a0;
  World_MapGeneration_Regions_RegionId_Fields WStack_98;
  Il2CppObject *pIStack_90;
  undefined1 auStack_88 [8];
  World_MapGeneration_GridCellId_Fields WStack_80;
  World_MapGeneration_GridCellId_Fields WStack_78;
  Il2CppObject *pIStack_70;
  undefined *puStack_50;
  undefined *puStack_40;
  World_MapGeneration_GridCellId_Fields in_stack_ffffffffffffffe0;
  
  if (cRam0000000184bde052 == '\0') {
    puStack_40 = &UNK_18063a024;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    cRam0000000184bde052 = '\x01';
  }
  if (regionState == this->_RegionState_k__BackingField) {
    if (regionState == 1) {
      puStack_40 = &UNK_18063a179;
      World_MapGeneration_Regions_Region__RemoveEnemiesInRegion(__this);
    }
    return;
  }
  this->_RegionState_k__BackingField = regionState;
  if (regionState != 0) {
    puStack_40 = &UNK_18063a047;
    pWVar26 = (World_MapGeneration_MapGenerator_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    if (pWVar26 == (World_MapGeneration_MapGenerator_o *)0x0) goto DAT_18063a24d;
    puStack_40 = &UNK_18063a05e;
    World_MapGeneration_MapGenerator__InitializeRegion(pWVar26,__this);
  }
  if (this->_PreviousHighestActivatedRegionState_k__BackingField <
      this->_RegionState_k__BackingField) {
    this->_PreviousHighestActivatedRegionState_k__BackingField =
         this->_RegionState_k__BackingField;
  }
  iVar37 = this->_RegionState_k__BackingField;
  if (iVar37 == 0) {
    World_MapGeneration_Regions_Region__RemoveEnemiesInRegion(__this);
    World_MapGeneration_Regions_Region__CleanupFoodInRegion(__this,true,false);
    pSVar9 = this->_inactiveMapElementDatas;
    if (pSVar9 != (System_Collections_Generic_List_APersistentMapElementData__o *)0x0) {
      iVar17 = (pSVar9->fields)._size;
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar9->fields)._size = 0;
      if (0 < iVar17) {
        System_Array__Clear((System_Array_o *)(pSVar9->fields)._items,0,iVar17);
      }
      pSVar11 = this->_associatedMapElements;
      if (pSVar11 != (System_Collections_Generic_List_IMapElement__o *)0x0) {
        ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                  ((System_Collections_Generic_List_T__o *)this->_inactiveMapElementDatas
                   ,(pSVar11->fields)._size,
                   _Method_ContainerExtensions_EnsureCapacity<APersistentMapElementData>__);
        pSVar11 = this->_associatedMapElements;
        if (pSVar11 != (System_Collections_Generic_List_IMapElement__o *)0x0) {
          iVar37 = (pSVar11->fields)._size;
          while (iVar37 = iVar37 + -1, -1 < iVar37) {
            __this_03 = (System_Collections_Generic_List_object__o *)
                        this->_associatedMapElements;
            if (__this_03 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x00018063a595;
            pIVar23 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_03,iVar37,
                                 _Method_System_Collections_Generic_List<IMapElement>_get_Item__);
            if (pIVar23 != (Il2CppObject *)0x0) {
              lVar24 = FUN_180003600(0,World_MapGeneration_IMapElement_TypeInfo,pIVar23);
              if (lVar24 == 0) {
                pSVar27 = System_Object__GetType((Il2CppObject *)__this);
                transform = (UnityEngine_Transform_o *)
                            FUN_180003600(0,IMonoBehaviour_TypeInfo,pIVar23);
                pSVar29 = GameObjectExtensions__GetSceneFullPath(transform);
                pSVar29 = System_String__Format
                                    (_Str___0___Found_a_null_element_for_region_of_element___1_,
                                     (Il2CppObject *)pSVar27,(Il2CppObject *)pSVar29);
                UnityEngine_Debug__LogError((Il2CppObject *)pSVar29);
              }
              else {
                pSVar9 = this->_inactiveMapElementDatas;
                if (pSVar9 == (System_Collections_Generic_List_APersistentMapElementData__o *)0x0)
                goto code_r0x00018063a595;
                FUN_1800036f0(pSVar9,lVar24,
                              _Method_System_Collections_Generic_List<APersistentMapElementData>_Add__
                             );
                __this_08 = (SpawningPoolManager_o *)
                            Singleton_get_Instance(
                                         _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                         );
                if (__this_08 == (SpawningPoolManager_o *)0x0) goto code_r0x00018063a595;
                SpawningPoolManager__ReturnToPool<object>
                          (__this_08,pIVar23,_Method_SpawningPoolManager_ReturnToPool<IMapElement>__
                          );
              }
            }
          }
          pSVar11 = this->_associatedMapElements;
          if (pSVar11 != (System_Collections_Generic_List_IMapElement__o *)0x0) {
            iVar37 = (pSVar11->fields)._size;
            piVar1 = &(pSVar11->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar11->fields)._size = 0;
            if (0 < iVar37) {
              System_Array__Clear((System_Array_o *)(pSVar11->fields)._items,0,iVar37);
            }
            lVar24 = *(longlong *)
                      (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
              lVar24 = FUN_18044d630(lVar24);
            }
            lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
            if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
              lVar24 = FUN_18044d630(lVar24);
            }
            lVar24 = **(longlong **)(lVar24 + 0xb8);
            if (lVar24 != 0) {
              WVar32 = this->RegionId.fields;
              goto World_Characters_Enemies_EnemyDirector__InformOfBanningEnemySpawningInRegion;
            }
          }
        }
      }
    }
code_r0x00018063a595:
    /*NullRef*/ THROW();
    return;
  }
  if (iVar37 == 1) {
    if (cRam0000000184bde054 == '\0') {
      puStack_40 = &UNK_18063a0d1;
      il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      cRam0000000184bde054 = '\x01';
    }
    puStack_40 = &UNK_18063a0e2;
    World_MapGeneration_Regions_Region__RemoveEnemiesInRegion(__this);
    puStack_40 = &UNK_18063a0f2;
    World_MapGeneration_Regions_Region__CleanupFoodInRegion(__this,true,false);
    lVar24 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
      puStack_40 = &UNK_18063a10e;
      lVar24 = FUN_18044d630(lVar24);
    }
    lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
    if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
      puStack_40 = &UNK_18063a12a;
      lVar24 = FUN_18044d630(lVar24);
    }
    lVar24 = **(longlong **)(lVar24 + 0xb8);
    if (lVar24 != 0) {
      WVar32 = this->RegionId.fields;
World_Characters_Enemies_EnemyDirector__InformOfBanningEnemySpawningInRegion:
      if (cRam0000000184bde919 == '\0') {
        puStack_50 = &UNK_18070744f;
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                      ,WVar32,0);
        puStack_50 = &UNK_18070745b;
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Count__
                     );
        puStack_50 = &UNK_180707467;
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                     );
        cRam0000000184bde919 = '\x01';
      }
      if (*(longlong *)(lVar24 + 0x128) != 0) {
        iVar37 = *(int *)(*(longlong *)(lVar24 + 0x128) + 0x18);
        while (iVar37 = iVar37 + -1, -1 < iVar37) {
          if (*(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                **)(lVar24 + 0x128) ==
              (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
               *)0x0) goto code_r0x000180707596;
          puStack_50 = &UNK_1807074b4;
          System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                    ((UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                      *)&stack0xffffffffffffffd8,
                     *(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                       **)(lVar24 + 0x128),iVar37,
                     _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                    );
          if (*(World_MapGeneration_MapGenerator_o **)(lVar24 + 0x58) ==
              (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x000180707596;
          puStack_50 = &UNK_1807074ce;
          WVar30 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                             (*(World_MapGeneration_MapGenerator_o **)(lVar24 + 0x58),
                              (World_MapGeneration_GridCellId_o)in_stack_ffffffffffffffe0);
          if ((WVar30.fields.X == WVar32.X) && (WVar30.fields.Y == WVar32.Y)) {
            if (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o **)
                 (lVar24 + 0x128) ==
                (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0)
            goto code_r0x000180707596;
            puStack_50 = &UNK_1807074f8;
            System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                      (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o
                         **)(lVar24 + 0x128),iVar37,
                       _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                      );
          }
        }
        if (*(longlong *)(lVar24 + 0x120) != 0) {
          iVar37 = *(int *)(*(longlong *)(lVar24 + 0x120) + 0x18);
          while( true ) {
            iVar37 = iVar37 + -1;
            if (iVar37 < 0) {
              return;
            }
            if (*(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                  **)(lVar24 + 0x120) ==
                (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                 *)0x0) break;
            puStack_50 = &UNK_180707540;
            System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                      ((UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                        *)&stack0xffffffffffffffd8,
                       *(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                         **)(lVar24 + 0x120),iVar37,
                       _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                      );
            if (*(World_MapGeneration_MapGenerator_o **)(lVar24 + 0x58) ==
                (World_MapGeneration_MapGenerator_o *)0x0) break;
            puStack_50 = &UNK_180707556;
            WVar30 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                               (*(World_MapGeneration_MapGenerator_o **)(lVar24 + 0x58),
                                (World_MapGeneration_GridCellId_o)in_stack_ffffffffffffffe0);
            if ((WVar30.fields.X == WVar32.X) && (WVar30.fields.Y == WVar32.Y)) {
              if (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o **)
                   (lVar24 + 0x120) ==
                  (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0
                 ) break;
              puStack_50 = &UNK_18070757c;
              System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                        (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o
                           **)(lVar24 + 0x120),iVar37,
                         _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                        );
            }
          }
        }
      }
code_r0x000180707596:
      puStack_50 = &UNK_18070759b;
      /*NullRef*/ THROW();
      return;
    }
  }
  else {
    if (iVar37 == 2) {
      puStack_40 = &UNK_18063a0a8;
      World_MapGeneration_Regions_Region__RecreateMapElements(__this);
      fVar38 = UnityEngine_Time__get_time();
      this->_timeLastRepopulated = fVar38;
      lVar24 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
        lVar24 = FUN_18044d630(lVar24);
      }
      lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
      if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
        lVar24 = FUN_18044d630(lVar24);
      }
      pWVar26 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar24 + 0xb8);
      if (pWVar26 != (World_MapGeneration_MapGenerator_o *)0x0) {
        lVar24 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
          lVar24 = FUN_18044d630(lVar24);
        }
        lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
        if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
          lVar24 = FUN_18044d630(lVar24);
        }
        if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar24 + 0xb8) !=
            (World_TimeManagement_TimeManager_o *)0x0) {
          UVar25 = World_TimeManagement_TimeManager__GetCurrentNumEnemiesToSpawnPerRegion
                             ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar24 + 0xb8)
                              );
          pSVar10 = this->_enemiesInRegion;
          if (pSVar10 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
            if (UVar25.fields.m_Y - (pSVar10->fields)._size < 1) {
              if (DAT_184bf1ae1 == '\0') {
                puStack_40 = (undefined *)0x1834243fe;
                il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,0);
                puStack_40 = (undefined *)0x18342440a;
                il2cpp_init_metadata(&UnityEngine_ILogger_TypeInfo);
                DAT_184bf1ae1 = '\x01';
              }
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                puStack_40 = &LAB_183424426;
                func_0x00018044fe60();
              }
              if (DAT_184bef1b1 == '\0') {
                puStack_40 = (undefined *)0x18342443b;
                il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
                DAT_184bef1b1 = '\x01';
              }
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                puStack_40 = &LAB_183424457;
                func_0x00018044fe60();
              }
              pUVar12 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
              if (pUVar12 == (UnityEngine_ILogger_o *)0x0) {
                puStack_40 = (undefined *)0x183424492;
                /*NullRef*/ THROW();
                return;
              }
              puStack_40 = (undefined *)0x183424487;
              FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar12,3);
              return;
            }
            World_MapGeneration_MapGenerator__RefreshKnownGridCellsAndTerrainTypesInRegion
                      (pWVar26,__this);
            if (cRam0000000184bde010 == '\0') {
              il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
              il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
              il2cpp_init_metadata(&
                            Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                           );
              il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__
                           );
              il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
              il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
              il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                           );
              il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
              il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_Dispose__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_MoveNext__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_MoveNext__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_get_Current__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_get_Current__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Key__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Value__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Clear__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Clear__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                           );
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_RemoveAt__);
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Count__
                           );
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
              il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
              il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
              il2cpp_init_metadata(&Str___0___Unable_to_find_EnemyLoadout_defined_for__1_);
              il2cpp_init_metadata(&Str___0___No_valid_weighting_provided_for_InitializeEnemiesInReg);
              cRam0000000184bde010 = '\x01';
            }
            auStack_a8 = (undefined1  [8])0x0;
            WStack_a0.X = 0;
            WStack_a0.Y = 0;
            WStack_98.X = 0;
            WStack_98.Y = 0;
            pIStack_90 = (Il2CppObject *)0x0;
            auStack_88 = (undefined1  [8])0x0;
            WStack_80.X = 0;
            WStack_80.Y = 0;
            WStack_78.X = 0;
            WStack_78.Y = 0;
            pIStack_70 = (Il2CppObject *)0x0;
            pWStack_108 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
            aiStack_140[0] = 0;
            pWStack_110 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
            pSStack_d8 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            WStack_d0.X = 0;
            WStack_d0.Y = 0;
            iStack_c8 = 0;
            pSStack_c0 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            WStack_b8.X = 0;
            WStack_b8.Y = 0;
            iStack_b0 = 0;
            iVar17 = UnityEngine_Random__Range
                               (UVar25.fields.m_X,UVar25.fields.m_Y);
            if (__this != (World_MapGeneration_Regions_Region_o *)0x0) {
              pSVar10 = this->_enemiesInRegion;
              if (pSVar10 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
                iVar37 = iVar17 - (pSVar10->fields)._size;
                WStack_118.X = iVar37;
                if (0 < iVar37) {
                  bVar14 = DebugGameOptions__get_NPCsDisableDynamicallySpawningAI()
                  ;
                  if (!bVar14) {
                    pWStack_100 = (World_TimeManagement_TimeManager_o *)
                                  Singleton_get_Instance(
                                               _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                               );
                    if (pWStack_100 != (World_TimeManagement_TimeManager_o *)0x0) {
                      __this_04 = World_TimeManagement_TimeManager__GetCurrentEnemyRankSpawnWeights
                                            (pWStack_100);
                      pSVar3 = (pWVar26->fields)._resuableEnemyRankRates;
                      if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o
                                     *)0x0) {
                        piVar1 = &(pSVar3->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        (pSVar3->fields)._size = 0;
                        if (__this_04 !=
                            (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *)
                            0x0) {
                          pMVar36 = 
                          _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                          ;
                          System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                      *)auStack_f8,
                                     (System_Collections_Generic_Dictionary_uint__int__o *)__this_04
                                     ,(MethodInfo_1783BB0 *)
                                      _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                                    );
                          auStack_a8 = (undefined1  [8])auStack_f8._0_8_;
                          WStack_a0.X = auStack_f8._8_4_;
                          WStack_a0.Y = auStack_f8._12_4_;
                          WStack_98.Y = iStack_e4;
                          WStack_98.X = iStack_e8;
                          pIStack_90 = pIStack_e0;
                          WStack_150.X = 0;
                          WStack_150.Y = 0;
                          pSStack_148 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                                        auStack_a8;
                          while (bVar14 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                                    ((
                                                  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                  *)auStack_a8,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_MoveNext__
                                                  ),
                                lVar24 = 
                                _Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
                                , bVar14) {
                            __this_00 = (System_Collections_Generic_List_RegionId__o *)
                                        (pWVar26->fields)._resuableEnemyRankRates;
                            if (__this_00 == (System_Collections_Generic_List_RegionId__o *)0x0)
                            goto code_r0x00018062c5cf;
                            piVar1 = &(__this_00->fields)._version;
                            *piVar1 = *piVar1 + 1;
                            pWVar4 = (__this_00->fields)._items;
                            if (pWVar4 == (World_MapGeneration_Regions_RegionId_array *)0x0)
                            goto code_r0x00018062c5ca;
                            uVar2 = (__this_00->fields)._size;
                            pMVar36 = (MethodInfo *)(longlong)(int)uVar2;
                            if (uVar2 < (uint)pWVar4->max_length) {
                              (__this_00->fields)._size = uVar2 + 1;
                              if ((uint)pWVar4->max_length <= uVar2) goto code_r0x00018062c5c4;
                              pWVar4->m_Items[(longlong)pMVar36].fields = WStack_98;
                            }
                            else {
                              pMVar36 = *(MethodInfo **)
                                         (*(longlong *)(*(longlong *)(lVar24 + 0x20) + 0xc0) + 0x70)
                              ;
                              System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                                        (__this_00,(World_MapGeneration_Regions_RegionId_o)WStack_98
                                         ,(MethodInfo_DE5F80 *)pMVar36);
                            }
                          }
                          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                    ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                     auStack_a8,
                                     _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                                     ,pMVar36);
                          __this_05 = World_TimeManagement_TimeManager__GetCurrentEnemyTypeSpawnWeights
                                                (pWStack_100);
                          pSVar5 = (pWVar26->fields)._resuableAllowedEnemyTypeSpawnRates;
                          if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                         *)0x0) {
                            piVar1 = &(pSVar5->fields)._version;
                            *piVar1 = *piVar1 + 1;
                            (pSVar5->fields)._size = 0;
                            lVar24 = *(longlong *)
                                      (
                                      _Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__
                                      + 0x20);
                            if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                              lVar24 = FUN_18044d630(lVar24);
                            }
                            lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
                            if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                              lVar24 = FUN_18044d630(lVar24);
                            }
                            __this_01 = (Tutorial_TutorialManager_o *)
                                        **(undefined8 **)(lVar24 + 0xb8);
                            if (__this_01 != (Tutorial_TutorialManager_o *)0x0) {
                              bVar14 = Tutorial_TutorialManager__get_IsInGameplayTutorial
                                                 (__this_01);
                              if ((bVar14) &&
                                 ((__this_01->fields).
                                  _PreventSpawningPredatorsWhileInTutorial_k__BackingField != false)
                                 ) {
                                __this_06 = (World_TimeManagement_TimeManager_o *)
                                            Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                                  );
                                if (__this_06 == (World_TimeManagement_TimeManager_o *)0x0)
                                goto code_r0x00018062c5be;
                                iVar17 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                                                   (__this_06,false);
                                bVar14 = (float)iVar17 <=
                                         (__this_01->fields).
                                         _maxTimeToPreventPredatorsWhileInTutorial;
                              }
                              else {
                                bVar14 = false;
                              }
                              if (__this_05 !=
                                  (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o
                                   *)0x0) {
                                bVar16 = false;
                                pMVar36 = 
                                _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                                ;
                                System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                            *)auStack_f8,
                                           (System_Collections_Generic_Dictionary_uint__int__o *)
                                           __this_05,
                                           (MethodInfo_1783BB0 *)
                                           _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                                          );
                                auStack_88 = (undefined1  [8])auStack_f8._0_8_;
                                WStack_80.X = auStack_f8._8_4_;
                                WStack_80.Y = auStack_f8._12_4_;
                                WStack_78.Y = iStack_e4;
                                WStack_78.X = iStack_e8;
                                pIStack_70 = pIStack_e0;
                                pSStack_138 = (System_Configuration_ConfigurationCollectionAttribute_c
                                               *)0x0;
                                WStack_130 = (World_MapGeneration_GridCellId_Fields)auStack_88;
code_r0x00018062be50:
                                bVar15 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                                   ((
                                                  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                  *)auStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_MoveNext__
                                                  );
                                if (bVar15) {
                                  WStack_150 = WStack_78;
                                  WVar22 = WStack_150;
                                  iVar34 = WStack_78.X;
                                  WStack_150 = WStack_78;
                                  if ((iVar34 != 0) &&
                                     (WStack_150.Y = WStack_78.Y, iVar17 = WStack_150.Y,
                                     bVar15 = 0.0 < (float)WStack_150.Y, WStack_150 = WVar22, bVar15
                                     )) {
                                    if (bVar14) {
                                      if (*(int *)&(
                                                  World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo
                                                  ->_2).field_0x1c == 0) {
                                        func_0x00018044fe60();
                                      }
                                      bVar15 = World_Characters_Enemies_EEnemyArchetypeExt__IsAllowedToSpawnDuringInitialTutorial
                                                         (iVar34);
                                      if (!bVar15) goto code_r0x00018062be50;
                                    }
                                    pWVar21 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                                        ();
                                    if (pWVar21 ==
                                        (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                                    goto code_r0x00018062c5e5;
                                    bVar15 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                                       (pWVar21,iVar34,&pWStack_108);
                                    if (bVar15) {
                                      if (pWStack_108 ==
                                          (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                                      goto code_r0x00018062c5e0;
                                      supportedTerrains =
                                           (pWStack_108->fields)._supportedTerrainsToSpawnIn;
                                      WStack_150 = (World_MapGeneration_GridCellId_Fields)
                                                   (pWVar26->fields)._reusableTerrainTypesInRegion;
                                      if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).
                                                   field_0x1c == 0) {
                                        func_0x00018044fe60();
                                      }
                                      pMVar36 = (MethodInfo *)0x0;
                                      bVar15 = World_MapGeneration_MapGenerator__IsSupportedTerrainType
                                                         ((
                                                  System_Collections_Generic_IReadOnlyList_ETerrainType__o
                                                  *)supportedTerrains,
                                                  (
                                                  System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o
                                                  *)WStack_150);
                                      if (bVar15) {
                                        pSVar5 = (pWVar26->fields).
                                                 _resuableAllowedEnemyTypeSpawnRates;
                                        WStack_150.X = 0;
                                        WStack_150.Y = 0;
                                        System_ValueTuple<int__float>___ctor
                                                  ((
                                                  MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o
                                                  )&WStack_150,iVar34,(float)iVar17,
                                                  _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                                                  );
                                        if (pSVar5 == (
                                                  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                                  *)0x0) goto code_r0x00018062c5db;
                                        pMVar36 = 
                                        _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                                        ;
                                        FUN_180004de0(pSVar5,WStack_150);
                                        bVar16 = true;
                                      }
                                    }
                                    else {
                                      pSVar27 = System_Object__GetType
                                                          ((Il2CppObject *)pWVar26,(MethodInfo *)0x0
                                                          );
                                      aiStack_158[0] = iVar34;
                                      pMVar36 = (MethodInfo *)
                                                func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  aiStack_158);
                                      pSVar29 = System_String__Format
                                                          (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar27,(Il2CppObject *)pMVar36);
                                      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0)
                                      {
                                        func_0x00018044fe60();
                                      }
                                      UnityEngine_Debug__LogError
                                                ((Il2CppObject *)pSVar29);
                                    }
                                  }
                                  goto code_r0x00018062be50;
                                }
                                BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                          ((System_Configuration_ConfigurationCollectionAttribute_o
                                            *)auStack_88,
                                           _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_Dispose__
                                           ,pMVar36);
                                if (!bVar16) {
                                  return;
                                }
                                if (DAT_184bddff4 == '\0') {
                                  il2cpp_init_metadata(&
                                                Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                               );
                                  DAT_184bddff4 = '\x01';
                                }
                                __this_02 = (pWVar26->fields)._cellsAssociatedWithBlockingBramble;
                                if (__this_02 !=
                                    (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o
                                     *)0x0) {
                                  aiStack_158[0] =
                                       System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                                                 ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)__this_02,
                                                  _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                                 );
                                  pSVar31 = (pWVar26->fields)._reusableGridCells;
                                  if (pSVar31 !=
                                      (System_Collections_Generic_List_GridCellId__o *)0x0) {
                                    while( true ) {
                                      iVar17 = aiStack_158[0];
                                      if ((pSVar31->fields)._size < 1) {
                                        return;
                                      }
                                      if (iVar37 < 1) {
                                        return;
                                      }
                                      pSVar5 = (pWVar26->fields)._resuableAllowedEnemyTypeSpawnRates
                                      ;
                                      if (pSVar5 == (
                                                  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                                  *)0x0) break;
                                      if ((pSVar5->fields)._size < 1) {
                                        return;
                                      }
                                      pWVar6 = (pWVar26->fields)._enemyDirector;
                                      if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                      break;
                                      iVar18 = World_Characters_Enemies_EnemyDirector__get_CurrentNumEnemiesSpawned
                                                         (pWVar6);
                                      pWVar6 = (pWVar26->fields)._enemyDirector;
                                      if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                      break;
                                      iVar19 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                                                         (pWVar6);
                                      if (iVar19 <= iVar18) {
                                        return;
                                      }
                                      pSVar5 = (pWVar26->fields)._resuableAllowedEnemyTypeSpawnRates
                                      ;
                                      pSVar7 = (pWVar26->fields)._enemyArchetypes_SeedBasedRandom;
                                      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c
                                          == 0) {
                                        func_0x00018044fe60();
                                      }
                                      iVar18 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                         ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar5,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,aiStack_140,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                                                  );
                                      if (iVar18 == 0) {
                                        pSVar27 = System_Object__GetType
                                                            ((Il2CppObject *)pWVar26);
                                        pIVar23 = (Il2CppObject *)
                                                  func_0x00018044ede0(_DAT_184bf8b68,
                                                                      &stack0x00000018);
                                        pSVar29 = System_String__Format
                                                            (
                                                  _Str___0___No_valid_weighting_provided_for_InitializeEnemiesInReg
                                                  ,(Il2CppObject *)pSVar27,pIVar23,(MethodInfo *)0x0
                                                  );
                                        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c ==
                                            0) {
                                          func_0x00018044fe60();
                                        }
                                        UnityEngine_Debug__LogError
                                                  ((Il2CppObject *)pSVar29);
                                        return;
                                      }
                                      pWVar21 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                                          ();
                                      if (pWVar21 ==
                                          (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                                      break;
                                      bVar14 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                                         (pWVar21,iVar18,&pWStack_110);
                                      if (bVar14) {
                                        pSVar31 = (pWVar26->fields)._reusableGridCells;
                                        if (pSVar31 ==
                                            (System_Collections_Generic_List_GridCellId__o *)0x0)
                                        break;
                                        iVar19 = (pSVar31->fields)._size;
                                        do {
                                          do {
                                            iVar19 = iVar19 + -1;
                                            if (iVar19 < 0) goto code_r0x00018062c1ec;
                                            pSVar31 = (pWVar26->fields)._reusableGridCells;
                                            if (pSVar31 ==
                                                (System_Collections_Generic_List_GridCellId__o *)0x0
                                               ) goto code_r0x00018062c5be;
                                            WVar22 = (World_MapGeneration_GridCellId_Fields)
                                                                                                          
                                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                            ((
                                                  System_Collections_Generic_List_object__o *)
                                                  pSVar31,iVar19,
                                                  _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                                  );
                                            WStack_118 = WVar22;
                                          } while ((0 < iVar17) &&
                                                  (bVar14 = 
                                                  World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                                            (pWVar26,(
                                                  World_MapGeneration_GridCellId_o)WVar22), bVar14));
                                          terrainType = 
                                                  World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                                            (pWVar26,(
                                                  World_MapGeneration_GridCellId_o)WVar22);
                                          if (pWStack_110 ==
                                              (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)
                                              0x0) goto code_r0x00018062c5be;
                                          bVar14 = 
                                                  World_MapGeneration_EnemyLoadouts_EnemyLoadout__CanSpawnInTerrain
                                                            (pWStack_110,terrainType);
                                        } while (!bVar14);
                                        pSVar8 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)(pWVar26->fields)._reusableGridCells;
                                        if (pSVar8 == (
                                                  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)0x0) break;
                                        System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                                  (pSVar8,iVar19,
                                                                                                      
                                                  _Method_System_Collections_Generic_List<GridCellId>_RemoveAt__
                                                  );
                                        pSVar3 = (pWVar26->fields)._resuableEnemyRankRates;
                                        pSVar7 = (pWVar26->fields)._enemyRanks_SeedBasedRandom;
                                        if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c
                                            == 0) {
                                          func_0x00018044fe60();
                                        }
                                        iVar17 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                           ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar3,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__
                                                  );
                                        pWVar6 = (pWVar26->fields)._enemyDirector;
                                        if ((pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                       0x0) ||
                                           (iVar19 = 
                                                  World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                                                            (pWVar6),
                                           pWStack_110 ==
                                           (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0))
                                        break;
                                        x = World_MapGeneration_EnemyLoadouts_EnemyLoadout__GetOfRankOrLower
                                                      (pWStack_110,iVar17,iVar19);
                                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c ==
                                            0) {
                                          func_0x00018044fe60();
                                        }
                                        bVar14 = UnityEngine_Object__op_Equality
                                                           ((UnityEngine_Object_o *)x,
                                                            (UnityEngine_Object_o *)0x0);
                                        if (!bVar14) {
                                          World_Characters_Enemies_EnemySpawnInfo___ctor
                                                    ((World_Characters_Enemies_EnemySpawnInfo_o *)
                                                     &pSStack_d8,
                                                     (World_MapGeneration_GridCellId_o)WVar22,iVar18
                                                     ,iVar17,iVar19);
                                          pSStack_138 = pSStack_d8;
                                          WStack_130 = WStack_d0;
                                          iStack_128 = iStack_c8;
                                          pWVar6 = (pWVar26->fields)._enemyDirector;
                                          if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                        0x0) {
code_r0x00018062c5f7:
                                            /*NullRef*/ THROW();
                                            return;
                                          }
                                          bVar14 = 
                                                  World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                          pWVar6 = (pWVar26->fields)._enemyDirector;
                                          if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                        0x0) goto code_r0x00018062c5f7;
                                          auStack_f8._0_8_ = pSStack_138;
                                          auStack_f8._8_4_ = WStack_130.X;
                                          auStack_f8._12_4_ = WStack_130.Y;
                                          iStack_e8 = iStack_128;
                                          bVar14 = 
                                                  World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&(pWVar26->fields).OnSpawnedWildBossCallback)
                                                  [!bVar14],false,false);
                                          if (bVar14) {
                                            iVar37 = iVar37 + -1;
                                            if (iVar18 == 0x3c) {
                                              iVar34 = 0x3c;
                                            }
                                            else {
                                              if ((iVar18 != 0x3d) && (iVar18 != 0x3e))
                                              goto code_r0x00018062c513;
                                              iVar34 = iVar18 + -1;
                                            }
                                            iVar20 = UnityEngine_Random__Range
                                                               (0,4);
                                            iVar33 = WVar22.X + -1;
                                            bVar14 = true;
                                            iVar35 = WStack_118.Y;
                                            while ((0 < iVar20 && (0 < iVar37))) {
                                              WStack_150.Y = iVar35;
                                              WStack_150.X = iVar33;
                                              World_Characters_Enemies_EnemySpawnInfo___ctor
                                                        ((World_Characters_Enemies_EnemySpawnInfo_o
                                                          *)&pSStack_c0,
                                                         (World_MapGeneration_GridCellId_o)
                                                         WStack_150,iVar34,0,0);
                                              pSStack_138 = pSStack_c0;
                                              WStack_130 = WStack_b8;
                                              iStack_128 = iStack_b0;
                                              pWVar6 = (pWVar26->fields)._enemyDirector;
                                              if (pWVar6 == (
                                                  World_Characters_Enemies_EnemyDirector_o *)0x0) {
code_r0x00018062c5f1:
                                                /*NullRef*/ THROW();
                                                return;
                                              }
                                              bVar16 = 
                                                  World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                              pWVar6 = (pWVar26->fields)._enemyDirector;
                                              if (pWVar6 == (
                                                  World_Characters_Enemies_EnemyDirector_o *)0x0)
                                              goto code_r0x00018062c5f1;
                                              auStack_f8._0_8_ = pSStack_138;
                                              auStack_f8._8_4_ = WStack_130.X;
                                              auStack_f8._12_4_ = WStack_130.Y;
                                              iStack_e8 = iStack_128;
                                              bVar16 = 
                                                  World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&(pWVar26->fields).OnSpawnedWildBossCallback)
                                                  [!bVar16],false,false);
                                              if (!bVar16) break;
                                              iVar20 = iVar20 + -1;
                                              iVar37 = iVar37 + -1;
                                              if (!bVar14) {
                                                iVar33 = iVar33 + 1;
                                              }
                                              iVar35 = iVar35 + -1 + (uint)!bVar14;
                                              bVar14 = (bool)(bVar14 ^ 1);
                                            }
                                            goto code_r0x00018062c513;
                                          }
                                        }
code_r0x00018062c1ec:
                                        pSVar8 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)(pWVar26->fields).
                                                    _resuableAllowedEnemyTypeSpawnRates;
                                        if (pSVar8 == (
                                                  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)0x0) break;
                                        System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                                  (pSVar8,aiStack_140[0],
                                                                                                      
                                                  _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                                                  );
                                      }
                                      else {
                                        pSVar27 = System_Object__GetType
                                                            ((Il2CppObject *)pWVar26);
                                        pIVar23 = (Il2CppObject *)
                                                  func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  &stack0x00000010);
                                        pSVar29 = System_String__Format
                                                            (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar27,pIVar23,(MethodInfo *)0x0
                                                  );
                                        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c ==
                                            0) {
                                          func_0x00018044fe60();
                                        }
                                        UnityEngine_Debug__LogError
                                                  ((Il2CppObject *)pSVar29);
                                      }
code_r0x00018062c513:
                                      pSVar31 = (pWVar26->fields)._reusableGridCells;
                                      if (pSVar31 ==
                                          (System_Collections_Generic_List_GridCellId__o *)0x0)
                                      break;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto code_r0x00018062c5be;
                  }
                }
                return;
              }
            }
code_r0x00018062c5be:
            FUN_18044fdc0();
code_r0x00018062c5c4:
            FUN_18044fdb0();
code_r0x00018062c5ca:
            FUN_18044fdc0();
code_r0x00018062c5cf:
            FUN_18044fdc0();
            FUN_18044bb50();
code_r0x00018062c5db:
            FUN_18044fdc0();
code_r0x00018062c5e0:
            FUN_18044fdc0();
code_r0x00018062c5e5:
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar13 = (code *)swi(3);
            (*pcVar13)();
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    if (iVar37 == 3) {
      if (DAT_184bde057 == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<APersistentMapElementData>_Clear__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<APersistentMapElementData>_get_Count__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<APersistentMapElementData>_get_Item__)
        ;
        DAT_184bde057 = '\x01';
      }
      pSVar9 = this->_inactiveMapElementDatas;
      if (pSVar9 == (System_Collections_Generic_List_APersistentMapElementData__o *)0x0) {
LAB_180639833:
        /*NullRef*/ THROW();
        return;
      }
      iVar37 = (pSVar9->fields)._size;
      if (iVar37 != 0) {
        iVar34 = 0;
        if (0 < iVar37) {
          do {
            pSVar9 = this->_inactiveMapElementDatas;
            if ((pSVar9 == (System_Collections_Generic_List_APersistentMapElementData__o *)0x0) ||
               (pIVar23 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar9,iVar34,
                                     _Method_System_Collections_Generic_List<APersistentMapElementData>_get_Item__
                                    ), pIVar23 == (Il2CppObject *)0x0)) goto LAB_180639833;
            mapElement = (World_MapGeneration_IMapElement_o *)
                         (*pIVar23->klass->vtable[5].methodPtr)(pIVar23);
            if (mapElement != (World_MapGeneration_IMapElement_o *)0x0) {
              World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                        (__this,mapElement);
            }
            iVar34 = iVar34 + 1;
          } while (iVar34 < iVar37);
        }
        pSVar9 = this->_inactiveMapElementDatas;
        if (pSVar9 == (System_Collections_Generic_List_APersistentMapElementData__o *)0x0)
        goto LAB_180639833;
        iVar17 = (pSVar9->fields)._size;
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar9->fields)._size = 0;
        if (0 < iVar17) {
          System_Array__Clear((System_Array_o *)(pSVar9->fields)._items,0,iVar17);
        }
      }
      return;
    }
    puStack_40 = &UNK_18063a193;
    pSVar27 = System_Object__GetType((Il2CppObject *)__this);
    puStack_40 = &UNK_18063a1a2;
    handle.fields.value =
         (System_RuntimeTypeHandle_Fields)
         func_0x00018044faf0(&World_MapGeneration_Regions_ERegionState_var);
    puStack_40 = &UNK_18063a1b1;
    func_0x0001800021b0(_DAT_184bf8bd0);
    puStack_40 = &UNK_18063a1bb;
    arg1 = System_Type__GetTypeFromHandle(handle);
    puStack_40 = &UNK_18063a1ce;
    uVar28 = func_0x00018044faf0(&World_MapGeneration_Regions_ERegionState_TypeInfo);
    puStack_40 = &UNK_18063a1db;
    pIVar23 = (Il2CppObject *)func_0x00018044ede0(uVar28,&stack0x00000010);
    puStack_40 = &UNK_18063a1ea;
    pSVar29 = (System_String_o *)func_0x00018044faf0(&Str___0___Invalid___1___2_);
    puStack_40 = &UNK_18063a204;
    pSVar29 = System_String__Format
                        (pSVar29,(Il2CppObject *)pSVar27,(Il2CppObject *)arg1,pIVar23);
    puStack_40 = &UNK_18063a213;
    uVar28 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    puStack_40 = &UNK_18063a21b;
    __this_07 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar28);
    puStack_40 = &UNK_18063a22c;
    System_NotSupportedException___ctor(__this_07,pSVar29);
    puStack_40 = &UNK_18063a238;
    uVar28 = func_0x00018044faf0(&Method_World_MapGeneration_Regions_Region_SetRegionState__);
    puStack_40 = &UNK_18063a243;
    FUN_18044fd80(__this_07,uVar28);
  }
DAT_18063a24d:
  puStack_40 = &UNK_18063a252;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x63a290


void World_MapGeneration_Regions_Region__SetRegion_Inactive
               (World_MapGeneration_Regions_Region_o *__this,bool shouldSaveAssociatedMapElements,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  int iVar2;
  System_Collections_Generic_List_APersistentMapElementData__o *pSVar3;
  System_Collections_Generic_List_IMapElement__o *pSVar4;
  System_Collections_Generic_List_object__o *__this_00;
  World_MapGeneration_Regions_RegionId_Fields WVar5;
  code *pcVar6;
  Il2CppObject *component;
  longlong lVar7;
  SpawningPoolManager_o *__this_01;
  System_Type_o *arg0;
  UnityEngine_Transform_o *transform;
  System_String_o *pSVar8;
  World_MapGeneration_Regions_RegionId_o WVar9;
  UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o UStack_28;
  
  World_MapGeneration_Regions_Region__RemoveEnemiesInRegion(__this);
  World_MapGeneration_Regions_Region__CleanupFoodInRegion(__this,true,false);
  pSVar3 = this->_inactiveMapElementDatas;
  if (pSVar3 != (System_Collections_Generic_List_APersistentMapElementData__o *)0x0) {
    length = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
    }
    if (shouldSaveAssociatedMapElements) {
      pSVar4 = this->_associatedMapElements;
      if (pSVar4 == (System_Collections_Generic_List_IMapElement__o *)0x0)
      goto code_r0x00018063a595;
      ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                ((System_Collections_Generic_List_T__o *)this->_inactiveMapElementDatas,
                 (pSVar4->fields)._size,
                 _Method_ContainerExtensions_EnsureCapacity<APersistentMapElementData>__);
    }
    pSVar4 = this->_associatedMapElements;
    if (pSVar4 != (System_Collections_Generic_List_IMapElement__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        __this_00 = (System_Collections_Generic_List_object__o *)
                    this->_associatedMapElements;
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
        goto code_r0x00018063a595;
        component = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (__this_00,iVar2,
                               _Method_System_Collections_Generic_List<IMapElement>_get_Item__);
        if (component != (Il2CppObject *)0x0) {
          lVar7 = FUN_180003600(0,World_MapGeneration_IMapElement_TypeInfo,component);
          if (lVar7 == 0) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            transform = (UnityEngine_Transform_o *)
                        FUN_180003600(0,IMonoBehaviour_TypeInfo,component);
            pSVar8 = GameObjectExtensions__GetSceneFullPath(transform);
            pSVar8 = System_String__Format
                               (_Str___0___Found_a_null_element_for_region_of_element___1_,
                                (Il2CppObject *)arg0,(Il2CppObject *)pSVar8);
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
          }
          else {
            if (shouldSaveAssociatedMapElements) {
              pSVar3 = this->_inactiveMapElementDatas;
              if (pSVar3 == (System_Collections_Generic_List_APersistentMapElementData__o *)0x0)
              goto code_r0x00018063a595;
              FUN_1800036f0(pSVar3,lVar7,
                            _Method_System_Collections_Generic_List<APersistentMapElementData>_Add__
                           );
            }
            __this_01 = (SpawningPoolManager_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                     );
            if (__this_01 == (SpawningPoolManager_o *)0x0) goto code_r0x00018063a595;
            SpawningPoolManager__ReturnToPool<object>
                      (__this_01,component,_Method_SpawningPoolManager_ReturnToPool<IMapElement>__);
          }
        }
      }
      pSVar4 = this->_associatedMapElements;
      if (pSVar4 != (System_Collections_Generic_List_IMapElement__o *)0x0) {
        iVar2 = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
        }
        lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = **(longlong **)(lVar7 + 0xb8);
        if (lVar7 != 0) {
          WVar5 = this->RegionId.fields;
          if (cRam0000000184bde919 == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                          ,WVar5,0);
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Count__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                         );
            cRam0000000184bde919 = '\x01';
          }
          if (*(longlong *)(lVar7 + 0x128) != 0) {
            iVar2 = *(int *)(*(longlong *)(lVar7 + 0x128) + 0x18);
            while (iVar2 = iVar2 + -1, -1 < iVar2) {
              if (*(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                    **)(lVar7 + 0x128) ==
                  (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                   *)0x0) goto code_r0x000180707596;
              System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                        (&UStack_28,
                         *(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                           **)(lVar7 + 0x128),iVar2,
                         _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                        );
              if (*(World_MapGeneration_MapGenerator_o **)(lVar7 + 0x58) ==
                  (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x000180707596;
              WVar9 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                                (*(World_MapGeneration_MapGenerator_o **)(lVar7 + 0x58),
                                 (World_MapGeneration_GridCellId_o)UStack_28.fields.name);
              if ((WVar9.fields.X == WVar5.X) && (WVar9.fields.Y == WVar5.Y)) {
                if (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o **
                     )(lVar7 + 0x128) ==
                    (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)
                    0x0) goto code_r0x000180707596;
                System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                          (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o
                             **)(lVar7 + 0x128),iVar2,
                           _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                          );
              }
            }
            if (*(longlong *)(lVar7 + 0x120) != 0) {
              iVar2 = *(int *)(*(longlong *)(lVar7 + 0x120) + 0x18);
              while( true ) {
                iVar2 = iVar2 + -1;
                if (iVar2 < 0) {
                  return;
                }
                if (*(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                      **)(lVar7 + 0x120) ==
                    (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                     *)0x0) break;
                System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                          (&UStack_28,
                           *(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                             **)(lVar7 + 0x120),iVar2,
                           _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                          );
                if (*(World_MapGeneration_MapGenerator_o **)(lVar7 + 0x58) ==
                    (World_MapGeneration_MapGenerator_o *)0x0) break;
                WVar9 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                                  (*(World_MapGeneration_MapGenerator_o **)(lVar7 + 0x58),
                                   (World_MapGeneration_GridCellId_o)UStack_28.fields.name);
                if ((WVar9.fields.X == WVar5.X) && (WVar9.fields.Y == WVar5.Y)) {
                  if (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o
                        **)(lVar7 + 0x120) ==
                      (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *
                      )0x0) break;
                  System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                            (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o
                               **)(lVar7 + 0x120),iVar2,
                             _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                            );
                }
              }
            }
          }
code_r0x000180707596:
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
code_r0x00018063a595:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x63a260


void World_MapGeneration_Regions_Region__SetRegion_Active
               (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_APersistentMapElementData__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  World_MapGeneration_IMapElement_o *mapElement;
  int index;
  
  pSVar3 = this->_inactiveMapElementDatas;
  if (pSVar3 != (System_Collections_Generic_List_APersistentMapElementData__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (iVar2 != 0) {
      index = 0;
      if (0 < iVar2) {
        do {
          pSVar3 = this->_inactiveMapElementDatas;
          if (pSVar3 == (System_Collections_Generic_List_APersistentMapElementData__o *)0x0)
          goto LAB_180639833;
          pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<APersistentMapElementData>_get_Item__
                             );
          if (pIVar5 == (Il2CppObject *)0x0) goto LAB_180639833;
          mapElement = (World_MapGeneration_IMapElement_o *)
                       (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
          if (mapElement != (World_MapGeneration_IMapElement_o *)0x0) {
            World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                      (__this,mapElement);
          }
          index = index + 1;
        } while (index < iVar2);
      }
      pSVar3 = this->_inactiveMapElementDatas;
      if (pSVar3 == (System_Collections_Generic_List_APersistentMapElementData__o *)0x0)
      goto LAB_180639833;
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
    }
    return;
  }
LAB_180639833:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x63a270


void World_MapGeneration_Regions_Region__SetRegion_HighlySimulated
               (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o *pSVar3;
  System_Collections_Generic_List_RegionId__o *__this_00;
  World_MapGeneration_Regions_RegionId_array *pWVar4;
  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o *pSVar5;
  Tutorial_TutorialManager_o *__this_01;
  System_Collections_Generic_List_ETerrainType__o *supportedTerrains;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_02;
  World_Characters_Enemies_EnemyDirector_o *pWVar6;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar7;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar8;
  World_MapGeneration_MapGenerator_o *__this_03;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar9;
  UnityEngine_ILogger_o *pUVar10;
  code *pcVar11;
  bool bVar12;
  bool bVar13;
  int32_t iVar14;
  int32_t iVar15;
  int32_t iVar16;
  int32_t terrainType;
  int iVar17;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *__this_04;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *__this_05;
  World_TimeManagement_TimeManager_o *__this_06;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *pWVar18;
  System_Type_o *pSVar19;
  System_String_o *pSVar20;
  World_MapGeneration_GridCellId_Fields WVar21;
  World_Characters_Enemies_BasicEnemyCharacter_o *x;
  Il2CppObject *pIVar22;
  longlong lVar23;
  UnityEngine_Vector2Int_o UVar24;
  System_Collections_Generic_List_GridCellId__o *pSVar25;
  int iVar26;
  int iVar27;
  ulonglong unaff_RBX;
  int iVar28;
  MethodInfo *pMVar29;
  int iVar30;
  uint uVar31;
  float fVar32;
  int iStackX_c;
  ulonglong uStackX_10;
  int32_t aiStack_158 [2];
  World_MapGeneration_GridCellId_Fields WStack_150;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_148;
  int32_t aiStack_140 [2];
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_138;
  World_MapGeneration_GridCellId_Fields WStack_130;
  int32_t iStack_128;
  World_MapGeneration_GridCellId_Fields WStack_118;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_110;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_108;
  World_TimeManagement_TimeManager_o *pWStack_100;
  undefined1 auStack_f8 [16];
  int32_t iStack_e8;
  int32_t iStack_e4;
  Il2CppObject *pIStack_e0;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_d8;
  World_MapGeneration_GridCellId_Fields WStack_d0;
  int32_t iStack_c8;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_c0;
  World_MapGeneration_GridCellId_Fields WStack_b8;
  int32_t iStack_b0;
  undefined1 auStack_a8 [8];
  World_MapGeneration_GridCellId_Fields WStack_a0;
  World_MapGeneration_Regions_RegionId_Fields WStack_98;
  Il2CppObject *pIStack_90;
  undefined1 auStack_88 [8];
  World_MapGeneration_GridCellId_Fields WStack_80;
  World_MapGeneration_GridCellId_Fields WStack_78;
  Il2CppObject *pIStack_70;
  undefined1 *puStack_40;
  
  World_MapGeneration_Regions_Region__RecreateMapElements(__this);
  fVar32 = UnityEngine_Time__get_time();
  this->_timeLastRepopulated = fVar32;
  lVar23 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  __this_03 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar23 + 0xb8);
  if (__this_03 != (World_MapGeneration_MapGenerator_o *)0x0) {
    uStackX_10 = unaff_RBX;
    lVar23 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
      lVar23 = FUN_18044d630(lVar23);
    }
    lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
    if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
      lVar23 = FUN_18044d630(lVar23);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar23 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      UVar24 = World_TimeManagement_TimeManager__GetCurrentNumEnemiesToSpawnPerRegion
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar23 + 0xb8));
      pSVar9 = this->_enemiesInRegion;
      if (pSVar9 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
        iStackX_c = UVar24.fields.m_Y;
        if (iStackX_c - (pSVar9->fields)._size < 1) {
          if (DAT_184bf1ae1 == '\0') {
            puStack_40 = (undefined1 *)0x1834243fe;
            il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,0);
            puStack_40 = (undefined1 *)0x18342440a;
            il2cpp_init_metadata(&UnityEngine_ILogger_TypeInfo);
            DAT_184bf1ae1 = '\x01';
          }
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            puStack_40 = &LAB_183424426;
            func_0x00018044fe60();
          }
          if (DAT_184bef1b1 == '\0') {
            puStack_40 = (undefined1 *)0x18342443b;
            il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
            DAT_184bef1b1 = '\x01';
          }
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            puStack_40 = &LAB_183424457;
            func_0x00018044fe60();
          }
          pUVar10 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
          if (pUVar10 == (UnityEngine_ILogger_o *)0x0) {
            puStack_40 = (undefined1 *)0x183424492;
            /*NullRef*/ THROW();
            return;
          }
          puStack_40 = (undefined1 *)0x183424487;
          FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar10,3);
          return;
        }
        World_MapGeneration_MapGenerator__RefreshKnownGridCellsAndTerrainTypesInRegion
                  (__this_03,__this);
        if (cRam0000000184bde010 == '\0') {
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
          il2cpp_init_metadata(&
                        Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                       );
          il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__);
          il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
          il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                       );
          il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
          il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_Dispose__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_MoveNext__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_MoveNext__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_get_Current__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_get_Current__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Key__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Value__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Clear__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Clear__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_RemoveAt__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Count__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
          il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          il2cpp_init_metadata(&Str___0___Unable_to_find_EnemyLoadout_defined_for__1_);
          il2cpp_init_metadata(&Str___0___No_valid_weighting_provided_for_InitializeEnemiesInReg);
          cRam0000000184bde010 = '\x01';
        }
        auStack_a8 = (undefined1  [8])0x0;
        WStack_a0.X = 0;
        WStack_a0.Y = 0;
        WStack_98.X = 0;
        WStack_98.Y = 0;
        pIStack_90 = (Il2CppObject *)0x0;
        auStack_88 = (undefined1  [8])0x0;
        WStack_80.X = 0;
        WStack_80.Y = 0;
        WStack_78.X = 0;
        WStack_78.Y = 0;
        pIStack_70 = (Il2CppObject *)0x0;
        uVar31 = 0;
        pWStack_108 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
        aiStack_140[0] = 0;
        pWStack_110 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
        pSStack_d8 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        WStack_d0.X = 0;
        WStack_d0.Y = 0;
        iStack_c8 = 0;
        pSStack_c0 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        WStack_b8.X = 0;
        WStack_b8.Y = 0;
        iStack_b0 = 0;
        iVar14 = UnityEngine_Random__Range(UVar24.fields.m_X,iStackX_c);
        if (__this != (World_MapGeneration_Regions_Region_o *)0x0) {
          pSVar9 = this->_enemiesInRegion;
          if (pSVar9 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
            iVar30 = iVar14 - (pSVar9->fields)._size;
            WStack_118.X = iVar30;
            if (0 < iVar30) {
              bVar12 = DebugGameOptions__get_NPCsDisableDynamicallySpawningAI();
              if (!bVar12) {
                pWStack_100 = (World_TimeManagement_TimeManager_o *)
                              Singleton_get_Instance(
                                           _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                           );
                if (pWStack_100 != (World_TimeManagement_TimeManager_o *)0x0) {
                  __this_04 = World_TimeManagement_TimeManager__GetCurrentEnemyRankSpawnWeights
                                        (pWStack_100);
                  pSVar3 = (__this_03->fields)._resuableEnemyRankRates;
                  if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o
                                 *)0x0) {
                    piVar1 = &(pSVar3->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    (pSVar3->fields)._size = 0;
                    if (__this_04 !=
                        (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *)0x0)
                    {
                      pMVar29 = 
                      _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                      ;
                      System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *
                                 )auStack_f8,
                                 (System_Collections_Generic_Dictionary_uint__int__o *)__this_04,
                                 (MethodInfo_1783BB0 *)
                                 _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                                );
                      auStack_a8 = (undefined1  [8])auStack_f8._0_8_;
                      WStack_a0.X = auStack_f8._8_4_;
                      WStack_a0.Y = auStack_f8._12_4_;
                      WStack_98.Y = iStack_e4;
                      WStack_98.X = iStack_e8;
                      pIStack_90 = pIStack_e0;
                      WStack_150.X = 0;
                      WStack_150.Y = 0;
                      pSStack_148 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                                    auStack_a8;
                      while (bVar12 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                  *)auStack_a8,
                                                 _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_MoveNext__
                                                ),
                            lVar23 = 
                            _Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
                            , bVar12) {
                        __this_00 = (System_Collections_Generic_List_RegionId__o *)
                                    (__this_03->fields)._resuableEnemyRankRates;
                        if (__this_00 == (System_Collections_Generic_List_RegionId__o *)0x0)
                        goto code_r0x00018062c5cf;
                        piVar1 = &(__this_00->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        pWVar4 = (__this_00->fields)._items;
                        if (pWVar4 == (World_MapGeneration_Regions_RegionId_array *)0x0)
                        goto code_r0x00018062c5ca;
                        uVar2 = (__this_00->fields)._size;
                        pMVar29 = (MethodInfo *)(longlong)(int)uVar2;
                        if (uVar2 < (uint)pWVar4->max_length) {
                          (__this_00->fields)._size = uVar2 + 1;
                          if ((uint)pWVar4->max_length <= uVar2) goto code_r0x00018062c5c4;
                          pWVar4->m_Items[(longlong)pMVar29].fields = WStack_98;
                        }
                        else {
                          pMVar29 = *(MethodInfo **)
                                     (*(longlong *)(*(longlong *)(lVar23 + 0x20) + 0xc0) + 0x70);
                          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                                    (__this_00,(World_MapGeneration_Regions_RegionId_o)WStack_98,
                                     (MethodInfo_DE5F80 *)pMVar29);
                        }
                      }
                      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                 auStack_a8,
                                 _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                                 ,pMVar29);
                      __this_05 = World_TimeManagement_TimeManager__GetCurrentEnemyTypeSpawnWeights
                                            (pWStack_100);
                      pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates;
                      if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                     *)0x0) {
                        piVar1 = &(pSVar5->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        (pSVar5->fields)._size = 0;
                        lVar23 = *(longlong *)
                                  (_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ +
                                  0x20);
                        if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
                          lVar23 = FUN_18044d630(lVar23);
                        }
                        lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
                        if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
                          lVar23 = FUN_18044d630(lVar23);
                        }
                        __this_01 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar23 + 0xb8);
                        if (__this_01 != (Tutorial_TutorialManager_o *)0x0) {
                          bVar12 = Tutorial_TutorialManager__get_IsInGameplayTutorial
                                             (__this_01);
                          if ((bVar12) &&
                             ((__this_01->fields).
                              _PreventSpawningPredatorsWhileInTutorial_k__BackingField != false)) {
                            __this_06 = (World_TimeManagement_TimeManager_o *)
                                        Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                                  );
                            if (__this_06 == (World_TimeManagement_TimeManager_o *)0x0)
                            goto code_r0x00018062c5be;
                            iVar14 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                                               (__this_06,false);
                            bVar12 = (float)iVar14 <=
                                     (__this_01->fields)._maxTimeToPreventPredatorsWhileInTutorial;
                            uVar31 = (uint)bVar12;
                            uStackX_10 = CONCAT44(uStackX_10._4_4_,(uint)bVar12);
                          }
                          else {
                            uStackX_10 = uStackX_10 & 0xffffffff00000000;
                          }
                          if (__this_05 !=
                              (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o
                               *)0x0) {
                            bVar12 = false;
                            pMVar29 = 
                            _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                            ;
                            System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                        *)auStack_f8,
                                       (System_Collections_Generic_Dictionary_uint__int__o *)
                                       __this_05,
                                       (MethodInfo_1783BB0 *)
                                       _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                                      );
                            auStack_88 = (undefined1  [8])auStack_f8._0_8_;
                            WStack_80.X = auStack_f8._8_4_;
                            WStack_80.Y = auStack_f8._12_4_;
                            WStack_78.Y = iStack_e4;
                            WStack_78.X = iStack_e8;
                            pIStack_70 = pIStack_e0;
                            pSStack_138 = (System_Configuration_ConfigurationCollectionAttribute_c *
                                          )0x0;
                            WStack_130 = (World_MapGeneration_GridCellId_Fields)auStack_88;
code_r0x00018062be50:
                            bVar13 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                 *)auStack_88,
                                                _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_MoveNext__
                                               );
                            if (bVar13) {
                              WStack_150 = WStack_78;
                              WVar21 = WStack_150;
                              iVar26 = WStack_78.X;
                              WStack_150 = WStack_78;
                              if ((iVar26 != 0) &&
                                 (WStack_150.Y = WStack_78.Y, iVar14 = WStack_150.Y,
                                 bVar13 = 0.0 < (float)WStack_150.Y, WStack_150 = WVar21, bVar13)) {
                                if ((char)uVar31 != '\0') {
                                  if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo
                                               ->_2).field_0x1c == 0) {
                                    func_0x00018044fe60();
                                  }
                                  bVar13 = World_Characters_Enemies_EEnemyArchetypeExt__IsAllowedToSpawnDuringInitialTutorial
                                                     (iVar26);
                                  if (!bVar13) goto code_r0x00018062be50;
                                }
                                pWVar18 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                                    ();
                                if (pWVar18 ==
                                    (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                                goto code_r0x00018062c5e5;
                                bVar13 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                                   (pWVar18,iVar26,&pWStack_108);
                                if (bVar13) {
                                  if (pWStack_108 ==
                                      (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                                  goto code_r0x00018062c5e0;
                                  supportedTerrains =
                                       (pWStack_108->fields)._supportedTerrainsToSpawnIn;
                                  WStack_150 = (World_MapGeneration_GridCellId_Fields)
                                               (__this_03->fields)._reusableTerrainTypesInRegion;
                                  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).
                                               field_0x1c == 0) {
                                    func_0x00018044fe60();
                                  }
                                  pMVar29 = (MethodInfo *)0x0;
                                  bVar13 = World_MapGeneration_MapGenerator__IsSupportedTerrainType
                                                     ((
                                                  System_Collections_Generic_IReadOnlyList_ETerrainType__o
                                                  *)supportedTerrains,
                                                  (
                                                  System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o
                                                  *)WStack_150);
                                  uVar31 = (uint)uStackX_10;
                                  if (bVar13) {
                                    pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates
                                    ;
                                    WStack_150.X = 0;
                                    WStack_150.Y = 0;
                                    System_ValueTuple<int__float>___ctor
                                              ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o
                                                )&WStack_150,iVar26,(float)iVar14,
                                               _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                                              );
                                    if (pSVar5 == (
                                                  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                                  *)0x0) goto code_r0x00018062c5db;
                                    pMVar29 = 
                                    _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                                    ;
                                    FUN_180004de0(pSVar5,WStack_150);
                                    bVar12 = true;
                                  }
                                }
                                else {
                                  pSVar19 = System_Object__GetType
                                                      ((Il2CppObject *)__this_03);
                                  aiStack_158[0] = iVar26;
                                  pMVar29 = (MethodInfo *)
                                            func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  aiStack_158);
                                  pSVar20 = System_String__Format
                                                      (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar19,(Il2CppObject *)pMVar29);
                                  UnityEngine_Debug__LogError
                                            ((Il2CppObject *)pSVar20);
                                  uVar31 = (uint)uStackX_10;
                                }
                              }
                              goto code_r0x00018062be50;
                            }
                            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                      ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                       auStack_88,
                                       _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_Dispose__
                                       ,pMVar29);
                            if (!bVar12) {
                              return;
                            }
                            if (DAT_184bddff4 == '\0') {
                              il2cpp_init_metadata(&
                                            Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                           );
                              DAT_184bddff4 = '\x01';
                            }
                            __this_02 = (__this_03->fields)._cellsAssociatedWithBlockingBramble;
                            if (__this_02 !=
                                (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o
                                 *)0x0) {
                              aiStack_158[0] =
                                   System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                                             ((System_Collections_Generic_Dictionary_TKey__TValue__o
                                               *)__this_02,
                                              _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                             );
                              pSVar25 = (__this_03->fields)._reusableGridCells;
                              if (pSVar25 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                                while( true ) {
                                  iVar14 = aiStack_158[0];
                                  if ((pSVar25->fields)._size < 1) {
                                    return;
                                  }
                                  if (iVar30 < 1) {
                                    return;
                                  }
                                  pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates;
                                  if (pSVar5 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                                 *)0x0) break;
                                  if ((pSVar5->fields)._size < 1) {
                                    return;
                                  }
                                  pWVar6 = (__this_03->fields)._enemyDirector;
                                  if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                  break;
                                  iVar15 = World_Characters_Enemies_EnemyDirector__get_CurrentNumEnemiesSpawned
                                                     (pWVar6);
                                  pWVar6 = (__this_03->fields)._enemyDirector;
                                  if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                  break;
                                  iVar16 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                                                     (pWVar6);
                                  if (iVar16 <= iVar15) {
                                    return;
                                  }
                                  pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates;
                                  pSVar7 = (__this_03->fields)._enemyArchetypes_SeedBasedRandom;
                                  if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0)
                                  {
                                    func_0x00018044fe60();
                                  }
                                  iVar15 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                     ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar5,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,aiStack_140,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                                                  );
                                  if (iVar15 == 0) {
                                    pSVar19 = System_Object__GetType
                                                        ((Il2CppObject *)__this_03,(MethodInfo *)0x0
                                                        );
                                    pIVar22 = (Il2CppObject *)
                                              func_0x00018044ede0(_DAT_184bf8b68,&stack0x00000018);
                                    pSVar20 = System_String__Format
                                                        (
                                                  _Str___0___No_valid_weighting_provided_for_InitializeEnemiesInReg
                                                  ,(Il2CppObject *)pSVar19,pIVar22,(MethodInfo *)0x0
                                                  );
                                    UnityEngine_Debug__LogError
                                              ((Il2CppObject *)pSVar20);
                                    return;
                                  }
                                  pWVar18 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                                      ();
                                  if (pWVar18 ==
                                      (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                                  break;
                                  bVar12 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                                     (pWVar18,iVar15,&pWStack_110)
                                  ;
                                  if (bVar12) {
                                    pSVar25 = (__this_03->fields)._reusableGridCells;
                                    if (pSVar25 ==
                                        (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                                    iVar16 = (pSVar25->fields)._size;
                                    do {
                                      do {
                                        iVar16 = iVar16 + -1;
                                        if (iVar16 < 0) goto code_r0x00018062c1ec;
                                        pSVar25 = (__this_03->fields)._reusableGridCells;
                                        if (pSVar25 ==
                                            (System_Collections_Generic_List_GridCellId__o *)0x0)
                                        goto code_r0x00018062c5be;
                                        WVar21 = (World_MapGeneration_GridCellId_Fields)
                                                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                           ((
                                                  System_Collections_Generic_List_object__o *)
                                                  pSVar25,iVar16,
                                                  _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                                  );
                                        WStack_118 = WVar21;
                                      } while ((0 < iVar14) &&
                                              (bVar12 = 
                                                  World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                                            (__this_03,
                                                             (World_MapGeneration_GridCellId_o)
                                                             WVar21), bVar12));
                                      terrainType = 
                                                  World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                                            (__this_03,
                                                             (World_MapGeneration_GridCellId_o)
                                                             WVar21);
                                      if (pWStack_110 ==
                                          (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                                      goto code_r0x00018062c5be;
                                      bVar12 = World_MapGeneration_EnemyLoadouts_EnemyLoadout__CanSpawnInTerrain
                                                         (pWStack_110,terrainType)
                                      ;
                                    } while (!bVar12);
                                    pSVar8 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                              *)(__this_03->fields)._reusableGridCells;
                                    if (pSVar8 == (
                                                  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)0x0) break;
                                    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                              (pSVar8,iVar16,
                                               _Method_System_Collections_Generic_List<GridCellId>_RemoveAt__
                                              );
                                    pSVar3 = (__this_03->fields)._resuableEnemyRankRates;
                                    pSVar7 = (__this_03->fields)._enemyRanks_SeedBasedRandom;
                                    if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c ==
                                        0) {
                                      func_0x00018044fe60();
                                    }
                                    iVar14 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                       ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar3,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__
                                                  );
                                    pWVar6 = (__this_03->fields)._enemyDirector;
                                    if ((pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                       || (iVar16 = 
                                                  World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                                                            (pWVar6),
                                          pWStack_110 ==
                                          (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0))
                                    break;
                                    x = World_MapGeneration_EnemyLoadouts_EnemyLoadout__GetOfRankOrLower
                                                  (pWStack_110,iVar14,iVar16);
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      func_0x00018044fe60();
                                    }
                                    bVar12 = UnityEngine_Object__op_Equality
                                                       ((UnityEngine_Object_o *)x,
                                                        (UnityEngine_Object_o *)0x0);
                                    if (!bVar12) {
                                      World_Characters_Enemies_EnemySpawnInfo___ctor
                                                ((World_Characters_Enemies_EnemySpawnInfo_o *)
                                                 &pSStack_d8,
                                                 (World_MapGeneration_GridCellId_o)WVar21,iVar15,
                                                 iVar14,iVar16);
                                      pSStack_138 = pSStack_d8;
                                      WStack_130 = WStack_d0;
                                      iStack_128 = iStack_c8;
                                      pWVar6 = (__this_03->fields)._enemyDirector;
                                      if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                      {
code_r0x00018062c5f7:
                                        /*NullRef*/ THROW();
                                        return;
                                      }
                                      bVar12 = World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                         (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                      pWVar6 = (__this_03->fields)._enemyDirector;
                                      if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                      goto code_r0x00018062c5f7;
                                      auStack_f8._0_8_ = pSStack_138;
                                      auStack_f8._8_4_ = WStack_130.X;
                                      auStack_f8._12_4_ = WStack_130.Y;
                                      iStack_e8 = iStack_128;
                                      bVar12 = World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                         (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&(__this_03->fields).OnSpawnedWildBossCallback)
                                                  [!bVar12],false,false);
                                      if (bVar12) {
                                        iVar30 = iVar30 + -1;
                                        if (iVar15 == 0x3c) {
                                          iVar26 = 0x3c;
                                        }
                                        else {
                                          if ((iVar15 != 0x3d) && (iVar15 != 0x3e))
                                          goto code_r0x00018062c513;
                                          iVar26 = iVar15 + -1;
                                        }
                                        iVar17 = UnityEngine_Random__Range(0,4);
                                        iVar27 = WVar21.X + -1;
                                        bVar12 = true;
                                        iVar28 = WStack_118.Y;
                                        while ((0 < iVar17 && (0 < iVar30))) {
                                          WStack_150.Y = iVar28;
                                          WStack_150.X = iVar27;
                                          World_Characters_Enemies_EnemySpawnInfo___ctor
                                                    ((World_Characters_Enemies_EnemySpawnInfo_o *)
                                                     &pSStack_c0,
                                                     (World_MapGeneration_GridCellId_o)WStack_150,
                                                     iVar26,0,0);
                                          pSStack_138 = pSStack_c0;
                                          WStack_130 = WStack_b8;
                                          iStack_128 = iStack_b0;
                                          pWVar6 = (__this_03->fields)._enemyDirector;
                                          if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                        0x0) {
code_r0x00018062c5f1:
                                            /*NullRef*/ THROW();
                                            return;
                                          }
                                          bVar13 = 
                                                  World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                          pWVar6 = (__this_03->fields)._enemyDirector;
                                          if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                        0x0) goto code_r0x00018062c5f1;
                                          auStack_f8._0_8_ = pSStack_138;
                                          auStack_f8._8_4_ = WStack_130.X;
                                          auStack_f8._12_4_ = WStack_130.Y;
                                          iStack_e8 = iStack_128;
                                          bVar13 = 
                                                  World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&(__this_03->fields).OnSpawnedWildBossCallback)
                                                  [!bVar13],false,false);
                                          if (!bVar13) break;
                                          iVar17 = iVar17 + -1;
                                          iVar30 = iVar30 + -1;
                                          if (!bVar12) {
                                            iVar27 = iVar27 + 1;
                                          }
                                          iVar28 = iVar28 + -1 + (uint)!bVar12;
                                          bVar12 = (bool)(bVar12 ^ 1);
                                        }
                                        goto code_r0x00018062c513;
                                      }
                                    }
code_r0x00018062c1ec:
                                    pSVar8 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                              *)(__this_03->fields).
                                                _resuableAllowedEnemyTypeSpawnRates;
                                    if (pSVar8 == (
                                                  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)0x0) break;
                                    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                              (pSVar8,aiStack_140[0],
                                               _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                                              );
                                  }
                                  else {
                                    pSVar19 = System_Object__GetType
                                                        ((Il2CppObject *)__this_03,(MethodInfo *)0x0
                                                        );
                                    uStackX_10 = CONCAT44(uStackX_10._4_4_,iVar15);
                                    pIVar22 = (Il2CppObject *)
                                              func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  &uStackX_10);
                                    pSVar20 = System_String__Format
                                                        (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar19,pIVar22,(MethodInfo *)0x0
                                                  );
                                    UnityEngine_Debug__LogError
                                              ((Il2CppObject *)pSVar20);
                                  }
code_r0x00018062c513:
                                  pSVar25 = (__this_03->fields)._reusableGridCells;
                                  if (pSVar25 ==
                                      (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto code_r0x00018062c5be;
              }
            }
            return;
          }
        }
code_r0x00018062c5be:
        FUN_18044fdc0();
code_r0x00018062c5c4:
        FUN_18044fdb0();
code_r0x00018062c5ca:
        FUN_18044fdc0();
code_r0x00018062c5cf:
        FUN_18044fdc0();
        FUN_18044bb50();
code_r0x00018062c5db:
        FUN_18044fdc0();
code_r0x00018062c5e0:
        FUN_18044fdc0();
code_r0x00018062c5e5:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar11 = (code *)swi(3);
        (*pcVar11)();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x63a5a0


void World_MapGeneration_Regions_Region__SetRegion_LowlySimulated
               (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_Regions_RegionId_Fields WVar2;
  code *pcVar3;
  longlong lVar4;
  World_MapGeneration_Regions_RegionId_o WVar5;
  int iStackX_14;
  UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o UStack_28;
  
  World_MapGeneration_Regions_Region__RemoveEnemiesInRegion(__this);
  World_MapGeneration_Regions_Region__CleanupFoodInRegion(__this,true,false);
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = **(longlong **)(lVar4 + 0xb8);
  if (lVar4 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  WVar2 = this->RegionId.fields;
  if (cRam0000000184bde919 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                  ,WVar2,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                 );
    cRam0000000184bde919 = '\x01';
  }
  if (*(longlong *)(lVar4 + 0x128) != 0) {
    iVar1 = *(int *)(*(longlong *)(lVar4 + 0x128) + 0x18);
    iStackX_14 = WVar2.Y;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      if (*(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o **)
           (lVar4 + 0x128) ==
          (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o *)
          0x0) goto code_r0x000180707596;
      System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                (&UStack_28,
                 *(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                   **)(lVar4 + 0x128),iVar1,
                 _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                );
      if (*(World_MapGeneration_MapGenerator_o **)(lVar4 + 0x58) ==
          (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x000180707596;
      WVar5 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                        (*(World_MapGeneration_MapGenerator_o **)(lVar4 + 0x58),
                         (World_MapGeneration_GridCellId_o)UStack_28.fields.name);
      if ((WVar5.fields.X == WVar2.X) && (WVar5.fields.Y == iStackX_14)) {
        if (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o **)
             (lVar4 + 0x128) ==
            (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0)
        goto code_r0x000180707596;
        System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                  (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o **)
                    (lVar4 + 0x128),iVar1,
                   _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                  );
      }
    }
    if (*(longlong *)(lVar4 + 0x120) != 0) {
      iVar1 = *(int *)(*(longlong *)(lVar4 + 0x120) + 0x18);
      while( true ) {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) {
          return;
        }
        if (*(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
              **)(lVar4 + 0x120) ==
            (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o *)
            0x0) break;
        System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                  (&UStack_28,
                   *(System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                     **)(lVar4 + 0x120),iVar1,
                   _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                  );
        if (*(World_MapGeneration_MapGenerator_o **)(lVar4 + 0x58) ==
            (World_MapGeneration_MapGenerator_o *)0x0) break;
        WVar5 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                          (*(World_MapGeneration_MapGenerator_o **)(lVar4 + 0x58),
                           (World_MapGeneration_GridCellId_o)UStack_28.fields.name,(MethodInfo *)0x0
                          );
        if ((WVar5.fields.X == WVar2.X) && (WVar5.fields.Y == iStackX_14)) {
          if (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o **)
               (lVar4 + 0x120) ==
              (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0)
          break;
          System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                    (*(System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o
                       **)(lVar4 + 0x120),iVar1,
                     _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                    );
        }
      }
    }
  }
code_r0x000180707596:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6392b0


void World_MapGeneration_Regions_Region__PopulateEmptyGridCells
               (World_MapGeneration_Regions_Region_o *__this,
               System_Collections_Generic_List_GridCellId__o *gridCells,
               System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o
               *terrainTypesInRegion,System_Nullable_ETerrainType__o optionalTerrainTypeToCheck,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_01;
  code *pcVar3;
  System_Nullable_ETerrainType__Fields SVar4;
  bool bVar5;
  int32_t iVar6;
  int32_t iVar7;
  uint32_t key;
  uint32_t uVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  System_Nullable_ETerrainType__Fields SStackX_20;
  World_MapGeneration_GridCellId_o WStack_48;
  
  SStackX_20 = optionalTerrainTypeToCheck.fields;
  if (cRam0000000184bde055 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Add__);
    il2cpp_init_metadata(&Method_System_Nullable<ETerrainType>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<ETerrainType>_get_Value__);
    cRam0000000184bde055 = '\x01';
  }
  SVar4 = SStackX_20;
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8);
  if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
    if (DAT_184bddff4 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                   );
      DAT_184bddff4 = '\x01';
    }
    __this_01 = (__this_00->fields)._cellsAssociatedWithBlockingBramble;
    if (__this_01 !=
        (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)0x0) {
      iVar6 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                         _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                        );
      iVar1 = this->AssociatedGridCells.fields.m_XMin;
      iVar2 = this->AssociatedGridCells.fields.m_Width;
      WStack_48.fields.X = System_Math__Min(iVar1,iVar2 + iVar1);
      do {
        iVar1 = this->AssociatedGridCells.fields.m_XMin;
        iVar2 = this->AssociatedGridCells.fields.m_Width;
        iVar7 = System_Math__Max(iVar1,iVar2 + iVar1);
        if (iVar7 < WStack_48.fields.X) {
          return;
        }
        iVar1 = this->AssociatedGridCells.fields.m_YMin;
        iVar2 = this->AssociatedGridCells.fields.m_Height;
        WStack_48.fields.Y = System_Math__Min(iVar1,iVar2 + iVar1);
        while( true ) {
          iVar1 = this->AssociatedGridCells.fields.m_YMin;
          iVar2 = this->AssociatedGridCells.fields.m_Height;
          iVar7 = System_Math__Max(iVar1,iVar2 + iVar1);
          if (iVar7 < WStack_48.fields.Y) break;
          if (((iVar6 < 1) ||
              (bVar5 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                 (__this_00,WStack_48), !bVar5)) &&
             ((key = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                               (__this_00,WStack_48), SVar4.hasValue == false ||
              (uVar8 = System_Nullable<EventToken>__get_Value
                                 ((System_Nullable_uint__o)&SStackX_20,
                                  _Method_System_Nullable<ETerrainType>_get_Value__), key == uVar8))
             )) {
            if (gridCells == (System_Collections_Generic_List_GridCellId__o *)0x0)
            goto code_r0x0001806395f1;
            FUN_180004de0(gridCells,WStack_48.fields);
            if ((key != 0) &&
               (terrainTypesInRegion !=
                (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *)0x0)) {
              pIVar10 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                   terrainTypesInRegion,key,
                                   _Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_get_Item__
                                  );
              if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x0001806395f1;
              FUN_180004de0(pIVar10,WStack_48.fields);
            }
          }
          WStack_48.fields.Y = WStack_48.fields.Y + 1;
        }
        WStack_48.fields.X = WStack_48.fields.X + 1;
      } while( true );
    }
  }
code_r0x0001806395f1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x639600


void World_MapGeneration_Regions_Region__PopulateKnownElements
               (World_MapGeneration_Regions_Region_o *__this,
               System_Collections_Generic_List_ISpawningClearRadius__o *elements,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_IMapElement__o *pSVar4;
  System_Collections_Generic_List_object__o *__this_00;
  World_ISpawningClearRadius_array *pWVar5;
  code *pcVar6;
  longlong lVar7;
  Il2CppObject *item;
  int index;
  
  if ((elements != (System_Collections_Generic_List_ISpawningClearRadius__o *)0x0) &&
     (pSVar4 = this->_associatedMapElements,
     pSVar4 != (System_Collections_Generic_List_IMapElement__o *)0x0)) {
    ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
              ((System_Collections_Generic_List_T__o *)elements,
               (pSVar4->fields)._size + (elements->fields)._size,
               _Method_ContainerExtensions_EnsureCapacity<ISpawningClearRadius>__);
    pSVar4 = this->_associatedMapElements;
    if (pSVar4 != (System_Collections_Generic_List_IMapElement__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      index = 0;
      if (0 < iVar2) {
        do {
          __this_00 = (System_Collections_Generic_List_object__o *)
                      this->_associatedMapElements;
          if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
          goto code_r0x000180639741;
          item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<IMapElement>_get_Item__);
          lVar7 = _Method_System_Collections_Generic_List<ISpawningClearRadius>_Add__;
          pWVar5 = (elements->fields)._items;
          piVar1 = &(elements->fields)._version;
          *piVar1 = *piVar1 + 1;
          if (pWVar5 == (World_ISpawningClearRadius_array *)0x0) goto code_r0x000180639741;
          uVar3 = (elements->fields)._size;
          if (uVar3 < (uint)pWVar5->max_length) {
            (elements->fields)._size = uVar3 + 1;
            if ((uint)pWVar5->max_length <= uVar3) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pWVar5->m_Items[(int)uVar3] = (World_ISpawningClearRadius_o *)item;
            func_0x00018044ee10(pWVar5->m_Items + (int)uVar3,item);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)elements,item,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
          }
          index = index + 1;
        } while (index < iVar2);
      }
      return;
    }
  }
code_r0x000180639741:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x639750


void World_MapGeneration_Regions_Region__RecreateMapElements
               (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_APersistentMapElementData__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  World_MapGeneration_IMapElement_o *mapElement;
  int index;
  
  pSVar3 = this->_inactiveMapElementDatas;
  if (pSVar3 != (System_Collections_Generic_List_APersistentMapElementData__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (iVar2 != 0) {
      index = 0;
      if (0 < iVar2) {
        do {
          pSVar3 = this->_inactiveMapElementDatas;
          if (pSVar3 == (System_Collections_Generic_List_APersistentMapElementData__o *)0x0)
          goto LAB_180639833;
          pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<APersistentMapElementData>_get_Item__
                             );
          if (pIVar5 == (Il2CppObject *)0x0) goto LAB_180639833;
          mapElement = (World_MapGeneration_IMapElement_o *)
                       (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
          if (mapElement != (World_MapGeneration_IMapElement_o *)0x0) {
            World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                      (__this,mapElement);
          }
          index = index + 1;
        } while (index < iVar2);
      }
      pSVar3 = this->_inactiveMapElementDatas;
      if (pSVar3 == (System_Collections_Generic_List_APersistentMapElementData__o *)0x0)
      goto LAB_180639833;
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
    }
    return;
  }
LAB_180639833:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x639840


void World_MapGeneration_Regions_Region__RemoveEnemiesInRegion
               (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  int index;
  int32_t length;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar3;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  code *pcVar7;
  bool bVar8;
  Il2CppObject *pIVar9;
  VirtualInvokeData *pVVar10;
  longlong lVar11;
  longlong lVar12;
  World_MapGeneration_Regions_Region_o *pWVar13;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar14;
  System_Object_array *args;
  System_Type_o *pSVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  World_AI_AIDetectionController_o *__this_01;
  World_Characters_Bosses_BossEntity_o *boss;
  World_Characters_Enemies_EnemyDirector_o *__this_02;
  undefined8 uVar18;
  ushort uVar19;
  ulonglong uVar20;
  
  pSVar3 = this->_enemiesInRegion;
  if (pSVar3 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      __this_00 = (System_Collections_Generic_List_object__o *)this->_enemiesInRegion;
      if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
         (pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_00,index,
                              _Method_System_Collections_Generic_List<IEnemyCharacter>_get_Item__),
         pIVar9 == (Il2CppObject *)0x0)) goto code_r0x000180639de9;
      pIVar4 = pIVar9->klass;
      uVar2._0_1_ = (pIVar4->_2).rank;
      uVar2._1_1_ = (pIVar4->_2).minimumAlignment;
      if (uVar2 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        uVar20 = 0;
        do {
          if (pIVar5[uVar20].interfaceType ==
              (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
            pVVar10 = pIVar4->vtable + (pIVar5[uVar20].offset + 0x19);
            goto code_r0x0001806399b9;
          }
          uVar19 = (short)uVar20 + 1;
          uVar20 = (ulonglong)uVar19;
        } while (uVar19 < uVar2);
      }
      pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pIVar9,World_Characters_IStatCharacter_TypeInfo);
code_r0x0001806399b9:
      lVar11 = (*pVVar10->methodPtr)(pIVar9,pVVar10->method);
      if (lVar11 == 0) goto code_r0x000180639de9;
      lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar12 + 0xb8) ==
          (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x000180639de9;
      pWVar13 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                          ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar12 + 0xb8),
                           (World_MapGeneration_Regions_RegionId_o)
                           *(World_MapGeneration_Regions_RegionId_Fields *)(lVar11 + 0x30),false);
      if (pWVar13 == __this) {
        __this_01 = (World_AI_AIDetectionController_o *)FUN_180003600(4);
        if (__this_01 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180639de9;
        bVar8 = World_AI_AIDetectionController__get_IsBoss(__this_01);
        if ((!bVar8) &&
           (bVar8 = World_AI_AIDetectionController__get_IsFinalBoss(__this_01),
           !bVar8)) goto code_r0x000180639c42;
        boss = (World_Characters_Bosses_BossEntity_o *)
               NonAllocExtensions__GetComponentNonAlloc<object>
                         ((UnityEngine_Component_o *)__this_01,
                          _Method_NonAllocExtensions_GetComponentNonAlloc<BossEntity>__);
        bVar8 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)boss,(UnityEngine_Object_o *)0x0);
        if ((!bVar8) ||
           (bVar8 = AMonoBehaviourSingleton<object>__get_IsSpawned
                              (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_IsSpawned__),
           !bVar8)) goto code_r0x000180639c42;
        __this_02 = (World_Characters_Enemies_EnemyDirector_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
        if (__this_02 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x000180639de9;
        bVar8 = World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                          (__this_02,boss);
        if (!bVar8) goto code_r0x000180639c42;
        pSVar15 = System_Object__GetType((Il2CppObject *)__this);
        lVar11 = FUN_180003600(1,IMonoBehaviour_TypeInfo,pIVar9);
        if (lVar11 == 0) goto code_r0x000180639de9;
        pIVar9 = (Il2CppObject *)func_0x00018347d990(lVar11,0);
        pSVar17 = System_String__Format
                            (_Str___0___Found_an_active_boss_in_region___1___while_trying_to_u,
                             (Il2CppObject *)pSVar15,(Il2CppObject *)__this,pIVar9,(MethodInfo *)0x0
                            );
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar17);
        pMVar6 = (__this_01->fields)._health;
        if (pMVar6 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000180639de9;
        (*(pMVar6->klass->vtable)._32_Kill.methodPtr)();
      }
      else {
        pWVar14 = (World_MapGeneration_WorldMapGridCellTrackable_o *)FUN_180003600(0x19);
        if (pWVar14 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)
        goto code_r0x000180639de9;
        pWVar13 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                            (pWVar14);
        if ((pWVar13 == (World_MapGeneration_Regions_Region_o *)0x0) ||
           (1 < (pWVar13->fields)._RegionState_k__BackingField - 2U)) {
          args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
          pSVar15 = System_Object__GetType((Il2CppObject *)__this);
          if (args == (System_Object_array *)0x0) goto code_r0x000180639de9;
          if ((pSVar15 != (System_Type_o *)0x0) &&
             (lVar11 = func_0x00018044ee30(pSVar15,(((args->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar18 = func_0x00018044f6f0();
            FUN_18044fd80(uVar18,0);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          if ((int)args->max_length == 0) {
code_r0x000180639e2f:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          args->m_Items[0] = (Il2CppObject *)pSVar15;
          func_0x00018044ee10(args->m_Items,pSVar15);
          lVar11 = func_0x00018044ee30(__this,(((args->obj).klass)->_1).element_class);
          if (lVar11 == 0) {
            uVar18 = func_0x00018044f6f0();
            FUN_18044fd80(uVar18,0);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          if ((uint)args->max_length < 2) goto code_r0x000180639e2f;
          args->m_Items[1] = (Il2CppObject *)__this;
          func_0x00018044ee10(args->m_Items + 1,__this);
          pWVar14 = (World_MapGeneration_WorldMapGridCellTrackable_o *)
                    FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,pIVar9);
          if (pWVar14 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)
          goto code_r0x000180639de9;
          pWVar13 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                              (pWVar14);
          if ((pWVar13 != (World_MapGeneration_Regions_Region_o *)0x0) &&
             (lVar11 = func_0x00018044ee30(pWVar13,(((args->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar18 = func_0x00018044f6f0();
            FUN_18044fd80(uVar18,0);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          if ((uint)args->max_length < 3) goto code_r0x000180639e2f;
          args->m_Items[2] = (Il2CppObject *)pWVar13;
          func_0x00018044ee10(args->m_Items + 2,pWVar13);
          lVar11 = FUN_180003600(1,IMonoBehaviour_TypeInfo);
          if (lVar11 == 0) goto code_r0x000180639de9;
          pIVar16 = (Il2CppObject *)func_0x00018347d990(lVar11,0);
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar11 = func_0x00018044ee30(pIVar16,(((args->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar18 = func_0x00018044f6f0();
            FUN_18044fd80(uVar18,0);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          if ((uint)args->max_length < 4) goto code_r0x000180639e2f;
          args->m_Items[3] = pIVar16;
          func_0x00018044ee10(args->m_Items + 3,pIVar16);
          pSVar17 = System_String__Format
                              (_Str___0___Found_an_enemy_in_region___1___when_it_belongs_to_anot,
                               args);
          UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar17);
code_r0x000180639c42:
          FUN_180002010(0,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pIVar9);
        }
        else {
          World_MapGeneration_Regions_Region__AssociateEnemyToRegion
                    (pWVar13,(World_Characters_Enemies_IEnemyCharacter_o *)pIVar9)
          ;
        }
      }
    }
    pSVar3 = this->_enemiesInRegion;
    if (pSVar3 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
code_r0x000180639de9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x639130


void World_MapGeneration_Regions_Region__CleanupFoodInRegion
               (World_MapGeneration_Regions_Region_o *__this,bool includeMutagenPoints,
               bool includeBossFruit,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EdibleItem__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  UnityEngine_Object_o *x;
  
  pSVar2 = this->_ediblesInRegion;
  if (pSVar2 != (System_Collections_Generic_List_EdibleItem__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = this->_ediblesInRegion;
      if (pSVar2 == (System_Collections_Generic_List_EdibleItem__o *)0x0) goto code_r0x0001806392a0;
      x = (UnityEngine_Object_o *)
          System_Collections_Generic_List<DataPoint<int>>__get_Item
                    ((System_Collections_Generic_List_object__o *)pSVar2,index,
                     _Method_System_Collections_Generic_List<EdibleItem>_get_Item__);
      bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001806392a0;
        iVar5 = (**(code **)&x->klass[1]._2.thread_static_fields_offset)(x);
        if (((iVar5 != 4) &&
            ((iVar5 = (**(code **)&x->klass[1]._2.thread_static_fields_offset)(x), iVar5 != 2 ||
             (includeMutagenPoints)))) &&
           ((iVar5 = (**(code **)&x->klass[1]._2.thread_static_fields_offset)(x), iVar5 != 3 ||
            (includeBossFruit)))) {
          ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                    ((Il2CppObject *)x,
                     _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<EdibleItem>__);
        }
      }
    }
    pSVar2 = this->_ediblesInRegion;
    if (pSVar2 != (System_Collections_Generic_List_EdibleItem__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      return;
    }
  }
code_r0x0001806392a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x63a8e0


void World_MapGeneration_Regions_Region__UpdateRegion
               (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->_RegionState_k__BackingField == 2) {
    fVar1 = UnityEngine_Time__get_time();
    if (this->_timeLastRepopulated + 10.0 <= fVar1) {
      World_MapGeneration_Regions_Region__RepopulateEnemiesInRegion(__this);
    }
  }
  return;
}


// RVA 0x63a8a0


void World_MapGeneration_Regions_Region__UpdateHighlySimulatedRegion
               (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o *pSVar3;
  System_Collections_Generic_List_RegionId__o *__this_00;
  World_MapGeneration_Regions_RegionId_array *pWVar4;
  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o *pSVar5;
  Tutorial_TutorialManager_o *__this_01;
  System_Collections_Generic_List_ETerrainType__o *supportedTerrains;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_02;
  World_Characters_Enemies_EnemyDirector_o *pWVar6;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar7;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar8;
  World_MapGeneration_MapGenerator_o *__this_03;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar9;
  UnityEngine_ILogger_o *pUVar10;
  code *pcVar11;
  bool bVar12;
  bool bVar13;
  int32_t iVar14;
  int32_t iVar15;
  int32_t iVar16;
  int32_t terrainType;
  int iVar17;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *__this_04;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *__this_05;
  World_TimeManagement_TimeManager_o *__this_06;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *pWVar18;
  System_Type_o *pSVar19;
  System_String_o *pSVar20;
  World_MapGeneration_GridCellId_Fields WVar21;
  World_Characters_Enemies_BasicEnemyCharacter_o *x;
  Il2CppObject *pIVar22;
  longlong lVar23;
  UnityEngine_Vector2Int_o UVar24;
  System_Collections_Generic_List_GridCellId__o *pSVar25;
  int iVar26;
  int iVar27;
  ulonglong unaff_RBX;
  int iVar28;
  MethodInfo *pMVar29;
  int iVar30;
  uint uVar31;
  float fVar32;
  int iStackX_c;
  ulonglong uStackX_10;
  int32_t aiStack_158 [2];
  World_MapGeneration_GridCellId_Fields WStack_150;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_148;
  int32_t aiStack_140 [2];
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_138;
  World_MapGeneration_GridCellId_Fields WStack_130;
  int32_t iStack_128;
  World_MapGeneration_GridCellId_Fields WStack_118;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_110;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_108;
  World_TimeManagement_TimeManager_o *pWStack_100;
  undefined1 auStack_f8 [16];
  int32_t iStack_e8;
  int32_t iStack_e4;
  Il2CppObject *pIStack_e0;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_d8;
  World_MapGeneration_GridCellId_Fields WStack_d0;
  int32_t iStack_c8;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_c0;
  World_MapGeneration_GridCellId_Fields WStack_b8;
  int32_t iStack_b0;
  undefined1 auStack_a8 [8];
  World_MapGeneration_GridCellId_Fields WStack_a0;
  World_MapGeneration_Regions_RegionId_Fields WStack_98;
  Il2CppObject *pIStack_90;
  undefined1 auStack_88 [8];
  World_MapGeneration_GridCellId_Fields WStack_80;
  World_MapGeneration_GridCellId_Fields WStack_78;
  Il2CppObject *pIStack_70;
  undefined1 *puStack_40;
  
  fVar32 = UnityEngine_Time__get_time();
  if (fVar32 < this->_timeLastRepopulated + 10.0) {
    return;
  }
  fVar32 = UnityEngine_Time__get_time();
  this->_timeLastRepopulated = fVar32;
  lVar23 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  __this_03 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar23 + 0xb8);
  if (__this_03 != (World_MapGeneration_MapGenerator_o *)0x0) {
    uStackX_10 = unaff_RBX;
    lVar23 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
      lVar23 = FUN_18044d630(lVar23);
    }
    lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
    if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
      lVar23 = FUN_18044d630(lVar23);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar23 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      UVar24 = World_TimeManagement_TimeManager__GetCurrentNumEnemiesToSpawnPerRegion
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar23 + 0xb8));
      pSVar9 = this->_enemiesInRegion;
      if (pSVar9 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
        iStackX_c = UVar24.fields.m_Y;
        if (iStackX_c - (pSVar9->fields)._size < 1) {
          if (DAT_184bf1ae1 == '\0') {
            puStack_40 = (undefined1 *)0x1834243fe;
            il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,0);
            puStack_40 = (undefined1 *)0x18342440a;
            il2cpp_init_metadata(&UnityEngine_ILogger_TypeInfo);
            DAT_184bf1ae1 = '\x01';
          }
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            puStack_40 = &LAB_183424426;
            func_0x00018044fe60();
          }
          if (DAT_184bef1b1 == '\0') {
            puStack_40 = (undefined1 *)0x18342443b;
            il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
            DAT_184bef1b1 = '\x01';
          }
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            puStack_40 = &LAB_183424457;
            func_0x00018044fe60();
          }
          pUVar10 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
          if (pUVar10 == (UnityEngine_ILogger_o *)0x0) {
            puStack_40 = (undefined1 *)0x183424492;
            /*NullRef*/ THROW();
            return;
          }
          puStack_40 = (undefined1 *)0x183424487;
          FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar10,3);
          return;
        }
        World_MapGeneration_MapGenerator__RefreshKnownGridCellsAndTerrainTypesInRegion
                  (__this_03,__this);
        if (cRam0000000184bde010 == '\0') {
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
          il2cpp_init_metadata(&
                        Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                       );
          il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__);
          il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
          il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                       );
          il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
          il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_Dispose__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_MoveNext__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_MoveNext__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_get_Current__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_get_Current__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Key__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Value__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Clear__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Clear__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_RemoveAt__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Count__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
          il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          il2cpp_init_metadata(&Str___0___Unable_to_find_EnemyLoadout_defined_for__1_);
          il2cpp_init_metadata(&Str___0___No_valid_weighting_provided_for_InitializeEnemiesInReg);
          cRam0000000184bde010 = '\x01';
        }
        auStack_a8 = (undefined1  [8])0x0;
        WStack_a0.X = 0;
        WStack_a0.Y = 0;
        WStack_98.X = 0;
        WStack_98.Y = 0;
        pIStack_90 = (Il2CppObject *)0x0;
        auStack_88 = (undefined1  [8])0x0;
        WStack_80.X = 0;
        WStack_80.Y = 0;
        WStack_78.X = 0;
        WStack_78.Y = 0;
        pIStack_70 = (Il2CppObject *)0x0;
        uVar31 = 0;
        pWStack_108 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
        aiStack_140[0] = 0;
        pWStack_110 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
        pSStack_d8 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        WStack_d0.X = 0;
        WStack_d0.Y = 0;
        iStack_c8 = 0;
        pSStack_c0 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        WStack_b8.X = 0;
        WStack_b8.Y = 0;
        iStack_b0 = 0;
        iVar14 = UnityEngine_Random__Range(UVar24.fields.m_X,iStackX_c);
        if (__this != (World_MapGeneration_Regions_Region_o *)0x0) {
          pSVar9 = this->_enemiesInRegion;
          if (pSVar9 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
            iVar30 = iVar14 - (pSVar9->fields)._size;
            WStack_118.X = iVar30;
            if (0 < iVar30) {
              bVar12 = DebugGameOptions__get_NPCsDisableDynamicallySpawningAI();
              if (!bVar12) {
                pWStack_100 = (World_TimeManagement_TimeManager_o *)
                              Singleton_get_Instance(
                                           _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                           );
                if (pWStack_100 != (World_TimeManagement_TimeManager_o *)0x0) {
                  __this_04 = World_TimeManagement_TimeManager__GetCurrentEnemyRankSpawnWeights
                                        (pWStack_100);
                  pSVar3 = (__this_03->fields)._resuableEnemyRankRates;
                  if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o
                                 *)0x0) {
                    piVar1 = &(pSVar3->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    (pSVar3->fields)._size = 0;
                    if (__this_04 !=
                        (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *)0x0)
                    {
                      pMVar29 = 
                      _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                      ;
                      System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *
                                 )auStack_f8,
                                 (System_Collections_Generic_Dictionary_uint__int__o *)__this_04,
                                 (MethodInfo_1783BB0 *)
                                 _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                                );
                      auStack_a8 = (undefined1  [8])auStack_f8._0_8_;
                      WStack_a0.X = auStack_f8._8_4_;
                      WStack_a0.Y = auStack_f8._12_4_;
                      WStack_98.Y = iStack_e4;
                      WStack_98.X = iStack_e8;
                      pIStack_90 = pIStack_e0;
                      WStack_150.X = 0;
                      WStack_150.Y = 0;
                      pSStack_148 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                                    auStack_a8;
                      while (bVar12 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                  *)auStack_a8,
                                                 _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_MoveNext__
                                                ),
                            lVar23 = 
                            _Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
                            , bVar12) {
                        __this_00 = (System_Collections_Generic_List_RegionId__o *)
                                    (__this_03->fields)._resuableEnemyRankRates;
                        if (__this_00 == (System_Collections_Generic_List_RegionId__o *)0x0)
                        goto code_r0x00018062c5cf;
                        piVar1 = &(__this_00->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        pWVar4 = (__this_00->fields)._items;
                        if (pWVar4 == (World_MapGeneration_Regions_RegionId_array *)0x0)
                        goto code_r0x00018062c5ca;
                        uVar2 = (__this_00->fields)._size;
                        pMVar29 = (MethodInfo *)(longlong)(int)uVar2;
                        if (uVar2 < (uint)pWVar4->max_length) {
                          (__this_00->fields)._size = uVar2 + 1;
                          if ((uint)pWVar4->max_length <= uVar2) goto code_r0x00018062c5c4;
                          pWVar4->m_Items[(longlong)pMVar29].fields = WStack_98;
                        }
                        else {
                          pMVar29 = *(MethodInfo **)
                                     (*(longlong *)(*(longlong *)(lVar23 + 0x20) + 0xc0) + 0x70);
                          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                                    (__this_00,(World_MapGeneration_Regions_RegionId_o)WStack_98,
                                     (MethodInfo_DE5F80 *)pMVar29);
                        }
                      }
                      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                 auStack_a8,
                                 _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                                 ,pMVar29);
                      __this_05 = World_TimeManagement_TimeManager__GetCurrentEnemyTypeSpawnWeights
                                            (pWStack_100);
                      pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates;
                      if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                     *)0x0) {
                        piVar1 = &(pSVar5->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        (pSVar5->fields)._size = 0;
                        lVar23 = *(longlong *)
                                  (_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ +
                                  0x20);
                        if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
                          lVar23 = FUN_18044d630(lVar23);
                        }
                        lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
                        if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
                          lVar23 = FUN_18044d630(lVar23);
                        }
                        __this_01 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar23 + 0xb8);
                        if (__this_01 != (Tutorial_TutorialManager_o *)0x0) {
                          bVar12 = Tutorial_TutorialManager__get_IsInGameplayTutorial
                                             (__this_01);
                          if ((bVar12) &&
                             ((__this_01->fields).
                              _PreventSpawningPredatorsWhileInTutorial_k__BackingField != false)) {
                            __this_06 = (World_TimeManagement_TimeManager_o *)
                                        Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                                  );
                            if (__this_06 == (World_TimeManagement_TimeManager_o *)0x0)
                            goto code_r0x00018062c5be;
                            iVar14 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                                               (__this_06,false);
                            bVar12 = (float)iVar14 <=
                                     (__this_01->fields)._maxTimeToPreventPredatorsWhileInTutorial;
                            uVar31 = (uint)bVar12;
                            uStackX_10 = CONCAT44(uStackX_10._4_4_,(uint)bVar12);
                          }
                          else {
                            uStackX_10 = uStackX_10 & 0xffffffff00000000;
                          }
                          if (__this_05 !=
                              (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o
                               *)0x0) {
                            bVar12 = false;
                            pMVar29 = 
                            _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                            ;
                            System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                        *)auStack_f8,
                                       (System_Collections_Generic_Dictionary_uint__int__o *)
                                       __this_05,
                                       (MethodInfo_1783BB0 *)
                                       _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                                      );
                            auStack_88 = (undefined1  [8])auStack_f8._0_8_;
                            WStack_80.X = auStack_f8._8_4_;
                            WStack_80.Y = auStack_f8._12_4_;
                            WStack_78.Y = iStack_e4;
                            WStack_78.X = iStack_e8;
                            pIStack_70 = pIStack_e0;
                            pSStack_138 = (System_Configuration_ConfigurationCollectionAttribute_c *
                                          )0x0;
                            WStack_130 = (World_MapGeneration_GridCellId_Fields)auStack_88;
code_r0x00018062be50:
                            bVar13 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                 *)auStack_88,
                                                _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_MoveNext__
                                               );
                            if (bVar13) {
                              WStack_150 = WStack_78;
                              WVar21 = WStack_150;
                              iVar26 = WStack_78.X;
                              WStack_150 = WStack_78;
                              if ((iVar26 != 0) &&
                                 (WStack_150.Y = WStack_78.Y, iVar14 = WStack_150.Y,
                                 bVar13 = 0.0 < (float)WStack_150.Y, WStack_150 = WVar21, bVar13)) {
                                if ((char)uVar31 != '\0') {
                                  if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo
                                               ->_2).field_0x1c == 0) {
                                    func_0x00018044fe60();
                                  }
                                  bVar13 = World_Characters_Enemies_EEnemyArchetypeExt__IsAllowedToSpawnDuringInitialTutorial
                                                     (iVar26);
                                  if (!bVar13) goto code_r0x00018062be50;
                                }
                                pWVar18 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                                    ();
                                if (pWVar18 ==
                                    (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                                goto code_r0x00018062c5e5;
                                bVar13 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                                   (pWVar18,iVar26,&pWStack_108);
                                if (bVar13) {
                                  if (pWStack_108 ==
                                      (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                                  goto code_r0x00018062c5e0;
                                  supportedTerrains =
                                       (pWStack_108->fields)._supportedTerrainsToSpawnIn;
                                  WStack_150 = (World_MapGeneration_GridCellId_Fields)
                                               (__this_03->fields)._reusableTerrainTypesInRegion;
                                  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).
                                               field_0x1c == 0) {
                                    func_0x00018044fe60();
                                  }
                                  pMVar29 = (MethodInfo *)0x0;
                                  bVar13 = World_MapGeneration_MapGenerator__IsSupportedTerrainType
                                                     ((
                                                  System_Collections_Generic_IReadOnlyList_ETerrainType__o
                                                  *)supportedTerrains,
                                                  (
                                                  System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o
                                                  *)WStack_150);
                                  uVar31 = (uint)uStackX_10;
                                  if (bVar13) {
                                    pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates
                                    ;
                                    WStack_150.X = 0;
                                    WStack_150.Y = 0;
                                    System_ValueTuple<int__float>___ctor
                                              ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o
                                                )&WStack_150,iVar26,(float)iVar14,
                                               _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                                              );
                                    if (pSVar5 == (
                                                  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                                  *)0x0) goto code_r0x00018062c5db;
                                    pMVar29 = 
                                    _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                                    ;
                                    FUN_180004de0(pSVar5,WStack_150);
                                    bVar12 = true;
                                  }
                                }
                                else {
                                  pSVar19 = System_Object__GetType
                                                      ((Il2CppObject *)__this_03);
                                  aiStack_158[0] = iVar26;
                                  pMVar29 = (MethodInfo *)
                                            func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  aiStack_158);
                                  pSVar20 = System_String__Format
                                                      (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar19,(Il2CppObject *)pMVar29);
                                  UnityEngine_Debug__LogError
                                            ((Il2CppObject *)pSVar20);
                                  uVar31 = (uint)uStackX_10;
                                }
                              }
                              goto code_r0x00018062be50;
                            }
                            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                      ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                       auStack_88,
                                       _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_Dispose__
                                       ,pMVar29);
                            if (!bVar12) {
                              return;
                            }
                            if (DAT_184bddff4 == '\0') {
                              il2cpp_init_metadata(&
                                            Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                           );
                              DAT_184bddff4 = '\x01';
                            }
                            __this_02 = (__this_03->fields)._cellsAssociatedWithBlockingBramble;
                            if (__this_02 !=
                                (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o
                                 *)0x0) {
                              aiStack_158[0] =
                                   System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                                             ((System_Collections_Generic_Dictionary_TKey__TValue__o
                                               *)__this_02,
                                              _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                             );
                              pSVar25 = (__this_03->fields)._reusableGridCells;
                              if (pSVar25 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                                while( true ) {
                                  iVar14 = aiStack_158[0];
                                  if ((pSVar25->fields)._size < 1) {
                                    return;
                                  }
                                  if (iVar30 < 1) {
                                    return;
                                  }
                                  pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates;
                                  if (pSVar5 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                                 *)0x0) break;
                                  if ((pSVar5->fields)._size < 1) {
                                    return;
                                  }
                                  pWVar6 = (__this_03->fields)._enemyDirector;
                                  if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                  break;
                                  iVar15 = World_Characters_Enemies_EnemyDirector__get_CurrentNumEnemiesSpawned
                                                     (pWVar6);
                                  pWVar6 = (__this_03->fields)._enemyDirector;
                                  if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                  break;
                                  iVar16 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                                                     (pWVar6);
                                  if (iVar16 <= iVar15) {
                                    return;
                                  }
                                  pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates;
                                  pSVar7 = (__this_03->fields)._enemyArchetypes_SeedBasedRandom;
                                  if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0)
                                  {
                                    func_0x00018044fe60();
                                  }
                                  iVar15 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                     ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar5,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,aiStack_140,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                                                  );
                                  if (iVar15 == 0) {
                                    pSVar19 = System_Object__GetType
                                                        ((Il2CppObject *)__this_03,(MethodInfo *)0x0
                                                        );
                                    pIVar22 = (Il2CppObject *)
                                              func_0x00018044ede0(_DAT_184bf8b68,&stack0x00000018);
                                    pSVar20 = System_String__Format
                                                        (
                                                  _Str___0___No_valid_weighting_provided_for_InitializeEnemiesInReg
                                                  ,(Il2CppObject *)pSVar19,pIVar22,(MethodInfo *)0x0
                                                  );
                                    UnityEngine_Debug__LogError
                                              ((Il2CppObject *)pSVar20);
                                    return;
                                  }
                                  pWVar18 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                                      ();
                                  if (pWVar18 ==
                                      (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                                  break;
                                  bVar12 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                                     (pWVar18,iVar15,&pWStack_110)
                                  ;
                                  if (bVar12) {
                                    pSVar25 = (__this_03->fields)._reusableGridCells;
                                    if (pSVar25 ==
                                        (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                                    iVar16 = (pSVar25->fields)._size;
                                    do {
                                      do {
                                        iVar16 = iVar16 + -1;
                                        if (iVar16 < 0) goto code_r0x00018062c1ec;
                                        pSVar25 = (__this_03->fields)._reusableGridCells;
                                        if (pSVar25 ==
                                            (System_Collections_Generic_List_GridCellId__o *)0x0)
                                        goto code_r0x00018062c5be;
                                        WVar21 = (World_MapGeneration_GridCellId_Fields)
                                                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                           ((
                                                  System_Collections_Generic_List_object__o *)
                                                  pSVar25,iVar16,
                                                  _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                                  );
                                        WStack_118 = WVar21;
                                      } while ((0 < iVar14) &&
                                              (bVar12 = 
                                                  World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                                            (__this_03,
                                                             (World_MapGeneration_GridCellId_o)
                                                             WVar21), bVar12));
                                      terrainType = 
                                                  World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                                            (__this_03,
                                                             (World_MapGeneration_GridCellId_o)
                                                             WVar21);
                                      if (pWStack_110 ==
                                          (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                                      goto code_r0x00018062c5be;
                                      bVar12 = World_MapGeneration_EnemyLoadouts_EnemyLoadout__CanSpawnInTerrain
                                                         (pWStack_110,terrainType)
                                      ;
                                    } while (!bVar12);
                                    pSVar8 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                              *)(__this_03->fields)._reusableGridCells;
                                    if (pSVar8 == (
                                                  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)0x0) break;
                                    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                              (pSVar8,iVar16,
                                               _Method_System_Collections_Generic_List<GridCellId>_RemoveAt__
                                              );
                                    pSVar3 = (__this_03->fields)._resuableEnemyRankRates;
                                    pSVar7 = (__this_03->fields)._enemyRanks_SeedBasedRandom;
                                    if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c ==
                                        0) {
                                      func_0x00018044fe60();
                                    }
                                    iVar14 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                       ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar3,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__
                                                  );
                                    pWVar6 = (__this_03->fields)._enemyDirector;
                                    if ((pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                       || (iVar16 = 
                                                  World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                                                            (pWVar6),
                                          pWStack_110 ==
                                          (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0))
                                    break;
                                    x = World_MapGeneration_EnemyLoadouts_EnemyLoadout__GetOfRankOrLower
                                                  (pWStack_110,iVar14,iVar16);
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      func_0x00018044fe60();
                                    }
                                    bVar12 = UnityEngine_Object__op_Equality
                                                       ((UnityEngine_Object_o *)x,
                                                        (UnityEngine_Object_o *)0x0);
                                    if (!bVar12) {
                                      World_Characters_Enemies_EnemySpawnInfo___ctor
                                                ((World_Characters_Enemies_EnemySpawnInfo_o *)
                                                 &pSStack_d8,
                                                 (World_MapGeneration_GridCellId_o)WVar21,iVar15,
                                                 iVar14,iVar16);
                                      pSStack_138 = pSStack_d8;
                                      WStack_130 = WStack_d0;
                                      iStack_128 = iStack_c8;
                                      pWVar6 = (__this_03->fields)._enemyDirector;
                                      if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                      {
code_r0x00018062c5f7:
                                        /*NullRef*/ THROW();
                                        return;
                                      }
                                      bVar12 = World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                         (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                      pWVar6 = (__this_03->fields)._enemyDirector;
                                      if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                      goto code_r0x00018062c5f7;
                                      auStack_f8._0_8_ = pSStack_138;
                                      auStack_f8._8_4_ = WStack_130.X;
                                      auStack_f8._12_4_ = WStack_130.Y;
                                      iStack_e8 = iStack_128;
                                      bVar12 = World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                         (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&(__this_03->fields).OnSpawnedWildBossCallback)
                                                  [!bVar12],false,false);
                                      if (bVar12) {
                                        iVar30 = iVar30 + -1;
                                        if (iVar15 == 0x3c) {
                                          iVar26 = 0x3c;
                                        }
                                        else {
                                          if ((iVar15 != 0x3d) && (iVar15 != 0x3e))
                                          goto code_r0x00018062c513;
                                          iVar26 = iVar15 + -1;
                                        }
                                        iVar17 = UnityEngine_Random__Range(0,4);
                                        iVar27 = WVar21.X + -1;
                                        bVar12 = true;
                                        iVar28 = WStack_118.Y;
                                        while ((0 < iVar17 && (0 < iVar30))) {
                                          WStack_150.Y = iVar28;
                                          WStack_150.X = iVar27;
                                          World_Characters_Enemies_EnemySpawnInfo___ctor
                                                    ((World_Characters_Enemies_EnemySpawnInfo_o *)
                                                     &pSStack_c0,
                                                     (World_MapGeneration_GridCellId_o)WStack_150,
                                                     iVar26,0,0);
                                          pSStack_138 = pSStack_c0;
                                          WStack_130 = WStack_b8;
                                          iStack_128 = iStack_b0;
                                          pWVar6 = (__this_03->fields)._enemyDirector;
                                          if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                        0x0) {
code_r0x00018062c5f1:
                                            /*NullRef*/ THROW();
                                            return;
                                          }
                                          bVar13 = 
                                                  World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                          pWVar6 = (__this_03->fields)._enemyDirector;
                                          if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                        0x0) goto code_r0x00018062c5f1;
                                          auStack_f8._0_8_ = pSStack_138;
                                          auStack_f8._8_4_ = WStack_130.X;
                                          auStack_f8._12_4_ = WStack_130.Y;
                                          iStack_e8 = iStack_128;
                                          bVar13 = 
                                                  World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&(__this_03->fields).OnSpawnedWildBossCallback)
                                                  [!bVar13],false,false);
                                          if (!bVar13) break;
                                          iVar17 = iVar17 + -1;
                                          iVar30 = iVar30 + -1;
                                          if (!bVar12) {
                                            iVar27 = iVar27 + 1;
                                          }
                                          iVar28 = iVar28 + -1 + (uint)!bVar12;
                                          bVar12 = (bool)(bVar12 ^ 1);
                                        }
                                        goto code_r0x00018062c513;
                                      }
                                    }
code_r0x00018062c1ec:
                                    pSVar8 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                              *)(__this_03->fields).
                                                _resuableAllowedEnemyTypeSpawnRates;
                                    if (pSVar8 == (
                                                  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)0x0) break;
                                    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                              (pSVar8,aiStack_140[0],
                                               _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                                              );
                                  }
                                  else {
                                    pSVar19 = System_Object__GetType
                                                        ((Il2CppObject *)__this_03,(MethodInfo *)0x0
                                                        );
                                    uStackX_10 = CONCAT44(uStackX_10._4_4_,iVar15);
                                    pIVar22 = (Il2CppObject *)
                                              func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  &uStackX_10);
                                    pSVar20 = System_String__Format
                                                        (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar19,pIVar22,(MethodInfo *)0x0
                                                  );
                                    UnityEngine_Debug__LogError
                                              ((Il2CppObject *)pSVar20);
                                  }
code_r0x00018062c513:
                                  pSVar25 = (__this_03->fields)._reusableGridCells;
                                  if (pSVar25 ==
                                      (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto code_r0x00018062c5be;
              }
            }
            return;
          }
        }
code_r0x00018062c5be:
        FUN_18044fdc0();
code_r0x00018062c5c4:
        FUN_18044fdb0();
code_r0x00018062c5ca:
        FUN_18044fdc0();
code_r0x00018062c5cf:
        FUN_18044fdc0();
        FUN_18044bb50();
code_r0x00018062c5db:
        FUN_18044fdc0();
code_r0x00018062c5e0:
        FUN_18044fdc0();
code_r0x00018062c5e5:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar11 = (code *)swi(3);
        (*pcVar11)();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x639e40


void World_MapGeneration_Regions_Region__RepopulateEnemiesInRegion
               (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o *pSVar3;
  System_Collections_Generic_List_RegionId__o *__this_00;
  World_MapGeneration_Regions_RegionId_array *pWVar4;
  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o *pSVar5;
  Tutorial_TutorialManager_o *__this_01;
  System_Collections_Generic_List_ETerrainType__o *supportedTerrains;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_02;
  World_Characters_Enemies_EnemyDirector_o *pWVar6;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar7;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar8;
  World_MapGeneration_MapGenerator_o *__this_03;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar9;
  UnityEngine_ILogger_o *pUVar10;
  code *pcVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int32_t iVar15;
  int32_t iVar16;
  int32_t iVar17;
  int32_t terrainType;
  int iVar18;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *__this_04;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *__this_05;
  World_TimeManagement_TimeManager_o *__this_06;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *pWVar19;
  System_Type_o *pSVar20;
  System_String_o *pSVar21;
  World_MapGeneration_GridCellId_Fields WVar22;
  World_Characters_Enemies_BasicEnemyCharacter_o *x;
  Il2CppObject *pIVar23;
  longlong lVar24;
  UnityEngine_Vector2Int_o UVar25;
  System_Collections_Generic_List_GridCellId__o *pSVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  MethodInfo *pMVar30;
  int iVar31;
  float fVar32;
  int iStackX_c;
  int32_t aiStack_158 [2];
  World_MapGeneration_GridCellId_Fields WStack_150;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_148;
  int32_t aiStack_140 [2];
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_138;
  World_MapGeneration_GridCellId_Fields WStack_130;
  int32_t iStack_128;
  World_MapGeneration_GridCellId_Fields WStack_118;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_110;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_108;
  World_TimeManagement_TimeManager_o *pWStack_100;
  undefined1 auStack_f8 [16];
  int32_t iStack_e8;
  int32_t iStack_e4;
  Il2CppObject *pIStack_e0;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_d8;
  World_MapGeneration_GridCellId_Fields WStack_d0;
  int32_t iStack_c8;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStack_c0;
  World_MapGeneration_GridCellId_Fields WStack_b8;
  int32_t iStack_b0;
  undefined1 auStack_a8 [8];
  World_MapGeneration_GridCellId_Fields WStack_a0;
  World_MapGeneration_Regions_RegionId_Fields WStack_98;
  Il2CppObject *pIStack_90;
  undefined1 auStack_88 [8];
  World_MapGeneration_GridCellId_Fields WStack_80;
  World_MapGeneration_GridCellId_Fields WStack_78;
  Il2CppObject *pIStack_70;
  undefined1 *puStack_40;
  
  fVar32 = UnityEngine_Time__get_time();
  this->_timeLastRepopulated = fVar32;
  lVar24 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
    lVar24 = FUN_18044d630(lVar24);
  }
  lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
  if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
    lVar24 = FUN_18044d630(lVar24);
  }
  __this_03 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar24 + 0xb8);
  if (__this_03 != (World_MapGeneration_MapGenerator_o *)0x0) {
    lVar24 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
      lVar24 = FUN_18044d630(lVar24);
    }
    lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
    if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
      lVar24 = FUN_18044d630(lVar24);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar24 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      UVar25 = World_TimeManagement_TimeManager__GetCurrentNumEnemiesToSpawnPerRegion
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar24 + 0xb8));
      pSVar9 = this->_enemiesInRegion;
      if (pSVar9 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
        iStackX_c = UVar25.fields.m_Y;
        if (iStackX_c - (pSVar9->fields)._size < 1) {
          if (DAT_184bf1ae1 == '\0') {
            puStack_40 = (undefined1 *)0x1834243fe;
            il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,0);
            puStack_40 = (undefined1 *)0x18342440a;
            il2cpp_init_metadata(&UnityEngine_ILogger_TypeInfo);
            DAT_184bf1ae1 = '\x01';
          }
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            puStack_40 = &LAB_183424426;
            func_0x00018044fe60();
          }
          if (DAT_184bef1b1 == '\0') {
            puStack_40 = (undefined1 *)0x18342443b;
            il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
            DAT_184bef1b1 = '\x01';
          }
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            puStack_40 = &LAB_183424457;
            func_0x00018044fe60();
          }
          pUVar10 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
          if (pUVar10 == (UnityEngine_ILogger_o *)0x0) {
            puStack_40 = (undefined1 *)0x183424492;
            /*NullRef*/ THROW();
            return;
          }
          puStack_40 = (undefined1 *)0x183424487;
          FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar10,3);
          return;
        }
        World_MapGeneration_MapGenerator__RefreshKnownGridCellsAndTerrainTypesInRegion
                  (__this_03,__this);
        if (cRam0000000184bde010 == '\0') {
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
          il2cpp_init_metadata(&
                        Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                       );
          il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__);
          il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
          il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                       );
          il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
          il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_Dispose__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_MoveNext__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_MoveNext__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_get_Current__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_get_Current__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Key__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Value__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Clear__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Clear__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_RemoveAt__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Count__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
          il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          il2cpp_init_metadata(&Str___0___Unable_to_find_EnemyLoadout_defined_for__1_);
          il2cpp_init_metadata(&Str___0___No_valid_weighting_provided_for_InitializeEnemiesInReg);
          cRam0000000184bde010 = '\x01';
        }
        auStack_a8 = (undefined1  [8])0x0;
        WStack_a0.X = 0;
        WStack_a0.Y = 0;
        WStack_98.X = 0;
        WStack_98.Y = 0;
        pIStack_90 = (Il2CppObject *)0x0;
        auStack_88 = (undefined1  [8])0x0;
        WStack_80.X = 0;
        WStack_80.Y = 0;
        WStack_78.X = 0;
        WStack_78.Y = 0;
        pIStack_70 = (Il2CppObject *)0x0;
        pWStack_108 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
        aiStack_140[0] = 0;
        pWStack_110 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
        pSStack_d8 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        WStack_d0.X = 0;
        WStack_d0.Y = 0;
        iStack_c8 = 0;
        pSStack_c0 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        WStack_b8.X = 0;
        WStack_b8.Y = 0;
        iStack_b0 = 0;
        iVar15 = UnityEngine_Random__Range(UVar25.fields.m_X,iStackX_c);
        if (__this != (World_MapGeneration_Regions_Region_o *)0x0) {
          pSVar9 = this->_enemiesInRegion;
          if (pSVar9 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
            iVar31 = iVar15 - (pSVar9->fields)._size;
            WStack_118.X = iVar31;
            if (0 < iVar31) {
              bVar12 = DebugGameOptions__get_NPCsDisableDynamicallySpawningAI();
              if (!bVar12) {
                pWStack_100 = (World_TimeManagement_TimeManager_o *)
                              Singleton_get_Instance(
                                           _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                           );
                if (pWStack_100 != (World_TimeManagement_TimeManager_o *)0x0) {
                  __this_04 = World_TimeManagement_TimeManager__GetCurrentEnemyRankSpawnWeights
                                        (pWStack_100);
                  pSVar3 = (__this_03->fields)._resuableEnemyRankRates;
                  if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o
                                 *)0x0) {
                    piVar1 = &(pSVar3->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    (pSVar3->fields)._size = 0;
                    if (__this_04 !=
                        (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *)0x0)
                    {
                      pMVar30 = 
                      _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                      ;
                      System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *
                                 )auStack_f8,
                                 (System_Collections_Generic_Dictionary_uint__int__o *)__this_04,
                                 (MethodInfo_1783BB0 *)
                                 _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                                );
                      auStack_a8 = (undefined1  [8])auStack_f8._0_8_;
                      WStack_a0.X = auStack_f8._8_4_;
                      WStack_a0.Y = auStack_f8._12_4_;
                      WStack_98.Y = iStack_e4;
                      WStack_98.X = iStack_e8;
                      pIStack_90 = pIStack_e0;
                      WStack_150.X = 0;
                      WStack_150.Y = 0;
                      pSStack_148 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                                    auStack_a8;
                      while (bVar12 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                  *)auStack_a8,
                                                 _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_MoveNext__
                                                ),
                            lVar24 = 
                            _Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
                            , bVar12) {
                        __this_00 = (System_Collections_Generic_List_RegionId__o *)
                                    (__this_03->fields)._resuableEnemyRankRates;
                        if (__this_00 == (System_Collections_Generic_List_RegionId__o *)0x0)
                        goto code_r0x00018062c5cf;
                        piVar1 = &(__this_00->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        pWVar4 = (__this_00->fields)._items;
                        if (pWVar4 == (World_MapGeneration_Regions_RegionId_array *)0x0)
                        goto code_r0x00018062c5ca;
                        uVar2 = (__this_00->fields)._size;
                        pMVar30 = (MethodInfo *)(longlong)(int)uVar2;
                        if (uVar2 < (uint)pWVar4->max_length) {
                          (__this_00->fields)._size = uVar2 + 1;
                          if ((uint)pWVar4->max_length <= uVar2) goto code_r0x00018062c5c4;
                          pWVar4->m_Items[(longlong)pMVar30].fields = WStack_98;
                        }
                        else {
                          pMVar30 = *(MethodInfo **)
                                     (*(longlong *)(*(longlong *)(lVar24 + 0x20) + 0xc0) + 0x70);
                          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                                    (__this_00,(World_MapGeneration_Regions_RegionId_o)WStack_98,
                                     (MethodInfo_DE5F80 *)pMVar30);
                        }
                      }
                      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                 auStack_a8,
                                 _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                                 ,pMVar30);
                      __this_05 = World_TimeManagement_TimeManager__GetCurrentEnemyTypeSpawnWeights
                                            (pWStack_100);
                      pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates;
                      if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                     *)0x0) {
                        piVar1 = &(pSVar5->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        (pSVar5->fields)._size = 0;
                        lVar24 = *(longlong *)
                                  (_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ +
                                  0x20);
                        if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                          lVar24 = FUN_18044d630(lVar24);
                        }
                        lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
                        if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                          lVar24 = FUN_18044d630(lVar24);
                        }
                        __this_01 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar24 + 0xb8);
                        if (__this_01 != (Tutorial_TutorialManager_o *)0x0) {
                          bVar12 = Tutorial_TutorialManager__get_IsInGameplayTutorial
                                             (__this_01);
                          if ((bVar12) &&
                             ((__this_01->fields).
                              _PreventSpawningPredatorsWhileInTutorial_k__BackingField != false)) {
                            __this_06 = (World_TimeManagement_TimeManager_o *)
                                        Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                                  );
                            if (__this_06 == (World_TimeManagement_TimeManager_o *)0x0)
                            goto code_r0x00018062c5be;
                            iVar15 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                                               (__this_06,false);
                            bVar12 = (float)iVar15 <=
                                     (__this_01->fields)._maxTimeToPreventPredatorsWhileInTutorial;
                          }
                          else {
                            bVar12 = false;
                          }
                          if (__this_05 !=
                              (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o
                               *)0x0) {
                            bVar14 = false;
                            pMVar30 = 
                            _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                            ;
                            System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                        *)auStack_f8,
                                       (System_Collections_Generic_Dictionary_uint__int__o *)
                                       __this_05,
                                       (MethodInfo_1783BB0 *)
                                       _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                                      );
                            auStack_88 = (undefined1  [8])auStack_f8._0_8_;
                            WStack_80.X = auStack_f8._8_4_;
                            WStack_80.Y = auStack_f8._12_4_;
                            WStack_78.Y = iStack_e4;
                            WStack_78.X = iStack_e8;
                            pIStack_70 = pIStack_e0;
                            pSStack_138 = (System_Configuration_ConfigurationCollectionAttribute_c *
                                          )0x0;
                            WStack_130 = (World_MapGeneration_GridCellId_Fields)auStack_88;
code_r0x00018062be50:
                            bVar13 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                 *)auStack_88,
                                                _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_MoveNext__
                                               );
                            if (bVar13) {
                              WStack_150 = WStack_78;
                              WVar22 = WStack_150;
                              iVar27 = WStack_78.X;
                              WStack_150 = WStack_78;
                              if ((iVar27 != 0) &&
                                 (WStack_150.Y = WStack_78.Y, iVar15 = WStack_150.Y,
                                 bVar13 = 0.0 < (float)WStack_150.Y, WStack_150 = WVar22, bVar13)) {
                                if (bVar12) {
                                  if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo
                                               ->_2).field_0x1c == 0) {
                                    func_0x00018044fe60();
                                  }
                                  bVar13 = World_Characters_Enemies_EEnemyArchetypeExt__IsAllowedToSpawnDuringInitialTutorial
                                                     (iVar27);
                                  if (!bVar13) goto code_r0x00018062be50;
                                }
                                pWVar19 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                                    ();
                                if (pWVar19 ==
                                    (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                                goto code_r0x00018062c5e5;
                                bVar13 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                                   (pWVar19,iVar27,&pWStack_108);
                                if (bVar13) {
                                  if (pWStack_108 ==
                                      (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                                  goto code_r0x00018062c5e0;
                                  supportedTerrains =
                                       (pWStack_108->fields)._supportedTerrainsToSpawnIn;
                                  WStack_150 = (World_MapGeneration_GridCellId_Fields)
                                               (__this_03->fields)._reusableTerrainTypesInRegion;
                                  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).
                                               field_0x1c == 0) {
                                    func_0x00018044fe60();
                                  }
                                  pMVar30 = (MethodInfo *)0x0;
                                  bVar13 = World_MapGeneration_MapGenerator__IsSupportedTerrainType
                                                     ((
                                                  System_Collections_Generic_IReadOnlyList_ETerrainType__o
                                                  *)supportedTerrains,
                                                  (
                                                  System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o
                                                  *)WStack_150);
                                  if (bVar13) {
                                    pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates
                                    ;
                                    WStack_150.X = 0;
                                    WStack_150.Y = 0;
                                    System_ValueTuple<int__float>___ctor
                                              ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o
                                                )&WStack_150,iVar27,(float)iVar15,
                                               _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                                              );
                                    if (pSVar5 == (
                                                  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                                  *)0x0) goto code_r0x00018062c5db;
                                    pMVar30 = 
                                    _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                                    ;
                                    FUN_180004de0(pSVar5,WStack_150);
                                    bVar14 = true;
                                  }
                                }
                                else {
                                  pSVar20 = System_Object__GetType
                                                      ((Il2CppObject *)__this_03);
                                  aiStack_158[0] = iVar27;
                                  pMVar30 = (MethodInfo *)
                                            func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  aiStack_158);
                                  pSVar21 = System_String__Format
                                                      (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar20,(Il2CppObject *)pMVar30);
                                  UnityEngine_Debug__LogError
                                            ((Il2CppObject *)pSVar21);
                                }
                              }
                              goto code_r0x00018062be50;
                            }
                            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                      ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                       auStack_88,
                                       _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_Dispose__
                                       ,pMVar30);
                            if (!bVar14) {
                              return;
                            }
                            if (DAT_184bddff4 == '\0') {
                              il2cpp_init_metadata(&
                                            Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                           );
                              DAT_184bddff4 = '\x01';
                            }
                            __this_02 = (__this_03->fields)._cellsAssociatedWithBlockingBramble;
                            if (__this_02 !=
                                (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o
                                 *)0x0) {
                              aiStack_158[0] =
                                   System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                                             ((System_Collections_Generic_Dictionary_TKey__TValue__o
                                               *)__this_02,
                                              _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                             );
                              pSVar26 = (__this_03->fields)._reusableGridCells;
                              if (pSVar26 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                                while( true ) {
                                  iVar15 = aiStack_158[0];
                                  if ((pSVar26->fields)._size < 1) {
                                    return;
                                  }
                                  if (iVar31 < 1) {
                                    return;
                                  }
                                  pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates;
                                  if (pSVar5 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                                 *)0x0) break;
                                  if ((pSVar5->fields)._size < 1) {
                                    return;
                                  }
                                  pWVar6 = (__this_03->fields)._enemyDirector;
                                  if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                  break;
                                  iVar16 = World_Characters_Enemies_EnemyDirector__get_CurrentNumEnemiesSpawned
                                                     (pWVar6);
                                  pWVar6 = (__this_03->fields)._enemyDirector;
                                  if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                  break;
                                  iVar17 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                                                     (pWVar6);
                                  if (iVar17 <= iVar16) {
                                    return;
                                  }
                                  pSVar5 = (__this_03->fields)._resuableAllowedEnemyTypeSpawnRates;
                                  pSVar7 = (__this_03->fields)._enemyArchetypes_SeedBasedRandom;
                                  if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0)
                                  {
                                    func_0x00018044fe60();
                                  }
                                  iVar16 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                     ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar5,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,aiStack_140,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                                                  );
                                  if (iVar16 == 0) {
                                    pSVar20 = System_Object__GetType
                                                        ((Il2CppObject *)__this_03,(MethodInfo *)0x0
                                                        );
                                    pIVar23 = (Il2CppObject *)
                                              func_0x00018044ede0(_DAT_184bf8b68,&stack0x00000018);
                                    pSVar21 = System_String__Format
                                                        (
                                                  _Str___0___No_valid_weighting_provided_for_InitializeEnemiesInReg
                                                  ,(Il2CppObject *)pSVar20,pIVar23,(MethodInfo *)0x0
                                                  );
                                    UnityEngine_Debug__LogError
                                              ((Il2CppObject *)pSVar21);
                                    return;
                                  }
                                  pWVar19 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                                      ();
                                  if (pWVar19 ==
                                      (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                                  break;
                                  bVar12 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                                     (pWVar19,iVar16,&pWStack_110)
                                  ;
                                  if (bVar12) {
                                    pSVar26 = (__this_03->fields)._reusableGridCells;
                                    if (pSVar26 ==
                                        (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                                    iVar17 = (pSVar26->fields)._size;
                                    do {
                                      do {
                                        iVar17 = iVar17 + -1;
                                        if (iVar17 < 0) goto code_r0x00018062c1ec;
                                        pSVar26 = (__this_03->fields)._reusableGridCells;
                                        if (pSVar26 ==
                                            (System_Collections_Generic_List_GridCellId__o *)0x0)
                                        goto code_r0x00018062c5be;
                                        WVar22 = (World_MapGeneration_GridCellId_Fields)
                                                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                           ((
                                                  System_Collections_Generic_List_object__o *)
                                                  pSVar26,iVar17,
                                                  _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                                  );
                                        WStack_118 = WVar22;
                                      } while ((0 < iVar15) &&
                                              (bVar12 = 
                                                  World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                                            (__this_03,
                                                             (World_MapGeneration_GridCellId_o)
                                                             WVar22), bVar12));
                                      terrainType = 
                                                  World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                                            (__this_03,
                                                             (World_MapGeneration_GridCellId_o)
                                                             WVar22);
                                      if (pWStack_110 ==
                                          (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                                      goto code_r0x00018062c5be;
                                      bVar12 = World_MapGeneration_EnemyLoadouts_EnemyLoadout__CanSpawnInTerrain
                                                         (pWStack_110,terrainType)
                                      ;
                                    } while (!bVar12);
                                    pSVar8 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                              *)(__this_03->fields)._reusableGridCells;
                                    if (pSVar8 == (
                                                  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)0x0) break;
                                    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                              (pSVar8,iVar17,
                                               _Method_System_Collections_Generic_List<GridCellId>_RemoveAt__
                                              );
                                    pSVar3 = (__this_03->fields)._resuableEnemyRankRates;
                                    pSVar7 = (__this_03->fields)._enemyRanks_SeedBasedRandom;
                                    if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c ==
                                        0) {
                                      func_0x00018044fe60();
                                    }
                                    iVar15 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                       ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar3,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__
                                                  );
                                    pWVar6 = (__this_03->fields)._enemyDirector;
                                    if ((pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                       || (iVar17 = 
                                                  World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                                                            (pWVar6),
                                          pWStack_110 ==
                                          (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0))
                                    break;
                                    x = World_MapGeneration_EnemyLoadouts_EnemyLoadout__GetOfRankOrLower
                                                  (pWStack_110,iVar15,iVar17);
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      func_0x00018044fe60();
                                    }
                                    bVar12 = UnityEngine_Object__op_Equality
                                                       ((UnityEngine_Object_o *)x,
                                                        (UnityEngine_Object_o *)0x0);
                                    if (!bVar12) {
                                      World_Characters_Enemies_EnemySpawnInfo___ctor
                                                ((World_Characters_Enemies_EnemySpawnInfo_o *)
                                                 &pSStack_d8,
                                                 (World_MapGeneration_GridCellId_o)WVar22,iVar16,
                                                 iVar15,iVar17);
                                      pSStack_138 = pSStack_d8;
                                      WStack_130 = WStack_d0;
                                      iStack_128 = iStack_c8;
                                      pWVar6 = (__this_03->fields)._enemyDirector;
                                      if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                      {
code_r0x00018062c5f7:
                                        /*NullRef*/ THROW();
                                        return;
                                      }
                                      bVar12 = World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                         (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                      pWVar6 = (__this_03->fields)._enemyDirector;
                                      if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                      goto code_r0x00018062c5f7;
                                      auStack_f8._0_8_ = pSStack_138;
                                      auStack_f8._8_4_ = WStack_130.X;
                                      auStack_f8._12_4_ = WStack_130.Y;
                                      iStack_e8 = iStack_128;
                                      bVar12 = World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                         (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&(__this_03->fields).OnSpawnedWildBossCallback)
                                                  [!bVar12],false,false);
                                      if (bVar12) {
                                        iVar31 = iVar31 + -1;
                                        if (iVar16 == 0x3c) {
                                          iVar27 = 0x3c;
                                        }
                                        else {
                                          if ((iVar16 != 0x3d) && (iVar16 != 0x3e))
                                          goto code_r0x00018062c513;
                                          iVar27 = iVar16 + -1;
                                        }
                                        iVar18 = UnityEngine_Random__Range(0,4);
                                        iVar28 = WVar22.X + -1;
                                        bVar12 = true;
                                        iVar29 = WStack_118.Y;
                                        while ((0 < iVar18 && (0 < iVar31))) {
                                          WStack_150.Y = iVar29;
                                          WStack_150.X = iVar28;
                                          World_Characters_Enemies_EnemySpawnInfo___ctor
                                                    ((World_Characters_Enemies_EnemySpawnInfo_o *)
                                                     &pSStack_c0,
                                                     (World_MapGeneration_GridCellId_o)WStack_150,
                                                     iVar27,0,0);
                                          pSStack_138 = pSStack_c0;
                                          WStack_130 = WStack_b8;
                                          iStack_128 = iStack_b0;
                                          pWVar6 = (__this_03->fields)._enemyDirector;
                                          if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                        0x0) {
code_r0x00018062c5f1:
                                            /*NullRef*/ THROW();
                                            return;
                                          }
                                          bVar14 = 
                                                  World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                          pWVar6 = (__this_03->fields)._enemyDirector;
                                          if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                        0x0) goto code_r0x00018062c5f1;
                                          auStack_f8._0_8_ = pSStack_138;
                                          auStack_f8._8_4_ = WStack_130.X;
                                          auStack_f8._12_4_ = WStack_130.Y;
                                          iStack_e8 = iStack_128;
                                          bVar14 = 
                                                  World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                            (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&(__this_03->fields).OnSpawnedWildBossCallback)
                                                  [!bVar14],false,false);
                                          if (!bVar14) break;
                                          iVar18 = iVar18 + -1;
                                          iVar31 = iVar31 + -1;
                                          if (!bVar12) {
                                            iVar28 = iVar28 + 1;
                                          }
                                          iVar29 = iVar29 + -1 + (uint)!bVar12;
                                          bVar12 = (bool)(bVar12 ^ 1);
                                        }
                                        goto code_r0x00018062c513;
                                      }
                                    }
code_r0x00018062c1ec:
                                    pSVar8 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                              *)(__this_03->fields).
                                                _resuableAllowedEnemyTypeSpawnRates;
                                    if (pSVar8 == (
                                                  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                  *)0x0) break;
                                    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                              (pSVar8,aiStack_140[0],
                                               _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                                              );
                                  }
                                  else {
                                    pSVar20 = System_Object__GetType
                                                        ((Il2CppObject *)__this_03,(MethodInfo *)0x0
                                                        );
                                    pIVar23 = (Il2CppObject *)
                                              func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  &stack0x00000010);
                                    pSVar21 = System_String__Format
                                                        (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar20,pIVar23,(MethodInfo *)0x0
                                                  );
                                    UnityEngine_Debug__LogError
                                              ((Il2CppObject *)pSVar21);
                                  }
code_r0x00018062c513:
                                  pSVar26 = (__this_03->fields)._reusableGridCells;
                                  if (pSVar26 ==
                                      (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto code_r0x00018062c5be;
              }
            }
            return;
          }
        }
code_r0x00018062c5be:
        FUN_18044fdc0();
code_r0x00018062c5c4:
        FUN_18044fdb0();
code_r0x00018062c5ca:
        FUN_18044fdc0();
code_r0x00018062c5cf:
        FUN_18044fdc0();
        FUN_18044bb50();
code_r0x00018062c5db:
        FUN_18044fdc0();
code_r0x00018062c5e0:
        FUN_18044fdc0();
code_r0x00018062c5e5:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar11 = (code *)swi(3);
        (*pcVar11)();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x63aaa0


int32_t World_MapGeneration_Regions_Region__get_NumEnemiesInRegion
                  (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_enemiesInRegion;
  if (pSVar1 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6390c0


void World_MapGeneration_Regions_Region__AssociatePOIToRegion
               (World_MapGeneration_Regions_Region_o *__this,
               World_POIs_APointOfInterest_o *pointOfInterest,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pointOfInterest,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    World_MapGeneration_Regions_Region__AssociateMapElementToRegion
              (__this,(World_MapGeneration_IMapElement_o *)pointOfInterest);
  }
  return;
}


// RVA 0x638f50


void World_MapGeneration_Regions_Region__AssociateFoodSpawnerToRegion
               (World_MapGeneration_Regions_Region_o *__this,World_Items_FoodSpawner_o *foodSpawner,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)foodSpawner,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    World_MapGeneration_Regions_Region__AssociateMapElementToRegion
              (__this,(World_MapGeneration_IMapElement_o *)foodSpawner);
  }
  return;
}


// RVA 0x638970


void World_MapGeneration_Regions_Region__AssociateEdibleItemToRegion
               (World_MapGeneration_Regions_Region_o *__this,World_Items_EdibleItem_o *edibleItem,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_EdibleItem__o *pSVar5;
  World_Items_EdibleItem_array *pWVar6;
  code *pcVar7;
  uint uVar8;
  bool bVar9;
  uint uVar10;
  System_Type_o *arg0;
  System_String_o *message;
  World_Items_EdibleItem_o **ppWVar11;
  uint uVar12;
  undefined8 unaff_RDI;
  ulonglong uVar13;
  longlong lVar14;
  
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)edibleItem,(UnityEngine_Object_o *)0x0);
  if (!bVar9) {
    return;
  }
  pSVar5 = this->_ediblesInRegion;
  if (pSVar5 == (System_Collections_Generic_List_EdibleItem__o *)0x0) {
code_r0x000180638ad2:
    /*NullRef*/ THROW();
    return;
  }
  bVar9 = System_Collections_Generic_List<object>__Contains
                    ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)edibleItem,
                     _Method_System_Collections_Generic_List<EdibleItem>_Contains__);
  lVar14 = _Method_System_Collections_Generic_List<EdibleItem>_Add__;
  if (bVar9) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format
                        (_Str___0___Tried_adding_the_same_edible_item_to_the_existing_list,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogError
              ((Il2CppObject *)message,(UnityEngine_Object_o *)edibleItem);
    return;
  }
  pSVar5 = this->_ediblesInRegion;
  if (pSVar5 == (System_Collections_Generic_List_EdibleItem__o *)0x0) goto code_r0x000180638ad2;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pWVar6 = (pSVar5->fields)._items;
  if (pWVar6 == (World_Items_EdibleItem_array *)0x0) goto code_r0x000180638ad2;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pWVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pWVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar6->m_Items[(int)uVar3] = edibleItem;
    ppWVar11 = pWVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x70);
  pWVar6 = (pSVar5->fields)._items;
  if (pWVar6 == (World_Items_EdibleItem_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar12 = uVar3 + 1;
  if ((int)pWVar6->max_length < (int)uVar12) {
    if (pWVar6->max_length == 0) {
      lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar10 = uVar8;
    }
    else {
      uVar8 = (int)pWVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar12 <= (int)uVar10) {
      uVar12 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar12,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0xf0),
                        lVar14,unaff_RDI);
  }
  pWVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pWVar6 == (World_Items_EdibleItem_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pWVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pWVar6->m_Items[(int)uVar3] = edibleItem;
  ppWVar11 = pWVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar13 = (ulonglong)((uint)((ulonglong)ppWVar11 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar13 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar13 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar4 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppWVar11 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x63a6e0


void World_MapGeneration_Regions_Region__UnassociateEdibleItemToRegion
               (World_MapGeneration_Regions_Region_o *__this,World_Items_EdibleItem_o *edibleItem,
               MethodInfo *method)

{
  System_Collections_Generic_List_EdibleItem__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)edibleItem,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_ediblesInRegion;
    if (__this_00 == (System_Collections_Generic_List_EdibleItem__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)edibleItem,
               _Method_System_Collections_Generic_List<EdibleItem>_Remove__);
  }
  return;
}


// RVA 0x638ae0


void World_MapGeneration_Regions_Region__AssociateEnemyToRegion
               (World_MapGeneration_Regions_Region_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemy,MethodInfo *method)

{
  World_MapGeneration_Regions_RegionId_Fields WVar1;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  System_Collections_Generic_List_IEnemyCharacter__o *list;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  System_Object_array *args;
  System_Type_o *pSVar5;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_02;
  World_MapGeneration_Regions_Region_o *pWVar6;
  Il2CppObject *pIVar7;
  System_String_o *message;
  longlong lVar8;
  undefined8 uVar9;
  World_MapGeneration_Regions_Region_o *pWStackX_10;
  
  if (cRam0000000184bde060 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_set_Item__)
    ;
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<IEnemyCharacter>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&Str___0___Associating_an_enemy_in_region___1___when_it_belongs_t);
    cRam0000000184bde060 = '\x01';
  }
  pWStackX_10 = (World_MapGeneration_Regions_Region_o *)0x0;
  if (enemy != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    lVar4 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,enemy);
    if (lVar4 != 0) {
      WVar1 = this->RegionId.fields;
      if (((int)*(undefined8 *)(lVar4 + 0x30) != WVar1.X) ||
         ((int)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20) != WVar1.Y)) {
        args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
        pSVar5 = System_Object__GetType((Il2CppObject *)__this);
        if (args == (System_Object_array *)0x0) goto code_r0x000180638ef8;
        if (pSVar5 != (System_Type_o *)0x0) {
          lVar4 = func_0x00018044ee30(pSVar5,(((args->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar9 = func_0x00018044f6f0();
            FUN_18044fd80(uVar9,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        if ((int)args->max_length == 0) {
code_r0x000180638f3e:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        args->m_Items[0] = (Il2CppObject *)pSVar5;
        func_0x00018044ee10(args->m_Items,pSVar5);
        lVar4 = func_0x00018044ee30(__this,(((args->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar9 = func_0x00018044f6f0();
          FUN_18044fd80(uVar9,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if ((uint)args->max_length < 2) goto code_r0x000180638f3e;
        args->m_Items[1] = (Il2CppObject *)__this;
        func_0x00018044ee10(args->m_Items + 1,__this);
        __this_02 = (World_MapGeneration_WorldMapGridCellTrackable_o *)
                    FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,enemy);
        if (__this_02 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)
        goto code_r0x000180638ef8;
        pWVar6 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                           (__this_02);
        if (pWVar6 != (World_MapGeneration_Regions_Region_o *)0x0) {
          lVar4 = func_0x00018044ee30(pWVar6,(((args->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar9 = func_0x00018044f6f0();
            FUN_18044fd80(uVar9,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        if ((uint)args->max_length < 3) goto code_r0x000180638f3e;
        args->m_Items[2] = (Il2CppObject *)pWVar6;
        func_0x00018044ee10(args->m_Items + 2,pWVar6);
        lVar4 = FUN_180003600(1,IMonoBehaviour_TypeInfo);
        if (lVar4 == 0) goto code_r0x000180638ef8;
        pIVar7 = (Il2CppObject *)func_0x00018347d990(lVar4,0);
        if (pIVar7 != (Il2CppObject *)0x0) {
          lVar4 = func_0x00018044ee30(pIVar7,(((args->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar9 = func_0x00018044f6f0();
            FUN_18044fd80(uVar9,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        if ((uint)args->max_length < 4) goto code_r0x000180638f3e;
        args->m_Items[3] = pIVar7;
        func_0x00018044ee10(args->m_Items + 3,pIVar7);
        message = System_String__Format
                            (_Str___0___Associating_an_enemy_in_region___1___when_it_belongs_t,args);
        UnityEngine_Debug__LogError((Il2CppObject *)message);
      }
      lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = **(longlong **)(lVar4 + 0xb8);
      if ((lVar4 != 0) &&
         (*(System_Collections_Generic_Dictionary_object__object__o **)(lVar4 + 0x68) !=
          (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
        bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                          (*(System_Collections_Generic_Dictionary_object__object__o **)
                            (lVar4 + 0x68),(Il2CppObject *)enemy,(Il2CppObject **)&pWStackX_10,
                           _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_TryGetValue__
                          );
        pWVar6 = pWStackX_10;
        if ((bVar3) &&
           ((pWStackX_10 != (World_MapGeneration_Regions_Region_o *)0x0 && (pWStackX_10 != __this)))
           ) {
          if (pWStackX_10 == (World_MapGeneration_Regions_Region_o *)0x0) goto code_r0x000180638ef8;
          if (cRam0000000184bde061 == '\0') {
            il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_Remove__
                         );
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEnemyCharacter>_Remove__);
            cRam0000000184bde061 = '\x01';
          }
          __this_00 = (System_Collections_Generic_List_object__o *)(pWVar6->fields)._enemiesInRegion
          ;
          if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
          goto code_r0x000180638ef8;
          bVar3 = System_Collections_Generic_List<object>__Remove
                            (__this_00,(Il2CppObject *)enemy,
                             _Method_System_Collections_Generic_List<IEnemyCharacter>_Remove__);
          if (bVar3) {
            lVar8 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_18044d630(lVar8);
            }
            lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_18044d630(lVar8);
            }
            if ((**(longlong **)(lVar8 + 0xb8) == 0) ||
               (__this_01 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)
                             (**(longlong **)(lVar8 + 0xb8) + 0x68),
               __this_01 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0))
            goto code_r0x000180638ef8;
            System_Collections_Generic_Dictionary<object__object>__Remove
                      (__this_01,(Il2CppObject *)enemy,
                       _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_Remove__
                      );
          }
        }
        list = this->_enemiesInRegion;
        ListExtensions__AddIfNotExists<object>
                  ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)enemy,
                   _Method_ListExtensions_AddIfNotExists<IEnemyCharacter>__);
        if (*(System_Collections_Generic_Dictionary_object__object__o **)(lVar4 + 0x68) !=
            (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object__object>__set_Item
                    (*(System_Collections_Generic_Dictionary_object__object__o **)(lVar4 + 0x68),
                     (Il2CppObject *)enemy,(Il2CppObject *)__this,
                     _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_set_Item__
                    );
          return;
        }
      }
    }
  }
code_r0x000180638ef8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x63a770


void World_MapGeneration_Regions_Region__UnassociateEnemyToRegion
               (World_MapGeneration_Regions_Region_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemy,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  __this_00 = (System_Collections_Generic_List_object__o *)this->_enemiesInRegion;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      (__this_00,(Il2CppObject *)enemy,
                       _Method_System_Collections_Generic_List<IEnemyCharacter>_Remove__);
    if (bVar2) {
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if ((**(longlong **)(lVar3 + 0xb8) == 0) ||
         (__this_01 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)
                       (**(longlong **)(lVar3 + 0xb8) + 0x68),
         __this_01 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0))
      goto code_r0x00018063a83a;
      System_Collections_Generic_Dictionary<object__object>__Remove
                (__this_01,(Il2CppObject *)enemy,
                 _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_Remove__);
    }
    return;
  }
code_r0x00018063a83a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x638fc0


void World_MapGeneration_Regions_Region__AssociateMapElementToRegion
               (World_MapGeneration_Regions_Region_o *__this,
               World_MapGeneration_IMapElement_o *mapElement,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_List_IMapElement__o *list;
  World_MapGeneration_IMapElement_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  VirtualInvokeData *pVVar4;
  ushort uVar5;
  
  if (mapElement != (World_MapGeneration_IMapElement_o *)0x0) {
    list = this->_associatedMapElements;
    ListExtensions__AddIfNotExists<object>
              ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)mapElement,
               _Method_ListExtensions_AddIfNotExists<IMapElement>__);
    pWVar2 = mapElement->klass;
    uVar1._0_1_ = (pWVar2->_2).rank;
    uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pWVar2->_1).interfaceOffsets;
      uVar5 = 0;
      do {
        if (pIVar3[uVar5].interfaceType == (Il2CppClass *)World_MapGeneration_IMapElement_TypeInfo)
        {
          pVVar4 = pWVar2->vtable + (pIVar3[uVar5].offset + 1);
          goto LAB_180639089;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    pVVar4 = (VirtualInvokeData *)
             FUN_18044cf50(mapElement,World_MapGeneration_IMapElement_TypeInfo,1);
LAB_180639089:
    (*pVVar4->methodPtr)(mapElement,__this,pVVar4->method);
  }
  return;
}


// RVA 0x63a840


void World_MapGeneration_Regions_Region__UnassociateMapElementToRegion
               (World_MapGeneration_Regions_Region_o *__this,
               World_MapGeneration_IMapElement_o *mapElement,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  
  if (mapElement != (World_MapGeneration_IMapElement_o *)0x0) {
    __this_00 = (System_Collections_Generic_List_object__o *)this->_associatedMapElements
    ;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_List<object>__Remove
              (__this_00,(Il2CppObject *)mapElement,
               _Method_System_Collections_Generic_List<IMapElement>_Remove__);
  }
  return;
}


// RVA 0x63a640


System_String_o *
World_MapGeneration_Regions_Region__ToString
          (World_MapGeneration_Regions_Region_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar1;
  int32_t aiStackX_8 [2];
  World_MapGeneration_Regions_RegionId_Fields aWStackX_18 [2];
  
  aWStackX_18[0] = this->RegionId.fields;
  arg0 = (Il2CppObject *)
         func_0x00018044ede0(World_MapGeneration_Regions_RegionId_TypeInfo,aWStackX_18);
  aiStackX_8[0] = this->_RegionState_k__BackingField;
  arg1 = (Il2CppObject *)
         func_0x00018044ede0(World_MapGeneration_Regions_ERegionState_TypeInfo,aiStackX_8);
  pSVar1 = System_String__Format(_Str__r__0______1_,arg0,arg1);
  return pSVar1;
}


