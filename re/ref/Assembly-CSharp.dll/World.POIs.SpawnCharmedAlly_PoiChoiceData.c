// RVA 0x60af50


void World_POIs_SpawnCharmedAlly_PoiChoiceData__DoApply
               (World_POIs_SpawnCharmedAlly_PoiChoiceData_o *__this,MethodInfo *method)

{
  int index;
  SeededRandom_PureRandom_NonSeeded_o *randomProvider;
  World_Characters_PlayerCharacter_o *pWVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int32_t archetype;
  int32_t rank;
  longlong lVar6;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *source;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  Il2CppObject *pIVar7;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_01;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *dictionary;
  World_MapGeneration_Regions_RegionId_o WVar8;
  System_Type_o *arg0;
  System_String_o *pSVar9;
  World_WorldStats_o *__this_02;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  System_Collections_Generic_List_KeyValuePair_TKey__TValue___o *pSStack_38;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_30;
  
  if (cRam0000000184bdddf2 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__);
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<ETerrainType>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<KeyValuePair<EEnemyArchetype__float>>__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Key__)
    ;
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EEnemyRank__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<EEnemyRank__float>>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_World_MemoryManagement_MemoryHelpers_PopulateListWithDictionaryData<EEnemyRank__float>__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_a_valid_position_to_spawn_ally);
    il2cpp_init_metadata(&Str___0___Unable_to_find_valid_enemy__Awarding_MutagenPoints);
    cRam0000000184bdddf2 = '\x01';
  }
  pSStack_38 = (System_Collections_Generic_List_KeyValuePair_TKey__TValue___o *)0x0;
  WStackX_20.X = 0;
  WStackX_20.Y = 0;
  pWStack_30 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  WStackX_18.X = 0;
  WStackX_18.Y = 0;
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    source = World_TimeManagement_TimeManager__GetCurrentEnemyTypeSpawnWeights
                       ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar6 + 0xb8));
    __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                System_Linq_Enumerable__ToList<KeyValuePair<Int32Enum__float>>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                           _Method_System_Linq_Enumerable_ToList<KeyValuePair<EEnemyArchetype__float>>__
                          );
    if (__this_00 !=
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      index = (__this_00->fields)._size;
joined_r0x00018060b0f2:
      index = index + -1;
      if (-1 < index) {
        pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_get_Item__
                           );
        if ((int)pIVar7 == 0) goto code_r0x00018060b18f;
        __this_01 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance()
        ;
        if (__this_01 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
          bVar4 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                            (__this_01,(int)pIVar7,&pWStack_30);
          if (!bVar4) goto code_r0x00018060b18f;
          if ((pWStack_30 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) &&
             ((pWStack_30->fields)._supportedTerrainsToSpawnIn !=
              (System_Collections_Generic_List_ETerrainType__o *)0x0)) goto code_r0x00018060b157;
        }
        goto code_r0x00018060b488;
      }
      if ((__this_00->fields)._size == 0) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        pSVar9 = _Str___0___Unable_to_find_valid_enemy__Awarding_MutagenPoints;
      }
      else {
        if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
        }
        randomProvider = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
        archetype = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                              ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                *)__this_00,(SeededRandom_IRandomFloatProvider_o *)randomProvider,
                               _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                              );
        lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar6 + 0xb8) ==
            (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x00018060b488;
        dictionary = World_TimeManagement_TimeManager__GetCurrentEnemyRankSpawnWeights
                               ((World_TimeManagement_TimeManager_o *)
                                **(undefined8 **)(lVar6 + 0xb8));
        pSStack_38 = (System_Collections_Generic_List_KeyValuePair_TKey__TValue___o *)
                     HashSetBasedSpawningPool__Get<GridCellId>
                               (_Method_ListBasedSpawningPool_Get<KeyValuePair<EEnemyRank__float>>__
                               );
        World_MemoryManagement_MemoryHelpers__PopulateListWithDictionaryData<Int32Enum__float>
                  ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)dictionary,
                   &pSStack_38,
                   _Method_World_MemoryManagement_MemoryHelpers_PopulateListWithDictionaryData<EEnemyRank__float>__
                  );
        rank = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                         ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o *)
                          pSStack_38,(SeededRandom_IRandomFloatProvider_o *)randomProvider,
                          _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__);
        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                  ((System_Collections_Generic_List_T__o *)pSStack_38,
                   _Method_ListBasedSpawningPool_Return<KeyValuePair<EEnemyRank__float>>__);
        pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
           (pWVar2 = (pWVar1->fields).super._gridCellTrackable,
           pWVar2 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0))
        goto code_r0x00018060b488;
        WStackX_20 = (pWVar2->fields)._currentGridCellId.fields;
        WVar8 = World_MapGeneration_GridCellId__get_AboveNeighbour
                          ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
        bVar4 = World_POIs_SpawnCharmedAlly_PoiChoiceData__TryGetSpawnPosFromGridCellId
                          (__this,(World_MapGeneration_GridCellId_o)WVar8.fields,
                           (World_MapGeneration_GridCellId_o *)&WStackX_18);
        if ((bVar4) &&
           (bVar4 = World_POIs_SpawnCharmedAlly_PoiChoiceData__SpawnAlly
                              (__this,archetype,rank,(World_MapGeneration_GridCellId_o)WStackX_18), bVar4)) {
          return;
        }
        WVar8 = World_MapGeneration_GridCellId__get_BelowNeighbour
                          ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
        bVar4 = World_POIs_SpawnCharmedAlly_PoiChoiceData__TryGetSpawnPosFromGridCellId
                          (__this,(World_MapGeneration_GridCellId_o)WVar8.fields,
                           (World_MapGeneration_GridCellId_o *)&WStackX_18);
        if ((bVar4) &&
           (bVar4 = World_POIs_SpawnCharmedAlly_PoiChoiceData__SpawnAlly
                              (__this,archetype,rank,(World_MapGeneration_GridCellId_o)WStackX_18), bVar4)) {
          return;
        }
        WVar8 = World_MapGeneration_GridCellId__get_LeftNeighbour
                          ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
        bVar4 = World_POIs_SpawnCharmedAlly_PoiChoiceData__TryGetSpawnPosFromGridCellId
                          (__this,(World_MapGeneration_GridCellId_o)WVar8.fields,
                           (World_MapGeneration_GridCellId_o *)&WStackX_18);
        if ((bVar4) &&
           (bVar4 = World_POIs_SpawnCharmedAlly_PoiChoiceData__SpawnAlly
                              (__this,archetype,rank,(World_MapGeneration_GridCellId_o)WStackX_18), bVar4)) {
          return;
        }
        WVar8 = World_MapGeneration_GridCellId__get_RightNeighbour
                          ((World_MapGeneration_Regions_RegionId_o)&WStackX_20);
        bVar4 = World_POIs_SpawnCharmedAlly_PoiChoiceData__TryGetSpawnPosFromGridCellId
                          (__this,(World_MapGeneration_GridCellId_o)WVar8.fields,
                           (World_MapGeneration_GridCellId_o *)&WStackX_18);
        if ((bVar4) &&
           (bVar4 = World_POIs_SpawnCharmedAlly_PoiChoiceData__SpawnAlly
                              (__this,archetype,rank,(World_MapGeneration_GridCellId_o)WStackX_18), bVar4)) {
          return;
        }
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        pSVar9 = _Str___0___Unable_to_find_a_valid_position_to_spawn_ally;
      }
      pSVar9 = System_String__Format(pSVar9,(Il2CppObject *)arg0);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar9);
      __this_02 = World_WorldStats__get_Instance();
      if (__this_02 != (World_WorldStats_o *)0x0) {
        World_WorldStats__AddMutagenPoints
                  (__this_02,this->_numMutagensToAddIfCouldNotSpawn);
        return;
      }
    }
  }
code_r0x00018060b488:
  /*NullRef*/ THROW();
  return;
code_r0x00018060b157:
  iVar5 = FUN_180003600(0);
  if (0 < iVar5) {
    if (pWStack_30 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
    goto code_r0x00018060b488;
    bVar4 = System_Linq_Enumerable__Contains<Int32Enum>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)
                       (pWStack_30->fields)._supportedTerrainsToSpawnIn,4,
                       _Method_System_Linq_Enumerable_Contains<ETerrainType>__);
    if (!bVar4) {
code_r0x00018060b18f:
      System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                (__this_00,index,
                 _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                );
    }
  }
  goto joined_r0x00018060b0f2;
}


// RVA 0x60b6d0


bool World_POIs_SpawnCharmedAlly_PoiChoiceData__TryGetSpawnPosFromGridCellId
               (World_POIs_SpawnCharmedAlly_PoiChoiceData_o *__this,
               World_MapGeneration_GridCellId_o gridCellIdToCheck,
               World_MapGeneration_GridCellId_o *gridCellIdToSpawn,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  bool bVar5;
  undefined1 uVar6;
  longlong lVar7;
  UnityEngine_Vector3_o *pUVar8;
  World_MapGeneration_GridCellId_Fields WVar9;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_AI_NavMeshHit_o UStack_48;
  
  UStack_48.fields.m_Hit = 0;
  UStack_48.fields.m_Position.fields.x = 0.0;
  UStack_48.fields.m_Position.fields.y = 0.0;
  UStack_48.fields.m_Position.fields.z = 0.0;
  UStack_48.fields.m_Normal.fields.x = 0.0;
  UStack_48.fields.m_Normal.fields.y = 0.0;
  UStack_48.fields.m_Normal.fields.z = 0.0;
  UStack_48.fields.m_Distance = 0.0;
  UStack_48.fields.m_Mask = 0;
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8) !=
      (World_MapGeneration_MapGenerator_o *)0x0) {
    pUVar8 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                       (&UStack_58,
                        (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8),
                        gridCellIdToCheck,false);
    UStack_68.x = (pUVar8->fields).x;
    UStack_68.y = (pUVar8->fields).y;
    UStack_68.z = (pUVar8->fields).z;
    bVar5 = UnityEngine_AI_NavMesh__SamplePosition
                      ((UnityEngine_Vector3_o *)&UStack_68,&UStack_48,8.0,-1);
    uVar2 = UStack_48.fields.m_Position.fields._0_8_;
    if (bVar5) {
      fVar4 = UStack_48.fields.m_Position.fields.z;
      lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      uVar3 = UStack_48.fields.m_Position.fields._0_8_;
      if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8) ==
          (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x00018060b847;
      UStack_48.fields.m_Position.fields.x = (float)uVar2;
      UStack_48.fields.m_Position.fields.y = SUB84(uVar2,4);
      UStack_68.x = UStack_48.fields.m_Position.fields.x;
      UStack_68.y = UStack_48.fields.m_Position.fields.y;
      UStack_68.z = fVar4;
      UStack_48.fields.m_Position.fields._0_8_ = uVar3;
      WVar9 = (World_MapGeneration_GridCellId_Fields)
              World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                        ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8),
                         (UnityEngine_Vector3_o *)&UStack_68);
      gridCellIdToSpawn->fields = WVar9;
      bVar5 = true;
    }
    else {
      gridCellIdToSpawn->fields = (World_MapGeneration_GridCellId_Fields)gridCellIdToCheck;
    }
    return bVar5;
  }
code_r0x00018060b847:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x60b490


bool World_POIs_SpawnCharmedAlly_PoiChoiceData__SpawnAlly
               (World_POIs_SpawnCharmedAlly_PoiChoiceData_o *__this,int32_t archetype,int32_t rank,
               World_MapGeneration_GridCellId_o gridCellIdToSpawn,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t shinyState;
  longlong lVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  System_Collections_IEnumerator_c *pSVar4;
  Helpers_CoroutineRunner_o *__this_00;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  World_Characters_Enemies_EnemySpawnInfo_Fields WStack_78;
  int32_t iStack_60;
  int32_t iStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  int32_t iStack_50;
  World_Characters_Enemies_EnemySpawnInfo_Fields aWStack_48 [2];
  
  WStack_78.ShinyState = 0;
  WStack_78.Rank = 0;
  WStack_78.Archetype = 0;
  WStack_78.GridCellId.fields.X = 0;
  WStack_78.GridCellId.fields.Y = 0;
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar3 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    shinyState = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                           ((World_Characters_Enemies_EnemyDirector_o *)
                            **(undefined8 **)(lVar3 + 0xb8));
    World_Characters_Enemies_EnemySpawnInfo___ctor
              ((World_Characters_Enemies_EnemySpawnInfo_o *)&WStack_78,gridCellIdToSpawn,archetype,
               rank,shinyState);
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    iStack_50 = WStack_78.ShinyState;
    iStack_60 = WStack_78.Rank;
    iStack_5c = WStack_78.Archetype;
    iStack_58 = WStack_78.GridCellId.fields.X;
    iStack_54 = WStack_78.GridCellId.fields.Y;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(World_Characters_Enemies_EnemySpawnInfo_TypeInfo,&iStack_60);
    message = System_String__Format
                        (_Str___0___Trying_to_spawn__1_,(Il2CppObject *)arg0,arg1)
    ;
    UnityEngine_Debug__Log((Il2CppObject *)message);
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar3 + 0xb8) !=
        (World_Characters_Enemies_EnemyDirector_o *)0x0) {
      aWStack_48[0].ShinyState = WStack_78.ShinyState;
      method_00 = (MethodInfo *)CONCAT71((int7)((ulonglong)arg1 >> 8),1);
      aWStack_48[0].Rank = WStack_78.Rank;
      aWStack_48[0].Archetype = WStack_78.Archetype;
      aWStack_48[0].GridCellId.fields = WStack_78.GridCellId.fields;
      pSVar4 = (System_Collections_IEnumerator_c *)
               World_Characters_Enemies_EnemyDirector__CreateEnemy
                         ((World_Characters_Enemies_EnemyDirector_o *)
                          **(undefined8 **)(lVar3 + 0xb8),
                          (World_Characters_Enemies_EnemySpawnInfo_o *)aWStack_48,true);
      if (pSVar4 != (System_Collections_IEnumerator_c *)0x0) {
        __this_00 = Helpers_CoroutineRunner__get_Instance();
        if (cRam0000000184bdddf5 == '\0') {
          il2cpp_init_metadata(&
                        World_POIs_SpawnCharmedAlly_PoiChoiceData_<CreateEnemyAndCharm>d__4_TypeInfo
                       );
          cRam0000000184bdddf5 = '\x01';
        }
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(
                                     World_POIs_SpawnCharmedAlly_PoiChoiceData_<CreateEnemyAndCharm>d__4_TypeInfo
                                     );
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,method_00);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].klass = pSVar4;
        func_0x00018044ee10(routine + 2,pSVar4);
        if (__this_00 == (Helpers_CoroutineRunner_o *)0x0) {
          /*NullRef*/ THROW();
          return (bool)uVar2;
        }
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
      }
      return pSVar4 != (System_Collections_IEnumerator_c *)0x0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x60aee0


System_Collections_IEnumerator_o *
World_POIs_SpawnCharmedAlly_PoiChoiceData__CreateEnemyAndCharm
          (World_POIs_SpawnCharmedAlly_PoiChoiceData_o *__this,
          World_Characters_Enemies_IEnemyCharacter_o *ally,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_POIs_SpawnCharmedAlly_PoiChoiceData_<CreateEnemyAndCharm>d__4_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)ally;
  func_0x00018044ee10(__this_00 + 2,ally);
  return __this_00;
}


// RVA 0x60aeb0


void World_POIs_SpawnCharmedAlly_PoiChoiceData__CopOut
               (World_POIs_SpawnCharmedAlly_PoiChoiceData_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  World_WorldStats_o *__this_00;
  
  __this_00 = World_WorldStats__get_Instance();
  if (__this_00 == (World_WorldStats_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = this->_numMutagensToAddIfCouldNotSpawn;
  if (0 < iVar1) {
    iVar3 = RoundingHelpers__RoundWithChanceToInt
                      ((float)iVar1 *
                       (__this_00->fields)._AdditionalMutagenPointsGainMultiplier_k__BackingField);
    World_WorldStats__set_CurrentNumMutagenPoints
              (__this_00,(__this_00->fields).__currentNumMutagenPoints + iVar3);
    return;
  }
  return;
}


// RVA 0x60b850


void World_POIs_SpawnCharmedAlly_PoiChoiceData___ctor
               (World_POIs_SpawnCharmedAlly_PoiChoiceData_o *__this,MethodInfo *method)

{
  this->_numMutagensToAddIfCouldNotSpawn = 10;
  return;
}


