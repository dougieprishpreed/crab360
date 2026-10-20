// RVA 0x636ea0


float World_MapGeneration_MapGenerator__get_RandomHeatPerlinSeed
                (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *pSVar1;
  code *pcVar2;
  float fVar3;
  
  pSVar1 = this->_heatAndHumidityRandomValue;
  if (pSVar1 != (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *)0x0) {
    return (pSVar1->fields)._HeatPerlinSeed_k__BackingField;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x636ec0


float World_MapGeneration_MapGenerator__get_RandomHumidityPerlinSeed
                (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *pSVar1;
  code *pcVar2;
  float fVar3;
  
  pSVar1 = this->_heatAndHumidityRandomValue;
  if (pSVar1 != (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *)0x0) {
    return (pSVar1->fields)._HumidityPerlinSeed_k__BackingField;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x62e510


World_MapGeneration_TerrainTypeData_o *
World_MapGeneration_MapGenerator__GetTerrainTileData
          (World_MapGeneration_MapGenerator_o *__this,int32_t terrainType,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  World_MapGeneration_TerrainTypeData_o *pWVar3;
  
  if (DAT_184bddfd2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                 );
    DAT_184bddfd2 = '\x01';
  }
  __this_00 = this->_terrainDataMappings;
  if (__this_00 != (World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *)0x0) {
    pIVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                        terrainType,
                        _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                       );
    if (pIVar2 != (Il2CppObject *)0x0) {
      return (World_MapGeneration_TerrainTypeData_o *)pIVar2[1].klass;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_MapGeneration_TerrainTypeData_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x636f30


void World_MapGeneration_MapGenerator__set_NumOfRegionsSpawned
               (MoreMountains_MMInterface_MMSwitch_o *__this,int32_t value,MethodInfo *method)

{
  this->_CurrentSwitchState_k__BackingField = value;
  return;
}


// RVA 0x636e50


int32_t World_MapGeneration_MapGenerator__get_NumOfRegionsExplored
                  (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_RegionId__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_regionsExplored;
  if (pSVar1 != (System_Collections_Generic_HashSet_RegionId__o *)0x0) {
    return (pSVar1->fields)._count;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x636d50


UnityEngine_InputSystem_Controls_ButtonControl_o *
World_MapGeneration_MapGenerator__get_EmptyNestSeedDrivenRandomValue
          (UnityEngine_InputSystem_DualShock_DualShockGamepad_o *__this,MethodInfo *method)

{
  return this->super._buttonSouth_k__BackingField;
}


// RVA 0x636ef0


void World_MapGeneration_MapGenerator__set_EmptyNestSeedDrivenRandomValue
               (UnityEngine_InputSystem_DualShock_DualShockGamepad_o *__this,
               UnityEngine_InputSystem_Controls_ButtonControl_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_InputSystem_Controls_ButtonControl_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->super._buttonSouth_k__BackingField = value;
  ppUVar3 = &this->super._buttonSouth_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6293f0


void World_MapGeneration_MapGenerator__ContinueAwake
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  UnityEngine_AnimationCurve_o *__this_00;
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *pSVar4;
  System_Collections_Generic_Dictionary_ulong__int__o *__this_01;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_02;
  UnityEngine_Tilemaps_Tilemap_o *pUVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  Helpers_Events_Event_o *pHVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  DynamicPriorityUpdater_PriorityUpdateManager_o *__this_03;
  Il2CppObject *key;
  System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *pSVar8;
  System_Object_array *pSVar9;
  code *pcVar10;
  bool bVar11;
  int32_t iVar12;
  UnityEngine_Keyframe_array *pUVar13;
  longlong lVar14;
  UnityEngine_Vector3_o *pUVar15;
  World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *pWVar16;
  System_Action_o *pSVar17;
  System_Action_T0__T1__T2__T3__o *listener;
  System_Collections_Generic_List_object__o *__this_04;
  uint uVar18;
  MethodInfo *in_R8;
  float fVar19;
  float fVar20;
  double dVar21;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (cRam0000000184bddfd4 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_ContinueAwake__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<PlayerCharacter__GridCellId__GridCellId>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_Clear__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ulong__int>_EnsureCapacity__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_EnsureCapacity__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__GridCellId__GridCellId>__
                 );
    il2cpp_init_metadata(&Method_World_MapGeneration_MapGenerator_OnBeforeLevelRestarted__);
    il2cpp_init_metadata(&Method_World_MapGeneration_MapGenerator_OnPlayerGridCellChanged__);
    il2cpp_init_metadata(&Method_World_MapGeneration_MapGenerator_OnSpawnedRegularEnemy__);
    il2cpp_init_metadata(&Method_World_MapGeneration_MapGenerator_OnSpawnedWildBoss__);
    il2cpp_init_metadata(&Method_World_MapGeneration_MapGenerator_RecreateMapForEndless__);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bddfd4 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<MapGenerator>_ContinueAwake__,in_R8);
  __this_00 = this->_numTilesToShoreToWaterDepth;
  if ((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) &&
     (pUVar13 = UnityEngine_AnimationCurve__get_keys(__this_00),
     pUVar13 != (UnityEngine_Keyframe_array *)0x0)) {
    uVar18 = (int)pUVar13->max_length - 1;
    if ((uint)pUVar13->max_length <= uVar18) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    fVar19 = UnityEngine_Keyframe__get_time
                       ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)
                        (pUVar13->m_Items + (int)uVar18));
    this->_waterDepthOfMaxTilesToShore = fVar19;
    if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
    }
    pSVar4 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
    if (pSVar4 != (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
                   *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                 _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_Clear__
                );
      iVar2 = this->_regionWidth;
      iVar3 = this->_regionHeight;
      pSVar4 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
      iVar12 = World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT();
      if (pSVar4 != (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
                     *)0x0) {
        System_Collections_Generic_Dictionary<ulong__KeyValuePair<Int32Enum__object>>__EnsureCapacity
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                   iVar12 * iVar3 * iVar2 * 9,
                   _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_EnsureCapacity__
                  );
        iVar2 = this->_regionWidth;
        iVar3 = this->_regionHeight;
        __this_01 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->
                    _closestNumTilesToDifferentBiome;
        iVar12 = World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT();
        if (__this_01 != (System_Collections_Generic_Dictionary_ulong__int__o *)0x0) {
          System_Collections_Generic_Dictionary<ulong__int>__EnsureCapacity
                    (__this_01,iVar12 * iVar3 * iVar2 * 9,
                     _Method_System_Collections_Generic_Dictionary<ulong__int>_EnsureCapacity__);
          lVar14 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20)
          ;
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          __this_02 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                      **(undefined8 **)(lVar14 + 0xb8);
          if (__this_02 != (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
            bVar11 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                               (__this_02,1);
            if (bVar11) {
              this->_forcedTerrainType = 2;
            }
            bVar11 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                               (__this_02,2);
            if (bVar11) {
              this->_forcedTerrainType = 4;
            }
            UnityEngine_Application__set_runInBackground(false);
            iVar2 = this->_regionWidth;
            dVar21 = (double)func_0x0001804e3410((double)((float)iVar2 * 0.5));
            iVar2 = this->_regionHeight;
            this->_halfRegionWidth = (int)dVar21;
            dVar21 = (double)func_0x0001804e3410((double)((float)iVar2 * 0.5));
            pUVar5 = this->_grassTileMap;
            this->_halfRegionHeight = (int)dVar21;
            if (pUVar5 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
              iVar2 = this->_regionWidth;
              pUVar15 = UnityEngine_GridLayout__get_cellSize
                                  (aUStack_48,(UnityEngine_GridLayout_o *)pUVar5);
              pUVar5 = this->_grassTileMap;
              if (pUVar5 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                fVar19 = (pUVar15->fields).x;
                iVar3 = this->_regionHeight;
                pUVar15 = UnityEngine_GridLayout__get_cellSize
                                    (aUStack_48,(UnityEngine_GridLayout_o *)pUVar5,(MethodInfo *)0x0
                                    );
                fVar20 = (float)FUN_1804e3c60((float)iVar3 * (pUVar15->fields).y,0x40000000);
                fVar19 = (float)FUN_1804e3c60((float)iVar2 * fVar19);
                if (fVar20 + fVar19 < 0.0) {
                  fVar19 = (float)FUN_1804e4b20();
                }
                else {
                  fVar19 = SQRT(fVar20 + fVar19);
                }
                this->_distanceToUseForProjectingPlayerMovementDirection = fVar19;
                pWVar16 = (World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *)
                          func_0x00018044fd60(
                                             World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_TypeInfo
                                             );
                Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor();
                this->OnSpawnedWildBossCallback = pWVar16;
                func_0x00018044ee10(&this->OnSpawnedWildBossCallback,pWVar16);
                pWVar16 = (World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *)
                          func_0x00018044fd60(
                                             World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_TypeInfo
                                             );
                Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor();
                this->OnSpawnedRegularEnemyCallback = pWVar16;
                func_0x00018044ee10(&this->OnSpawnedRegularEnemyCallback,pWVar16);
                pHVar6 = this->_eventBinder;
                if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_WorldEvents_TypeInfo);
                }
                pHVar7 = World_WorldEvents_TypeInfo->static_fields->BeforeLevelRestarted;
                pSVar17 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind
                            (pHVar6,pHVar7,pSVar17,false,1000);
                  pHVar6 = this->_eventBinder;
                  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
                  }
                  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                           World_Characters_PlayerCharacter_TypeInfo->static_fields->
                           OnPlayerGridCellChanged;
                  listener = (System_Action_T0__T1__T2__T3__o *)
                             func_0x00018044fd60(
                                                System_Action<PlayerCharacter__GridCellId__GridCellId>_TypeInfo
                                                );
                  System_Action<object__GridCellId__GridCellId>___ctor();
                  if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar6,source,listener,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__GridCellId__GridCellId>__
                              );
                    pHVar6 = this->_eventBinder;
                    pHVar7 = World_WorldEvents_TypeInfo->static_fields->EndlessStarted;
                    pSVar17 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                      Helpers_Events_EventBinder__Bind
                                (pHVar6,pHVar7,pSVar17,false,0x7fffffff);
                      lVar14 = *(longlong *)
                                (
                                _Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__
                                + 0x20);
                      if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                        lVar14 = FUN_18044d630(lVar14);
                      }
                      lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
                      if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                        lVar14 = FUN_18044d630(lVar14);
                      }
                      if ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                          **(undefined8 **)(lVar14 + 0xb8) !=
                          (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) {
                        DynamicPriorityUpdater_PriorityUpdateManager__Register
                                  ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                                   **(undefined8 **)(lVar14 + 0xb8),
                                   (DynamicPriorityUpdater_IPriorityUpdatable_o *)__this,100);
                        lVar14 = *(longlong *)
                                  (
                                  _Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__
                                  + 0x20);
                        if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                          lVar14 = FUN_18044d630(lVar14);
                        }
                        lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
                        if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                          lVar14 = FUN_18044d630(lVar14);
                        }
                        if ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                            **(undefined8 **)(lVar14 + 0xb8) !=
                            (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) {
                          DynamicPriorityUpdater_PriorityUpdateManager__Register
                                    ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                                     **(undefined8 **)(lVar14 + 0xb8),
                                     (DynamicPriorityUpdater_IPriorityUpdatable_o *)
                                     this->_createPatchesPriorityBasedHack,10);
                          lVar14 = *(longlong *)
                                    (
                                    _Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__
                                    + 0x20);
                          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                            lVar14 = FUN_18044d630(lVar14);
                          }
                          lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
                          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                            lVar14 = FUN_18044d630(lVar14);
                          }
                          __this_03 = (DynamicPriorityUpdater_PriorityUpdateManager_o *)
                                      **(undefined8 **)(lVar14 + 0xb8);
                          if (__this_03 != (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) {
                            key = (Il2CppObject *)this->_gridCellDepthPriorityBasedHack;
                            if (cRam0000000184bdf24c == '\0') {
                              il2cpp_init_metadata(&
                                            Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                                            ,key,0,0);
                              il2cpp_init_metadata(&
                                            Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_set_Item__
                                           );
                              il2cpp_init_metadata(&
                                            Method_System_Collections_Generic_List<IPriorityUpdatable>_Add__
                                           );
                              cRam0000000184bdf24c = '\x01';
                            }
                            pSVar8 = (__this_03->fields)._updateablePriorityMappings;
                            if (pSVar8 != (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o
                                           *)0x0) {
                              bVar11 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                                                 ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar8,key,
                                                  (
                                                  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                                                  *)&stack0x00000008,
                                                  _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                                                 );
                              if (bVar11) {
                                return;
                              }
                              pSVar8 = (__this_03->fields)._updateablePriorityMappings;
                              if (pSVar8 != (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o
                                             *)0x0) {
                                System_Collections_Generic_Dictionary<object__Int32Enum>__set_Item
                                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                           pSVar8,key,0,
                                           _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_set_Item__
                                          );
                                __this_04 = (System_Collections_Generic_List_object__o *)
                                            DynamicPriorityUpdater_PriorityUpdateManager__GetUpdateableList
                                                      (__this_03,0);
                                lVar14 = 
                                _Method_System_Collections_Generic_List<IPriorityUpdatable>_Add__;
                                if (__this_04 != (System_Collections_Generic_List_object__o *)0x0) {
                                  piVar1 = &(__this_04->fields)._version;
                                  *piVar1 = *piVar1 + 1;
                                  pSVar9 = (__this_04->fields)._items;
                                  if (pSVar9 != (System_Object_array *)0x0) {
                                    uVar18 = (__this_04->fields)._size;
                                    if ((uint)pSVar9->max_length <= uVar18) {
                                      System_Collections_Generic_List<object>__AddWithResize
                                                (__this_04,key,
                                                 *(MethodInfo_E9F6C0 **)
                                                  (*(longlong *)
                                                    (*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x70));
                                      return;
                                    }
                                    (__this_04->fields)._size = uVar18 + 1;
                                    if ((uint)pSVar9->max_length <= uVar18) {
                                      /*IndexOutOfRange*/ THROW();
                                      return;
                                    }
                                    pSVar9->m_Items[(int)uVar18] = key;
                                    func_0x00018044ee10(pSVar9->m_Items + (int)uVar18,key);
                                    return;
                                  }
                                }
                              }
                            }
                            /*NullRef*/ THROW();
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x632e20


void World_MapGeneration_MapGenerator__OnPlayerGridCellChanged
               (World_MapGeneration_MapGenerator_o *__this,World_Characters_PlayerCharacter_o *arg1,
               World_MapGeneration_GridCellId_o arg2,World_MapGeneration_GridCellId_o arg3,
               MethodInfo *method)

{
  int iVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar3;
  World_MapGeneration_GridCellId_Fields WVar4;
  World_MapGeneration_GridCellId_Fields WVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  int iVar10;
  int32_t iVar11;
  int32_t xMax;
  int32_t yMin;
  int32_t yMax;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  UnityEngine_RectInt_Fields UStack_48;
  undefined *puStack_30;
  
  if (cRam0000000184bddfd5 == '\0') {
    puStack_30 = &UNK_180632e3e;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    cRam0000000184bddfd5 = '\x01';
  }
  if (this->_isMapInitialized != false) {
    lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_180632e6a;
      lVar12 = FUN_18044d630(lVar12);
    }
    lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_180632e86;
      lVar12 = FUN_18044d630(lVar12);
    }
    if (**(longlong **)(lVar12 + 0xb8) == 0) {
      puStack_30 = &UNK_180632eb8;
      /*NullRef*/ THROW();
      return;
    }
    if (*(char *)(**(longlong **)(lVar12 + 0xb8) + 0x78) != '\0') {
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (pWVar3 = (pWVar2->fields).super._gridCellTrackable,
         pWVar3 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
        WVar4 = (pWVar3->fields)._currentGridCellId.fields;
        iVar13 = WVar4.X;
        if (this->_isMapInitialized != false) {
          WVar5 = this->_lastCheckedPlayerGridGridCell.fields;
          iVar16 = WVar4.Y;
          if (((WVar5.X != iVar13) || (WVar5.Y != iVar16)) ||
             (this->_currentVisibleGridBox.fields.m_Width < 1)) {
            this->_lastCheckedPlayerGridGridCell.fields = WVar4;
            bVar9 = DebugGameOptions__get_ForceExpandTileMapRegionToBox();
            if (bVar9) {
              iVar15 = iVar13 - this->_numCellsToSidesOfPlayerToCreate;
              iVar13 = iVar13 + this->_numCellsToSidesOfPlayerToCreate;
              iVar14 = iVar16 - this->_numCellsAboveBelowPlayerToCreate;
              if (((iVar15 < this->_currentVisibleGridBox.fields.m_XMin) ||
                  (this->_currentVisibleGridBox.fields.m_XMin < iVar13)) ||
                 ((iVar14 < this->_currentVisibleGridBox.fields.m_YMin ||
                  (this->_currentVisibleGridBox.fields.m_YMin < iVar13)))) {
                iVar16 = this->_numCellsAboveBelowPlayerToCreate + iVar16;
                uVar7._0_4_ = this->_currentVisibleGridBox.fields.m_XMin;
                uVar7._4_4_ = this->_currentVisibleGridBox.fields.m_YMin;
                uVar8._0_4_ = this->_currentVisibleGridBox.fields.m_Width;
                uVar8._4_4_ = this->_currentVisibleGridBox.fields.m_Height;
                iVar10 = FUN_180625320(&this->_currentVisibleGridBox,0);
                if (iVar10 < iVar15) {
                  iVar15 = iVar10;
                }
                iVar10 = this->_currentVisibleGridBox.fields.m_XMin;
                iVar1 = this->_currentVisibleGridBox.fields.m_Width;
                iVar11 = System_Math__Max(iVar10,iVar1 + iVar10);
                this->_currentVisibleGridBox.fields.m_XMin = iVar15;
                this->_currentVisibleGridBox.fields.m_Width = iVar11 - iVar15;
                iVar15 = FUN_1806252b0(&this->_currentVisibleGridBox,0);
                if (iVar13 < iVar15) {
                  iVar13 = iVar15;
                }
                this->_currentVisibleGridBox.fields.m_Width =
                     iVar13 - this->_currentVisibleGridBox.fields.m_XMin;
                iVar13 = FUN_180625400(&this->_currentVisibleGridBox,0);
                if (iVar13 < iVar14) {
                  iVar14 = iVar13;
                }
                iVar13 = this->_currentVisibleGridBox.fields.m_YMin;
                iVar15 = this->_currentVisibleGridBox.fields.m_Height;
                iVar11 = System_Math__Max(iVar13,iVar15 + iVar13);
                this->_currentVisibleGridBox.fields.m_YMin = iVar14;
                this->_currentVisibleGridBox.fields.m_Height = iVar11 - iVar14;
                iVar13 = FUN_180625390(&this->_currentVisibleGridBox,0);
                if (iVar16 < iVar13) {
                  iVar16 = iVar13;
                }
                this->_currentVisibleGridBox.fields.m_Height =
                     iVar16 - this->_currentVisibleGridBox.fields.m_YMin;
                iVar11 = FUN_180625320(&this->_currentVisibleGridBox,0);
                xMax = FUN_1806252b0(&this->_currentVisibleGridBox,0);
                yMin = FUN_180625400(&this->_currentVisibleGridBox,0);
                UStack_48._0_8_ = uVar7;
                UStack_48._8_8_ = uVar8;
                yMax = FUN_180625390(&this->_currentVisibleGridBox,0);
                World_MapGeneration_MapGenerator__ExpandBoxInCells
                          (__this,iVar11,xMax,yMin,yMax,(UnityEngine_RectInt_o *)&UStack_48);
              }
            }
          }
        }
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x634ff0


System_Collections_IEnumerator_o *
World_MapGeneration_MapGenerator__Start
          (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_MapGeneration_MapGenerator_<Start>d__89_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x629b60


void World_MapGeneration_MapGenerator__ContinueOnDestroy
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  undefined8 uVar2;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_Region__o *pSVar3;
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *__this_01;
  System_Collections_Generic_Dictionary_ulong__int__o *__this_02;
  System_Collections_Generic_HashSet_RegionId__o *__this_03;
  System_Collections_Generic_Dictionary_RegionId__Region__o *__this_04;
  System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *pSVar4;
  code *pcVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  MethodInfo *in_R8;
  undefined8 auStack_148 [35];
  undefined *puStack_30;
  
  if (cRam0000000184bddfd7 == '\0') {
    puStack_30 = &UNK_180629b82;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_ContinueOnDestroy__);
    puStack_30 = &UNK_180629b8e;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__);
    puStack_30 = &UNK_180629b9a;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_IsSpawned__);
    puStack_30 = &UNK_180629ba6;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_Clear__);
    puStack_30 = &UNK_180629bb2;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ulong__int>_Clear__);
    puStack_30 = &UNK_180629bbe;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_Clear__
                 );
    puStack_30 = &UNK_180629bca;
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<RegionId>_Clear__);
    puStack_30 = &UNK_180629bd6;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAdditionalMapElementsSpawner>_Clear__);
    puStack_30 = &UNK_180629be2;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Region>_Clear__);
    puStack_30 = &UNK_180629bee;
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    puStack_30 = &UNK_180629bfa;
    il2cpp_init_metadata(&MemoryManager_TypeInfo);
    puStack_30 = &UNK_180629c06;
    il2cpp_init_metadata(&World_UI_UIScreens_ScreenManagement_TypeInfo);
    puStack_30 = &UNK_180629c12;
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bddfd7 = '\x01';
  }
  puStack_30 = &UNK_180629c28;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<MapGenerator>_ContinueOnDestroy__,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x000180629eba:
    puStack_30 = &UNK_180629ebf;
    /*NullRef*/ THROW();
    return;
  }
  puStack_30 = &UNK_180629c3c;
  Helpers_Events_EventBinder__UnBind(__this_00);
  pSVar3 = this->_regionsNeedingUpdating;
  if (pSVar3 == (System_Collections_Generic_List_Region__o *)0x0) goto code_r0x000180629eba;
  length = (pSVar3->fields)._size;
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar3->fields)._size = 0;
  if (0 < length) {
    puStack_30 = &UNK_180629c6d;
    System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
  }
  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_180629c85;
    func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
  }
  __this_01 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
  if (__this_01 ==
      (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
       *)0x0) goto code_r0x000180629eba;
  puStack_30 = &UNK_180629cac;
  System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_Clear__
            );
  __this_02 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->
              _closestNumTilesToDifferentBiome;
  if (__this_02 == (System_Collections_Generic_Dictionary_ulong__int__o *)0x0)
  goto code_r0x000180629eba;
  puStack_30 = &UNK_180629cd3;
  System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
             _Method_System_Collections_Generic_Dictionary<ulong__int>_Clear__);
  __this_03 = this->_regionIdsInitialisedAsActive;
  if (__this_03 == (System_Collections_Generic_HashSet_RegionId__o *)0x0) goto code_r0x000180629eba;
  puStack_30 = &UNK_180629cef;
  System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
            ((System_Collections_Generic_HashSet_T__o *)__this_03,
             _Method_System_Collections_Generic_HashSet<RegionId>_Clear__);
  __this_04 = this->_regionMap;
  if (__this_04 == (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0)
  goto code_r0x000180629eba;
  puStack_30 = &UNK_180629d0b;
  System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_04,
             _Method_System_Collections_Generic_Dictionary<RegionId__Region>_Clear__);
  pSVar4 = this->_additionalSpawnedObjects;
  if (pSVar4 == (System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *)0x0)
  goto code_r0x000180629eba;
  iVar9 = (pSVar4->fields)._size;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar4->fields)._size = 0;
  if (0 < iVar9) {
    puStack_30 = &UNK_180629d3c;
    System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar9);
  }
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_180629d51;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_180629d58;
  World_WorldEvents__ResetTriggerWhenReadyEventsRelatedToRun();
  puStack_30 = &UNK_180629d5f;
  World_WorldStats__NukeExistingStats();
  puStack_30 = &UNK_180629d6b;
  bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_IsSpawned__);
  if (bVar7) {
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_180629d8f;
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_180629dab;
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar8 + 0xb8) ==
        (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) goto code_r0x000180629eba;
    puStack_30 = &UNK_180629dc9;
    DynamicPriorityUpdater_PriorityUpdateManager__Unregister
              ((DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar8 + 0xb8),
               (DynamicPriorityUpdater_IPriorityUpdatable_o *)__this);
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_180629de5;
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_180629e01;
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar8 + 0xb8) ==
        (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) goto code_r0x000180629eba;
    puStack_30 = &UNK_180629e23;
    DynamicPriorityUpdater_PriorityUpdateManager__Unregister
              ((DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar8 + 0xb8),
               (DynamicPriorityUpdater_IPriorityUpdatable_o *)
               this->_createPatchesPriorityBasedHack);
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_180629e3f;
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      puStack_30 = &UNK_180629e5b;
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar8 + 0xb8) ==
        (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) goto code_r0x000180629eba;
    puStack_30 = &UNK_180629e79;
    DynamicPriorityUpdater_PriorityUpdateManager__Unregister
              ((DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar8 + 0xb8),
               (DynamicPriorityUpdater_IPriorityUpdatable_o *)
               this->_gridCellDepthPriorityBasedHack);
  }
  if (*(int *)&(World_UI_UIScreens_ScreenManagement_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_180629e8e;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_180629e97;
  World_UI_UIScreens_ScreenManagement__set_IsAllowedToFreezeGameOnPauseScreenShowing
            (false);
  if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_180629eac;
    func_0x00018044fe60();
  }
  if (cRam0000000184bddbb3 == '\0') {
    puStack_30 = &UNK_1805c6d2e;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    puStack_30 = &UNK_1805c6d3a;
    il2cpp_init_metadata(&MemoryManager_TypeInfo);
    cRam0000000184bddbb3 = '\x01';
  }
  if (*(int *)&(MemoryManager_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1805c6d59;
    func_0x00018044fe60(MemoryManager_TypeInfo);
  }
  MemoryManager_TypeInfo->static_fields->__allowAutoGarbageCollection = true;
  puStack_30 = &UNK_1805c6d78;
  UnityEngine_Scripting_GarbageCollector__set_GCMode(1);
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1805c6d8d;
    func_0x00018044fe60();
  }
  if (cRam0000000184be873b == '\0') {
    puStack_30 = &UNK_182332fb9;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    cRam0000000184be873b = '\x01';
  }
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_182332fd5;
    func_0x00018044fe60();
  }
  if (cRam0000000184be873e == '\0') {
    puStack_30 = &UNK_182332fea;
    il2cpp_init_metadata(&System_GC_TypeInfo);
    cRam0000000184be873e = '\x01';
  }
  if (*(int *)&(System_GC_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_182333006;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_18233300b;
  func_0x0001804752a0();
  puStack_30 = &UNK_1804c74ed;
  FUN_1804cfea0(0,0);
  if (_DAT_184bfa5fc == 0) {
    return;
  }
  if (_DAT_184bfa1bc != 0) {
    EnterCriticalSection(0x184e9e760);
  }
  uVar6 = _DAT_184bfa7dc;
  iVar9 = _DAT_184bfa5fc;
  if (_DAT_184bfa7e0 != 0) goto LAB_1804cb449;
  _DAT_184bfa7e0 = 1;
  if (_DAT_184bfa7dc != 0) {
    FUN_180510ff0(auStack_148,0x184bfa690,(ulonglong)_DAT_184bfa7dc << 3);
    _DAT_184bfa7dc = 0;
    FUN_180510c30(0x184bfa690,0,(ulonglong)uVar6 << 3);
  }
  if (_DAT_184bfa1bc != 0) {
    LeaveCriticalSection(0x184e9e760);
  }
  if (_DAT_184bfa5c8 == 0) {
    iVar9 = 0;
  }
  else {
    (*_DAT_184bfa5f0)();
  }
  if (uVar6 == 0) {
    if (iVar9 != 0) goto LAB_1804cb3fa;
  }
  else {
    FUN_1804c4530(&UNK_18452d9d8,uVar6);
    uVar11 = 0;
    do {
      uVar2 = auStack_148[uVar11];
      (*_DAT_184bd97b8)(uVar2);
      FUN_1804c6740(uVar2);
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
    } while (uVar10 < uVar6);
LAB_1804cb3fa:
    lVar8 = func_0x0001804f98e0(&UNK_18452d9f8);
    if (lVar8 != 0) {
      (*_DAT_184bd9588)(&UNK_18452da10);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_184bfa1bc != 0) {
    EnterCriticalSection(0x184e9e760);
  }
  _DAT_184bfa7e0 = 0;
LAB_1804cb449:
  if (_DAT_184bfa1bc != 0) {
    LeaveCriticalSection(0x184e9e760);
  }
  return;
}


// RVA 0x632a90


void World_MapGeneration_MapGenerator__OnBeforeLevelRestarted
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  code *pcVar2;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar1 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    (pTVar1->fields).super._IsReady_k__BackingField = false;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62d4f0


UnityEngine_Tilemaps_Tilemap_o *
World_MapGeneration_MapGenerator__GetAssociatedGroundTileMap
          (World_MapGeneration_MapGenerator_o *__this,int32_t terrainType,MethodInfo *method)

{
  System_Exception_o *__this_00;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar1;
  Il2CppClass *pIVar2;
  longlong *plVar3;
  longlong lVar4;
  code *pcVar5;
  int32_t iVar6;
  int numVariations;
  undefined8 uVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  System_NotSupportedException_o *pSVar10;
  undefined8 *puVar11;
  UnityEngine_Tilemaps_Tilemap_o *pUVar12;
  ushort uVar13;
  int32_t xPos;
  int32_t in_R9D;
  float fVar14;
  int32_t aiStackX_10 [6];
  int aiStack_18 [4];
  
  if (terrainType == 1) {
    return this->_grassTileMap;
  }
  if (terrainType == 2) {
    return this->_sandTileMap;
  }
  if (terrainType == 3) {
    return this->_waterTileMap;
  }
  if (terrainType == 4) {
    return this->_snowTileMap;
  }
  aiStackX_10[0] = terrainType;
  uVar7 = func_0x00018044faf0(&World_MapGeneration_ETerrainType_TypeInfo);
  pIVar8 = (Il2CppObject *)func_0x00018044ede0(uVar7,aiStackX_10);
  pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_Terrain_type__0__is_not_supported_);
  pSVar9 = System_String__Format(pSVar9,pIVar8);
  uVar7 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  pSVar10 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar7);
  System_NotSupportedException___ctor(pSVar10,pSVar9);
  aiStack_18[0] =
       func_0x00018044faf0(&Method_World_MapGeneration_MapGenerator_GetAssociatedGroundTileMap__);
  FUN_18044fd80();
  if (aiStack_18[0] == 1) {
    return (UnityEngine_Tilemaps_Tilemap_o *)(pSVar10->fields).super.super._source;
  }
  if (aiStack_18[0] == 2) {
    return (UnityEngine_Tilemaps_Tilemap_o *)(pSVar10->fields).super.super._safeSerializationManager
    ;
  }
  if (aiStack_18[0] == 3) {
    return *(UnityEngine_Tilemaps_Tilemap_o **)&(pSVar10->fields).super.super._HResult;
  }
  if (aiStack_18[0] == 4) {
    return (UnityEngine_Tilemaps_Tilemap_o *)(pSVar10->fields).super.super.captured_traces;
  }
  uVar7 = func_0x00018044faf0(&World_MapGeneration_ETerrainType_TypeInfo);
  pIVar8 = (Il2CppObject *)func_0x00018044ede0(uVar7,aiStack_18);
  pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_Terrain_type__0__is_not_supported_);
  pSVar9 = System_String__Format(pSVar9,pIVar8);
  uVar7 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  pSVar10 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar7);
  xPos = 0;
  System_NotSupportedException___ctor(pSVar10,pSVar9);
  iVar6 = func_0x00018044faf0(&Method_World_MapGeneration_MapGenerator_GetAssociatedPatchesTileMap__
                             );
  FUN_18044fd80();
  if (cRam0000000184bddfe7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<TerrainTypeRuleTile>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<TerrainTypeRuleTile>_TypeInfo);
    cRam0000000184bddfe7 = '\x01';
  }
  __this_00 = pSVar10[1].fields.super.super._innerException;
  if (__this_00 != (System_Exception_o *)0x0) {
    pIVar8 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,iVar6,
                        _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                       );
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (pSVar1 = (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)
                 pSVar10[1].fields.super.super._message,
       pSVar1 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)) {
      pIVar2 = pIVar8[1].klass;
      fVar14 = SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_Clamp01
                         (pSVar1,xPos,in_R9D);
      if (pIVar2 != (Il2CppClass *)0x0) {
        pUVar12 = (UnityEngine_Tilemaps_Tilemap_o *)(pIVar2->_1).this_arg.data;
        if (fVar14 <= (float)(pIVar2->_1).byval_arg.bits) {
          plVar3 = *(longlong **)&(pIVar2->_1).this_arg.bits;
          if (plVar3 == (longlong *)0x0) goto code_r0x00018062d80d;
          numVariations =
               FUN_180003600(0,
                             System_Collections_Generic_IReadOnlyCollection<TerrainTypeRuleTile>_TypeInfo
                             ,plVar3);
          if (0 < numVariations) {
            pSVar1 = (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)
                     pSVar10[1].fields.super.super._data;
            if (pSVar1 == (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)
            goto code_r0x00018062d80d;
            iVar6 = SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetVariationAtPosition
                              (pSVar1,xPos,in_R9D,numVariations);
            lVar4 = *plVar3;
            if (*(ushort *)(lVar4 + 0x12e) != 0) {
              uVar13 = 0;
              do {
                if (*(System_Collections_Generic_IReadOnlyList_TerrainTypeRuleTile__c **)
                     (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar13 * 0x10) ==
                    System_Collections_Generic_IReadOnlyList<TerrainTypeRuleTile>_TypeInfo) {
                  puVar11 = (undefined8 *)
                            ((longlong)
                             *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10) *
                             0x10 + 0x138 + lVar4);
                  goto code_r0x00018062d7d3;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < *(ushort *)(lVar4 + 0x12e));
            }
            puVar11 = (undefined8 *)
                      FUN_18044cf50(plVar3,
                                    System_Collections_Generic_IReadOnlyList<TerrainTypeRuleTile>_TypeInfo
                                    ,0);
code_r0x00018062d7d3:
            pUVar12 = (UnityEngine_Tilemaps_Tilemap_o *)(*(code *)*puVar11)(plVar3,iVar6,puVar11[1])
            ;
          }
        }
        return pUVar12;
      }
    }
  }
code_r0x00018062d80d:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar12 = (UnityEngine_Tilemaps_Tilemap_o *)(*pcVar5)();
  return pUVar12;
}


// RVA 0x62d5c0


UnityEngine_Tilemaps_Tilemap_o *
World_MapGeneration_MapGenerator__GetAssociatedPatchesTileMap
          (World_MapGeneration_MapGenerator_o *__this,int32_t terrainType,MethodInfo *method)

{
  System_Exception_o *__this_00;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar1;
  Il2CppClass *pIVar2;
  longlong *plVar3;
  longlong lVar4;
  code *pcVar5;
  int32_t iVar6;
  int numVariations;
  undefined8 uVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  System_NotSupportedException_o *__this_01;
  undefined8 *puVar10;
  UnityEngine_Tilemaps_Tilemap_o *pUVar11;
  ushort uVar12;
  int32_t xPos;
  int32_t in_R9D;
  float fVar13;
  int32_t aiStackX_10 [6];
  
  if (terrainType == 1) {
    return this->_grassPatchesTileMap;
  }
  if (terrainType == 2) {
    return this->_sandPatchesTileMap;
  }
  if (terrainType == 3) {
    return this->_waterPatchesTileMap;
  }
  if (terrainType == 4) {
    return this->_snowPatchesTileMap;
  }
  aiStackX_10[0] = terrainType;
  uVar7 = func_0x00018044faf0(&World_MapGeneration_ETerrainType_TypeInfo);
  pIVar8 = (Il2CppObject *)func_0x00018044ede0(uVar7,aiStackX_10);
  pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_Terrain_type__0__is_not_supported_);
  pSVar9 = System_String__Format(pSVar9,pIVar8);
  uVar7 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar7);
  xPos = 0;
  System_NotSupportedException___ctor(__this_01,pSVar9);
  iVar6 = func_0x00018044faf0(&Method_World_MapGeneration_MapGenerator_GetAssociatedPatchesTileMap__
                             );
  FUN_18044fd80();
  if (cRam0000000184bddfe7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<TerrainTypeRuleTile>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<TerrainTypeRuleTile>_TypeInfo);
    cRam0000000184bddfe7 = '\x01';
  }
  __this_00 = __this_01[1].fields.super.super._innerException;
  if (__this_00 != (System_Exception_o *)0x0) {
    pIVar8 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,iVar6,
                        _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                       );
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (pSVar1 = (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)
                 __this_01[1].fields.super.super._message,
       pSVar1 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)) {
      pIVar2 = pIVar8[1].klass;
      fVar13 = SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_Clamp01
                         (pSVar1,xPos,in_R9D);
      if (pIVar2 != (Il2CppClass *)0x0) {
        pUVar11 = (UnityEngine_Tilemaps_Tilemap_o *)(pIVar2->_1).this_arg.data;
        if (fVar13 <= (float)(pIVar2->_1).byval_arg.bits) {
          plVar3 = *(longlong **)&(pIVar2->_1).this_arg.bits;
          if (plVar3 == (longlong *)0x0) goto code_r0x00018062d80d;
          numVariations =
               FUN_180003600(0,
                             System_Collections_Generic_IReadOnlyCollection<TerrainTypeRuleTile>_TypeInfo
                             ,plVar3);
          if (0 < numVariations) {
            pSVar1 = (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)
                     __this_01[1].fields.super.super._data;
            if (pSVar1 == (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)
            goto code_r0x00018062d80d;
            iVar6 = SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetVariationAtPosition
                              (pSVar1,xPos,in_R9D,numVariations);
            lVar4 = *plVar3;
            if (*(ushort *)(lVar4 + 0x12e) != 0) {
              uVar12 = 0;
              do {
                if (*(System_Collections_Generic_IReadOnlyList_TerrainTypeRuleTile__c **)
                     (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar12 * 0x10) ==
                    System_Collections_Generic_IReadOnlyList<TerrainTypeRuleTile>_TypeInfo) {
                  puVar10 = (undefined8 *)
                            ((longlong)
                             *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar12 * 0x10) *
                             0x10 + 0x138 + lVar4);
                  goto code_r0x00018062d7d3;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < *(ushort *)(lVar4 + 0x12e));
            }
            puVar10 = (undefined8 *)
                      FUN_18044cf50(plVar3,
                                    System_Collections_Generic_IReadOnlyList<TerrainTypeRuleTile>_TypeInfo
                                    ,0);
code_r0x00018062d7d3:
            pUVar11 = (UnityEngine_Tilemaps_Tilemap_o *)(*(code *)*puVar10)(plVar3,iVar6,puVar10[1])
            ;
          }
        }
        return pUVar11;
      }
    }
  }
code_r0x00018062d80d:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar11 = (UnityEngine_Tilemaps_Tilemap_o *)(*pcVar5)();
  return pUVar11;
}


// RVA 0x6323e0


void World_MapGeneration_MapGenerator__NukeExistingMap
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_RegionId__o *__this_00;
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *__this_01;
  System_Collections_Generic_Dictionary_ETerrainType__ESurroundingTilesDirection__o *pSVar1;
  World_MapGeneration_ETerrainType_array *pWVar2;
  UnityEngine_Tilemaps_Tilemap_o *pUVar3;
  World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *__this_02;
  System_Collections_Generic_HashSet_GridCellId__o *__this_03;
  code *pcVar4;
  uint uVar5;
  bool bVar6;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bddfd9 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_MapGeneration_ETerrainTypeExt_TypeInfo);
    il2cpp_init_metadata(&World_Items_FoodSpawningHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<GridCellId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<RegionId>_Clear__);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    cRam0000000184bddfd9 = '\x01';
  }
  __this_00 = this->_regionsExplored;
  pIStackX_8 = (Il2CppObject *)0x0;
  this->_NumOfRegionsSpawned_k__BackingField = 0;
  if (__this_00 != (System_Collections_Generic_HashSet_RegionId__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)__this_00,
               _Method_System_Collections_Generic_HashSet<RegionId>_Clear__);
    if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
    }
    __this_01 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
    if (__this_01 !=
        (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
         *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_Clear__
                );
      bVar6 = cRam0000000184bddfe6 == '\0';
      this->_currentVisibleGridBox.fields.m_XMin = 0;
      this->_currentVisibleGridBox.fields.m_YMin = 0;
      this->_currentVisibleGridBox.fields.m_Width = 0;
      this->_currentVisibleGridBox.fields.m_Height = 0;
      if (bVar6) {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_Add__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_Clear__
                     );
        il2cpp_init_metadata(&World_MapGeneration_ETerrainTypeExt_TypeInfo);
        cRam0000000184bddfe6 = '\x01';
      }
      pSVar1 = this->_reusableSurroundingTerrainCellMappings;
      if (pSVar1 != (System_Collections_Generic_Dictionary_ETerrainType__ESurroundingTilesDirection__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   _Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_Clear__
                  );
        if (*(int *)&(World_MapGeneration_ETerrainTypeExt_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_MapGeneration_ETerrainTypeExt_TypeInfo);
        }
        pWVar2 = World_MapGeneration_ETerrainTypeExt_TypeInfo->static_fields->PossibleTerrainTypes;
        if (pWVar2 != (World_MapGeneration_ETerrainType_array *)0x0) {
          for (uVar5 = 0; (int)uVar5 < (int)pWVar2->max_length; uVar5 = uVar5 + 1) {
            if ((uint)pWVar2->max_length <= uVar5) goto code_r0x0001806327ed;
            if (pWVar2->m_Items[(int)uVar5] != 0) {
              pSVar1 = this->_reusableSurroundingTerrainCellMappings;
              if (pSVar1 == (System_Collections_Generic_Dictionary_ETerrainType__ESurroundingTilesDirection__o
                             *)0x0) goto code_r0x0001806327e7;
              System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__Add
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                         pWVar2->m_Items[(int)uVar5],0,
                         _Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_Add__
                        );
            }
          }
          pUVar3 = this->_waterTileMap;
          if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
            UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar3);
            pUVar3 = this->_grassTileMap;
            if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
              UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar3);
              pUVar3 = this->_sandTileMap;
              if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar3);
                pUVar3 = this->_snowTileMap;
                if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                  UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar3);
                  pUVar3 = this->_waterPatchesTileMap;
                  if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                    UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar3);
                    pUVar3 = this->_grassPatchesTileMap;
                    if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                      UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar3);
                      pUVar3 = this->_sandPatchesTileMap;
                      if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                        UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar3);
                        pUVar3 = this->_snowPatchesTileMap;
                        if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                          UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar3);
                          if (*(int *)&(World_MapGeneration_ETerrainTypeExt_TypeInfo->_2).field_0x1c
                              == 0) {
                            func_0x00018044fe60(World_MapGeneration_ETerrainTypeExt_TypeInfo);
                          }
                          pWVar2 = World_MapGeneration_ETerrainTypeExt_TypeInfo->static_fields->
                                   PossibleTerrainTypes;
                          if (pWVar2 != (World_MapGeneration_ETerrainType_array *)0x0) {
                            for (uVar5 = 0; (int)uVar5 < (int)pWVar2->max_length; uVar5 = uVar5 + 1)
                            {
                              if ((uint)pWVar2->max_length <= uVar5) {
code_r0x0001806327ed:
                                /*IndexOutOfRange*/ THROW();
                                return;
                              }
                              if (pWVar2->m_Items[(int)uVar5] != 0) {
                                __this_02 = this->_terrainDataMappings;
                                if (__this_02 ==
                                    (World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *
                                    )0x0) goto code_r0x0001806327e7;
                                bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                                                  ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)__this_02,pWVar2->m_Items[(int)uVar5],
                                                  &pIStackX_8,
                                                  _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_TryGetValue__
                                                  );
                                if (bVar6) {
                                  if ((pIStackX_8 == (Il2CppObject *)0x0) ||
                                     ((UnityEngine_Tilemaps_Tilemap_o *)pIStackX_8[2].monitor ==
                                      (UnityEngine_Tilemaps_Tilemap_o *)0x0))
                                  goto code_r0x0001806327e7;
                                  UnityEngine_Tilemaps_Tilemap__ClearAllTiles
                                            ((UnityEngine_Tilemaps_Tilemap_o *)pIStackX_8[2].monitor
                                             );
                                }
                              }
                            }
                            pUVar3 = this->_topOverlayTilemap;
                            if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                              UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar3);
                              pUVar3 = this->_bottomOverlayTilemap;
                              if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                                UnityEngine_Tilemaps_Tilemap__ClearAllTiles
                                          (pUVar3);
                                pUVar3 = this->_leftOverlayTilemap;
                                if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                                  UnityEngine_Tilemaps_Tilemap__ClearAllTiles
                                            (pUVar3);
                                  pUVar3 = this->_rightOverlayTilemap;
                                  if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                                    UnityEngine_Tilemaps_Tilemap__ClearAllTiles
                                              (pUVar3);
                                    pUVar3 = this->_blockingBrambleTilemap;
                                    if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                                      UnityEngine_Tilemaps_Tilemap__ClearAllTiles
                                                (pUVar3);
                                      pUVar3 = this->_topLeftOverlayTilemap;
                                      if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                                        UnityEngine_Tilemaps_Tilemap__ClearAllTiles
                                                  (pUVar3);
                                        pUVar3 = this->_topRightOverlayTilemap;
                                        if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                                          UnityEngine_Tilemaps_Tilemap__ClearAllTiles
                                                    (pUVar3);
                                          pUVar3 = this->_bottomLeftOverlayTilemap;
                                          if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                                            UnityEngine_Tilemaps_Tilemap__ClearAllTiles
                                                      (pUVar3);
                                            pUVar3 = this->_bottomRightOverlayTilemap;
                                            if (pUVar3 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                                              UnityEngine_Tilemaps_Tilemap__ClearAllTiles
                                                        (pUVar3);
                                              __this_03 = this->
                                                          _tilesNoLongerAllowedDecorations;
                                              if (__this_03 !=
                                                  (System_Collections_Generic_HashSet_GridCellId__o
                                                   *)0x0) {
                                                System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                                                          ((System_Collections_Generic_HashSet_T__o
                                                            *)__this_03,
                                                                                                                      
                                                  _Method_System_Collections_Generic_HashSet<GridCellId>_Clear__
                                                  );
                                                World_MapGeneration_MapGenerator__InitializeSeedDrivenRandoms
                                                          (__this);
                                                if (*(int *)&(
                                                  World_Items_FoodSpawningHelpers_TypeInfo->_2).
                                                  field_0x1c == 0) {
                                                  func_0x00018044fe60();
                                                }
                                                World_Items_FoodSpawningHelpers__ResetHpFoodPityTimer
                                                          ();
                                                return;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806327e7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x632800


void World_MapGeneration_MapGenerator__NukeMapElements
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_Dictionary_RegionId__Region__o *pSVar3;
  System_Collections_Generic_List_Region__o *pSVar4;
  System_Collections_Generic_Dictionary_ulong__int__o *__this_00;
  System_Collections_Generic_HashSet_RegionId__o *pSVar5;
  System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *pSVar6;
  code *pcVar7;
  bool bVar8;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  World_MapGeneration_Regions_Region_o *pWStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  World_MapGeneration_Regions_Region_o *pWStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bddfda == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ulong__int>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_GetEnumerator__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<RegionId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<RegionId__Region>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAdditionalMapElementsSpawner>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Region>_Clear__);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    cRam0000000184bddfda = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pWStack_48 = (World_MapGeneration_Regions_Region_o *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  pSVar3 = this->_regionMap;
  if (pSVar3 != (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_Dictionary<RegionId__Region>_GetEnumerator__;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<RegionId__Region>_GetEnumerator__);
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pWStack_48 = pWStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar8 = System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<Int32Enum__Int32Enum>__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_MoveNext__
                        );
      if (!bVar8) break;
      if (pWStack_48 == (World_MapGeneration_Regions_Region_o *)0x0) goto code_r0x000180632a83;
      method_00 = (MethodInfo *)0x0;
      World_MapGeneration_Regions_Region__SetRegion_Inactive(pWStack_48,false);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
               _Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_Dispose__,
               method_00);
    pSVar4 = this->_regionsNeedingUpdating;
    if (pSVar4 != (System_Collections_Generic_List_Region__o *)0x0) {
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar2 = (pSVar4->fields)._size;
      (pSVar4->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
      }
      if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
      }
      __this_00 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->
                  _closestNumTilesToDifferentBiome;
      if (__this_00 != (System_Collections_Generic_Dictionary_ulong__int__o *)0x0) {
        System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                   _Method_System_Collections_Generic_Dictionary<ulong__int>_Clear__);
        pSVar5 = this->_regionIdsInitialisedAsActive;
        if (pSVar5 != (System_Collections_Generic_HashSet_RegionId__o *)0x0) {
          System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                    ((System_Collections_Generic_HashSet_T__o *)pSVar5,
                     _Method_System_Collections_Generic_HashSet<RegionId>_Clear__);
          pSVar3 = this->_regionMap;
          if (pSVar3 != (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0) {
            System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                       _Method_System_Collections_Generic_Dictionary<RegionId__Region>_Clear__);
            pSVar6 = this->_additionalSpawnedObjects;
            if (pSVar6 != (System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *)0x0) {
              piVar1 = &(pSVar6->fields)._version;
              *piVar1 = *piVar1 + 1;
              iVar2 = (pSVar6->fields)._size;
              (pSVar6->fields)._size = 0;
              if (0 < iVar2) {
                System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar2);
              }
              pSVar5 = this->_allActiveRegionsHashSet;
              if (pSVar5 != (System_Collections_Generic_HashSet_RegionId__o *)0x0) {
                System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                          ((System_Collections_Generic_HashSet_T__o *)pSVar5,
                           _Method_System_Collections_Generic_HashSet<RegionId>_Clear__);
                return;
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x000180632a83:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}


// RVA 0x630b90


void World_MapGeneration_MapGenerator__InitializeSeedDrivenRandoms
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *__this_00;
  int32_t extinctionLevel;
  ulonglong uVar7;
  
  if (cRam0000000184bddfdb == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_TypeInfo);
    il2cpp_init_metadata(&SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_1DA610D49EE518D21C28D1645AF0A4C3919761269B9762370AC56717CA894029
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_2CC95C470F8946E29195A012579A3191CBE9ABBAC3F82A6B65C1AD17077C826B
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_348A79A67141103DF91AD56BA0EFD6EB13DE61688E35C3CDD7859358504E2DCD
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_545FDADBB9E19DCFC616846C580D0EF0A66BA208B9655FD178728EFF03BA8430
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_5A1C8D84D130DBC65CDF26B4077CCBB613C8E0B214C5A3F3D8D100435D7FA971
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_5DF0C1B8B488ECC88EB8300BFA9A58AB7A9CA3FB7751D6B765EE7B53039AC760
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_98F88C8F39C469933E5EA67CE6170CCB81DEA3672C384513B7CB23E8BFBADFE2
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_A88D6998F275D804149B86803C521775573513EB4DA619F60B48FEFCA9DCDE92
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_A977C3BBCED57FC0A09424623ED8C8EBF53FBC6FF7A2D0BCE7B1984902853F9C
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_B4F8CE3D8C668D279BD76AE69D6A55351FE151CD6031CC1A9117A69CB0419926
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_C235E05B5D779283840C1A76FF41077FEF39DE6FFB05CD83533F7F93B6D2CC02
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_C46A917995C8EA6336FEDF8E4915850E835415F7DE9BAE2677D5AD94D2F0191C
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_CF6D5284168BE1CF5A6B66365D1FD7F1BF412E89FE2782FCF26BAACB2A135AFF
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_DFD601240F287813F6BD82A50E79139FFAB4A58CB13D8C7009248134CA301C23
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_F497F8BCED6D4235921CC9FA09DE48514CA0B4C1683C557C72BF3D7C0DDC1592
                 );
    cRam0000000184bddfdb = '\x01';
  }
  bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (bVar5) {
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if (**(longlong **)(lVar6 + 0xb8) == 0) {
      /*NullRef*/ THROW();
      return;
    }
    extinctionLevel = *(int32_t *)(**(longlong **)(lVar6 + 0xb8) + 0x7c);
  }
  else {
    extinctionLevel = 0;
  }
  __this_00 = (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *)
              func_0x00018044fd60(SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_HeatAndHumidity_SeedDrivenRandomValue___ctor
            (__this_00,extinctionLevel);
  ppSVar1 = &this->_heatAndHumidityRandomValue;
  this->_heatAndHumidityRandomValue = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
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


// RVA 0x6341a0


void World_MapGeneration_MapGenerator__RequestGenetics
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *pHVar3;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar4;
  code *pcVar5;
  System_Action_o *listener;
  int index;
  undefined8 unaff_RDI;
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->GeneticsConfirmed;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(__this_00,pHVar3,listener,false,0x7fffffff);
    pHVar3 = World_WorldEvents_TypeInfo->static_fields->GeneticsRequested;
    if (pHVar3 != (Helpers_Events_Event_o *)0x0) {
      if (DAT_184bdf179 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__)
        ;
        il2cpp_init_metadata(&Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
        DAT_184bdf179 = '\x01';
      }
      if ((pHVar3->fields).super.m_IsInvoking == false) {
        (pHVar3->fields).super.m_IsInvoking = true;
        if ((pHVar3->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)pHVar3);
        }
        if ((pHVar3->fields).super.m_CachedListeners !=
            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (((pHVar3->fields).super.m_CachedListeners)->fields)._size;
          for (index = 0; index < iVar2; index = index + 1) {
            __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                        (pHVar3->fields).super.m_CachedListeners;
            if (__this_01 ==
                (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)
                       &stack0xffffffffffffffe0,__this_01,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      );
            (*(pHVar3->klass->vtable)._4_InvokeImpl.methodPtr)
                      (pHVar3,unaff_RDI,(pHVar3->klass->vtable)._4_InvokeImpl.method);
          }
          if (((pHVar3->fields).super.m_SingleCallListeners !=
               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
             (pSVar4 = (pHVar3->fields).super.m_SingleCallListeners, 0 < (pSVar4->fields)._size)) {
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            length = (pSVar4->fields)._size;
            (pSVar4->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
            }
            (pHVar3->fields).super.m_AreListenersDirty = true;
          }
        }
        if ((pHVar3->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)pHVar3);
        }
        (pHVar3->fields).super.m_IsInvoking = false;
      }
      else {
        UnityEngine_Debug__LogWarning
                  (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x632b00


void World_MapGeneration_MapGenerator__OnGeneticsSelectionComplete
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  Helpers_Events_Event_o *__this_00;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  System_Type_o *arg0;
  System_String_o *message;
  MoreMountains_TopDownEngine_LevelManager_o *__this_01;
  System_Action_o *pSVar12;
  System_Action_o **ppSVar13;
  uint uVar14;
  undefined8 unaff_RDI;
  ulonglong uVar15;
  longlong lVar16;
  
  bVar10 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar10) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format
                        (_Str___0___Character_was_already_spawned_when_Genetics_Selection_,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
  }
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->BeforePlayerSpawned;
  if (__this_00 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(__this_00);
  }
  __this_01 = (MoreMountains_TopDownEngine_LevelManager_o *)
              MoreMountains_Tools_MMSingleton<object>__get_Instance
                        (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if (__this_01 == (MoreMountains_TopDownEngine_LevelManager_o *)0x0) {
code_r0x000180632c95:
    /*NullRef*/ THROW();
    return;
  }
  MoreMountains_TopDownEngine_LevelManager__AllowSpawningCharacter(__this_01);
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x000180632c95;
  lVar16 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar12 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar12->fields).super.super.invoke_impl)
                ((pSVar12->fields).super.super.method_code,(pSVar12->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar12;
    ppSVar13 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar14 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar14) {
    if (pSVar6->max_length == 0) {
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar11 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar11 = 0x7fefffff;
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar14 <= (int)uVar11) {
      uVar14 = uVar11;
    }
    func_0x0001800324b0(pSVar5,uVar14,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0xf0),
                        lVar16,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar12;
  ppSVar13 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar15 = (ulonglong)((uint)((ulonglong)ppSVar13 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar15 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar15 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar4 == *puVar2;
      if (bVar10) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar13 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


// RVA 0x632d60


void World_MapGeneration_MapGenerator__OnPlayerExists
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->InitialNavMeshCreated;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar11->fields).super.super.invoke_impl)
                ((pSVar11->fields).super.super.method_code,(pSVar11->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x632ca0


void World_MapGeneration_MapGenerator__OnNavMeshReady
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (*(int *)&(EIC_Analytics_UgsAnalytics_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(EIC_Analytics_UgsAnalytics_TypeInfo);
  }
  pTVar7 = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->AnalyticsInitialized;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (**(code **)((longlong)&(pSVar11->fields).super.super + 8))
                (*(intptr_t *)((longlong)&(pSVar11->fields).super.super + 0x30),
                 *(intptr_t *)((longlong)&(pSVar11->fields).super.super + 0x18));
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x633430


void World_MapGeneration_MapGenerator__RecreateInitialMap
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EPointOfInterest__o *pSVar1;
  RuntimeDataManager_StaticFields *pRVar2;
  System_Collections_Generic_IReadOnlyList_EPointOfInterest__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Helpers_Events_Event_o *__this_00;
  code *pcVar5;
  ushort uVar11;
  ushort uVar12;
  bool bVar6;
  int iVar7;
  int32_t item;
  longlong lVar8;
  System_Collections_Generic_IReadOnlyList_EPointOfInterest__o *pSVar9;
  VirtualInvokeData *pVVar10;
  uint uVar13;
  ulonglong uVar14;
  GameFlow_RunData_o GStack_38;
  
  pSVar1 = this->_bannedPois;
  GStack_38.fields.TutorialStepIndex = 0;
  GStack_38.fields._36_4_ = 0;
  this->_isMapInitialized = false;
  GStack_38.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_38.fields.Genetic_1 = 0;
  GStack_38.fields.Genetic_2.fields.hasValue = false;
  GStack_38.fields.Genetic_2.fields._1_3_ = 0;
  GStack_38.fields.Genetic_2.fields.value = 0;
  GStack_38.fields.Difficulty = 0;
  GStack_38.fields.Challenge = 0;
  GStack_38.fields.ShouldPlayTutorial = false;
  GStack_38.fields._29_3_ = 0;
  if (pSVar1 != (System_Collections_Generic_HashSet_EPointOfInterest__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar1,
               _Method_System_Collections_Generic_HashSet<EPointOfInterest>_Clear__);
    World_MapGeneration_MapGenerator__NukeExistingMap(__this);
    pRVar2 = RuntimeDataManager_TypeInfo->static_fields;
    GStack_38.fields._intendedRunSeed = (pRVar2->_runData).fields._intendedRunSeed;
    GStack_38.fields.Genetic_1 = (pRVar2->_runData).fields.Genetic_1;
    GStack_38.fields.Genetic_2.fields.hasValue = (pRVar2->_runData).fields.Genetic_2.fields.hasValue
    ;
    GStack_38.fields.Genetic_2.fields._1_3_ =
         *(undefined3 *)&(pRVar2->_runData).fields.Genetic_2.fields.field_0x1;
    GStack_38.fields._16_8_ = *(undefined8 *)&(pRVar2->_runData).fields.Genetic_2.fields.value;
    GStack_38.fields.Challenge = (pRVar2->_runData).fields.Challenge;
    GStack_38.fields.ShouldPlayTutorial = (pRVar2->_runData).fields.ShouldPlayTutorial;
    GStack_38.fields._29_3_ = *(undefined3 *)&(pRVar2->_runData).fields.field_0x1d;
    GStack_38.fields.TutorialStepIndex = (pRVar2->_runData).fields.TutorialStepIndex;
    GStack_38.fields._36_4_ = *(undefined4 *)&(pRVar2->_runData).fields.field_0x24;
    bVar6 = GameFlow_RunData__get_IsChallenge(&GStack_38);
    if (bVar6) {
      lVar8 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) ==
          (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto code_r0x0001806337bf;
      pSVar9 = Unlockables_Challenges_ChallengeRuntimeManager__GetBannedPois
                         ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                          **(undefined8 **)(lVar8 + 0xb8),GStack_38.fields.Challenge);
      if (pSVar9 != (System_Collections_Generic_IReadOnlyList_EPointOfInterest__o *)0x0) {
        uVar14 = 0;
        uVar13 = 0;
        do {
          pSVar3 = pSVar9->klass;
          uVar12._0_1_ = (pSVar3->_2).rank;
          uVar12._1_1_ = (pSVar3->_2).minimumAlignment;
          if (uVar12 != 0) {
            pIVar4 = (pSVar3->_1).interfaceOffsets;
            uVar11 = 0;
            do {
              if (pIVar4[uVar11].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyCollection<EPointOfInterest>_TypeInfo) {
                pVVar10 = pSVar3->vtable + pIVar4[uVar11].offset;
                goto code_r0x000180633626;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar12);
          }
          pVVar10 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar9,
                                  System_Collections_Generic_IReadOnlyCollection<EPointOfInterest>_TypeInfo
                                  ,0);
code_r0x000180633626:
          iVar7 = (*pVVar10->methodPtr)(pSVar9,pVVar10->method);
          if (iVar7 <= (int)uVar13) break;
          pSVar3 = pSVar9->klass;
          uVar11._0_1_ = (pSVar3->_2).rank;
          uVar11._1_1_ = (pSVar3->_2).minimumAlignment;
          if (uVar11 != 0) {
            pIVar4 = (pSVar3->_1).interfaceOffsets;
            uVar12 = 0;
            do {
              if (pIVar4[uVar12].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EPointOfInterest>_TypeInfo
                 ) {
                pVVar10 = pSVar3->vtable + pIVar4[uVar12].offset;
                goto code_r0x000180633682;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar11);
          }
          pVVar10 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar9,
                                  System_Collections_Generic_IReadOnlyList<EPointOfInterest>_TypeInfo
                                  ,0);
code_r0x000180633682:
          item = (*pVVar10->methodPtr)(pSVar9,uVar14,pVVar10->method);
          pSVar1 = this->_bannedPois;
          if (pSVar1 == (System_Collections_Generic_HashSet_EPointOfInterest__o *)0x0)
          goto code_r0x0001806337bf;
          System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                    ((System_Collections_Generic_HashSet_T__o *)pSVar1,item,
                     _Method_System_Collections_Generic_HashSet<EPointOfInterest>_Add__);
          uVar13 = (int)uVar14 + 1;
          uVar14 = (ulonglong)uVar13;
        } while( true );
      }
    }
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    pSVar1 = RemoteConfigManager_TypeInfo->static_fields->BannedPOIs;
    if (pSVar1 != (System_Collections_Generic_HashSet_EPointOfInterest__o *)0x0) {
      if (0 < (pSVar1->fields)._count) {
        pSVar1 = this->_bannedPois;
        if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(RemoteConfigManager_TypeInfo);
        }
        Sirenix_Utilities_LinqExtensions__AddRange<Int32Enum>
                  ((System_Collections_Generic_HashSet_T__o *)pSVar1,
                   (System_Collections_Generic_IEnumerable_T__o *)
                   RemoteConfigManager_TypeInfo->static_fields->BannedPOIs,
                   _Method_Sirenix_Utilities_LinqExtensions_AddRange<EPointOfInterest>__);
      }
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = World_WorldEvents_TypeInfo->static_fields->BeforeMapSetupStarted;
      if (__this_00 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_Event__Invoke(__this_00);
      }
      World_MapGeneration_MapGenerator__RecreateMap(__this);
      World_MapGeneration_MapGenerator__CheckCanStartMap(__this);
      return;
    }
  }
code_r0x0001806337bf:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6337d0


void World_MapGeneration_MapGenerator__RecreateMapForEndless
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  SeededRandom_Seed_o *pSVar1;
  SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *pSVar2;
  code *pcVar3;
  System_String_o *runSeed;
  
  this->_isMapInitialized = false;
  World_MapGeneration_MapGenerator__NukeMapElements(__this);
  World_MapGeneration_MapGenerator__NukeExistingMap(__this);
  World_MapGeneration_MapGenerator__RecreateMap(__this);
  pSVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
  if (pSVar1 != (SeededRandom_Seed_o *)0x0) {
    runSeed = (System_String_o *)
              (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                        (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
    pSVar2 = this->_heatAndHumidityRandomValue;
    if (pSVar2 != (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *)0x0) {
      EIC_Analytics_EndlessRunStartedEvent__Record
                (General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField,runSeed
                 ,(pSVar2->fields)._HeatPerlinSeed_k__BackingField,
                 (pSVar2->fields)._HumidityPerlinSeed_k__BackingField);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x633900


void World_MapGeneration_MapGenerator__RecreateMap
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  ushort uVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar5;
  System_Object_array *pSVar6;
  SeededRandom_Seed_o *pSVar7;
  System_Int32_array *pSVar8;
  System_Collections_Generic_List_IMapElement__o *pSVar9;
  System_Collections_Generic_List_IMapElement__c *pSVar10;
  Il2CppRuntimeInterfaceOffsetPair *pIVar11;
  ulonglong uVar12;
  code *pcVar13;
  bool bVar14;
  int32_t iVar15;
  uint uVar16;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar17;
  int iVar18;
  longlong lVar19;
  System_Collections_Generic_List_T__o *list;
  World_MapGeneration_Regions_Region_o *pWVar20;
  World_MapGeneration_Regions_RegionId_o regionPos;
  VirtualInvokeData *pVVar21;
  UnityEngine_MonoBehaviour_o *__this_00;
  ushort uVar22;
  uint uVar23;
  World_MapGeneration_Regions_RegionId_Fields WStackX_18;
  
  lVar19 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
    lVar19 = FUN_18044d630(lVar19);
  }
  lVar19 = *(longlong *)(*(longlong *)(lVar19 + 0xc0) + 0x10);
  if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
    lVar19 = FUN_18044d630(lVar19);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar19 + 0xb8) ==
      (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x000180633efc;
  World_TimeManagement_TimeManager__RestartTimer
            ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar19 + 0xb8));
  if (this->_ForceStartingSafeAreaToBeGrass_k__BackingField == false) {
    this->_forcedStartingArea = 0;
    pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar4 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (pWVar5 = (pWVar4->fields).super._gridCellTrackable,
       pWVar5 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) goto code_r0x000180633efc;
    iVar15 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                       (__this,(World_MapGeneration_GridCellId_o)
                               (pWVar5->fields)._currentGridCellId.fields);
    if (iVar15 != 3) goto code_r0x000180633c94;
    list = HashSetBasedSpawningPool__Get<GridCellId>
                     (_Method_ListBasedSpawningPool_Get<ETerrainType>__);
    lVar19 = _Method_System_Collections_Generic_List<ETerrainType>_Add__;
    if (list == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x000180633efc;
    piVar1 = &(list->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar6 = (list->fields)._items;
    if (pSVar6 == (System_Object_array *)0x0) goto code_r0x000180633efc;
    uVar23 = (list->fields)._size;
    if (uVar23 < (uint)pSVar6->max_length) {
      (list->fields)._size = uVar23 + 1;
      if (uVar23 < (uint)pSVar6->max_length) {
        *(undefined4 *)((longlong)pSVar6->m_Items + (longlong)(int)uVar23 * 4) = 1;
        goto code_r0x000180633b25;
      }
    }
    else {
      System_Collections_Generic_List<Int32Enum>__AddWithResize
                ((System_Collections_Generic_List_uint__o *)list,1,
                 *(MethodInfo_E79B40 **)(*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70))
      ;
code_r0x000180633b25:
      lVar19 = _Method_System_Collections_Generic_List<ETerrainType>_Add__;
      piVar1 = &(list->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar6 = (list->fields)._items;
      if (pSVar6 == (System_Object_array *)0x0) goto code_r0x000180633efc;
      uVar23 = (list->fields)._size;
      if (uVar23 < (uint)pSVar6->max_length) {
        (list->fields)._size = uVar23 + 1;
        if ((uint)pSVar6->max_length <= uVar23) goto code_r0x000180633f02;
        *(undefined4 *)((longlong)pSVar6->m_Items + (longlong)(int)uVar23 * 4) = 2;
      }
      else {
        System_Collections_Generic_List<Int32Enum>__AddWithResize
                  ((System_Collections_Generic_List_uint__o *)list,2,
                   *(MethodInfo_E79B40 **)
                    (*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70));
      }
      lVar19 = _Method_System_Collections_Generic_List<ETerrainType>_Add__;
      piVar1 = &(list->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar6 = (list->fields)._items;
      if (pSVar6 == (System_Object_array *)0x0) goto code_r0x000180633efc;
      uVar23 = (list->fields)._size;
      if (uVar23 < (uint)pSVar6->max_length) {
        (list->fields)._size = uVar23 + 1;
        if ((uint)pSVar6->max_length <= uVar23) goto code_r0x000180633f02;
        *(undefined4 *)((longlong)pSVar6->m_Items + (longlong)(int)uVar23 * 4) = 4;
      }
      else {
        System_Collections_Generic_List<Int32Enum>__AddWithResize
                  ((System_Collections_Generic_List_uint__o *)list,4,
                   *(MethodInfo_E79B40 **)
                    (*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70));
      }
      iVar18 = (list->fields)._size;
      pSVar7 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
      if (pSVar7 == (SeededRandom_Seed_o *)0x0) {
code_r0x000180633efc:
        /*NullRef*/ THROW();
        return;
      }
      pSVar8 = (pSVar7->fields).SeedValues;
      lVar19 = Singleton_get_Instance();
      if ((lVar19 == 0) || (pSVar8 == (System_Int32_array *)0x0)) goto code_r0x000180633efc;
      uVar12 = (longlong)*(int *)(lVar19 + 0x7c) % (longlong)(int)pSVar8->max_length;
      uVar23 = (uint)uVar12;
      uVar12 = uVar12 >> 0x1f;
      if ((((uVar12 & 1) != 0) || (uVar16 = (int)pSVar8->max_length - 1, (int)uVar23 <= (int)uVar16)
          ) && (uVar16 = uVar23, (uVar12 & 1) != 0)) {
        uVar16 = 0;
      }
      if (uVar16 < (uint)pSVar8->max_length) {
        SVar17 = System_Collections_Generic_List<Color32>__get_Item
                           ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)list,
                            pSVar8->m_Items[(int)uVar16] % iVar18,
                            _Method_System_Collections_Generic_List<ETerrainType>_get_Item__);
        this->_forcedStartingArea = (int32_t)SVar17.fields;
        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                  (list,_Method_ListBasedSpawningPool_Return<ETerrainType>__);
        goto code_r0x000180633c94;
      }
    }
code_r0x000180633f02:
    FUN_18044fdb0();
code_r0x000180633f08:
    FUN_18044fdc0();
code_r0x000180633f0e:
    FUN_18044fdc0();
  }
  else {
    this->_forcedStartingArea = 1;
code_r0x000180633c94:
    World_MapGeneration_MapGenerator__CheckNeedsToExpandWorldBox(__this,true);
    World_MapGeneration_MapGenerator__CheckNeedsToExpandRegions(__this,true);
    this->_isMapInitialized = true;
    WStackX_18.X = 0;
    WStackX_18.Y = 0;
    DebugHelpers_ForcedEvolutionPickerData___ctor
              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_18,0,0);
    pWVar20 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                        (__this,(World_MapGeneration_Regions_RegionId_o)WStackX_18,false);
    bVar14 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar14) {
      pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (pWVar4 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180633f0e;
      pWVar5 = (pWVar4->fields).super._gridCellTrackable;
      if (pWVar5 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)
      goto code_r0x000180633f08;
      regionPos = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                            (__this,(World_MapGeneration_GridCellId_o)
                                    (pWVar5->fields)._currentGridCellId.fields);
      pWVar20 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                          (__this,regionPos,false);
    }
    if (pWVar20 == (World_MapGeneration_Regions_Region_o *)0x0) goto code_r0x000180633f18;
    pSVar9 = (pWVar20->fields)._associatedMapElements;
    uVar23 = 0;
    if (pSVar9 != (System_Collections_Generic_List_IMapElement__o *)0x0) {
      do {
        iVar18 = FUN_180003600(0,
                               System_Collections_Generic_IReadOnlyCollection<IMapElement>_TypeInfo,
                               pSVar9);
        if (iVar18 <= (int)uVar23) {
          return;
        }
        pSVar10 = pSVar9->klass;
        uVar3._0_1_ = (pSVar10->_2).rank;
        uVar3._1_1_ = (pSVar10->_2).minimumAlignment;
        if (uVar3 != 0) {
          uVar22 = 0;
          pIVar11 = (pSVar10->_1).interfaceOffsets;
          do {
            if (pIVar11[uVar22].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IMapElement>_TypeInfo) {
              pVVar21 = &(pSVar10->vtable)._0_Equals + pIVar11[uVar22].offset;
              goto code_r0x000180633e32;
            }
            uVar22 = uVar22 + 1;
          } while (uVar22 < uVar3);
        }
        pVVar21 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar9,
                                System_Collections_Generic_IReadOnlyList<IMapElement>_TypeInfo,0);
code_r0x000180633e32:
        __this_00 = (UnityEngine_MonoBehaviour_o *)
                    (*pVVar21->methodPtr)(pSVar9,(ulonglong)uVar23,pVVar21->method);
        if (__this_00 != (UnityEngine_MonoBehaviour_o *)0x0) {
          bVar2 = (World_Items_FoodSpawner_TypeInfo->_2).naturalAligment;
          if ((bVar2 <= (__this_00->klass->_2).naturalAligment) &&
             ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
              (Il2CppClass *)World_Items_FoodSpawner_TypeInfo)) {
            UnityEngine_MonoBehaviour__Invoke(__this_00,_Str_TrySpawnFood,0.01);
          }
        }
        uVar23 = uVar23 + 1;
      } while( true );
    }
  }
  FUN_18044fdc0();
code_r0x000180633f18:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x627eb0


void World_MapGeneration_MapGenerator__CheckCanStartMap
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *pSVar2;
  MoreMountains_TopDownEngine_TopDownEngineEvent_StaticFields *pMVar3;
  code *pcVar4;
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_Fields aMStack_28 [2];
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar1 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    if ((pTVar1->fields).super._IsReady_k__BackingField != false) {
      return;
    }
    General_RunIDTracker__MarkNewRunStarted();
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pTVar1 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
    if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
      TriggerWhenReadyEvent__MarkReady(pTVar1);
      if (cRam0000000184bdf509 == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IPauseOnShowingUIScreen>_Clear__,0)
        ;
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_HashSet<IPauseOnShowingUIScreen>_get_Count__
                     );
        il2cpp_init_metadata(&World_UI_UIScreens_ScreenManagement_TypeInfo);
        cRam0000000184bdf509 = '\x01';
      }
      if (World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
          __isAllowedToFreezeGameOnPauseScreenShowing != true) {
        World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
        __isAllowedToFreezeGameOnPauseScreenShowing = true;
        if (World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
            __isAllowedToFreezeGameOnPauseScreenShowing == false) {
          pSVar2 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                   _activePausableScreenElements;
          if (pSVar2 != (System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *)0x0) {
            if ((pSVar2->fields)._count < 1) {
              return;
            }
            pSVar2 = World_UI_UIScreens_ScreenManagement_TypeInfo->static_fields->
                     _activePausableScreenElements;
            if (pSVar2 != (System_Collections_Generic_HashSet_IPauseOnShowingUIScreen__o *)0x0) {
              System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                        ((System_Collections_Generic_HashSet_T__o *)pSVar2,
                         _Method_System_Collections_Generic_HashSet<IPauseOnShowingUIScreen>_Clear__
                        );
              if (DAT_184be7417 == '\0') {
                il2cpp_init_metadata(&
                              Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__
                              ,0,0);
                il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
                il2cpp_init_metadata(&MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo);
                DAT_184be7417 = '\x01';
              }
              (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.
              EventType = 5;
              (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.
              OriginCharacter = (MoreMountains_TopDownEngine_Character_o *)0x0;
              func_0x00018044ee10(&(MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->
                                    static_fields->e).fields.OriginCharacter,0);
              pMVar3 = MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields;
              aMStack_28[0].Status = (pMVar3->e).fields.EventType;
              aMStack_28[0]._4_4_ = *(undefined4 *)&(pMVar3->e).fields.field_0x4;
              aMStack_28[0].SceneName = (System_String_o *)(pMVar3->e).fields.OriginCharacter;
              MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
                        ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)aMStack_28
                         ,
                         _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__
                        );
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x628a30


void World_MapGeneration_MapGenerator__CheckNeedsToExpandWorldBox
               (World_MapGeneration_MapGenerator_o *__this,bool force,MethodInfo *method)

{
  int iVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar3;
  World_MapGeneration_GridCellId_Fields WVar4;
  World_MapGeneration_GridCellId_Fields WVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  int iVar10;
  int32_t iVar11;
  int32_t xMax;
  int32_t yMin;
  int32_t yMax;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  UnityEngine_RectInt_Fields aUStack_48 [2];
  
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar3 = (pWVar2->fields).super._gridCellTrackable,
     pWVar3 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
    WVar4 = (pWVar3->fields)._currentGridCellId.fields;
    iVar12 = WVar4.X;
    iVar15 = WVar4.Y;
    if ((force) ||
       ((this->_isMapInitialized != force &&
        (((WVar5 = this->_lastCheckedPlayerGridGridCell.fields, WVar5.X != iVar12 ||
          (WVar5.Y != iVar15)) || (this->_currentVisibleGridBox.fields.m_Width < 1))))))
    {
      this->_lastCheckedPlayerGridGridCell.fields = WVar4;
      bVar9 = DebugGameOptions__get_ForceExpandTileMapRegionToBox();
      if (bVar9) {
        iVar14 = iVar12 - this->_numCellsToSidesOfPlayerToCreate;
        iVar12 = iVar12 + this->_numCellsToSidesOfPlayerToCreate;
        iVar13 = iVar15 - this->_numCellsAboveBelowPlayerToCreate;
        if (((iVar14 < this->_currentVisibleGridBox.fields.m_XMin) ||
            (this->_currentVisibleGridBox.fields.m_XMin < iVar12)) ||
           ((iVar13 < this->_currentVisibleGridBox.fields.m_YMin ||
            (this->_currentVisibleGridBox.fields.m_YMin < iVar12)))) {
          iVar15 = this->_numCellsAboveBelowPlayerToCreate + iVar15;
          uVar7._0_4_ = this->_currentVisibleGridBox.fields.m_XMin;
          uVar7._4_4_ = this->_currentVisibleGridBox.fields.m_YMin;
          uVar8._0_4_ = this->_currentVisibleGridBox.fields.m_Width;
          uVar8._4_4_ = this->_currentVisibleGridBox.fields.m_Height;
          iVar10 = FUN_180625320(&this->_currentVisibleGridBox,0);
          if (iVar10 < iVar14) {
            iVar14 = iVar10;
          }
          iVar10 = this->_currentVisibleGridBox.fields.m_XMin;
          iVar1 = this->_currentVisibleGridBox.fields.m_Width;
          iVar11 = System_Math__Max(iVar10,iVar1 + iVar10);
          this->_currentVisibleGridBox.fields.m_XMin = iVar14;
          this->_currentVisibleGridBox.fields.m_Width = iVar11 - iVar14;
          iVar14 = FUN_1806252b0(&this->_currentVisibleGridBox,0);
          if (iVar12 < iVar14) {
            iVar12 = iVar14;
          }
          this->_currentVisibleGridBox.fields.m_Width =
               iVar12 - this->_currentVisibleGridBox.fields.m_XMin;
          iVar12 = FUN_180625400(&this->_currentVisibleGridBox,0);
          if (iVar12 < iVar13) {
            iVar13 = iVar12;
          }
          iVar12 = this->_currentVisibleGridBox.fields.m_YMin;
          iVar14 = this->_currentVisibleGridBox.fields.m_Height;
          iVar11 = System_Math__Max(iVar12,iVar14 + iVar12);
          this->_currentVisibleGridBox.fields.m_YMin = iVar13;
          this->_currentVisibleGridBox.fields.m_Height = iVar11 - iVar13;
          iVar12 = FUN_180625390(&this->_currentVisibleGridBox,0);
          if (iVar15 < iVar12) {
            iVar15 = iVar12;
          }
          this->_currentVisibleGridBox.fields.m_Height =
               iVar15 - this->_currentVisibleGridBox.fields.m_YMin;
          iVar11 = FUN_180625320(&this->_currentVisibleGridBox,0);
          xMax = FUN_1806252b0(&this->_currentVisibleGridBox,0);
          yMin = FUN_180625400(&this->_currentVisibleGridBox,0);
          aUStack_48[0]._0_8_ = uVar7;
          aUStack_48[0]._8_8_ = uVar8;
          yMax = FUN_180625390(&this->_currentVisibleGridBox,0);
          World_MapGeneration_MapGenerator__ExpandBoxInCells
                    (__this,iVar11,xMax,yMin,yMax,(UnityEngine_RectInt_o *)aUStack_48);
        }
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62dc30


World_MapGeneration_GridCellId_o
World_MapGeneration_MapGenerator__GetPlayerGridPos
          (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  code *pcVar3;
  World_MapGeneration_GridCellId_o WVar4;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).super._gridCellTrackable,
     pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
    return (World_MapGeneration_GridCellId_o)(pWVar2->fields)._currentGridCellId.fields;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  WVar4.fields = (World_MapGeneration_GridCellId_Fields)(*pcVar3)();
  return (World_MapGeneration_GridCellId_o)WVar4.fields;
}


// RVA 0x62da90


World_MapGeneration_GridCellId_o
World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
          (World_MapGeneration_MapGenerator_o *__this,UnityEngine_Vector3_o *worldPos,
          MethodInfo *method)

{
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  code *pcVar1;
  World_MapGeneration_GridCellId_Fields *pWVar2;
  World_MapGeneration_GridCellId_o WVar3;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3Int_o aUStack_18 [2];
  
  __this_00 = this->_grassTileMap;
  if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    UStack_28.x = (worldPos->fields).x;
    UStack_28.y = (worldPos->fields).y;
    UStack_28.z = (worldPos->fields).z;
    pWVar2 = (World_MapGeneration_GridCellId_Fields *)
             UnityEngine_GridLayout__WorldToCell
                       (aUStack_18,(UnityEngine_GridLayout_o *)__this_00,
                        (UnityEngine_Vector3_o *)&UStack_28);
    return (World_MapGeneration_GridCellId_o)*pWVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  WVar3.fields = (World_MapGeneration_GridCellId_Fields)(*pcVar1)();
  return (World_MapGeneration_GridCellId_o)WVar3.fields;
}


// RVA 0x62c7d0


void World_MapGeneration_MapGenerator__ExpandBoxInCells
               (World_MapGeneration_MapGenerator_o *__this,int32_t xMin,int32_t xMax,int32_t yMin,
               int32_t yMax,UnityEngine_RectInt_o *prevBox,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  int32_t yPos;
  bool bVar3;
  
  if ((((prevBox->fields).m_XMin == 0) && ((prevBox->fields).m_YMin == 0)) &&
     ((prevBox->fields).m_Width == 0)) {
    bVar3 = (prevBox->fields).m_Height != 0;
  }
  else {
    bVar3 = true;
  }
  if (xMin <= xMax) {
    do {
      if ((bVar3) && (iVar2 = FUN_180625320(prevBox,0), iVar2 <= xMin)) {
        iVar2 = FUN_1806252b0(prevBox);
        bVar1 = xMin <= iVar2;
      }
      else {
        bVar1 = false;
      }
      yPos = yMin;
      if (yMin <= yMax) {
        do {
          if (((!bVar1) || (iVar2 = FUN_180625400(prevBox), yPos < iVar2)) ||
             (iVar2 = FUN_180625390(prevBox), iVar2 < yPos)) {
            World_MapGeneration_MapGenerator__CreateCell(__this,xMin,yPos);
          }
          yPos = yPos + 1;
        } while (yPos <= yMax);
      }
      xMin = xMin + 1;
    } while (xMin <= xMax);
  }
  return;
}


// RVA 0x630aa0


void World_MapGeneration_MapGenerator__InitializeReusableSurroundingTerrainCellMappings
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ETerrainType__ESurroundingTilesDirection__o *pSVar1;
  World_MapGeneration_ETerrainType_array *pWVar2;
  code *pcVar3;
  uint uVar4;
  
  if (cRam0000000184bddfe6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_Clear__
                 );
    il2cpp_init_metadata(&World_MapGeneration_ETerrainTypeExt_TypeInfo);
    cRam0000000184bddfe6 = '\x01';
  }
  pSVar1 = this->_reusableSurroundingTerrainCellMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_ETerrainType__ESurroundingTilesDirection__o *
                )0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               _Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_Clear__
              );
    if (*(int *)&(World_MapGeneration_ETerrainTypeExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_MapGeneration_ETerrainTypeExt_TypeInfo);
    }
    pWVar2 = World_MapGeneration_ETerrainTypeExt_TypeInfo->static_fields->PossibleTerrainTypes;
    if (pWVar2 != (World_MapGeneration_ETerrainType_array *)0x0) {
      uVar4 = 0;
      do {
        if ((int)pWVar2->max_length <= (int)uVar4) {
          return;
        }
        if ((uint)pWVar2->max_length <= uVar4) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (pWVar2->m_Items[(int)uVar4] != 0) {
          pSVar1 = this->_reusableSurroundingTerrainCellMappings;
          if (pSVar1 == (System_Collections_Generic_Dictionary_ETerrainType__ESurroundingTilesDirection__o
                         *)0x0) break;
          System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__Add
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                     pWVar2->m_Items[(int)uVar4],0,
                     _Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_Add__
                    );
        }
        uVar4 = uVar4 + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62d690


World_MapGeneration_TerrainTypeRuleTile_o *
World_MapGeneration_MapGenerator__GetBaseGroundTerrainTileForCell
          (World_MapGeneration_MapGenerator_o *__this,int32_t terrainType,int32_t xPos,int32_t yPos,
          MethodInfo *method)

{
  World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *__this_00;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar1;
  Il2CppClass *pIVar2;
  longlong *plVar3;
  longlong lVar4;
  code *pcVar5;
  int numVariations;
  int32_t iVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  World_MapGeneration_TerrainTypeRuleTile_o *pWVar9;
  ushort uVar10;
  float fVar11;
  
  if (cRam0000000184bddfe7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<TerrainTypeRuleTile>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<TerrainTypeRuleTile>_TypeInfo);
    cRam0000000184bddfe7 = '\x01';
  }
  __this_00 = this->_terrainDataMappings;
  if (__this_00 != (World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *)0x0) {
    pIVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                        terrainType,
                        _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                       );
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (pSVar1 = this->_groundTileAllowSpawningFastPerlinNoiseRandom,
       pSVar1 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)) {
      pIVar2 = pIVar7[1].klass;
      fVar11 = SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_Clamp01
                         (pSVar1,xPos,yPos);
      if (pIVar2 != (Il2CppClass *)0x0) {
        pWVar9 = (World_MapGeneration_TerrainTypeRuleTile_o *)(pIVar2->_1).this_arg.data;
        if (fVar11 <= (float)(pIVar2->_1).byval_arg.bits) {
          plVar3 = *(longlong **)&(pIVar2->_1).this_arg.bits;
          if (plVar3 == (longlong *)0x0) goto code_r0x00018062d80d;
          numVariations =
               FUN_180003600(0,
                             System_Collections_Generic_IReadOnlyCollection<TerrainTypeRuleTile>_TypeInfo
                             ,plVar3);
          if (0 < numVariations) {
            pSVar1 = this->_groundTileVariationFastPerlinNoiseRandom;
            if (pSVar1 == (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)
            goto code_r0x00018062d80d;
            iVar6 = SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetVariationAtPosition
                              (pSVar1,xPos,yPos,numVariations);
            lVar4 = *plVar3;
            if (*(ushort *)(lVar4 + 0x12e) != 0) {
              uVar10 = 0;
              do {
                if (*(System_Collections_Generic_IReadOnlyList_TerrainTypeRuleTile__c **)
                     (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                    System_Collections_Generic_IReadOnlyList<TerrainTypeRuleTile>_TypeInfo) {
                  puVar8 = (undefined8 *)
                           ((longlong)
                            *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) *
                            0x10 + 0x138 + lVar4);
                  goto code_r0x00018062d7d3;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < *(ushort *)(lVar4 + 0x12e));
            }
            puVar8 = (undefined8 *)
                     FUN_18044cf50(plVar3,
                                   System_Collections_Generic_IReadOnlyList<TerrainTypeRuleTile>_TypeInfo
                                   ,0);
code_r0x00018062d7d3:
            pWVar9 = (World_MapGeneration_TerrainTypeRuleTile_o *)
                     (*(code *)*puVar8)(plVar3,iVar6,puVar8[1]);
          }
        }
        return pWVar9;
      }
    }
  }
code_r0x00018062d80d:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pWVar9 = (World_MapGeneration_TerrainTypeRuleTile_o *)(*pcVar5)();
  return pWVar9;
}


// RVA 0x62aad0


void World_MapGeneration_MapGenerator__CreateCell
               (World_MapGeneration_MapGenerator_o *__this,int32_t xPos,int32_t yPos,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *pSVar1;
  System_Collections_Generic_Stack_GridCellId__o *__this_00;
  code *pcVar2;
  UnityEngine_UIElements_UIR_EntryPreProcessor_AllocSize_o item;
  World_MapGeneration_GridCellId_o gridCellId;
  bool bVar3;
  int32_t terrainType;
  World_MapGeneration_TerrainTypeRuleTile_o *terrainTypeRuleTile;
  World_MapGeneration_GridCellId_Fields WStack_28;
  undefined8 uStack_20;
  World_MapGeneration_GridCellId_Fields WStack_18;
  undefined8 uStack_10;
  
  if (cRam0000000184bddfe8 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>__ctor__
                 );
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<GridCellId>_Push__);
    cRam0000000184bddfe8 = '\x01';
  }
  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
  }
  pSVar1 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
  if (pSVar1 != (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
                 *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<ulong__KeyValuePair<Int32Enum__object>>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       CONCAT44(xPos,yPos),
                       _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_ContainsKey__
                      );
    if (!bVar3) {
      WStack_28.Y = yPos;
      WStack_28.X = xPos;
      terrainType = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                              (__this,(World_MapGeneration_GridCellId_o)WStack_28)
      ;
      terrainTypeRuleTile =
           World_MapGeneration_MapGenerator__GetBaseGroundTerrainTileForCell
                     (__this,terrainType,xPos,yPos);
      pSVar1 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
      WStack_28.X = 0;
      WStack_28.Y = 0;
      uStack_20 = 0;
      System_ValueTuple<int__object>___ctor
                ((UnityEngine_VFX_VFXOutputEventArgs_o *)&WStack_28,terrainType,
                 (UnityEngine_VFX_VFXEventAttribute_o *)terrainTypeRuleTile,
                 _Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>__ctor__
                );
      if (pSVar1 == (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
                     *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      WStack_18 = WStack_28;
      uStack_10 = uStack_20;
      System_Collections_Generic_Dictionary<ulong__KeyValuePair<Int32Enum__object>>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,CONCAT44(xPos,yPos)
                 ,(System_Collections_Generic_KeyValuePair_Int32Enum__object__o *)&WStack_18,
                 _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_set_Item__
                );
      if (this->_isMapInitialized == false) {
        gridCellId.fields.Y = yPos;
        gridCellId.fields.X = xPos;
        World_MapGeneration_MapGenerator__DoCreateCellVisualsFromKnownData
                  (__this,gridCellId,terrainType,terrainTypeRuleTile);
      }
      else {
        __this_00 = this->_visualTerrainGridCellsToCreate;
        if (__this_00 == (System_Collections_Generic_Stack_GridCellId__o *)0x0)
        goto code_r0x00018062aca1;
        item.fields.indexCount = yPos;
        item.fields.vertexCount = xPos;
        System_Collections_Generic_Stack<GridCellId>__Push
                  ((System_Collections_Generic_Stack_EntryPreProcessor_AllocSize__o *)__this_00,item
                   ,_Method_System_Collections_Generic_Stack<GridCellId>_Push__);
      }
    }
    return;
  }
code_r0x00018062aca1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6356b0


bool World_MapGeneration_MapGenerator__TryCreateNextVisualCell
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Stack_GridCellId__o *__this_00;
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  World_MapGeneration_GridCellId_Fields aWStackX_8 [4];
  System_Collections_Generic_KeyValuePair_Int32Enum__object__Fields SStack_18;
  
  if (cRam0000000184bddfe9 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>_get_Value__
                 );
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<GridCellId>_TryPop__);
    cRam0000000184bddfe9 = '\x01';
  }
  __this_00 = this->_visualTerrainGridCellsToCreate;
  aWStackX_8[0].X = 0;
  aWStackX_8[0].Y = 0;
  SStack_18.key = 0;
  SStack_18._4_4_ = 0;
  SStack_18.value = (Il2CppObject *)0x0;
  if (__this_00 != (System_Collections_Generic_Stack_GridCellId__o *)0x0) {
    bVar2 = System_Collections_Generic_Stack<GridCellId>__TryPop
                      ((System_Collections_Generic_Stack_EntryPreProcessor_AllocSize__o *)__this_00,
                       (UnityEngine_UIElements_UIR_EntryPreProcessor_AllocSize_o *)aWStackX_8,
                       _Method_System_Collections_Generic_Stack<GridCellId>_TryPop__);
    if (!bVar2) {
      return false;
    }
    if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
    }
    __this_01 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
    if (__this_01 !=
        (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
         *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary<ulong__KeyValuePair<Int32Enum__object>>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                         CONCAT44(aWStackX_8[0].X,aWStackX_8[0].Y),
                         (System_Collections_Generic_KeyValuePair_Int32Enum__object__o *)&SStack_18,
                         _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                        );
      if (bVar2) {
        World_MapGeneration_MapGenerator__DoCreateCellVisualsFromKnownData
                  (__this,(World_MapGeneration_GridCellId_o)aWStackX_8[0],SStack_18.key,
                   (World_MapGeneration_TerrainTypeRuleTile_o *)SStack_18.value);
      }
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x62b8a0


void World_MapGeneration_MapGenerator__DoCreateCellVisualsFromKnownData
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,int32_t terrainType,
               World_MapGeneration_TerrainTypeRuleTile_o *terrainTypeRuleTile,MethodInfo *method)

{
  System_Collections_Generic_HashSet_GridCellId__o *__this_00;
  code *pcVar1;
  World_MapGeneration_GridCellId_o gridCellId_00;
  World_MapGeneration_GridCellId_o gridCellId_01;
  World_MapGeneration_GridCellId_o gridCellId_02;
  World_MapGeneration_GridCellId_o gridCellId_03;
  World_MapGeneration_GridCellId_o gridCellId_04;
  World_MapGeneration_GridCellId_o gridCellId_05;
  int32_t iVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int32_t iVar11;
  int32_t iVar12;
  int32_t iVar13;
  int32_t iVar14;
  int32_t iVar15;
  int32_t iVar16;
  int32_t iVar17;
  UnityEngine_Tilemaps_Tilemap_o *__this_01;
  UnityEngine_Vector2Int_o UVar18;
  int iVar19;
  byte bVar20;
  World_MapGeneration_GridCellId_o WStackX_10;
  bool bStack_68;
  UnityEngine_Vector3Int_o UStack_58;
  UnityEngine_Vector3Int_o UStack_48;
  
  __this_01 = World_MapGeneration_MapGenerator__GetAssociatedGroundTileMap
                        (__this,terrainType);
  if (__this_01 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  WStackX_10.fields.Y = gridCellId.fields.Y;
  iVar2 = WStackX_10.fields.Y;
  iVar19 = gridCellId.fields.X;
  UnityEngine_Tilemaps_Tilemap__SetTile
            (__this_01,(UnityEngine_Vector3Int_o *)&stack0xffffffffffffffc8,
             (UnityEngine_Tilemaps_TileBase_o *)terrainTypeRuleTile);
  if (cRam0000000184bddfea == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<GridCellId>_Add__,gridCellId.fields,
                  terrainType,0);
    cRam0000000184bddfea = '\x01';
  }
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar18 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (1);
  WStackX_10.fields.Y = UVar18.fields.m_Y + WStackX_10.fields.Y;
  WStackX_10.fields.X = UVar18.fields.m_X + iVar19;
  iVar11 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,WStackX_10);
  bVar20 = iVar11 != terrainType;
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar18 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (2);
  WStackX_10.fields.Y = UVar18.fields.m_Y + iVar2;
  WStackX_10.fields.X = UVar18.fields.m_X + iVar19;
  iVar12 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,WStackX_10);
  if (iVar12 != terrainType) {
    bVar20 = (iVar11 != terrainType) + 2;
  }
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar18 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (4);
  UStack_58.fields.m_X = UVar18.fields.m_X + iVar19;
  UStack_58.fields.m_Y = UVar18.fields.m_Y + iVar2;
  gridCellId_00.fields.Y = UStack_58.fields.m_Y;
  gridCellId_00.fields.X = UStack_58.fields.m_X;
  iVar13 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_00);
  bVar3 = bVar20 | 4;
  if (iVar13 == terrainType) {
    bVar3 = bVar20;
  }
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar18 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (8);
  UStack_58.fields.m_X = UVar18.fields.m_X + iVar19;
  UStack_58.fields.m_Y = UVar18.fields.m_Y + iVar2;
  gridCellId_01.fields.Y = UStack_58.fields.m_Y;
  gridCellId_01.fields.X = UStack_58.fields.m_X;
  iVar14 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_01);
  bVar20 = bVar3 | 8;
  if (iVar14 == terrainType) {
    bVar20 = bVar3;
  }
  if (bVar20 == 0xf) {
    if ((iVar11 != iVar12) || (iVar12 != iVar13)) goto code_r0x00018062cfef;
    if (iVar13 == iVar14) {
      UStack_58.fields.m_Y = iVar2;
      UStack_58.fields.m_Z = 0;
      UStack_58.fields.m_X = iVar19;
      bVar4 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_58,terrainType,0xf);
      if (bVar4) goto code_r0x00018062d4b3;
      goto code_r0x00018062cfe8;
    }
code_r0x00018062d02a:
    if ((((bVar20 & 0xe) != 0) && (iVar12 == iVar13)) && (iVar13 == iVar14)) {
      UStack_58.fields.m_Z = 0;
      UStack_58.fields.m_Y = iVar2;
      UStack_58.fields.m_X = iVar19;
      bVar4 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_58,terrainType,0xe);
      if (bVar4) goto code_r0x00018062d0a9;
    }
    if (((bVar3 != 0) && (iVar12 == iVar13)) && (iVar13 == iVar11)) {
      UStack_58.fields.m_Y = iVar2;
      UStack_58.fields.m_Z = 0;
      UStack_58.fields.m_X = iVar19;
      bVar4 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_58,terrainType,7);
      if (bVar4) goto code_r0x00018062d0a9;
    }
    if ((((bVar20 & 0xb) == 0) || (iVar12 != iVar14)) || (iVar14 != iVar11)) {
      bVar4 = false;
    }
    else {
      UStack_58.fields.m_Y = iVar2;
      UStack_58.fields.m_Z = 0;
      UStack_58.fields.m_X = iVar19;
      bVar4 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_58,terrainType,0xb);
    }
  }
  else {
code_r0x00018062cfe8:
    if ((bVar20 & 0xd) == 0) goto code_r0x00018062d02a;
code_r0x00018062cfef:
    if ((iVar11 != iVar13) || (iVar13 != iVar14)) goto code_r0x00018062d02a;
    UStack_58.fields.m_Z = 0;
    UStack_58.fields.m_Y = iVar2;
    UStack_58.fields.m_X = iVar19;
    bVar4 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,&UStack_58,terrainType,0xd);
    if (!bVar4) goto code_r0x00018062d02a;
code_r0x00018062d0a9:
    bVar4 = true;
  }
  if (bVar4 != false) goto code_r0x00018062d4b3;
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar18 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (5);
  UStack_58.fields.m_X = UVar18.fields.m_X + iVar19;
  UStack_58.fields.m_Y = UVar18.fields.m_Y + iVar2;
  gridCellId_02.fields.Y = UStack_58.fields.m_Y;
  gridCellId_02.fields.X = UStack_58.fields.m_X;
  iVar15 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_02);
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar18 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (9);
  UStack_58.fields.m_X = UVar18.fields.m_X + iVar19;
  UStack_58.fields.m_Y = UVar18.fields.m_Y + iVar2;
  gridCellId_03.fields.Y = UStack_58.fields.m_Y;
  gridCellId_03.fields.X = UStack_58.fields.m_X;
  iVar16 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_03);
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar18 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (6);
  UStack_58.fields.m_X = UVar18.fields.m_X + iVar19;
  UStack_58.fields.m_Y = UVar18.fields.m_Y + iVar2;
  gridCellId_04.fields.Y = UStack_58.fields.m_Y;
  gridCellId_04.fields.X = UStack_58.fields.m_X;
  iVar17 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_04);
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar18 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (10);
  UStack_58.fields.m_X = UVar18.fields.m_X + iVar19;
  UStack_58.fields.m_Y = UVar18.fields.m_Y + iVar2;
  gridCellId_05.fields.Y = UStack_58.fields.m_Y;
  gridCellId_05.fields.X = UStack_58.fields.m_X;
  UStack_58.fields.m_X =
       World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                 (__this,gridCellId_05);
  if ((((iVar11 == terrainType) || (iVar13 == terrainType)) || (iVar15 == terrainType)) ||
     (iVar11 != iVar13)) {
    bVar4 = false;
    if (iVar11 != terrainType) goto code_r0x00018062d2c7;
code_r0x00018062d308:
    bVar5 = false;
  }
  else {
    if (iVar13 == iVar15) {
      UStack_48.fields.m_Z = 0;
      UStack_48.fields.m_Y = iVar2;
      UStack_48.fields.m_X = iVar19;
      bVar4 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_48,terrainType,5);
    }
    else {
      bVar4 = false;
    }
code_r0x00018062d2c7:
    if (((iVar14 == terrainType) || (iVar16 == terrainType)) ||
       ((iVar11 != iVar14 || (iVar14 != iVar16)))) goto code_r0x00018062d308;
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar2;
    UStack_48.fields.m_X = iVar19;
    bVar5 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,&UStack_48,terrainType,9);
  }
  if (((iVar12 == terrainType) || (iVar13 == terrainType)) ||
     ((iVar17 == terrainType || (iVar12 != iVar13)))) {
    bVar6 = false;
    if (iVar12 != terrainType) goto code_r0x00018062d364;
code_r0x00018062d3a6:
    bVar7 = false;
  }
  else {
    if (iVar13 == iVar17) {
      UStack_48.fields.m_Z = 0;
      UStack_48.fields.m_Y = iVar2;
      UStack_48.fields.m_X = iVar19;
      bVar6 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_48,terrainType,6);
    }
    else {
      bVar6 = false;
    }
code_r0x00018062d364:
    if ((((iVar14 == terrainType) || (UStack_58.fields.m_X == terrainType)) || (iVar12 != iVar14))
       || (iVar14 != UStack_58.fields.m_X)) goto code_r0x00018062d3a6;
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar2;
    UStack_48.fields.m_X = iVar19;
    bVar7 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,&UStack_48,terrainType,10);
  }
  if ((bVar4 == false) && (bVar5 == false)) {
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar2;
    UStack_48.fields.m_X = iVar19;
    bVar8 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,&UStack_48,terrainType,1);
  }
  else {
    bVar8 = false;
  }
  if ((bVar6 == false) && (bVar7 == false)) {
    UStack_48.fields.m_Y = iVar2;
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_X = iVar19;
    bVar9 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,&UStack_48,terrainType,2);
  }
  else {
    bVar9 = false;
  }
  if ((bVar4 == false) && (bVar6 == false)) {
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar2;
    UStack_48.fields.m_X = iVar19;
    bStack_68 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                          (__this,&UStack_48,terrainType,4);
  }
  else {
    bStack_68 = false;
  }
  if ((bVar5 == false) && (bVar7 == false)) {
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar2;
    UStack_48.fields.m_X = iVar19;
    bVar10 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                       (__this,&UStack_48,terrainType,8);
  }
  else {
    bVar10 = false;
  }
  if (((((((bVar4 == false && bVar5 == false) && bVar6 == false) && bVar7 == false) &&
        bVar9 == false) && bStack_68 == false) && bVar8 == false) && bVar10 == false) {
    return;
  }
code_r0x00018062d4b3:
  __this_00 = this->_tilesNoLongerAllowedDecorations;
  if (__this_00 != (System_Collections_Generic_HashSet_GridCellId__o *)0x0) {
    System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
              (__this_00,gridCellId,_Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62cda0


void World_MapGeneration_MapGenerator__GenerateTileBordersForGridCell
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,int32_t terrainType,MethodInfo *method)

{
  System_Collections_Generic_HashSet_GridCellId__o *__this_00;
  code *pcVar1;
  int iVar2;
  World_MapGeneration_GridCellId_o gridCellId_00;
  World_MapGeneration_GridCellId_o gridCellId_01;
  World_MapGeneration_GridCellId_o gridCellId_02;
  World_MapGeneration_GridCellId_o gridCellId_03;
  World_MapGeneration_GridCellId_o gridCellId_04;
  World_MapGeneration_GridCellId_o gridCellId_05;
  int32_t iVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int32_t iVar12;
  int32_t iVar13;
  int32_t iVar14;
  int32_t iVar15;
  int32_t iVar16;
  int32_t iVar17;
  int32_t iVar18;
  UnityEngine_Vector2Int_o UVar19;
  byte bVar20;
  World_MapGeneration_GridCellId_o WStackX_10;
  bool bStack_68;
  UnityEngine_Vector3Int_o UStack_58;
  UnityEngine_Vector3Int_o UStack_48;
  
  WStackX_10.fields.Y = gridCellId.fields.Y;
  iVar3 = WStackX_10.fields.Y;
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar19 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (1);
  iVar2 = gridCellId.fields.X;
  WStackX_10.fields.Y = UVar19.fields.m_Y + WStackX_10.fields.Y;
  WStackX_10.fields.X = UVar19.fields.m_X + iVar2;
  iVar12 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,WStackX_10);
  bVar20 = iVar12 != terrainType;
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar19 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (2);
  WStackX_10.fields.Y = UVar19.fields.m_Y + iVar3;
  WStackX_10.fields.X = UVar19.fields.m_X + iVar2;
  iVar13 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,WStackX_10);
  if (iVar13 != terrainType) {
    bVar20 = (iVar12 != terrainType) + 2;
  }
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar19 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (4);
  UStack_58.fields.m_X = UVar19.fields.m_X + iVar2;
  UStack_58.fields.m_Y = UVar19.fields.m_Y + iVar3;
  gridCellId_00.fields.Y = UStack_58.fields.m_Y;
  gridCellId_00.fields.X = UStack_58.fields.m_X;
  iVar14 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_00);
  bVar4 = bVar20 | 4;
  if (iVar14 == terrainType) {
    bVar4 = bVar20;
  }
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar19 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (8);
  UStack_58.fields.m_X = UVar19.fields.m_X + iVar2;
  UStack_58.fields.m_Y = UVar19.fields.m_Y + iVar3;
  gridCellId_01.fields.Y = UStack_58.fields.m_Y;
  gridCellId_01.fields.X = UStack_58.fields.m_X;
  iVar15 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_01);
  bVar20 = bVar4 | 8;
  if (iVar15 == terrainType) {
    bVar20 = bVar4;
  }
  if (bVar20 == 0xf) {
    if ((iVar12 != iVar13) || (iVar13 != iVar14)) goto code_r0x00018062cfef;
    if (iVar14 == iVar15) {
      UStack_58.fields.m_Y = iVar3;
      UStack_58.fields.m_Z = 0;
      UStack_58.fields.m_X = iVar2;
      bVar5 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_58,terrainType,0xf);
      if (bVar5) goto code_r0x00018062d4b3;
      goto code_r0x00018062cfe8;
    }
code_r0x00018062d02a:
    if ((((bVar20 & 0xe) != 0) && (iVar13 == iVar14)) && (iVar14 == iVar15)) {
      UStack_58.fields.m_Z = 0;
      UStack_58.fields.m_Y = iVar3;
      UStack_58.fields.m_X = iVar2;
      bVar5 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_58,terrainType,0xe);
      if (bVar5) goto code_r0x00018062d0a9;
    }
    if (((bVar4 != 0) && (iVar13 == iVar14)) && (iVar14 == iVar12)) {
      UStack_58.fields.m_Y = iVar3;
      UStack_58.fields.m_Z = 0;
      UStack_58.fields.m_X = iVar2;
      bVar5 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_58,terrainType,7);
      if (bVar5) goto code_r0x00018062d0a9;
    }
    if ((((bVar20 & 0xb) == 0) || (iVar13 != iVar15)) || (iVar15 != iVar12)) {
      bVar5 = false;
    }
    else {
      UStack_58.fields.m_Y = iVar3;
      UStack_58.fields.m_Z = 0;
      UStack_58.fields.m_X = iVar2;
      bVar5 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_58,terrainType,0xb);
    }
  }
  else {
code_r0x00018062cfe8:
    if ((bVar20 & 0xd) == 0) goto code_r0x00018062d02a;
code_r0x00018062cfef:
    if ((iVar12 != iVar14) || (iVar14 != iVar15)) goto code_r0x00018062d02a;
    UStack_58.fields.m_Z = 0;
    UStack_58.fields.m_Y = iVar3;
    UStack_58.fields.m_X = iVar2;
    bVar5 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,&UStack_58,terrainType,0xd);
    if (!bVar5) goto code_r0x00018062d02a;
code_r0x00018062d0a9:
    bVar5 = true;
  }
  if (bVar5 != false) goto code_r0x00018062d4b3;
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar19 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (5);
  UStack_58.fields.m_X = UVar19.fields.m_X + iVar2;
  UStack_58.fields.m_Y = UVar19.fields.m_Y + iVar3;
  gridCellId_02.fields.Y = UStack_58.fields.m_Y;
  gridCellId_02.fields.X = UStack_58.fields.m_X;
  iVar16 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_02);
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar19 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (9);
  UStack_58.fields.m_X = UVar19.fields.m_X + iVar2;
  UStack_58.fields.m_Y = UVar19.fields.m_Y + iVar3;
  gridCellId_03.fields.Y = UStack_58.fields.m_Y;
  gridCellId_03.fields.X = UStack_58.fields.m_X;
  iVar17 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_03);
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar19 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (6);
  UStack_58.fields.m_X = UVar19.fields.m_X + iVar2;
  UStack_58.fields.m_Y = UVar19.fields.m_Y + iVar3;
  gridCellId_04.fields.Y = UStack_58.fields.m_Y;
  gridCellId_04.fields.X = UStack_58.fields.m_X;
  iVar18 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                     (__this,gridCellId_04);
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar19 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                     (10);
  UStack_58.fields.m_X = UVar19.fields.m_X + iVar2;
  UStack_58.fields.m_Y = UVar19.fields.m_Y + iVar3;
  gridCellId_05.fields.Y = UStack_58.fields.m_Y;
  gridCellId_05.fields.X = UStack_58.fields.m_X;
  UStack_58.fields.m_X =
       World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                 (__this,gridCellId_05);
  if ((((iVar12 == terrainType) || (iVar14 == terrainType)) || (iVar16 == terrainType)) ||
     (iVar12 != iVar14)) {
    bVar5 = false;
    if (iVar12 != terrainType) goto code_r0x00018062d2c7;
code_r0x00018062d308:
    bVar6 = false;
  }
  else {
    if (iVar14 == iVar16) {
      UStack_48.fields.m_Z = 0;
      UStack_48.fields.m_Y = iVar3;
      UStack_48.fields.m_X = iVar2;
      bVar5 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_48,terrainType,5);
    }
    else {
      bVar5 = false;
    }
code_r0x00018062d2c7:
    if (((iVar15 == terrainType) || (iVar17 == terrainType)) ||
       ((iVar12 != iVar15 || (iVar15 != iVar17)))) goto code_r0x00018062d308;
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar3;
    UStack_48.fields.m_X = iVar2;
    bVar6 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,&UStack_48,terrainType,9);
  }
  if (((iVar13 == terrainType) || (iVar14 == terrainType)) ||
     ((iVar18 == terrainType || (iVar13 != iVar14)))) {
    bVar7 = false;
    if (iVar13 != terrainType) goto code_r0x00018062d364;
code_r0x00018062d3a6:
    bVar8 = false;
  }
  else {
    if (iVar14 == iVar18) {
      UStack_48.fields.m_Z = 0;
      UStack_48.fields.m_Y = iVar3;
      UStack_48.fields.m_X = iVar2;
      bVar7 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                        (__this,&UStack_48,terrainType,6);
    }
    else {
      bVar7 = false;
    }
code_r0x00018062d364:
    if ((((iVar15 == terrainType) || (UStack_58.fields.m_X == terrainType)) || (iVar13 != iVar15))
       || (iVar15 != UStack_58.fields.m_X)) goto code_r0x00018062d3a6;
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar3;
    UStack_48.fields.m_X = iVar2;
    bVar8 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,&UStack_48,terrainType,10);
  }
  if ((bVar5 == false) && (bVar6 == false)) {
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar3;
    UStack_48.fields.m_X = iVar2;
    bVar9 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,&UStack_48,terrainType,1);
  }
  else {
    bVar9 = false;
  }
  if ((bVar7 == false) && (bVar8 == false)) {
    UStack_48.fields.m_Y = iVar3;
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_X = iVar2;
    bVar10 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                       (__this,&UStack_48,terrainType,2);
  }
  else {
    bVar10 = false;
  }
  if ((bVar5 == false) && (bVar7 == false)) {
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar3;
    UStack_48.fields.m_X = iVar2;
    bStack_68 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                          (__this,&UStack_48,terrainType,4);
  }
  else {
    bStack_68 = false;
  }
  if ((bVar6 == false) && (bVar8 == false)) {
    UStack_48.fields.m_Z = 0;
    UStack_48.fields.m_Y = iVar3;
    UStack_48.fields.m_X = iVar2;
    bVar11 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                       (__this,&UStack_48,terrainType,8);
  }
  else {
    bVar11 = false;
  }
  if (((((((bVar5 == false && bVar6 == false) && bVar7 == false) && bVar8 == false) &&
        bVar10 == false) && bStack_68 == false) && bVar9 == false) && bVar11 == false) {
    return;
  }
code_r0x00018062d4b3:
  __this_00 = this->_tilesNoLongerAllowedDecorations;
  if (__this_00 != (System_Collections_Generic_HashSet_GridCellId__o *)0x0) {
    System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
              (__this_00,gridCellId,_Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x635650


bool World_MapGeneration_MapGenerator__TryAddSurroundedOverlayTerrain
               (World_MapGeneration_MapGenerator_o *__this,UnityEngine_Vector3Int_o *tilePos,
               int32_t currentState,int32_t desiredStateToCheck,int32_t ownTerrain,
               int32_t neighbourTerrainA,int32_t neighbourTerrainB,int32_t neighbourTerrainC,
               MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Vector3Int_Fields aUStack_18 [2];
  
  if ((((desiredStateToCheck & currentState) != 0) && (neighbourTerrainA == neighbourTerrainB)) &&
     (neighbourTerrainB == neighbourTerrainC)) {
    aUStack_18[0].m_X = (tilePos->fields).m_X;
    aUStack_18[0].m_Y = (tilePos->fields).m_Y;
    aUStack_18[0].m_Z = (tilePos->fields).m_Z;
    bVar1 = World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
                      (__this,(UnityEngine_Vector3Int_o *)aUStack_18,ownTerrain,desiredStateToCheck);
    return bVar1;
  }
  return false;
}


// RVA 0x628e30


bool World_MapGeneration_MapGenerator__CheckTerrainsAreSameType
               (undefined8 param_1,int param_2,int param_3)

{
  return param_2 == param_3;
}


// RVA 0x628e60


bool World_MapGeneration_MapGenerator__CheckTerrainsAreSameType
               (World_MapGeneration_MapGenerator_o *__this,int32_t a,int32_t b,int32_t c,
               MethodInfo *method)

{
  if (a != b) {
    return false;
  }
  return b == c;
}


// RVA 0x628e40


bool World_MapGeneration_MapGenerator__CheckTerrainsAreSameType
               (World_MapGeneration_MapGenerator_o *__this,int32_t a,int32_t b,int32_t c,int32_t d,
               MethodInfo *method)

{
  if ((a == b) && (b == c)) {
    return c == d;
  }
  return false;
}


// RVA 0x628da0


bool World_MapGeneration_MapGenerator__CheckTerrainMatches
               (World_MapGeneration_MapGenerator_o *__this,UnityEngine_Vector3Int_o *currentTilePos,
               int32_t currentTerrainType,int32_t direction,int32_t *newTerrainType,
               MethodInfo *method)

{
  World_MapGeneration_GridCellId_o gridCellId;
  int32_t iVar1;
  UnityEngine_Vector2Int_o UVar2;
  
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar2 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                    (direction);
  gridCellId.fields.Y = UVar2.fields.m_Y + (currentTilePos->fields).m_Y;
  gridCellId.fields.X = (currentTilePos->fields).m_X + UVar2.fields.m_X;
  iVar1 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                    (__this,gridCellId);
  *newTerrainType = iVar1;
  return iVar1 == currentTerrainType;
}


// RVA 0x635390


bool World_MapGeneration_MapGenerator__TryAddBorderOverlayTileInDirection
               (World_MapGeneration_MapGenerator_o *__this,UnityEngine_Vector3Int_o *currentTilePos,
               int32_t currentTerrainType,int32_t direction,MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *__this_00;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this_01;
  code *pcVar2;
  World_MapGeneration_GridCellId_o gridCellId;
  bool bVar3;
  undefined1 uVar4;
  int32_t key;
  UnityEngine_Vector2Int_o UVar5;
  World_MapGeneration_CustomTiles_TerrainTileMapData_o *__this_02;
  SeededRandom_IRandomFloatProvider_o *randomProvider;
  System_Type_o *arg0;
  undefined8 uVar6;
  Il2CppObject *arg1;
  System_String_o *pSVar7;
  System_NotSupportedException_o *__this_03;
  UnityEngine_Tilemaps_Tilemap_o *__this_04;
  int32_t aiStackX_18 [2];
  World_MapGeneration_CustomTiles_TerrainOverlayTile_o *apWStack_38 [2];
  UnityEngine_Vector3Int_Fields UStack_28;
  
  if (cRam0000000184bddfec == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                 );
    cRam0000000184bddfec = '\x01';
  }
  iVar1 = (currentTilePos->fields).m_X;
  apWStack_38[0] = (World_MapGeneration_CustomTiles_TerrainOverlayTile_o *)0x0;
  if (*(int *)&(World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  UVar5 = World_MapGeneration_CustomTiles_ESurroundingTilesDirectionExt__GetPosOffset
                    (direction);
  gridCellId.fields.Y = UVar5.fields.m_Y + (currentTilePos->fields).m_Y;
  gridCellId.fields.X = UVar5.fields.m_X + iVar1;
  key = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                  (__this,gridCellId);
  if (key == currentTerrainType) {
    return false;
  }
  __this_00 = this->_terrainDataMappings;
  if (__this_00 != (World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *)0x0) {
    __this_02 = (World_MapGeneration_CustomTiles_TerrainTileMapData_o *)
                System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                           _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                          );
    __this_01 = this->_borderTilesToUse_BasicPerlinNoiseRandom;
    if ((__this_01 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0) &&
       (randomProvider =
             SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomFloatProvider
                       (__this_01,(currentTilePos->fields).m_X,(currentTilePos->fields).m_Y,0.0),
       __this_02 != (World_MapGeneration_CustomTiles_TerrainTileMapData_o *)0x0)) {
      bVar3 = World_MapGeneration_CustomTiles_TerrainTileMapData__TryGetOverlayTilesForTerrain
                        (__this_02,currentTerrainType,direction,randomProvider,apWStack_38);
      if (bVar3) {
        switch(direction) {
        case 1:
        case 0xd:
        case 0xf:
          __this_04 = this->_topOverlayTilemap;
          break;
        case 2:
        case 0xe:
          __this_04 = this->_bottomOverlayTilemap;
          break;
        default:
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_18[0] = direction;
          uVar6 = func_0x00018044faf0(&
                                      World_MapGeneration_CustomTiles_ESurroundingTilesDirection_TypeInfo
                                     );
          arg1 = (Il2CppObject *)func_0x00018044ede0(uVar6,aiStackX_18);
          pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0___Invalid_direction___1_);
          pSVar7 = System_String__Format(pSVar7,(Il2CppObject *)arg0,arg1);
          uVar6 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
          __this_03 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar6);
          System_NotSupportedException___ctor(__this_03,pSVar7);
          uVar6 = func_0x00018044faf0(&
                                      Method_World_MapGeneration_MapGenerator_TryAddBorderOverlayTileInDirection__
                                     );
          FUN_18044fd80(__this_03,uVar6);
          pcVar2 = (code *)swi(3);
          uVar4 = (*pcVar2)();
          return (bool)uVar4;
        case 4:
        case 7:
          __this_04 = this->_leftOverlayTilemap;
          break;
        case 5:
          __this_04 = this->_topLeftOverlayTilemap;
          break;
        case 6:
          __this_04 = this->_bottomLeftOverlayTilemap;
          break;
        case 8:
        case 0xb:
          __this_04 = this->_rightOverlayTilemap;
          break;
        case 9:
          __this_04 = this->_topRightOverlayTilemap;
          break;
        case 10:
          __this_04 = this->_bottomRightOverlayTilemap;
        }
        if (__this_04 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x0001806355ff;
        UStack_28.m_X = (currentTilePos->fields).m_X;
        UStack_28.m_Y = (currentTilePos->fields).m_Y;
        UStack_28.m_Z = (currentTilePos->fields).m_Z;
        UnityEngine_Tilemaps_Tilemap__SetTile
                  (__this_04,(UnityEngine_Vector3Int_o *)&UStack_28,
                   (UnityEngine_Tilemaps_TileBase_o *)apWStack_38[0]);
      }
      return bVar3;
    }
  }
code_r0x0001806355ff:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x62d950


int32_t World_MapGeneration_MapGenerator__GetExistingTerrainTypeAtCell
                  (World_MapGeneration_MapGenerator_o *__this,
                  World_MapGeneration_GridCellId_o gridCell,MethodInfo *method)

{
  int32_t aiStackX_10 [4];
  World_MapGeneration_TerrainTypeRuleTile_o *pWStackX_20;
  
  aiStackX_10[0] = 0;
  pWStackX_20 = (World_MapGeneration_TerrainTypeRuleTile_o *)0x0;
  World_MapGeneration_MapGenerator__TryGetExistingTerrainTypeAtCell
            (__this,gridCell,aiStackX_10,&pWStackX_20);
  return aiStackX_10[0];
}


// RVA 0x635890


bool World_MapGeneration_MapGenerator__TryGetExistingTerrainTypeAtCell
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,int32_t *terrainType,
               World_MapGeneration_TerrainTypeRuleTile_o **terrainTypeRuleTile,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Collections_Generic_KeyValuePair_Int32Enum__object__Fields SStack_18;
  
  if (DAT_184bddfed == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>_get_Value__
                 );
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    DAT_184bddfed = '\x01';
  }
  SStack_18.key = 0;
  SStack_18._4_4_ = 0;
  SStack_18.value = (Il2CppObject *)0x0;
  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
  }
  __this_00 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
       *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<ulong__KeyValuePair<Int32Enum__object>>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (longlong)gridCellId.fields << 0x20 | (ulonglong)gridCellId.fields >> 0x20,
                       (System_Collections_Generic_KeyValuePair_Int32Enum__object__o *)&SStack_18,
                       _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                      );
    if (!bVar2) {
      *terrainType = 0;
      *terrainTypeRuleTile = (World_MapGeneration_TerrainTypeRuleTile_o *)0x0;
      func_0x00018044ee10(terrainTypeRuleTile,0);
      return false;
    }
    *terrainType = SStack_18.key;
    *terrainTypeRuleTile = (World_MapGeneration_TerrainTypeRuleTile_o *)SStack_18.value;
    func_0x00018044ee10(terrainTypeRuleTile);
    return bVar2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x62d920


World_MapGeneration_TerrainTypeRuleTile_o *
World_MapGeneration_MapGenerator__GetCustomRuleTileAtGridCell
          (World_MapGeneration_MapGenerator_o *__this,World_MapGeneration_GridCellId_o gridCellId,
          MethodInfo *method)

{
  int32_t aiStackX_10 [4];
  World_MapGeneration_TerrainTypeRuleTile_o *pWStackX_20;
  
  pWStackX_20 = (World_MapGeneration_TerrainTypeRuleTile_o *)0x0;
  aiStackX_10[0] = 0;
  World_MapGeneration_MapGenerator__TryGetExistingTerrainTypeAtCell
            (__this,gridCellId,aiStackX_10,&pWStackX_20);
  return pWStackX_20;
}


// RVA 0x62ca30


UnityEngine_RectInt_o *
World_MapGeneration_MapGenerator__GenerateFloodFillPatch
          (UnityEngine_RectInt_o *__return_storage_ptr__,World_MapGeneration_MapGenerator_o *__this,
          UnityEngine_RectInt_o *bounds,World_MapGeneration_GridCellId_o startingGridCellId,
          int32_t terrainType,int32_t maxWidth,int32_t maxHeight,
          System_Collections_Generic_HashSet_GridCellId__o *gridCellsToAvoid,MethodInfo *method)

{
  World_MapGeneration_GridCellId_o gridCellId;
  World_MapGeneration_GridCellId_o gridCellId_00;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStackX_24;
  int iStack_98;
  UnityEngine_RectInt_Fields UStack_88;
  World_MapGeneration_GridCellId_Fields WStack_78;
  World_MapGeneration_GridCellId_Fields WStack_70;
  World_MapGeneration_GridCellId_Fields WStack_68;
  World_MapGeneration_GridCellId_Fields WStack_60;
  World_MapGeneration_GridCellId_Fields WStack_58;
  World_MapGeneration_GridCellId_Fields WStack_50;
  int iStack_48;
  int iStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  iStackX_24 = startingGridCellId.fields.Y;
  WStack_78.X = 0;
  WStack_78.Y = 0;
  WStack_70.X = 0;
  WStack_70.Y = 0;
  WStack_68.X = 0;
  WStack_68.Y = 0;
  WStack_60.X = 0;
  WStack_60.Y = 0;
  WStack_58.X = 0;
  WStack_58.Y = 0;
  WStack_50.X = 0;
  WStack_50.Y = 0;
  iStack_98 = 0;
  iVar2 = startingGridCellId.fields.X;
  if (0 < maxWidth) {
    do {
      UStack_88.m_XMin = (bounds->fields).m_XMin;
      UStack_88.m_YMin = (bounds->fields).m_YMin;
      UStack_88.m_Width = (bounds->fields).m_Width;
      UStack_88.m_Height = (bounds->fields).m_Height;
      iStack_48 = (iVar2 - iVar3) + -1;
      gridCellId.fields.Y = iStackX_24;
      gridCellId.fields.X = iStack_48;
      iStack_44 = iStackX_24;
      iStack_40 = iStack_48;
      iStack_3c = iStackX_24;
      bVar1 = World_MapGeneration_MapGenerator__IsGoodTileForPatch
                        (__this,gridCellId,(UnityEngine_RectInt_o *)&UStack_88,terrainType);
      if (!bVar1) {
code_r0x00018062cb63:
        iVar4 = iVar5;
        if (maxWidth != 0) goto code_r0x00018062cb72;
        break;
      }
      UStack_88.m_XMin = (bounds->fields).m_XMin;
      UStack_88.m_YMin = (bounds->fields).m_YMin;
      UStack_88.m_Width = (bounds->fields).m_Width;
      UStack_88.m_Height = (bounds->fields).m_Height;
      gridCellId_00.fields.Y = iStack_3c;
      gridCellId_00.fields.X = iStack_40;
      bVar1 = World_MapGeneration_MapGenerator__IsGoodTileForPatch
                        (__this,gridCellId_00,(UnityEngine_RectInt_o *)&UStack_88,terrainType);
      if (!bVar1) goto code_r0x00018062cb63;
      iVar3 = iVar3 + 1;
      maxWidth = maxWidth + -1;
    } while (0 < maxWidth);
  }
  goto code_r0x00018062cc01;
  while( true ) {
    UStack_88.m_XMin = (bounds->fields).m_XMin;
    UStack_88.m_YMin = (bounds->fields).m_YMin;
    UStack_88.m_Width = (bounds->fields).m_Width;
    UStack_88.m_Height = (bounds->fields).m_Height;
    bVar1 = World_MapGeneration_MapGenerator__IsGoodTileForPatch
                      (__this,(World_MapGeneration_GridCellId_o)WStack_50,
                       (UnityEngine_RectInt_o *)&UStack_88,terrainType);
    if (!bVar1) break;
    iStack_98 = iStack_98 + 1;
    maxHeight = maxHeight + -1;
    if (maxHeight < 1) break;
code_r0x00018062ccc0:
    UStack_88.m_XMin = (bounds->fields).m_XMin;
    UStack_88.m_YMin = (bounds->fields).m_YMin;
    UStack_88.m_Width = (bounds->fields).m_Width;
    UStack_88.m_Height = (bounds->fields).m_Height;
    WStack_58.Y = (iStackX_24 - iStack_98) + -1;
    WStack_58.X = iVar2 - iVar3;
    WStack_50.Y = WStack_58.Y;
    WStack_50.X = iVar2 + iVar4;
    bVar1 = World_MapGeneration_MapGenerator__IsGoodTileForPatch
                      (__this,(World_MapGeneration_GridCellId_o)WStack_58,
                       (UnityEngine_RectInt_o *)&UStack_88,terrainType);
    if (!bVar1) break;
  }
  goto code_r0x00018062cd4e;
  while( true ) {
    UStack_88.m_XMin = (bounds->fields).m_XMin;
    UStack_88.m_YMin = (bounds->fields).m_YMin;
    UStack_88.m_Width = (bounds->fields).m_Width;
    UStack_88.m_Height = (bounds->fields).m_Height;
    bVar1 = World_MapGeneration_MapGenerator__IsGoodTileForPatch
                      (__this,(World_MapGeneration_GridCellId_o)WStack_70,
                       (UnityEngine_RectInt_o *)&UStack_88,terrainType);
    if (!bVar1) break;
    iVar5 = iVar5 + 1;
    maxWidth = maxWidth + -1;
    iVar4 = iVar5;
    if (maxWidth < 1) break;
code_r0x00018062cb72:
    UStack_88.m_XMin = (bounds->fields).m_XMin;
    UStack_88.m_YMin = (bounds->fields).m_YMin;
    UStack_88.m_Width = (bounds->fields).m_Width;
    UStack_88.m_Height = (bounds->fields).m_Height;
    WStack_78.X = iVar2 + 1 + iVar5;
    WStack_78.Y = iStackX_24;
    WStack_70.Y = iStackX_24;
    WStack_70.X = WStack_78.X;
    bVar1 = World_MapGeneration_MapGenerator__IsGoodTileForPatch
                      (__this,(World_MapGeneration_GridCellId_o)WStack_78,
                       (UnityEngine_RectInt_o *)&UStack_88,terrainType);
    iVar4 = iVar5;
    if (!bVar1) break;
  }
code_r0x00018062cc01:
  maxWidth = 0;
  if (0 < maxHeight) {
    do {
      UStack_88.m_XMin = (bounds->fields).m_XMin;
      UStack_88.m_YMin = (bounds->fields).m_YMin;
      UStack_88.m_Width = (bounds->fields).m_Width;
      UStack_88.m_Height = (bounds->fields).m_Height;
      WStack_68.Y = iStackX_24 + maxWidth + 1;
      WStack_68.X = iVar2 - iVar3;
      WStack_60.Y = WStack_68.Y;
      WStack_60.X = iVar2 + iVar4;
      bVar1 = World_MapGeneration_MapGenerator__IsGoodTileForPatch
                        (__this,(World_MapGeneration_GridCellId_o)WStack_68,
                         (UnityEngine_RectInt_o *)&UStack_88,terrainType);
      if (!bVar1) {
code_r0x00018062cca9:
        if (maxHeight != 0) goto code_r0x00018062ccc0;
        break;
      }
      UStack_88.m_XMin = (bounds->fields).m_XMin;
      UStack_88.m_YMin = (bounds->fields).m_YMin;
      UStack_88.m_Width = (bounds->fields).m_Width;
      UStack_88.m_Height = (bounds->fields).m_Height;
      bVar1 = World_MapGeneration_MapGenerator__IsGoodTileForPatch
                        (__this,(World_MapGeneration_GridCellId_o)WStack_60,
                         (UnityEngine_RectInt_o *)&UStack_88,terrainType);
      if (!bVar1) goto code_r0x00018062cca9;
      maxHeight = maxHeight + -1;
      maxWidth = maxWidth + 1;
    } while (0 < maxHeight);
  }
code_r0x00018062cd4e:
  (__return_storage_ptr__->fields).m_Width = iVar3 + 1 + iVar4;
  (__return_storage_ptr__->fields).m_XMin = iVar2 - iVar3;
  (__return_storage_ptr__->fields).m_Height = maxWidth + 1 + iStack_98;
  (__return_storage_ptr__->fields).m_YMin = iStackX_24 - iStack_98;
  return __return_storage_ptr__;
}


// RVA 0x631c10


bool World_MapGeneration_MapGenerator__IsGoodTileForPatch
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,UnityEngine_RectInt_o *bounds,
               int32_t expectedTerrainType,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t iVar3;
  int iStackX_14;
  
  iVar1 = (bounds->fields).m_XMin;
  iVar2 = (bounds->fields).m_Width;
  iVar3 = System_Math__Min(iVar1,iVar2 + iVar1);
  if (iVar3 < gridCellId.fields.X) {
    iVar3 = System_Math__Max(iVar1,iVar2 + iVar1);
    if (gridCellId.fields.X < iVar3) {
      iVar1 = (bounds->fields).m_YMin;
      iVar2 = (bounds->fields).m_Height;
      iVar3 = System_Math__Min(iVar1,iVar2 + iVar1);
      iStackX_14 = gridCellId.fields.Y;
      if (iVar3 < iStackX_14) {
        iVar3 = System_Math__Max(iVar1,iVar2 + iVar1);
        if (iStackX_14 < iVar3) {
          iVar3 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                            (__this,gridCellId);
          if (iVar3 == expectedTerrainType) {
            iVar3 = World_MapGeneration_MapGenerator__GetNumTilesToDifferentBiome
                              (__this,gridCellId);
            if (3 < iVar3) {
              return true;
            }
          }
        }
      }
    }
  }
  return false;
}


// RVA 0x631530


void World_MapGeneration_MapGenerator__InitializeTileDecorationsInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  System_Collections_Generic_HashSet_RegionId__o *__this_00;
  World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *__this_01;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar2;
  UnityEngine_Object_o *x;
  code *pcVar3;
  System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o *weightedChances;
  bool bVar4;
  int iVar5;
  int32_t iVar6;
  World_MapGeneration_Regions_RegionId_Fields item;
  System_Collections_Generic_IReadOnlyList_GridSize__o *pSVar7;
  World_MapGeneration_CustomTiles_GridSize_Fields gridSize;
  SeededRandom_IRandomFloatProvider_o *randomProvider;
  Il2CppObject *pIVar8;
  Il2CppObject *arg1;
  System_String_o *message;
  int iVar9;
  float fVar10;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  int iStackX_8;
  int iStackX_20;
  World_MapGeneration_CustomTiles_TerrainTileMapData_o *pWStack_88;
  int32_t iStack_80;
  int32_t iStack_7c;
  World_MapGeneration_Regions_RegionId_Fields WStack_78;
  int iStack_70;
  World_MapGeneration_CustomTiles_GridSize_Fields WStack_68;
  System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o *pSStack_60;
  System_Collections_Generic_IReadOnlyList_GridSize__o *pSStack_58;
  
  if (cRam0000000184bddfee == '\0') {
    il2cpp_init_metadata(&
                  Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<WeightedRuleTileMapData>__
                 );
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_MapGeneration_ETerrainType_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_CustomTiles_GridSize_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<GridCellId>_Contains__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<GridSize>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<GridSize>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str__MapGenerator__WeightedRuleTileMapData_data_for__0__does_not);
    cRam0000000184bddfee = '\x01';
  }
  pWStack_88 = (World_MapGeneration_CustomTiles_TerrainTileMapData_o *)0x0;
  pSStack_60 = (System_Collections_Generic_IReadOnlyList_WeightedRuleTileMapData__o *)0x0;
  if (0.0 < this->_decorationsDensity) {
    pSVar1 = this->_reusableGridCells;
    if (pSVar1 == (System_Collections_Generic_List_GridCellId__o *)0x0) {
DAT_1806319ce:
      /*NullRef*/ THROW();
      return;
    }
    iVar5 = (pSVar1->fields)._size;
    iStack_70 = iVar5;
    iStackX_8 = FUN_1805db360((float)iVar5 * this->_decorationsDensity,0);
    if (0 < iVar5) {
      iStackX_20 = 0;
      do {
        if (iStackX_8 < 1) {
          return;
        }
        pSVar1 = this->_reusableGridCells;
        if (pSVar1 == (System_Collections_Generic_List_GridCellId__o *)0x0) goto DAT_1806319ce;
        item = (World_MapGeneration_Regions_RegionId_Fields)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,iStackX_20,
                          _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
        __this_00 = (System_Collections_Generic_HashSet_RegionId__o *)
                    this->_tilesNoLongerAllowedDecorations;
        WStack_78 = item;
        if (__this_00 == (System_Collections_Generic_HashSet_RegionId__o *)0x0) goto DAT_1806319ce;
        bVar4 = System_Collections_Generic_HashSet<GridCellId>__Contains
                          (__this_00,(World_MapGeneration_Regions_RegionId_o)item,
                           _Method_System_Collections_Generic_HashSet<GridCellId>_Contains__);
        if ((!bVar4) &&
           (iStack_80 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                  (__this,(World_MapGeneration_GridCellId_o)item),
           iStack_80 != 0)) {
          __this_01 = this->_terrainDataMappings;
          if (__this_01 == (World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *)0x0)
          goto DAT_1806319ce;
          bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                             iStack_80,(Il2CppObject **)&pWStack_88,
                             _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_TryGetValue__
                            );
          if (bVar4) {
            if ((pWStack_88 == (World_MapGeneration_CustomTiles_TerrainTileMapData_o *)0x0) ||
               (pSVar7 = World_MapGeneration_CustomTiles_TerrainTileMapData__get_AvailableDecorationsGridSizes
                                   (pWStack_88), pSStack_58 = pSVar7,
               pSVar7 == (System_Collections_Generic_IReadOnlyList_GridSize__o *)0x0))
            goto DAT_1806319ce;
            iVar5 = FUN_180003600(0,
                                  System_Collections_Generic_IReadOnlyCollection<GridSize>_TypeInfo,
                                  pSVar7);
            if (iVar5 != 0) {
              pSVar2 = this->_decorationsStartingPosOffset_FastPerlinNoiseRandom;
              if (pSVar2 == (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)
              goto DAT_1806319ce;
              fVar10 = SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_Clamp01
                                 (pSVar2,item.X,WStack_78.Y);
              auVar11._0_4_ = fVar10 * (float)iVar5;
              auVar11._4_12_ = extraout_var;
              iVar6 = FUN_1805db360(auVar11._0_8_,0);
              iVar9 = 0;
              WStack_78.X = iVar6;
              if (0 < iVar5) {
                do {
                  gridSize = (World_MapGeneration_CustomTiles_GridSize_Fields)
                             FUN_180004190(0,
                                           System_Collections_Generic_IReadOnlyList<GridSize>_TypeInfo
                                           ,pSVar7);
                  WStack_68 = gridSize;
                  bVar4 = World_MapGeneration_MapGenerator__CanCreateTileDecorationOfOverlaySizeAtGridCell
                                    (__this,(World_MapGeneration_GridCellId_o)item,
                                     (World_MapGeneration_CustomTiles_GridSize_o)gridSize);
                  if (bVar4) {
                    if (pWStack_88 == (World_MapGeneration_CustomTiles_TerrainTileMapData_o *)0x0)
                    goto DAT_1806319ce;
                    bVar4 = World_MapGeneration_CustomTiles_TerrainTileMapData__TryGetRuleTileMapDataForGridSize
                                      (pWStack_88,
                                       (World_MapGeneration_CustomTiles_GridSize_o)gridSize,
                                       &pSStack_60);
                    if (bVar4) {
                      if ((region == (World_MapGeneration_Regions_Region_o *)0x0) ||
                         (pSVar2 = this->_decorationsTilesToUse_FastPerlinNoiseRandom,
                         pSVar2 == (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0
                         )) goto DAT_1806319ce;
                      randomProvider =
                           SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomFloatProvider
                                     (pSVar2,(World_MapGeneration_Regions_RegionId_o)
                                             (region->fields).RegionId.fields,0.0)
                      ;
                      weightedChances = pSStack_60;
                      pIVar8 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<object>
                                         ((System_Collections_Generic_IReadOnlyList_TWeightedChance__o
                                           *)weightedChances,randomProvider,
                                          _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<WeightedRuleTileMapData>__
                                         );
                      if (pIVar8 != (Il2CppObject *)0x0) {
                        x = (UnityEngine_Object_o *)pIVar8[1].monitor;
                        bVar4 = UnityEngine_Object__op_Equality
                                          (x,(UnityEngine_Object_o *)0x0);
                        if (!bVar4) {
                          if (pWStack_88 ==
                              (World_MapGeneration_CustomTiles_TerrainTileMapData_o *)0x0)
                          goto DAT_1806319ce;
                          World_MapGeneration_MapGenerator__CreateTileDecorationAtGridCell
                                    (__this,(pWStack_88->fields)._decorationsTilemap,
                                     (World_MapGeneration_GridCellId_o)item,
                                     (World_MapGeneration_CustomTiles_GridSize_o)gridSize,
                                     (UnityEngine_RuleTile_o *)pIVar8[1].monitor);
                          iStackX_8 = iStackX_8 - WStack_68.Height * gridSize.Width;
                          break;
                        }
                      }
                      WStack_68 = gridSize;
                      pIVar8 = (Il2CppObject *)
                               func_0x00018044ede0(World_MapGeneration_CustomTiles_GridSize_TypeInfo
                                                   ,&WStack_68);
                      iStack_7c = iStack_80;
                      arg1 = (Il2CppObject *)
                             func_0x00018044ede0(World_MapGeneration_ETerrainType_TypeInfo,
                                                 &iStack_7c);
                      message = System_String__Format
                                          (_Str__MapGenerator__WeightedRuleTileMapData_data_for__0__does_not
                                           ,pIVar8,arg1);
                      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
                    }
                  }
                  iVar9 = iVar9 + 1;
                  pSVar7 = pSStack_58;
                } while (iVar9 < iVar5);
              }
            }
          }
        }
        iStackX_20 = iStackX_20 + 1;
      } while (iStackX_20 < iStack_70);
    }
  }
  return;
}


// RVA 0x62e3c0


UnityEngine_Tilemaps_TileBase_array *
World_MapGeneration_MapGenerator__GetReusableTileBaseArrayOfSize
          (World_MapGeneration_MapGenerator_o *__this,int32_t size,UnityEngine_RuleTile_o *ruleTile,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  undefined8 uVar4;
  UnityEngine_Tilemaps_TileBase_array *pUVar5;
  uint uVar6;
  ulonglong uVar7;
  UnityEngine_Tilemaps_TileBase_array *apUStack_18 [2];
  
  apUStack_18[0] = (UnityEngine_Tilemaps_TileBase_array *)0x0;
  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
              World_MapGeneration_MapGenerator_TypeInfo->static_fields->_reusableTileBlockArrays;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
code_r0x00018062e4df:
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pUVar5 = (UnityEngine_Tilemaps_TileBase_array *)(*pcVar1)();
    return pUVar5;
  }
  bVar2 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                    (__this_00,size,(Il2CppObject **)apUStack_18,
                     _Method_System_Collections_Generic_Dictionary<int__TileBase__>_TryGetValue__);
  if (!bVar2) {
    apUStack_18[0] =
         (UnityEngine_Tilemaps_TileBase_array *)
         func_0x00018044ee90(UnityEngine_Tilemaps_TileBase___TypeInfo,size);
  }
  uVar7 = 0;
  if (0 < size) {
    do {
      pUVar5 = apUStack_18[0];
      if (apUStack_18[0] == (UnityEngine_Tilemaps_TileBase_array *)0x0) goto code_r0x00018062e4df;
      if ((ruleTile != (UnityEngine_RuleTile_o *)0x0) &&
         (lVar3 = func_0x00018044ee30(ruleTile,(((apUStack_18[0]->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar4 = func_0x00018044f6f0();
        FUN_18044fd80(uVar4,0);
        pcVar1 = (code *)swi(3);
        pUVar5 = (UnityEngine_Tilemaps_TileBase_array *)(*pcVar1)();
        return pUVar5;
      }
      if ((uint)pUVar5->max_length <= (uint)uVar7) {
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pUVar5 = (UnityEngine_Tilemaps_TileBase_array *)(*pcVar1)();
        return pUVar5;
      }
      pUVar5->m_Items[uVar7] = (UnityEngine_Tilemaps_TileBase_o *)ruleTile;
      func_0x00018044ee10(pUVar5->m_Items + uVar7,ruleTile);
      uVar6 = (uint)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < size);
  }
  return apUStack_18[0];
}


// RVA 0x62b1f0


void World_MapGeneration_MapGenerator__CreateTileDecorationAtGridCell
               (World_MapGeneration_MapGenerator_o *__this,UnityEngine_Tilemaps_Tilemap_o *tilemap,
               World_MapGeneration_GridCellId_o topLeftGridCell,
               World_MapGeneration_CustomTiles_GridSize_o gridSize,UnityEngine_RuleTile_o *ruleTile,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  System_Collections_Generic_HashSet_GridCellId__o *pSVar1;
  code *pcVar2;
  UnityEngine_Tilemaps_TileBase_array *pUVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iStackX_1c;
  World_MapGeneration_GridCellId_o WStackX_20;
  UnityEngine_Tilemaps_TileBase_array *pUStack_98;
  World_MapGeneration_GridCellId_Fields WStack_90;
  World_MapGeneration_GridCellId_Fields WStack_88;
  World_MapGeneration_GridCellId_Fields WStack_80;
  World_MapGeneration_GridCellId_Fields WStack_78;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_BoundsInt_o UStack_58;
  
  uVar8 = 0;
  auStack_70 = (undefined1  [8])0x0;
  uStack_68 = 0;
  uStack_60 = 0;
  WStack_90.X = 0;
  WStack_90.Y = 0;
  WStack_88.X = 0;
  WStack_88.Y = 0;
  WStack_80.X = 0;
  WStack_80.Y = 0;
  WStack_78.X = 0;
  WStack_78.Y = 0;
  pUStack_98 = (UnityEngine_Tilemaps_TileBase_array *)0x0;
  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
              World_MapGeneration_MapGenerator_TypeInfo->static_fields->_reusableTileBlockArrays;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
code_r0x00018062b54f:
    /*NullRef*/ THROW();
    return;
  }
  WStackX_20.fields.Y = gridSize.fields.Height;
  iVar10 = WStackX_20.fields.Y * gridSize.fields.Width;
  bVar4 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                    (__this_00,iVar10,(Il2CppObject **)&pUStack_98,
                     _Method_System_Collections_Generic_Dictionary<int__TileBase__>_TryGetValue__);
  if (!bVar4) {
    pUStack_98 = (UnityEngine_Tilemaps_TileBase_array *)
                 func_0x00018044ee90(UnityEngine_Tilemaps_TileBase___TypeInfo,iVar10);
  }
  if (0 < iVar10) {
    do {
      pUVar3 = pUStack_98;
      if (pUStack_98 == (UnityEngine_Tilemaps_TileBase_array *)0x0) goto code_r0x00018062b54f;
      if ((ruleTile != (UnityEngine_RuleTile_o *)0x0) &&
         (lVar5 = func_0x00018044ee30(ruleTile,(((pUStack_98->obj).klass)->_1).element_class),
         lVar5 == 0)) {
        uVar6 = func_0x00018044f6f0();
        FUN_18044fd80(uVar6,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if ((uint)pUVar3->max_length <= (uint)uVar8) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pUVar3->m_Items[uVar8] = (UnityEngine_Tilemaps_TileBase_o *)ruleTile;
      func_0x00018044ee10(pUVar3->m_Items + uVar8,ruleTile);
      uVar12 = (uint)uVar8 + 1;
      uVar8 = (ulonglong)uVar12;
    } while ((int)uVar12 < iVar10);
  }
  iStackX_1c = topLeftGridCell.fields.Y;
  iVar10 = iStackX_1c - WStackX_20.fields.Y;
  iVar9 = topLeftGridCell.fields.X;
  uStack_68 = (longlong)gridSize.fields << 0x20;
  uStack_60._4_4_ = 1;
  uStack_60._0_4_ = WStackX_20.fields.Y;
  auStack_70._4_4_ = iVar10 + 1;
  auStack_70._0_4_ = iVar9;
  if (tilemap != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    iVar11 = gridSize.fields.Width + iVar9;
    UStack_58.fields.m_Position.fields.m_Z = (undefined4)uStack_68;
    UStack_58.fields.m_Size.fields.m_X = uStack_68._4_4_;
    UStack_58.fields.m_Size.fields.m_Y = WStackX_20.fields.Y;
    UStack_58.fields.m_Size.fields.m_Z = 1;
    UStack_58.fields.m_Position.fields._0_8_ = auStack_70;
    UnityEngine_Tilemaps_Tilemap__SetTilesBlock(tilemap,&UStack_58,pUStack_98);
    uVar8 = (ulonglong)topLeftGridCell.fields & 0xffffffff;
    if (iVar9 <= iVar11 + -1) {
      do {
        for (WStackX_20.fields.Y = iVar10 + 1; WStackX_20.fields.Y <= iStackX_1c;
            WStackX_20.fields.Y = WStackX_20.fields.Y + 1) {
          pSVar1 = this->_tilesNoLongerAllowedDecorations;
          WStackX_20.fields.X = (int)uVar8;
          if (pSVar1 == (System_Collections_Generic_HashSet_GridCellId__o *)0x0)
          goto code_r0x00018062b56b;
          System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                    (pSVar1,WStackX_20,_Method_System_Collections_Generic_HashSet<GridCellId>_Add__)
          ;
        }
        uVar12 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar12;
      } while ((int)uVar12 <= iVar11 + -1);
    }
    for (iVar7 = iVar9 + -1; iVar7 <= iVar11; iVar7 = iVar7 + 1) {
      pSVar1 = this->_tilesNoLongerAllowedDecorations;
      WStack_90.Y = iVar10;
      WStack_90.X = iVar7;
      if (pSVar1 == (System_Collections_Generic_HashSet_GridCellId__o *)0x0)
      goto code_r0x00018062b56b;
      System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                (pSVar1,(World_MapGeneration_GridCellId_o)WStack_90,
                 _Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
      pSVar1 = this->_tilesNoLongerAllowedDecorations;
      WStack_88.Y = iStackX_1c + 1;
      WStack_88.X = iVar7;
      if (pSVar1 == (System_Collections_Generic_HashSet_GridCellId__o *)0x0)
      goto code_r0x00018062b56b;
      System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                (pSVar1,(World_MapGeneration_GridCellId_o)WStack_88,
                 _Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
    }
    while( true ) {
      if (iStackX_1c + 1 < iVar10) {
        return;
      }
      pSVar1 = this->_tilesNoLongerAllowedDecorations;
      WStack_80.Y = iVar10;
      WStack_80.X = iVar9 + -1;
      if (pSVar1 == (System_Collections_Generic_HashSet_GridCellId__o *)0x0) break;
      System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                (pSVar1,(World_MapGeneration_GridCellId_o)WStack_80,
                 _Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
      pSVar1 = this->_tilesNoLongerAllowedDecorations;
      WStack_78.Y = iVar10;
      WStack_78.X = iVar11;
      if (pSVar1 == (System_Collections_Generic_HashSet_GridCellId__o *)0x0) break;
      System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                (pSVar1,(World_MapGeneration_GridCellId_o)WStack_78,
                 _Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
      iVar10 = iVar10 + 1;
    }
  }
code_r0x00018062b56b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x627ce0


bool World_MapGeneration_MapGenerator__CanCreateTileDecorationOfOverlaySizeAtGridCell
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o topLeftGridCell,
               World_MapGeneration_CustomTiles_GridSize_o gridSize,MethodInfo *method)

{
  System_Collections_Generic_HashSet_RegionId__o *__this_00;
  code *pcVar1;
  uint uVar2;
  World_MapGeneration_GridCellId_o gridCellId;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined1 uVar6;
  int32_t iVar7;
  int32_t iVar8;
  int iStackX_14;
  int iStackX_1c;
  
  iStackX_14 = topLeftGridCell.fields.Y;
  uVar2 = topLeftGridCell.fields.X;
  iStackX_1c = gridSize.fields.Height;
  iVar7 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                    (__this,topLeftGridCell);
  uVar3 = uVar2;
  do {
    if ((int)((uVar2 - 1) + gridSize.fields.Width) < (int)uVar3) {
      return true;
    }
    iVar4 = iStackX_14 - iStackX_1c;
    while (iVar4 = iVar4 + 1, iVar4 <= iStackX_14) {
      gridCellId.fields.Y = iVar4;
      gridCellId.fields.X = topLeftGridCell.fields.X;
      iVar8 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                        (__this,gridCellId);
      if (iVar8 != iVar7) {
        return false;
      }
      __this_00 = (System_Collections_Generic_HashSet_RegionId__o *)
                  this->_tilesNoLongerAllowedDecorations;
      if (__this_00 == (System_Collections_Generic_HashSet_RegionId__o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar6;
      }
      bVar5 = System_Collections_Generic_HashSet<GridCellId>__Contains
                        (__this_00,(World_MapGeneration_Regions_RegionId_o)gridCellId.fields,
                         _Method_System_Collections_Generic_HashSet<GridCellId>_Contains__);
      if (bVar5) {
        return false;
      }
    }
    topLeftGridCell.fields.X = topLeftGridCell.fields.X + 1;
    topLeftGridCell.fields.Y = 0;
    uVar3 = topLeftGridCell.fields.X;
  } while( true );
}


// RVA 0x636db0


int32_t World_MapGeneration_MapGenerator__get_INITIAL_CELL_TILE_DICTIONARY_SIZE
                  (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t iVar3;
  
  iVar1 = this->_regionWidth;
  iVar2 = this->_regionHeight;
  iVar3 = World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT();
  return iVar3 * iVar2 * iVar1 * 9;
}


// RVA 0x62e570


int32_t World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                  (World_MapGeneration_MapGenerator_o *__this,int32_t xPos,int32_t yPos,
                  MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *__this_00;
  UnityEngine_Vector2Int_Fields UVar1;
  World_MapGeneration_MapGenerationConfigData_o *pWVar2;
  SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *pSVar3;
  World_MapGeneration_CustomTiles_TerrainSelectionRule_array *pWVar4;
  World_MapGeneration_CustomTiles_TerrainSelectionRule_o *__this_01;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  int iVar8;
  int32_t iVar9;
  uint uVar10;
  ulonglong uVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar14 [16];
  double dVar15;
  float fVar16;
  int iStackX_14;
  System_Collections_Generic_KeyValuePair_Int32Enum__object__Fields aSStack_38 [2];
  undefined8 uStack_18;
  
  uStack_18 = CONCAT44(yPos,xPos);
  lVar6 = uStack_18;
  if (DAT_184bddff2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                  ,uStack_18,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>_get_Key__
                 );
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    DAT_184bddff2 = '\x01';
  }
  aSStack_38[0].key = 0;
  aSStack_38[0]._4_4_ = 0;
  aSStack_38[0].value = (Il2CppObject *)0x0;
  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
  }
  __this_00 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
       *)0x0) {
LAB_18062e873:
    /*NullRef*/ THROW();
    return iVar9;
  }
  bVar7 = System_Collections_Generic_Dictionary<ulong__KeyValuePair<Int32Enum__object>>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                     lVar6 << 0x20 | (ulonglong)(uint)yPos,
                     (System_Collections_Generic_KeyValuePair_Int32Enum__object__o *)aSStack_38,
                     _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                    );
  if (bVar7) {
  }
  else {
    if (this->_forcedTerrainType == 0) {
      if (this->_forcedStartingArea != 0) {
        if ((bool)DAT_184bde070 == bVar7) {
          il2cpp_init_metadata(&UnityEngine_Vector2Int_TypeInfo);
          DAT_184bde070 = '\x01';
        }
        UVar1 = (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
        fVar16 = (float)(xPos - UVar1.m_X);
        iStackX_14 = UVar1.m_Y;
        dVar15 = (double)((float)(yPos - iStackX_14) * (float)(yPos - iStackX_14) + fVar16 * fVar16)
        ;
        if (dVar15 < 0.0) {
          auVar13._0_8_ = (double)FUN_1804e2a60();
          auVar13._8_8_ = extraout_XMM0_Qb;
        }
        else {
          auVar13._0_8_ = SQRT(dVar15);
          auVar13._8_8_ = 0;
        }
        auVar14._4_12_ = auVar13._4_12_;
        auVar14._0_4_ = (float)auVar13._0_8_;
        iVar8 = FUN_1805db360(auVar14._0_8_,0);
        if (iVar8 <= this->_numSquaresOfASafetyNearPlayerNeeded) {
          return this->_forcedStartingArea;
        }
      }
      pWVar2 = this->_configData;
      if (((pWVar2 != (World_MapGeneration_MapGenerationConfigData_o *)0x0) &&
          (pSVar3 = this->_heatAndHumidityRandomValue,
          pSVar3 != (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *)0x0)) &&
         (fVar16 = (pWVar2->fields)._heatPerlinNoiseScaleModifier,
         UnityEngine_Mathf__PerlinNoise
                   ((float)xPos / fVar16 + (pSVar3->fields)._HeatPerlinSeed_k__BackingField,
                    (float)yPos / fVar16 + (pSVar3->fields)._HeatPerlinSeed_k__BackingField),
         this->_configData != (World_MapGeneration_MapGenerationConfigData_o *)0x0)) {
        fVar16 = (float)FUN_1804e3c60();
        pSVar3 = this->_heatAndHumidityRandomValue;
        if ((pSVar3 != (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *)0x0) &&
           (fVar12 = ((this->_configData)->fields)._humidityPerlinNoiseScaleModifier,
           UnityEngine_Mathf__PerlinNoise
                     ((float)xPos / fVar12 + (pSVar3->fields)._HumidityPerlinSeed_k__BackingField,
                      (float)yPos / fVar12 + (pSVar3->fields)._HumidityPerlinSeed_k__BackingField),
           this->_configData != (World_MapGeneration_MapGenerationConfigData_o *)0x0)) {
          fVar12 = (float)FUN_1804e3c60();
          pWVar4 = ((this->_configData)->fields)._terrainSelectionRules;
          if (pWVar4 != (World_MapGeneration_CustomTiles_TerrainSelectionRule_array *)0x0) {
            iVar8 = (int)pWVar4->max_length;
            if (0 < iVar8) {
              uVar11 = 0;
              do {
                if ((uint)pWVar4->max_length <= (uint)uVar11) {
                  /*IndexOutOfRange*/ THROW();
                  return iVar9;
                }
                __this_01 = pWVar4->m_Items[uVar11];
                if (__this_01 == (World_MapGeneration_CustomTiles_TerrainSelectionRule_o *)0x0)
                goto LAB_18062e873;
                bVar7 = World_MapGeneration_CustomTiles_TerrainSelectionRule__PassesRules
                                  (__this_01,fVar16,fVar12);
                if (bVar7) {
                  return (__this_01->fields)._terrainType;
                }
                uVar10 = (uint)uVar11 + 1;
                uVar11 = (ulonglong)uVar10;
              } while ((int)uVar10 < iVar8);
            }
            return 1;
          }
        }
      }
      goto LAB_18062e873;
    }
    aSStack_38[0].key = this->_forcedTerrainType;
  }
  return aSStack_38[0].key;
}


// RVA 0x62e590


int32_t World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                  (World_MapGeneration_MapGenerator_o *__this,
                  World_MapGeneration_GridCellId_o gridCellId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *__this_00;
  UnityEngine_Vector2Int_Fields UVar1;
  World_MapGeneration_MapGenerationConfigData_o *pWVar2;
  SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *pSVar3;
  World_MapGeneration_CustomTiles_TerrainSelectionRule_array *pWVar4;
  World_MapGeneration_CustomTiles_TerrainSelectionRule_o *__this_01;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  int32_t iVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar14 [16];
  double dVar15;
  float fVar16;
  uint uStackX_14;
  System_Collections_Generic_KeyValuePair_Int32Enum__object__Fields aSStack_38 [3];
  
  if (DAT_184bddff2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>_get_Key__
                 );
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    DAT_184bddff2 = '\x01';
  }
  aSStack_38[0].key = 0;
  aSStack_38[0]._4_4_ = 0;
  aSStack_38[0].value = (Il2CppObject *)0x0;
  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
  }
  __this_00 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->_previouslySetTiles;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
       *)0x0) {
LAB_18062e873:
    /*NullRef*/ THROW();
    return iVar8;
  }
  uStackX_14 = gridCellId.fields.Y;
  uVar10 = uStackX_14;
  iVar9 = gridCellId.fields.X;
  bVar6 = System_Collections_Generic_Dictionary<ulong__KeyValuePair<Int32Enum__object>>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                     (longlong)gridCellId.fields << 0x20 | (ulonglong)uStackX_14,
                     (System_Collections_Generic_KeyValuePair_Int32Enum__object__o *)aSStack_38,
                     _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                    );
  if (bVar6) {
  }
  else {
    if (this->_forcedTerrainType == 0) {
      if (this->_forcedStartingArea != 0) {
        if ((bool)DAT_184bde070 == bVar6) {
          il2cpp_init_metadata(&UnityEngine_Vector2Int_TypeInfo);
          DAT_184bde070 = '\x01';
        }
        UVar1 = (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
        fVar16 = (float)(iVar9 - UVar1.m_X);
        uStackX_14 = UVar1.m_Y;
        dVar15 = (double)((float)(int)(uVar10 - uStackX_14) * (float)(int)(uVar10 - uStackX_14) +
                         fVar16 * fVar16);
        if (dVar15 < 0.0) {
          auVar13._0_8_ = (double)FUN_1804e2a60();
          auVar13._8_8_ = extraout_XMM0_Qb;
        }
        else {
          auVar13._0_8_ = SQRT(dVar15);
          auVar13._8_8_ = 0;
        }
        auVar14._4_12_ = auVar13._4_12_;
        auVar14._0_4_ = (float)auVar13._0_8_;
        iVar7 = FUN_1805db360(auVar14._0_8_,0);
        if (iVar7 <= this->_numSquaresOfASafetyNearPlayerNeeded) {
          return this->_forcedStartingArea;
        }
      }
      pWVar2 = this->_configData;
      if (((pWVar2 != (World_MapGeneration_MapGenerationConfigData_o *)0x0) &&
          (pSVar3 = this->_heatAndHumidityRandomValue,
          pSVar3 != (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *)0x0)) &&
         (fVar16 = (pWVar2->fields)._heatPerlinNoiseScaleModifier,
         UnityEngine_Mathf__PerlinNoise
                   ((float)iVar9 / fVar16 + (pSVar3->fields)._HeatPerlinSeed_k__BackingField,
                    (float)(int)uVar10 / fVar16 + (pSVar3->fields)._HeatPerlinSeed_k__BackingField),
         this->_configData != (World_MapGeneration_MapGenerationConfigData_o *)0x0)) {
        fVar16 = (float)FUN_1804e3c60();
        pSVar3 = this->_heatAndHumidityRandomValue;
        if ((pSVar3 != (SeededRandom_HeatAndHumidity_SeedDrivenRandomValue_o *)0x0) &&
           (fVar12 = ((this->_configData)->fields)._humidityPerlinNoiseScaleModifier,
           UnityEngine_Mathf__PerlinNoise
                     ((float)iVar9 / fVar12 + (pSVar3->fields)._HumidityPerlinSeed_k__BackingField,
                      (float)(int)uVar10 / fVar12 +
                      (pSVar3->fields)._HumidityPerlinSeed_k__BackingField),
           this->_configData != (World_MapGeneration_MapGenerationConfigData_o *)0x0)) {
          fVar12 = (float)FUN_1804e3c60();
          pWVar4 = ((this->_configData)->fields)._terrainSelectionRules;
          if (pWVar4 != (World_MapGeneration_CustomTiles_TerrainSelectionRule_array *)0x0) {
            iVar9 = (int)pWVar4->max_length;
            if (0 < iVar9) {
              uVar11 = 0;
              do {
                if ((uint)pWVar4->max_length <= (uint)uVar11) {
                  /*IndexOutOfRange*/ THROW();
                  return iVar8;
                }
                __this_01 = pWVar4->m_Items[uVar11];
                if (__this_01 == (World_MapGeneration_CustomTiles_TerrainSelectionRule_o *)0x0)
                goto LAB_18062e873;
                bVar6 = World_MapGeneration_CustomTiles_TerrainSelectionRule__PassesRules
                                  (__this_01,fVar16,fVar12);
                if (bVar6) {
                  return (__this_01->fields)._terrainType;
                }
                uVar10 = (uint)uVar11 + 1;
                uVar11 = (ulonglong)uVar10;
              } while ((int)uVar10 < iVar9);
            }
            return 1;
          }
        }
      }
      goto LAB_18062e873;
    }
    aSStack_38[0].key = this->_forcedTerrainType;
  }
  return aSStack_38[0].key;
}


// RVA 0x62e880


int32_t World_MapGeneration_MapGenerator__GetTerrainTypeForPerlinNoise
                  (World_MapGeneration_MapGenerator_o *__this,float heatNoise,float humidityNoise,
                  MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_MapGenerationConfigData_o *pWVar2;
  World_MapGeneration_CustomTiles_TerrainSelectionRule_array *pWVar3;
  World_MapGeneration_CustomTiles_TerrainSelectionRule_o *__this_00;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  uint uVar7;
  ulonglong uVar8;
  
  pWVar2 = this->_configData;
  if ((pWVar2 != (World_MapGeneration_MapGenerationConfigData_o *)0x0) &&
     (pWVar3 = (pWVar2->fields)._terrainSelectionRules,
     pWVar3 != (World_MapGeneration_CustomTiles_TerrainSelectionRule_array *)0x0)) {
    iVar1 = (int)pWVar3->max_length;
    uVar8 = 0;
    if (0 < iVar1) {
      do {
        if ((uint)pWVar3->max_length <= (uint)uVar8) {
          /*IndexOutOfRange*/ THROW();
          return iVar6;
        }
        __this_00 = pWVar3->m_Items[uVar8];
        if (__this_00 == (World_MapGeneration_CustomTiles_TerrainSelectionRule_o *)0x0)
        goto code_r0x00018062e8fe;
        bVar5 = World_MapGeneration_CustomTiles_TerrainSelectionRule__PassesRules
                          (__this_00,heatNoise,humidityNoise);
        if (bVar5) {
          return (__this_00->fields)._terrainType;
        }
        uVar7 = (uint)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while ((int)uVar7 < iVar1);
    }
    return 1;
  }
code_r0x00018062e8fe:
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x631f00


bool World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
               (World_MapGeneration_MapGenerator_o *__this,UnityEngine_Vector3_o *position,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_00;
  System_Collections_Generic_Dictionary_GridCellId__int__o *__this_01;
  UnityEngine_Tilemaps_Tilemap_o *__this_02;
  code *pcVar1;
  World_MapGeneration_GridCellId_Fields key;
  bool bVar2;
  undefined1 uVar3;
  int32_t iVar4;
  World_MapGeneration_GridCellId_Fields *pWVar5;
  int32_t iStackX_8;
  int32_t iStackX_c;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3Int_o UStack_18;
  
  __this_02 = this->_grassTileMap;
  if (__this_02 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  UStack_28.x = (position->fields).x;
  UStack_28.y = (position->fields).y;
  UStack_28.z = (position->fields).z;
  pWVar5 = (World_MapGeneration_GridCellId_Fields *)
           UnityEngine_GridLayout__WorldToCell
                     (&UStack_18,(UnityEngine_GridLayout_o *)__this_02,
                      (UnityEngine_Vector3_o *)&UStack_28);
  iStackX_8 = pWVar5->X;
  iStackX_c = pWVar5->Y;
  key = *pWVar5;
  if (DAT_184bddff3 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__,key,0
                 );
    DAT_184bddff3 = '\x01';
  }
  iStackX_8 = 0;
  if (DAT_184bddff4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                 );
    DAT_184bddff4 = '\x01';
  }
  __this_00 = this->_cellsAssociatedWithBlockingBramble;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)0x0) {
    iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                      );
    if (0 < iVar4) {
      __this_01 = this->_gridCellsInBlockingBramble;
      if (__this_01 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0)
      goto LAB_180631e50;
      bVar2 = System_Collections_Generic_Dictionary<GridCellId__int>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                         (World_MapGeneration_GridCellId_o)key,&iStackX_8,
                         _Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__
                        );
      if (bVar2) {
        return 0 < iStackX_8;
      }
    }
    return false;
  }
LAB_180631e50:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x631da0


bool World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
               (World_MapGeneration_MapGenerator_o *__this,World_MapGeneration_GridCellId_o cellId,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_00;
  System_Collections_Generic_Dictionary_GridCellId__int__o *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t iVar4;
  int32_t aiStackX_8 [2];
  
  aiStackX_8[0] = 0;
  if (DAT_184bddff4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                 );
    DAT_184bddff4 = '\x01';
  }
  __this_00 = this->_cellsAssociatedWithBlockingBramble;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)0x0) {
    iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                      );
    if (0 < iVar4) {
      __this_01 = this->_gridCellsInBlockingBramble;
      if (__this_01 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0)
      goto LAB_180631e50;
      bVar2 = System_Collections_Generic_Dictionary<GridCellId__int>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,cellId,
                         aiStackX_8,
                         _Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__
                        );
      if (bVar2) {
        return 0 < aiStackX_8[0];
      }
    }
    return false;
  }
LAB_180631e50:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x631e60


bool World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
               (World_MapGeneration_MapGenerator_o *__this,World_MapGeneration_GridCellId_o cellId,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_00;
  UnityEngine_Tilemaps_Tilemap_o *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t iVar4;
  int32_t iStackX_14;
  UnityEngine_Vector3Int_o UStack_18;
  
  if (DAT_184bddff4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                 );
    DAT_184bddff4 = '\x01';
  }
  __this_00 = this->_cellsAssociatedWithBlockingBramble;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)0x0) {
    iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                      );
    if (iVar4 < 1) {
      return false;
    }
    __this_01 = this->_blockingBrambleTilemap;
    if (__this_01 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      iStackX_14 = cellId.fields.Y;
      UStack_18.fields.m_Y = iStackX_14;
      UStack_18.fields.m_X = cellId.fields.X;
      UStack_18.fields.m_Z = 0;
      bVar2 = UnityEngine_Tilemaps_Tilemap__HasTile(__this_01,&UStack_18);
      return bVar2;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x636df0


bool World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  
  if (DAT_184bddff4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                 );
    DAT_184bddff4 = '\x01';
  }
  __this_00 = this->_cellsAssociatedWithBlockingBramble;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)0x0) {
    iVar3 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                      );
    return 0 < iVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x62d820


System_Collections_Generic_IEnumerable_MapGenerator_BrambleAffectedCells__o *
World_MapGeneration_MapGenerator__GetBrambleAffectedCells
          (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_IEnumerable_MapGenerator_BrambleAffectedCells__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_IEnumerable_MapGenerator_BrambleAffectedCells__o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)&__this_00[6].monitor = iVar1;
  __this_00[7].klass =
       (System_Collections_Generic_IEnumerable_MapGenerator_BrambleAffectedCells__c *)__this;
  func_0x00018044ee10(__this_00 + 7,__this);
  return __this_00;
}


// RVA 0x62d8a0


System_Collections_Generic_IEnumerable_List_GridCellId___o *
World_MapGeneration_MapGenerator__GetBrambleIndividualCells
          (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_IEnumerable_List_GridCellId___o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_IEnumerable_List_GridCellId___o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapGenerator_<GetBrambleIndividualCells>d__168_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)&__this_00[2].klass = iVar1;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  return __this_00;
}


// RVA 0x629f90


uint32_t World_MapGeneration_MapGenerator__CreateBlockingBramble
                   (World_MapGeneration_MapGenerator_o *__this,
                   World_MapGeneration_GridCellId_o targetGridCellId,int32_t numGridCellsWidth,
                   int32_t numGridCellsHeight,int32_t bossGroup,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_MapGeneration_BlockingBramble_BossVariants_o *pWVar3;
  World_MapGeneration_BlockingBramble_BossVariants_BossArchetypeToBlockingBrambleDictionary_o
  *pWVar4;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_00;
  World_MapGeneration_Regions_RegionId_array *pWVar5;
  System_Collections_Generic_Dictionary_GridCellId__int__o *pSVar6;
  World_MapGeneration_Regions_RegionId_Fields WVar7;
  UnityEngine_Tilemaps_Tilemap_o *__this_01;
  AK_Wwise_Event_o *pAVar8;
  Helpers_Events_Event_uint__o *__this_02;
  code *pcVar9;
  longlong lVar10;
  float fVar11;
  World_MapGeneration_GridCellId_Fields gridCellId;
  bool bVar12;
  char cVar13;
  float fVar14;
  int iVar15;
  int32_t tileZ;
  uint32_t uVar16;
  System_Collections_Generic_List_GridCellId__o *__this_03;
  System_Collections_Generic_List_GridCellId__o *__this_04;
  Il2CppObject *arg1;
  System_String_o *message;
  World_MapGeneration_GridCellId_Fields WVar17;
  World_MapGeneration_Regions_RegionId_Fields WVar18;
  World_MapGeneration_Regions_RegionId_Fields WVar19;
  System_Collections_IEnumerator_c *__this_05;
  World_MapGeneration_Regions_Region_o *pWVar20;
  World_MapGeneration_Regions_RegionId_Fields WVar21;
  UnityEngine_Transform_o *__this_06;
  World_MapGeneration_Regions_RegionId_Fields *pWVar22;
  World_MapGeneration_GridCellId_Fields *pWVar23;
  World_MapGeneration_GridCellId_o gridCellId_00;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_GameObject_o *gameObject;
  int32_t iVar24;
  float fVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  World_MapGeneration_Regions_RegionId_Fields WVar29;
  float fVar30;
  World_MapGeneration_GridCellId_o WStackX_8;
  int iStackX_14;
  int32_t iStack_1a4;
  uint32_t uStack_1a0;
  World_MapGeneration_GridCellId_Fields WStack_198;
  float fStack_190;
  float fStack_18c;
  World_MapGeneration_Regions_RegionId_Fields WStack_188;
  undefined4 uStack_180;
  World_MapGeneration_Regions_RegionId_Fields WStack_178;
  World_MapGeneration_Regions_RegionId_Fields WStack_170;
  World_MapGeneration_GridCellId_Fields WStack_168;
  UnityEngine_Vector3_o UStack_160;
  float fStack_154;
  World_MapGeneration_Regions_RegionId_Fields WStack_150;
  UnityEngine_Vector3_o UStack_148;
  float fStack_13c;
  UnityEngine_Vector3Int_o UStack_138;
  float fStack_12c;
  System_Collections_Generic_List_GridCellId__o *pSStack_128;
  System_Collections_Generic_List_GridCellId__o *pSStack_120;
  World_MapGeneration_GridCellId_Fields WStack_118;
  World_MapGeneration_GridCellId_Fields WStack_110;
  World_MapGeneration_GridCellId_Fields WStack_108;
  World_MapGeneration_GridCellId_Fields WStack_100;
  World_MapGeneration_GridCellId_Fields WStack_f8;
  World_MapGeneration_GridCellId_Fields WStack_f0;
  World_MapGeneration_Regions_RegionId_Fields WStack_e8;
  World_MapGeneration_GridCellId_Fields WStack_e0;
  World_MapGeneration_MapGenerator_BrambleAffectedCells_o WStack_d8;
  
  if (cRam0000000184bddff7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_set_Item__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<uint>_Invoke__);
    il2cpp_init_metadata(&World_MapGeneration_IMapElement_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IMapElement>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IMapElement>_TypeInfo);
    il2cpp_init_metadata(&World_ISpawningClearRadius_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IMapElement>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IMapElement>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IMapElement>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<IMapElement>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<GridCellId>_TypeInfo);
    cRam0000000184bddff7 = '\x01';
  }
  uStack_1a0 = this->_lastUsedBlockingBrambleId + 1;
  this->_lastUsedBlockingBrambleId = uStack_1a0;
  pSStack_128 = (System_Collections_Generic_List_GridCellId__o *)0x0;
  pSStack_120 = (System_Collections_Generic_List_GridCellId__o *)0x0;
  WStack_188.X = 0;
  WStack_188.Y = 0;
  WStack_118.X = 0;
  WStack_118.Y = 0;
  WStack_110.X = 0;
  WStack_110.Y = 0;
  WStack_178.X = 0;
  WStack_178.Y = 0;
  WStack_108.X = 0;
  WStack_108.Y = 0;
  WStack_100.X = 0;
  WStack_100.Y = 0;
  WStack_150.X = 0;
  WStack_150.Y = 0;
  WStack_f8.X = 0;
  WStack_f8.Y = 0;
  WStack_f0.X = 0;
  WStack_f0.Y = 0;
  WStack_e8.X = 0;
  WStack_e8.Y = 0;
  WStack_e0.X = 0;
  WStack_e0.Y = 0;
  __this_03 = (System_Collections_Generic_List_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<GridCellId>__ctor__);
  __this_04 = (System_Collections_Generic_List_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_04,
             _Method_System_Collections_Generic_List<GridCellId>__ctor__);
  pWVar3 = this->_blockingBrambleBossVariants;
  if (pWVar3 != (World_MapGeneration_BlockingBramble_BossVariants_o *)0x0) {
    if (cRam0000000184bddfd0 == '\0') {
      il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EBossGroup__RuleTile>_TryGetValue__
                   );
      il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EBossGroup__RuleTile>_get_Item__);
      il2cpp_init_metadata(&World_Characters_Bosses_EBossGroup_TypeInfo);
      il2cpp_init_metadata(&Str_BlockingBramble_BossVariants);
      il2cpp_init_metadata(&Str___0___Unable_to_find_matching_ruletile_associated_with__1___);
      cRam0000000184bddfd0 = '\x01';
    }
    pWVar4 = (pWVar3->fields)._bossArchetypeToBlockingBrambleMappings;
    WStack_168.X = 0;
    WStack_168.Y = 0;
    if (pWVar4 == (World_MapGeneration_BlockingBramble_BossVariants_BossArchetypeToBlockingBrambleDictionary_o
                   *)0x0) {
      /*NullRef*/ THROW();
      return uVar16;
    }
    bVar12 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar4,bossGroup,
                        (Il2CppObject **)&WStack_168,
                        _Method_System_Collections_Generic_Dictionary<EBossGroup__RuleTile>_TryGetValue__
                       );
    WVar17 = WStack_168;
    if (!bVar12) {
      iStack_1a4 = bossGroup;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(World_Characters_Bosses_EBossGroup_TypeInfo,&iStack_1a4);
      message = System_String__Format
                          (_Str___0___Unable_to_find_matching_ruletile_associated_with__1___,
                           _Str_BlockingBramble_BossVariants,arg1);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      pWVar4 = (pWVar3->fields)._bossArchetypeToBlockingBrambleMappings;
      if (pWVar4 == (World_MapGeneration_BlockingBramble_BossVariants_BossArchetypeToBlockingBrambleDictionary_o
                     *)0x0) {
        /*NullRef*/ THROW();
        return uVar16;
      }
      WVar17 = (World_MapGeneration_GridCellId_Fields)
               System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar4,10,
                          _Method_System_Collections_Generic_Dictionary<EBossGroup__RuleTile>_get_Item__
                         );
    }
    iStackX_14 = targetGridCellId.fields.Y;
    iVar26 = targetGridCellId.fields.X;
    fVar14 = (float)(iStackX_14 - numGridCellsHeight);
    fVar27 = (float)(iVar26 - numGridCellsWidth);
    fStack_12c = (float)(iStackX_14 + numGridCellsHeight);
    fVar25 = (float)(iVar26 + numGridCellsWidth);
    UStack_160.fields.x = (float)(iVar26 - numGridCellsWidth);
    fVar30 = (float)(numGridCellsHeight + iStackX_14);
    UStack_148.fields.y = (float)(iStackX_14 - numGridCellsHeight);
    fStack_190 = (float)(numGridCellsWidth + iVar26);
    UStack_138.fields.m_X = (int32_t)UStack_160.fields.x;
    UStack_138.fields.m_Z = (int32_t)fVar25;
    if ((int)fVar25 <= (int)UStack_160.fields.x) {
      UStack_138.fields.m_X = (int32_t)fVar25;
      UStack_138.fields.m_Z = (int32_t)UStack_160.fields.x;
    }
    UStack_148.fields.z = fStack_190;
    UStack_148.fields.x = fVar27;
    if ((int)fStack_190 <= (int)fVar27) {
      UStack_148.fields.z = fVar27;
      UStack_148.fields.x = fStack_190;
    }
    UStack_160.fields.y = fVar14;
    fStack_154 = fStack_12c;
    if ((int)fStack_12c <= (int)fVar14) {
      UStack_160.fields.y = fStack_12c;
      fStack_154 = fVar14;
    }
    fStack_18c = UStack_148.fields.y;
    WStack_198.Y = (int32_t)fVar30;
    if ((int)UStack_148.fields.y < (int)fVar30) {
      fStack_18c = fVar30;
      WStack_198.Y = (int32_t)UStack_148.fields.y;
    }
    WStack_198.X = (int32_t)fVar25;
    UStack_160.fields.z = fVar27;
    fStack_13c = fVar14;
    UStack_138.fields.m_Y = (int32_t)fVar30;
    pSStack_128 = __this_03;
    func_0x00018044ee10(&pSStack_128,__this_03);
    pSStack_120 = __this_04;
    func_0x00018044ee10(&pSStack_120,__this_04);
    WStack_118.Y = UStack_138.fields.m_Y;
    WStack_118.X = UStack_138.fields.m_X;
    WStack_110.Y = (int32_t)fStack_12c;
    WStack_110.X = UStack_138.fields.m_Z;
    __this_00 = this->_cellsAssociatedWithBlockingBramble;
    WStack_108.Y = (int32_t)UStack_148.fields.y;
    WStack_108.X = (int32_t)UStack_148.fields.x;
    WStack_100.Y = (int32_t)fStack_13c;
    WStack_100.X = (int32_t)UStack_148.fields.z;
    WStack_f8.Y = (int32_t)UStack_160.fields.y;
    WStack_f8.X = (int32_t)UStack_160.fields.x;
    WStack_f0.Y = (int32_t)fStack_154;
    WStack_f0.X = (int32_t)UStack_160.fields.z;
    WStack_e0.Y = (int32_t)fStack_18c;
    WStack_e0.X = (int32_t)fStack_190;
    WStack_e8.X = WStack_198.X;
    WStack_e8.Y = WStack_198.Y;
    if (__this_00 !=
        (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)0x0) {
      WStack_d8.fields.CellsWithBrambleOn = pSStack_128;
      WStack_d8.fields.CellsInsideBramble = pSStack_120;
      WStack_d8.fields.RightWall.fields.BottomLeft.fields = WStack_198;
      WStack_d8.fields.TopWall.fields.BottomLeft.fields = WStack_118;
      WStack_d8.fields.TopWall.fields.TopRight.fields = WStack_110;
      WStack_d8.fields.BottomWall.fields.BottomLeft.fields = WStack_108;
      WStack_d8.fields.BottomWall.fields.TopRight.fields = WStack_100;
      WStack_d8.fields.LeftWall.fields.BottomLeft.fields = WStack_f8;
      WStack_d8.fields.LeftWall.fields.TopRight.fields = WStack_f0;
      WStack_d8.fields.RightWall.fields.TopRight.fields = WStack_e0;
      System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>__set_Item
                (__this_00,uStack_1a0,&WStack_d8,
                 _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_set_Item__
                );
      lVar10 = _Method_System_Collections_Generic_List<GridCellId>_Add__;
      for (fVar28 = fVar27; fVar11 = fVar14, (int)fVar28 <= (int)fVar25;
          fVar28 = (float)((int)fVar28 + 1)) {
        WStack_170.Y = (int32_t)fVar30;
        WStack_170.X = (int32_t)fVar28;
        WVar29 = WStack_170;
        _Method_System_Collections_Generic_List<GridCellId>_Add__ = lVar10;
        if (__this_03 == (System_Collections_Generic_List_GridCellId__o *)0x0)
        goto code_r0x00018062aaa6;
        piVar1 = &((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_version
        ;
        *piVar1 = *piVar1 + 1;
        pWVar5 = ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_items;
        if (pWVar5 == (World_MapGeneration_Regions_RegionId_array *)0x0) goto code_r0x00018062aaa6;
        uVar2 = ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_size;
        if (uVar2 < (uint)pWVar5->max_length) {
          ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_size =
               uVar2 + 1;
          if ((uint)pWVar5->max_length <= uVar2) goto code_r0x00018062aaac;
          pWVar5->m_Items[(int)uVar2].fields = WStack_170;
        }
        else {
          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                    ((System_Collections_Generic_List_RegionId__o *)__this_03,
                     (World_MapGeneration_Regions_RegionId_o)WStack_170,
                     *(MethodInfo_DE5F80 **)
                      (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        World_MapGeneration_MapGenerator__CreateBlockingBrambleAtGridCellId
                  (__this,(World_MapGeneration_GridCellId_o)WVar29,(UnityEngine_RuleTile_o *)WVar17);
        lVar10 = _Method_System_Collections_Generic_List<GridCellId>_Add__;
        piVar1 = &((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_version
        ;
        *piVar1 = *piVar1 + 1;
        pWVar5 = ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_items;
        WStack_198.Y = (int32_t)fVar14;
        WStack_198.X = (int32_t)fVar28;
        gridCellId = WStack_198;
        if (pWVar5 == (World_MapGeneration_Regions_RegionId_array *)0x0) goto code_r0x00018062aaa6;
        uVar2 = ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_size;
        if (uVar2 < (uint)pWVar5->max_length) {
          ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_size =
               uVar2 + 1;
          if ((uint)pWVar5->max_length <= uVar2) goto code_r0x00018062aaac;
          pWVar5->m_Items[(int)uVar2].fields.X = (int32_t)fVar28;
          pWVar5->m_Items[(int)uVar2].fields.Y = (int32_t)fVar14;
        }
        else {
          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                    ((System_Collections_Generic_List_RegionId__o *)__this_03,
                     (World_MapGeneration_Regions_RegionId_o)WStack_198,
                     *(MethodInfo_DE5F80 **)
                      (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        World_MapGeneration_MapGenerator__CreateBlockingBrambleAtGridCellId
                  (__this,(World_MapGeneration_GridCellId_o)gridCellId,
                   (UnityEngine_RuleTile_o *)WVar17);
        lVar10 = _Method_System_Collections_Generic_List<GridCellId>_Add__;
      }
      while (fVar11 = (float)((int)fVar11 + 1),
            _Method_System_Collections_Generic_List<GridCellId>_Add__ = lVar10,
            (int)fVar11 < (int)fVar30) {
        WStack_188.Y = (int32_t)fVar11;
        WStack_188.X = (int32_t)fVar27;
        WVar29 = WStack_188;
        if (__this_03 == (System_Collections_Generic_List_GridCellId__o *)0x0)
        goto code_r0x00018062aaa6;
        piVar1 = &((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_version
        ;
        *piVar1 = *piVar1 + 1;
        pWVar5 = ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_items;
        if (pWVar5 == (World_MapGeneration_Regions_RegionId_array *)0x0) goto code_r0x00018062aaa6;
        uVar2 = ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_size;
        if (uVar2 < (uint)pWVar5->max_length) {
          ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_size =
               uVar2 + 1;
          if ((uint)pWVar5->max_length <= uVar2) {
code_r0x00018062aaac:
            /*IndexOutOfRange*/ THROW();
            return uVar16;
          }
          pWVar5->m_Items[(int)uVar2].fields = WStack_188;
        }
        else {
          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                    ((System_Collections_Generic_List_RegionId__o *)__this_03,
                     (World_MapGeneration_Regions_RegionId_o)WStack_188,
                     *(MethodInfo_DE5F80 **)
                      (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        World_MapGeneration_MapGenerator__CreateBlockingBrambleAtGridCellId
                  (__this,(World_MapGeneration_GridCellId_o)WVar29,(UnityEngine_RuleTile_o *)WVar17);
        lVar10 = _Method_System_Collections_Generic_List<GridCellId>_Add__;
        piVar1 = &((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_version
        ;
        *piVar1 = *piVar1 + 1;
        pWVar5 = ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_items;
        WStack_178.Y = (int32_t)fVar11;
        WStack_178.X = (int32_t)fVar25;
        WVar29 = WStack_178;
        if (pWVar5 == (World_MapGeneration_Regions_RegionId_array *)0x0) goto code_r0x00018062aaa6;
        uVar2 = ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_size;
        if (uVar2 < (uint)pWVar5->max_length) {
          ((System_Collections_Generic_List_RegionId__Fields *)&__this_03->fields)->_size =
               uVar2 + 1;
          if ((uint)pWVar5->max_length <= uVar2) goto code_r0x00018062aaac;
          pWVar5->m_Items[(int)uVar2].fields = WStack_178;
        }
        else {
          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                    ((System_Collections_Generic_List_RegionId__o *)__this_03,
                     (World_MapGeneration_Regions_RegionId_o)WStack_178,
                     *(MethodInfo_DE5F80 **)
                      (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        World_MapGeneration_MapGenerator__CreateBlockingBrambleAtGridCellId
                  (__this,(World_MapGeneration_GridCellId_o)WVar29,(UnityEngine_RuleTile_o *)WVar17);
        lVar10 = _Method_System_Collections_Generic_List<GridCellId>_Add__;
      }
      WStack_198.X = 0;
      WStack_198.Y = 0;
      iStack_1a4 = 0;
      iVar26 = (int)fVar27 + 1;
      if (iVar26 < (int)fVar25) {
        iVar15 = (int)fVar14 + 1;
        WStack_188.X = iVar15;
        do {
          if (iVar15 < (int)fVar30) {
            do {
              pSVar6 = this->_gridCellsInBlockingBramble;
              WStack_198.Y = iVar15;
              WStack_198.X = iVar26;
              WVar17 = WStack_198;
              if (pSVar6 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0) {
code_r0x00018062aab2:
                /*NullRef*/ THROW();
                return uVar16;
              }
              System_Collections_Generic_Dictionary<GridCellId__int>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,
                         (World_MapGeneration_GridCellId_o)WStack_198,&iStack_1a4,
                         _Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__
                        );
              pSVar6 = this->_gridCellsInBlockingBramble;
              if ((pSVar6 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0) ||
                 (System_Collections_Generic_Dictionary<GridCellId__int>__set_Item
                            (pSVar6,(World_MapGeneration_GridCellId_o)WVar17,iStack_1a4 + 1,
                             _Method_System_Collections_Generic_Dictionary<GridCellId__int>_set_Item__
                            ), __this_04 == (System_Collections_Generic_List_GridCellId__o *)0x0))
              goto code_r0x00018062aab2;
              FUN_180004de0(__this_04,WVar17);
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)fVar30);
            iVar15 = WStack_188.X;
          }
          iVar26 = iVar26 + 1;
        } while (iVar26 < (int)fVar25);
      }
      WStackX_8.fields.Y = (int)fVar14 + -1;
      WStackX_8.fields.X = (int)fVar27 + -1;
      WVar18 = (World_MapGeneration_Regions_RegionId_Fields)
               World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                         (__this,WStackX_8);
      WVar29.X = 0;
      WVar29.Y = 0;
      WStackX_8.fields.Y = (int)fVar30 + 1;
      WStackX_8.fields.X = (int)fVar25 + 1;
      WStack_170 = WVar18;
      WVar19 = (World_MapGeneration_Regions_RegionId_Fields)
               World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                         (__this,WStackX_8);
      WStack_198 = (World_MapGeneration_GridCellId_Fields)WVar19;
      __this_05 = (System_Collections_IEnumerator_c *)
                  func_0x00018044fd60(System_Collections_Generic_List<IMapElement>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_05,
                 _Method_System_Collections_Generic_List<IMapElement>__ctor__);
      if (WVar18.X <= WVar19.X) {
        iVar24 = WStack_198.Y;
        do {
          tileZ = WStack_170.Y;
          if (WStack_170.Y <= iVar24) {
            do {
              DebugHelpers_ForcedEvolutionPickerData___ctor
                        ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_150,WVar18.X,tileZ);
              WVar29.X = 0;
              WVar29.Y = 0;
              pWVar20 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                                  (__this,(World_MapGeneration_Regions_RegionId_o)WStack_150,false);
              if (pWVar20 != (World_MapGeneration_Regions_Region_o *)0x0) {
                WVar7 = (World_MapGeneration_Regions_RegionId_Fields)
                        (pWVar20->fields)._associatedMapElements;
                WStack_178 = WVar7;
                if (WVar7 == (World_MapGeneration_Regions_RegionId_Fields)0x0)
                goto code_r0x00018062aaa6;
                WVar29 = WVar7;
                iVar26 = FUN_180003600(0);
                while (iVar26 = iVar26 + -1, -1 < iVar26) {
                  WVar21 = (World_MapGeneration_Regions_RegionId_Fields)
                           FUN_180004190(0,
                                         System_Collections_Generic_IReadOnlyList<IMapElement>_TypeInfo
                                         ,WVar7);
                  if ((WVar21 == (World_MapGeneration_Regions_RegionId_Fields)0x0) ||
                     (__this_06 = (UnityEngine_Transform_o *)
                                  FUN_180003600(0,IMonoBehaviour_TypeInfo),
                     __this_06 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018062aaa6;
                  pWVar22 = (World_MapGeneration_Regions_RegionId_Fields *)
                            UnityEngine_Transform__get_position
                                      (&UStack_148,__this_06);
                  __this_01 = this->_grassTileMap;
                  if (__this_01 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x00018062aaa6;
                  WStack_188 = *pWVar22;
                  uStack_180 = 0;
                  pWVar23 = (World_MapGeneration_GridCellId_Fields *)
                            UnityEngine_GridLayout__WorldToCell
                                      (&UStack_138,(UnityEngine_GridLayout_o *)__this_01,
                                       (UnityEngine_Vector3_o *)&WStack_188);
                  WStack_168 = *pWVar23;
                  bVar12 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                                     (__this,(World_MapGeneration_GridCellId_o)WStack_168);
                  if ((bVar12) ||
                     (WVar29 = WVar21, cVar13 = FUN_180003600(), WVar7 = WStack_178, cVar13 != '\0')
                     ) {
                    if (bVar12) {
code_r0x00018062a931:
                      if (__this_05 == (System_Collections_IEnumerator_c *)0x0)
                      goto code_r0x00018062aaa6;
                      WVar29 = _Method_System_Collections_Generic_List<IMapElement>_Add__;
                      FUN_1800036f0();
                      WVar7 = WStack_178;
                    }
                    else {
                      fVar14 = (float)FUN_180003600();
                      iVar15 = 0;
                      if (__this_03 == (System_Collections_Generic_List_GridCellId__o *)0x0)
                      goto code_r0x00018062aaa6;
                      for (; WVar7 = WStack_178, WVar29 = WVar21,
                          iVar15 < ((System_Collections_Generic_List_RegionId__Fields *)
                                   &__this_03->fields)->_size; iVar15 = iVar15 + 1) {
                        gridCellId_00.fields =
                             (World_MapGeneration_GridCellId_Fields)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)__this_03,
                                        iVar15,
                                        _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                       );
                        World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                  (&UStack_160,__this,gridCellId_00,true);
                        WVar21.X = 0;
                        WVar21.Y = 0;
                        fVar25 = (float)FUN_1805a3020();
                        if (fVar25 <= fVar14 + 0.0) goto code_r0x00018062a931;
                      }
                    }
                  }
                }
              }
              tileZ = tileZ + 1;
              iVar24 = WStack_198.Y;
            } while (tileZ <= WStack_198.Y);
          }
          WVar18.X = WVar18.X + 1;
          WVar18.Y = 0;
        } while ((int)WVar18.X <= WVar19.X);
      }
      if (__this_05 != (System_Collections_IEnumerator_c *)0x0) {
        if (0 < *(int *)&(__this_05->_1).namespaze) {
          routine = (System_Collections_IEnumerator_o *)
                    func_0x00018044fd60(
                                       World_MapGeneration_MapGenerator_<CoDestroyMapElements>d__170_TypeInfo
                                       );
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                     (System_Type_o *)0x0,(MethodInfo *)WVar29);
          *(undefined4 *)&routine[1].klass = 0;
          routine[2].monitor = __this;
          func_0x00018044ee10(&routine[2].monitor,__this);
          routine[2].klass = __this_05;
          func_0x00018044ee10(routine + 2,__this_05);
          UnityEngine_MonoBehaviour__StartCoroutine
                    ((UnityEngine_MonoBehaviour_o *)__this,routine);
        }
        pAVar8 = this->_brambleAppearSfx;
        if (pAVar8 != (AK_Wwise_Event_o *)0x0) {
          cVar13 = (*(pAVar8->klass->vtable)._8_IsValid.methodPtr)();
          if (cVar13 != '\0') {
            pAVar8 = this->_brambleAppearSfx;
            gameObject = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
            if (pAVar8 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018062aaa6;
            AK_Wwise_Event__Post(pAVar8,gameObject);
          }
          __this_02 = this->BlockingBrambleCreated;
          if (__this_02 != (Helpers_Events_Event_uint__o *)0x0) {
            Helpers_Events_Event<int>__Invoke
                      (__this_02,uStack_1a0,_Method_Helpers_Events_Event<uint>_Invoke__);
          }
          return uStack_1a0;
        }
      }
    }
  }
code_r0x00018062aaa6:
  /*NullRef*/ THROW();
  return uVar16;
}


// RVA 0x629360


System_Collections_IEnumerator_o *
World_MapGeneration_MapGenerator__CoDestroyMapElements
          (World_MapGeneration_MapGenerator_o *__this,
          System_Collections_Generic_List_IMapElement__o *mapElementsToRemove,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapGenerator_<CoDestroyMapElements>d__170_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  __this_00[2].klass = (System_Collections_IEnumerator_c *)mapElementsToRemove;
  func_0x00018044ee10(__this_00 + 2,mapElementsToRemove);
  return __this_00;
}


// RVA 0x629ec0


void World_MapGeneration_MapGenerator__CreateBlockingBrambleAtGridCellId
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,
               UnityEngine_RuleTile_o *blockingBrambleRuleTileToUse,MethodInfo *method)

{
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  System_Collections_Generic_Dictionary_GridCellId__int__o *pSVar1;
  code *pcVar2;
  int32_t aiStackX_8 [2];
  World_MapGeneration_GridCellId_Fields WStackX_10;
  UnityEngine_Vector3Int_o UStack_18;
  
  WStackX_10 = gridCellId.fields;
  __this_00 = this->_blockingBrambleTilemap;
  aiStackX_8[0] = 0;
  if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    UStack_18.fields.m_Z = 0;
    UStack_18.fields.m_X = gridCellId.fields.X;
    UStack_18.fields.m_Y = WStackX_10.Y;
    UnityEngine_Tilemaps_Tilemap__SetTile
              (__this_00,&UStack_18,(UnityEngine_Tilemaps_TileBase_o *)blockingBrambleRuleTileToUse);
    pSVar1 = this->_gridCellsInBlockingBramble;
    if (pSVar1 != (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0) {
      System_Collections_Generic_Dictionary<GridCellId__int>__TryGetValue
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,gridCellId,
                 aiStackX_8,
                 _Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__);
      pSVar1 = this->_gridCellsInBlockingBramble;
      if (pSVar1 != (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0) {
        System_Collections_Generic_Dictionary<GridCellId__int>__set_Item
                  (pSVar1,gridCellId,aiStackX_8[0] + 1,
                   _Method_System_Collections_Generic_Dictionary<GridCellId__int>_set_Item__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62b580


void World_MapGeneration_MapGenerator__DestroyBlockingBramble
               (World_MapGeneration_MapGenerator_o *__this,uint32_t blockingBrambleId,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *pSVar1;
  System_Collections_Generic_Dictionary_GridCellId__int__o *pSVar2;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  AK_Wwise_Event_o *pAVar3;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar4;
  System_Collections_Generic_List_GridCellId__o *__this_02;
  System_Collections_Generic_List_GridCellId__o *__this_03;
  bool bVar5;
  char cVar6;
  World_MapGeneration_GridCellId_o WVar7;
  UnityEngine_GameObject_o *gameObject;
  int iVar8;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  UnityEngine_Vector3Int_o UStack_88;
  World_MapGeneration_MapGenerator_BrambleAffectedCells_o WStack_78;
  
  if (DAT_184bddffa == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_Remove__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GridCellId__int>_Remove__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GridCellId__int>_set_Item__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<uint>_Invoke__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
    DAT_184bddffa = '\x01';
  }
  pSVar1 = this->_cellsAssociatedWithBlockingBramble;
  aiStackX_10[0] = 0;
  aiStackX_8[0] = 0;
  WStack_78.fields.CellsWithBrambleOn = (System_Collections_Generic_List_GridCellId__o *)0x0;
  WStack_78.fields.CellsInsideBramble = (System_Collections_Generic_List_GridCellId__o *)0x0;
  WStack_78.fields.TopWall.fields.BottomLeft.fields.X = 0;
  WStack_78.fields.TopWall.fields.BottomLeft.fields.Y = 0;
  WStack_78.fields.TopWall.fields.TopRight.fields.X = 0;
  WStack_78.fields.TopWall.fields.TopRight.fields.Y = 0;
  WStack_78.fields.BottomWall.fields.BottomLeft.fields.X = 0;
  WStack_78.fields.BottomWall.fields.BottomLeft.fields.Y = 0;
  WStack_78.fields.BottomWall.fields.TopRight.fields.X = 0;
  WStack_78.fields.BottomWall.fields.TopRight.fields.Y = 0;
  WStack_78.fields.LeftWall.fields.BottomLeft.fields.X = 0;
  WStack_78.fields.LeftWall.fields.BottomLeft.fields.Y = 0;
  WStack_78.fields.LeftWall.fields.TopRight.fields.X = 0;
  WStack_78.fields.LeftWall.fields.TopRight.fields.Y = 0;
  WStack_78.fields.RightWall.fields.BottomLeft.fields.X = 0;
  WStack_78.fields.RightWall.fields.BottomLeft.fields.Y = 0;
  WStack_78.fields.RightWall.fields.TopRight.fields.X = 0;
  WStack_78.fields.RightWall.fields.TopRight.fields.Y = 0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)
                0x0) {
    bVar5 = System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>__TryGetValue
                      (pSVar1,blockingBrambleId,&WStack_78,
                       _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_TryGetValue__
                      );
    if (!bVar5) {
      return;
    }
    pSVar1 = this->_cellsAssociatedWithBlockingBramble;
    if (pSVar1 != (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o
                   *)0x0) {
      System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>__Remove
                (pSVar1,blockingBrambleId,
                 _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_Remove__
                );
      __this_02 = WStack_78.fields.CellsWithBrambleOn;
      iVar8 = 0;
      if (WStack_78.fields.CellsWithBrambleOn !=
          (System_Collections_Generic_List_GridCellId__o *)0x0) {
        while (__this_03 = WStack_78.fields.CellsInsideBramble, iVar8 < (__this_02->fields)._size) {
          WVar7.fields = (World_MapGeneration_GridCellId_Fields)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)__this_02,iVar8,
                                    _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
          pSVar2 = this->_gridCellsInBlockingBramble;
          if (pSVar2 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0)
          goto LAB_18062b897;
          System_Collections_Generic_Dictionary<GridCellId__int>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,WVar7,
                     aiStackX_10,
                     _Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__);
          pSVar2 = this->_gridCellsInBlockingBramble;
          if (pSVar2 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0)
          goto LAB_18062b897;
          if (aiStackX_10[0] < 2) {
            System_Collections_Generic_Dictionary<GridCellId__int>__Remove
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,WVar7,
                       _Method_System_Collections_Generic_Dictionary<GridCellId__int>_Remove__);
            __this_00 = this->_blockingBrambleTilemap;
            if (__this_00 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto LAB_18062b897;
            UStack_88.fields.m_X = WVar7.fields.X;
            UStack_88.fields.m_Y = WVar7.fields.Y;
            UStack_88.fields.m_Z = 0;
            UnityEngine_Tilemaps_Tilemap__SetTile
                      (__this_00,&UStack_88,(UnityEngine_Tilemaps_TileBase_o *)0x0,(MethodInfo *)0x0
                      );
            iVar8 = iVar8 + 1;
          }
          else {
            System_Collections_Generic_Dictionary<GridCellId__int>__set_Item
                      (pSVar2,WVar7,aiStackX_10[0] + -1,
                       _Method_System_Collections_Generic_Dictionary<GridCellId__int>_set_Item__);
            iVar8 = iVar8 + 1;
          }
        }
        iVar8 = 0;
        if (WStack_78.fields.CellsInsideBramble !=
            (System_Collections_Generic_List_GridCellId__o *)0x0) {
          while (iVar8 < (__this_03->fields)._size) {
            WVar7.fields = (World_MapGeneration_GridCellId_Fields)
                           System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)__this_03,iVar8,
                                      _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                     );
            pSVar2 = this->_gridCellsInBlockingBramble;
            if (pSVar2 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0)
            goto LAB_18062b897;
            System_Collections_Generic_Dictionary<GridCellId__int>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,WVar7,
                       aiStackX_8,
                       _Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__)
            ;
            pSVar2 = this->_gridCellsInBlockingBramble;
            if (pSVar2 == (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0)
            goto LAB_18062b897;
            if (aiStackX_8[0] < 2) {
              System_Collections_Generic_Dictionary<GridCellId__int>__Remove
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,WVar7,
                         _Method_System_Collections_Generic_Dictionary<GridCellId__int>_Remove__);
              iVar8 = iVar8 + 1;
            }
            else {
              System_Collections_Generic_Dictionary<GridCellId__int>__set_Item
                        (pSVar2,WVar7,aiStackX_8[0] + -1,
                         _Method_System_Collections_Generic_Dictionary<GridCellId__int>_set_Item__);
              iVar8 = iVar8 + 1;
            }
          }
          pAVar3 = this->_brambleDisappearSfx;
          if (pAVar3 != (AK_Wwise_Event_o *)0x0) {
            cVar6 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)();
            if (cVar6 != '\0') {
              pAVar3 = this->_brambleDisappearSfx;
              gameObject = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
              if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto LAB_18062b897;
              AK_Wwise_Event__Post(pAVar3,gameObject);
            }
            __this_01 = this->BlockingBrambleDestroyed;
            if (__this_01 == (Helpers_Events_Event_uint__o *)0x0) {
              return;
            }
            Helpers_Events_Event<int>__Invoke
                      (__this_01,blockingBrambleId,_Method_Helpers_Events_Event<uint>_Invoke__);
            return;
          }
        }
      }
    }
  }
LAB_18062b897:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x632220


void World_MapGeneration_MapGenerator__MarkBlockOfCellsBetweenBrambleDivider
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o bottomLeftGridCellId,
               World_MapGeneration_GridCellId_o topRightGridCellId,
               System_Collections_Generic_List_GridCellId__o *inbetweenBrambleGridCells,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_GridCellId__int__o *pSVar1;
  code *pcVar2;
  int iVar3;
  World_MapGeneration_GridCellId_Fields key;
  int iVar4;
  int iStackX_14;
  int iStackX_1c;
  int32_t aiStack_48 [2];
  World_MapGeneration_GridCellId_Fields WStack_40;
  
  iVar4 = bottomLeftGridCellId.fields.X + 1;
  aiStack_48[0] = 0;
  if (iVar4 < topRightGridCellId.fields.X) {
    iStackX_1c = topRightGridCellId.fields.Y;
    iStackX_14 = bottomLeftGridCellId.fields.Y;
    iVar3 = iStackX_14;
joined_r0x0001806322ae:
    do {
      iVar3 = iVar3 + 1;
      if (iVar3 < iStackX_1c) {
        pSVar1 = this->_gridCellsInBlockingBramble;
        WStack_40.Y = iVar3;
        WStack_40.X = iVar4;
        key = WStack_40;
        if (pSVar1 != (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0) {
          System_Collections_Generic_Dictionary<GridCellId__int>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                     (World_MapGeneration_GridCellId_o)WStack_40,aiStack_48,
                     _Method_System_Collections_Generic_Dictionary<GridCellId__int>_TryGetValue__);
          pSVar1 = this->_gridCellsInBlockingBramble;
          if ((pSVar1 != (System_Collections_Generic_Dictionary_GridCellId__int__o *)0x0) &&
             (System_Collections_Generic_Dictionary<GridCellId__int>__set_Item
                        (pSVar1,(World_MapGeneration_GridCellId_o)key,aiStack_48[0] + 1,
                         _Method_System_Collections_Generic_Dictionary<GridCellId__int>_set_Item__),
             inbetweenBrambleGridCells != (System_Collections_Generic_List_GridCellId__o *)0x0)) {
            FUN_180004de0(inbetweenBrambleGridCells,key,
                          _Method_System_Collections_Generic_List<GridCellId>_Add__);
            goto joined_r0x0001806322ae;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iStackX_14;
    } while (iVar4 < topRightGridCellId.fields.X);
  }
  return;
}


// RVA 0x636cb0


UnityEngine_UIElements_VisualElement_o *
World_MapGeneration_MapGenerator__get_AllActiveRegions
          (UnityEngine_UIElements_Internal_MultiColumnHeaderColumn_o *__this,MethodInfo *method)

{
  return this->m_Content;
}


// RVA 0x636ee0


UnityEngine_UIElements_SortColumnDescriptions_o *
World_MapGeneration_MapGenerator__get_RegionMap
          (UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_o *__this,MethodInfo *method)

{
  return this->m_SortDescriptions;
}


// RVA 0x635e00


void World_MapGeneration_MapGenerator__UpdateRegions
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Region__o *pSVar1;
  code *pcVar2;
  World_MapGeneration_Regions_Region_o *__this_00;
  int index;
  float fVar3;
  
  index = 0;
  pSVar1 = this->_regionsNeedingUpdating;
  while (pSVar1 != (System_Collections_Generic_List_Region__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_regionsNeedingUpdating;
    if ((pSVar1 == (System_Collections_Generic_List_Region__o *)0x0) ||
       (__this_00 = (World_MapGeneration_Regions_Region_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index,
                               _Method_System_Collections_Generic_List<Region>_get_Item__),
       __this_00 == (World_MapGeneration_Regions_Region_o *)0x0)) break;
    if (((__this_00->fields)._RegionState_k__BackingField == 2) &&
       (fVar3 = UnityEngine_Time__get_time(),
       (__this_00->fields)._timeLastRepopulated + 10.0 <= fVar3)) {
      World_MapGeneration_Regions_Region__RepopulateEnemiesInRegion(__this_00);
    }
    index = index + 1;
    pSVar1 = this->_regionsNeedingUpdating;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x627fb0


bool World_MapGeneration_MapGenerator__CheckNeedsToExpandRegions
               (World_MapGeneration_MapGenerator_o *__this,bool force,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  World_Characters_PlayerCharacter_o *__this_00;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar5;
  System_Collections_Generic_Dictionary_RegionId__Region__o *__this_01;
  UnityEngine_Tilemaps_Tilemap_o *__this_02;
  System_Collections_Generic_HashSet_RegionId__o *pSVar6;
  Helpers_Events_Event_o *__this_03;
  World_MapGeneration_Regions_RegionId_array *pWVar7;
  System_Collections_Generic_List_Region__o *pSVar8;
  System_Collections_Generic_List_UsageHint__o *__this_04;
  code *pcVar9;
  UnityEngine_Vector2_o v;
  longlong lVar10;
  System_Collections_Generic_List_RegionId__o *pSVar11;
  System_Collections_Generic_List_RegionId__o *__this_05;
  bool bVar12;
  undefined1 uVar13;
  int32_t iVar14;
  UnityEngine_Transform_o *__this_06;
  UnityEngine_Vector3_o *pUVar15;
  longlong *plVar16;
  World_MapGeneration_GridCellId_Fields *pWVar17;
  World_MapGeneration_Regions_RegionId_Fields WVar18;
  World_MapGeneration_GridCellId_Fields WVar19;
  World_MapGeneration_Regions_Region_o *__this_07;
  System_Comparison_T__o *pSVar20;
  World_MapGeneration_Regions_RegionId_o WVar21;
  int iVar22;
  int index;
  int32_t xMin;
  float fVar23;
  float fVar24;
  float fVar25;
  World_MapGeneration_Regions_RegionId_Fields WStackX_20;
  World_MapGeneration_GridCellId_Fields WStack_d8;
  System_Collections_Generic_List_RegionId__o *pSStack_d0;
  System_Collections_Generic_List_RegionId__o *pSStack_c8;
  System_Collections_Generic_List_RegionId__o *pSStack_c0;
  undefined1 auStack_b8 [12];
  int iStack_ac;
  System_Collections_Generic_List_RegionId__o **ppSStack_a8;
  System_Collections_Generic_List_RegionId__o **ppSStack_a0;
  UnityEngine_Vector2Int_Fields UStack_98;
  undefined4 uStack_90;
  int aiStack_88 [2];
  int aiStack_80 [22];
  
  if (cRam0000000184bddffd == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&System_Comparison<RegionId>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<RegionId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<RegionId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<RegionId>_Contains__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<RegionId>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<RegionId>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Region>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>_Sort__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Region>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Region>_get_Item__);
    il2cpp_init_metadata(&Method_World_MapGeneration_MapGenerator_SortRegionBasedOnDistanceToPlayer__);
    il2cpp_init_metadata(&
                  Method_World_MapGeneration_MapGenerator_SortRegionBasedOnDistanceToProjectedPlayerRegion__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bddffd = '\x01';
  }
  index = 0;
  WStackX_20.X = 0;
  WStackX_20.Y = 0;
  aiStack_88[0] = 0;
  aiStack_88[1] = 0;
  aiStack_80[0] = 0;
  aiStack_80[1] = 0;
  pSStack_d0 = (System_Collections_Generic_List_RegionId__o *)0x0;
  pSStack_c8 = (System_Collections_Generic_List_RegionId__o *)0x0;
  pSStack_c0 = (System_Collections_Generic_List_RegionId__o *)0x0;
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((__this_00 == (World_Characters_PlayerCharacter_o *)0x0) ||
     (pWVar5 = (__this_00->fields).super._gridCellTrackable,
     pWVar5 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
code_r0x0001806289d5:
    FUN_18044fdc0();
code_r0x0001806289db:
    FUN_18044fdb0();
code_r0x0001806289e0:
    FUN_18044fdc0();
code_r0x0001806289e5:
    FUN_18044fdc0();
code_r0x0001806289ea:
    FUN_18044fdc0();
code_r0x0001806289ef:
    FUN_18044fdc0();
code_r0x0001806289f4:
    FUN_18044fdc0();
code_r0x0001806289f9:
    FUN_18044fdc0();
code_r0x0001806289fe:
    FUN_18044fdc0();
code_r0x000180628a03:
    FUN_18044fdc0();
code_r0x000180628a08:
    FUN_18044fdc0();
code_r0x000180628a0d:
    FUN_18044fdc0();
  }
  else {
    WStackX_20 = (pWVar5->fields)._currentRegionId.fields;
    if ((!force) &&
       ((WVar18 = this->_lastCheckedPlayerRegionId.fields, WStackX_20.X == WVar18.X &&
        (WStackX_20.Y == WVar18.Y)))) {
      __this_01 = this->_regionMap;
      if (__this_01 == (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0)
      goto code_r0x0001806289d5;
      iVar14 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                          _Method_System_Collections_Generic_Dictionary<RegionId__Region>_get_Count__
                         );
      if (iVar14 != 0) {
        return false;
      }
    }
    __this_06 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                          ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this_00);
    if (__this_06 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806289d5;
    pUVar15 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_98,__this_06);
    fVar2 = (pUVar15->fields).x;
    fVar3 = (pUVar15->fields).y;
    plVar16 = (longlong *)
              (*(__this_00->klass->vtable)._101_get_MovementController.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._101_get_MovementController.method);
    if (plVar16 == (longlong *)0x0) goto code_r0x0001806289d5;
    WStack_d8 = (World_MapGeneration_GridCellId_Fields)(**(code **)(*plVar16 + 0x178))(plVar16);
    iVar14 = WStack_d8.Y;
    fVar25 = (float)WStack_d8.X;
    fVar23 = (float)FUN_1805f20b0(&WStack_d8);
    if (1e-05 < fVar23) {
      fVar25 = fVar25 / fVar23;
      fVar23 = (float)iVar14 / fVar23;
    }
    else {
      fVar25 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar23 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    }
    WStack_d8.Y = (int32_t)fVar23;
    WStack_d8.X = (int32_t)fVar25;
    v.fields.y = fVar23;
    v.fields.x = fVar25;
    bVar12 = Unity_Cinemachine_UnityVectorExtensions__IsNaN(v);
    if ((bVar12) || (fVar24 = (float)FUN_1805f20b0(&WStack_d8,0), fVar24 < 1.0)) {
      fVar25 = (float)(WStackX_20.X - this->_lastCheckedPlayerRegionId.fields.X);
      fVar23 = (float)(WStackX_20.Y - this->_lastCheckedPlayerRegionId.fields.Y);
      WStack_d8.Y = (int32_t)fVar23;
      WStack_d8.X = (int32_t)fVar25;
      fVar24 = (float)FUN_1805f20b0(&WStack_d8,0);
      if (1e-05 < fVar24) {
        fVar25 = fVar25 / fVar24;
        fVar23 = fVar23 / fVar24;
      }
      else {
        fVar25 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        fVar23 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      }
    }
    fVar24 = this->_distanceToUseForProjectingPlayerMovementDirection;
    __this_02 = this->_grassTileMap;
    if (__this_02 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x0001806289d5;
    UStack_98.m_Y = (int32_t)(fVar23 * fVar24 + fVar3);
    UStack_98.m_X = (int32_t)(fVar25 * fVar24 + fVar2);
    uStack_90 = 0;
    pWVar17 = (World_MapGeneration_GridCellId_Fields *)
              UnityEngine_GridLayout__WorldToCell
                        ((UnityEngine_Vector3Int_o *)auStack_b8,
                         (UnityEngine_GridLayout_o *)__this_02,(UnityEngine_Vector3_o *)&UStack_98);
    WStack_d8 = *pWVar17;
    WVar18 = (World_MapGeneration_Regions_RegionId_Fields)
             World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                       (__this,(World_MapGeneration_GridCellId_o)WStack_d8);
    this->_latestProjectedRegionIdToSortRegionsTo.fields = WVar18;
    this->_lastCheckedPlayerRegionId.fields = WStackX_20;
    pSVar6 = this->_regionsExplored;
    if (pSVar6 == (System_Collections_Generic_HashSet_RegionId__o *)0x0) goto code_r0x0001806289d5;
    System_Collections_Generic_HashSet<RegionId>__System_Collections_Generic_ICollection<T>_Add
              (pSVar6,(World_MapGeneration_Regions_RegionId_o)WStackX_20,
               _Method_System_Collections_Generic_HashSet<RegionId>_Add__);
    DebugHelpers_ForcedEvolutionPickerData___ctor
              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)aiStack_88,WStackX_20.X + -3,
               WStackX_20.Y + -3);
    DebugHelpers_ForcedEvolutionPickerData___ctor
              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)aiStack_80,WStackX_20.X + 3,
               WStackX_20.Y + 3);
    iVar22 = this->_regionWidth;
    auStack_b8._4_4_ =
         aiStack_88[1] * this->_regionHeight - this->_halfRegionHeight;
    auStack_b8._0_4_ = aiStack_88[0] * iVar22 - this->_halfRegionWidth;
    iStack_ac = this->_regionHeight + -1;
    auStack_b8._8_4_ = iVar22 + -1;
    WVar19 = (World_MapGeneration_GridCellId_Fields)
             UnityEngine_RectInt__get_min((UnityEngine_RectInt_o *)auStack_b8);
    iVar22 = this->_regionWidth;
    auStack_b8._4_4_ =
         aiStack_80[1] * this->_regionHeight - this->_halfRegionHeight;
    auStack_b8._0_4_ = aiStack_80[0] * iVar22 - this->_halfRegionWidth;
    iStack_ac = this->_regionHeight + -1;
    auStack_b8._8_4_ = iVar22 + -1;
    WStack_d8 = WVar19;
    UStack_98 = (UnityEngine_Vector2Int_Fields)
                UnityEngine_RectInt__get_max((UnityEngine_RectInt_o *)auStack_b8);
    auStack_b8._0_4_ = this->_currentVisibleGridBox.fields.m_XMin;
    auStack_b8._4_4_ = this->_currentVisibleGridBox.fields.m_YMin;
    unique0x1000094f =
         *(System_Collections_Generic_List_RegionId__o ***)
          &this->_currentVisibleGridBox.fields.m_Width;
    iVar14 = WStack_d8.Y;
    iVar22 = UStack_98.m_X;
    xMin = WVar19.X;
    World_MapGeneration_MapGenerator__ExpandBoxInCells
              (__this,xMin,iVar22,WStack_d8.Y,UStack_98.m_Y,(UnityEngine_RectInt_o *)auStack_b8);
    this->_currentVisibleGridBox.fields.m_XMin = xMin;
    this->_currentVisibleGridBox.fields.m_YMin = iVar14;
    this->_currentVisibleGridBox.fields.m_Width = iVar22 - xMin;
    this->_currentVisibleGridBox.fields.m_Height = UStack_98.m_Y - iVar14;
    if (this->_isMapInitialized == false) {
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_03 = World_WorldEvents_TypeInfo->static_fields->ForceRebuildNavMesh;
      if (__this_03 == (Helpers_Events_Event_o *)0x0) goto code_r0x0001806289d5;
      Helpers_Events_Event__Invoke(__this_03);
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    this->_NeedsRebuildingNavMeshAfterCreatingRegions_k__BackingField = bVar12;
    pSStack_d0 = (System_Collections_Generic_List_RegionId__o *)
                 HashSetBasedSpawningPool__Get<GridCellId>
                           (_Method_ListBasedSpawningPool_Get<RegionId>__);
    pSStack_c8 = (System_Collections_Generic_List_RegionId__o *)
                 HashSetBasedSpawningPool__Get<GridCellId>
                           (_Method_ListBasedSpawningPool_Get<RegionId>__);
    pSStack_c0 = (System_Collections_Generic_List_RegionId__o *)
                 HashSetBasedSpawningPool__Get<GridCellId>
                           (_Method_ListBasedSpawningPool_Get<RegionId>__);
    pSVar6 = this->_allActiveRegionsHashSet;
    if (pSVar6 == (System_Collections_Generic_HashSet_RegionId__o *)0x0) goto code_r0x0001806289d5;
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar6,
               _Method_System_Collections_Generic_HashSet<RegionId>_Clear__);
    lVar10 = _Method_System_Collections_Generic_List<RegionId>_Add__;
    auStack_b8._0_4_ = 0;
    auStack_b8._4_4_ = 0;
    unique0x00004e80 = &pSStack_d0;
    ppSStack_a8 = &pSStack_c8;
    ppSStack_a0 = &pSStack_c0;
    if (pSStack_d0 == (System_Collections_Generic_List_RegionId__o *)0x0) goto code_r0x000180628a17;
    piVar1 = &(pSStack_d0->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar7 = (pSStack_d0->fields)._items;
    if (pWVar7 != (World_MapGeneration_Regions_RegionId_array *)0x0) {
      uVar4 = (pSStack_d0->fields)._size;
      if (uVar4 < (uint)pWVar7->max_length) {
        (pSStack_d0->fields)._size = uVar4 + 1;
        if (uVar4 < (uint)pWVar7->max_length) {
          pWVar7->m_Items[(int)uVar4].fields = WStackX_20;
          goto code_r0x0001806286aa;
        }
        goto code_r0x0001806289db;
      }
      System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                (pSStack_d0,(World_MapGeneration_Regions_RegionId_o)WStackX_20,
                 *(MethodInfo_DE5F80 **)(*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70))
      ;
code_r0x0001806286aa:
      pSVar6 = this->_allActiveRegionsHashSet;
      if (pSVar6 != (System_Collections_Generic_HashSet_RegionId__o *)0x0) {
        System_Collections_Generic_HashSet<RegionId>__System_Collections_Generic_ICollection<T>_Add
                  (pSVar6,(World_MapGeneration_Regions_RegionId_o)WStackX_20,
                   _Method_System_Collections_Generic_HashSet<RegionId>_Add__);
        World_MapGeneration_Regions_RegionId__FetchRegionsCoveringRingAroundRegion
                  ((World_MapGeneration_Regions_RegionId_o)&WStackX_20,pSStack_d0,1,
                   this->_allActiveRegionsHashSet);
        World_MapGeneration_Regions_RegionId__FetchRegionsCoveringRingAroundRegion
                  ((World_MapGeneration_Regions_RegionId_o)&WStackX_20,pSStack_c8,2,
                   this->_allActiveRegionsHashSet);
        World_MapGeneration_Regions_RegionId__FetchRegionsCoveringRingAroundRegion
                  ((World_MapGeneration_Regions_RegionId_o)&WStackX_20,pSStack_c0,3,
                   this->_allActiveRegionsHashSet);
        pSVar8 = this->_regionsNeedingUpdating;
        if (pSVar8 != (System_Collections_Generic_List_Region__o *)0x0) {
          iVar14 = (pSVar8->fields)._size;
          while (pSVar11 = pSStack_d0, iVar14 = iVar14 + -1, -1 < iVar14) {
            pSVar8 = this->_regionsNeedingUpdating;
            if (pSVar8 == (System_Collections_Generic_List_Region__o *)0x0)
            goto code_r0x0001806289ef;
            __this_07 = (World_MapGeneration_Regions_Region_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar8,iVar14,
                                   _Method_System_Collections_Generic_List<Region>_get_Item__);
            if (__this_07 == (World_MapGeneration_Regions_Region_o *)0x0) goto code_r0x0001806289ea;
            pSVar6 = this->_allActiveRegionsHashSet;
            if (pSVar6 == (System_Collections_Generic_HashSet_RegionId__o *)0x0)
            goto code_r0x0001806289e5;
            bVar12 = System_Collections_Generic_HashSet<GridCellId>__Contains
                               (pSVar6,(World_MapGeneration_Regions_RegionId_o)
                                       (__this_07->fields).RegionId.fields,
                                _Method_System_Collections_Generic_HashSet<RegionId>_Contains__);
            if (!bVar12) {
              World_MapGeneration_Regions_Region__SetRegionState(__this_07,0);
              __this_04 = (System_Collections_Generic_List_UsageHint__o *)
                          this->_regionsNeedingUpdating;
              if (__this_04 == (System_Collections_Generic_List_UsageHint__o *)0x0)
              goto code_r0x0001806289e0;
              System_Collections_Generic_List<CustomModifiers>__RemoveAt
                        (__this_04,iVar14,_Method_System_Collections_Generic_List<Region>_RemoveAt__
                        );
            }
          }
          if (this->_isMapInitialized == false) {
            pSVar20 = (System_Comparison_T__o *)
                      func_0x00018044fd60(System_Comparison<RegionId>_TypeInfo);
            System_Comparison<DataPoint<int>>___ctor();
            if (pSVar11 != (System_Collections_Generic_List_RegionId__o *)0x0) {
              System_Collections_Generic_List<DataPoint<int>>__Sort
                        ((System_Collections_Generic_List_TextSection_Relocation__o *)pSVar11,
                         pSVar20,_Method_System_Collections_Generic_List<RegionId>_Sort__);
              World_MapGeneration_MapGenerator__SetRegionsToState
                        (__this,pSStack_d0,3);
              goto code_r0x000180628836;
            }
            goto code_r0x0001806289f4;
          }
code_r0x000180628836:
          World_MapGeneration_MapGenerator__SetRegionsToState(__this,pSStack_c0,1)
          ;
          pSVar11 = pSStack_c8;
          pSVar20 = (System_Comparison_T__o *)
                    func_0x00018044fd60(System_Comparison<RegionId>_TypeInfo);
          System_Comparison<DataPoint<int>>___ctor();
          if (pSVar11 != (System_Collections_Generic_List_RegionId__o *)0x0) {
            System_Collections_Generic_List<DataPoint<int>>__Sort
                      ((System_Collections_Generic_List_TextSection_Relocation__o *)pSVar11,pSVar20,
                       _Method_System_Collections_Generic_List<RegionId>_Sort__);
            World_MapGeneration_MapGenerator__SetRegionsToState
                      (__this,pSStack_c8,2);
            if (this->_isMapInitialized != false) {
              World_MapGeneration_MapGenerator__SetRegionsToState
                        (__this,pSStack_d0,3);
            }
            pSVar11 = pSStack_d0;
            iVar22 = index;
            if (pSVar11 != (System_Collections_Generic_List_RegionId__o *)0x0) {
              for (; __this_05 = pSStack_c8, iVar22 < (pSVar11->fields)._size; iVar22 = iVar22 + 1)
              {
                WVar21.fields =
                     (World_MapGeneration_Regions_RegionId_Fields)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar11,iVar22,
                                _Method_System_Collections_Generic_List<RegionId>_get_Item__);
                World_MapGeneration_MapGenerator__TryQueueWaterDepthCalculationsForRegion
                          (__this,WVar21);
              }
              if (__this_05 != (System_Collections_Generic_List_RegionId__o *)0x0) {
                for (; index < (__this_05->fields)._size; index = index + 1) {
                  WVar21.fields =
                       (World_MapGeneration_Regions_RegionId_Fields)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)__this_05,index,
                                  _Method_System_Collections_Generic_List<RegionId>_get_Item__);
                  World_MapGeneration_MapGenerator__TryQueueWaterDepthCalculationsForRegion
                            (__this,WVar21);
                }
                ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                          ((System_Collections_Generic_List_T__o *)pSStack_d0,
                           _Method_ListBasedSpawningPool_Return<RegionId>__);
                ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                          ((System_Collections_Generic_List_T__o *)pSStack_c8,
                           _Method_ListBasedSpawningPool_Return<RegionId>__);
                ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                          ((System_Collections_Generic_List_T__o *)pSStack_c0,
                           _Method_ListBasedSpawningPool_Return<RegionId>__);
                return true;
              }
              goto code_r0x0001806289f9;
            }
            goto code_r0x0001806289fe;
          }
          goto code_r0x000180628a03;
        }
        goto code_r0x000180628a08;
      }
      goto code_r0x000180628a0d;
    }
  }
  FUN_18044fdc0();
code_r0x000180628a17:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar9 = (code *)swi(3);
  uVar13 = (*pcVar9)();
  return (bool)uVar13;
}


// RVA 0x634680


void World_MapGeneration_MapGenerator__SetRegionsToState
               (World_MapGeneration_MapGenerator_o *__this,
               System_Collections_Generic_List_RegionId__o *regions,int32_t state,MethodInfo *method
               )

{
  System_Collections_Generic_List_KeyValuePair_RegionId__ERegionState___o *pSVar1;
  code *pcVar2;
  World_MapGeneration_Regions_RegionId_o regionId;
  int index;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  Il2CppObject ***pppIStack_38;
  int32_t iStack_30;
  
  if (cRam0000000184bddffe == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<RegionId__ERegionState>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>_get_Item__);
    cRam0000000184bddffe = '\x01';
  }
  index = 0;
  if (regions == (System_Collections_Generic_List_RegionId__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  while( true ) {
    while( true ) {
      if ((regions->fields)._size <= index) {
        return;
      }
      regionId.fields =
           (World_MapGeneration_Regions_RegionId_Fields)
           System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)regions,index,
                      _Method_System_Collections_Generic_List<RegionId>_get_Item__);
      if (this->_isMapInitialized != false) break;
      World_MapGeneration_MapGenerator__DoSetRegionState(__this,regionId,state);
      index = index + 1;
    }
    pSVar1 = this->_remainingRegionsToSetState;
    UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_48.fields.Length = 0;
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_48,(Il2CppObject ***)regionId.fields,state,
               _Method_System_Collections_Generic_KeyValuePair<RegionId__ERegionState>__ctor__);
    if (pSVar1 == (System_Collections_Generic_List_KeyValuePair_RegionId__ERegionState___o *)0x0)
    break;
    pppIStack_38 = UStack_48.fields.Ptr;
    iStack_30 = UStack_48.fields.Length;
    FUN_180004060(pSVar1,&pppIStack_38,
                  _Method_System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>_Add__
                 );
    index = index + 1;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62c600


void World_MapGeneration_MapGenerator__DoSetRegionState
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_RegionId_o regionId,int32_t state,MethodInfo *method)

{
  System_Collections_Generic_List_Region__o *pSVar1;
  System_Collections_Generic_List_Region__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  longlong lVar5;
  ushort uVar12;
  ushort uVar13;
  char cVar6;
  int iVar7;
  World_MapGeneration_Regions_Region_o *__this_00;
  longlong lVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  longlong *plVar11;
  uint uVar14;
  ulonglong uVar15;
  
  __this_00 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                        (__this,regionId,true);
  if (__this_00 == (World_MapGeneration_Regions_Region_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  World_MapGeneration_Regions_Region__SetRegionState(__this_00,state);
  pSVar1 = this->_regionsNeedingUpdating;
  lVar5 = _Method_ListExtensions_AddIfNotExists<Region>__;
  if (*(longlong *)(_Method_ListExtensions_AddIfNotExists<Region>__ + 0x38) == 0) {
    FUN_18044d6b0();
  }
  if (pSVar1 == (System_Collections_Generic_List_Region__o *)0x0) {
LAB_180b3f51c:
    /*NullRef*/ THROW();
    return;
  }
  uVar15 = 0;
  lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630();
  }
  iVar7 = FUN_180003600(0,lVar8,pSVar1);
  if (0 < iVar7) {
    do {
      pIVar9 = (Il2CppClass *)**(longlong **)(lVar5 + 0x38);
      if (((pIVar9->_2).field_0x6d & 1) == 0) {
        pIVar9 = (Il2CppClass *)FUN_18044d630();
      }
      pSVar2 = pSVar1->klass;
      uVar12 = 0;
      uVar13._0_1_ = (pSVar2->_2).rank;
      uVar13._1_1_ = (pSVar2->_2).minimumAlignment;
      if (uVar13 != 0) {
        pIVar3 = (pSVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar12].interfaceType == pIVar9) {
            pVVar10 = &(pSVar2->vtable)._0_Equals + pIVar3[uVar12].offset;
            goto LAB_180b3f414;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar13);
      }
      pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pSVar1,pIVar9,0);
LAB_180b3f414:
      plVar11 = (longlong *)(*pVVar10->methodPtr)(pSVar1,uVar15,pVVar10->method);
      if (plVar11 == (longlong *)0x0) goto LAB_180b3f51c;
      cVar6 = (**(code **)(*plVar11 + 0x138))(plVar11,__this_00,*(undefined8 *)(*plVar11 + 0x140));
      if (cVar6 != '\0') {
        return;
      }
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
    } while ((int)uVar14 < iVar7);
  }
  pIVar9 = *(Il2CppClass **)(*(longlong *)(lVar5 + 0x38) + 8);
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    pIVar9 = (Il2CppClass *)FUN_18044d630();
  }
  pSVar2 = pSVar1->klass;
  uVar13 = 0;
  uVar12._0_1_ = (pSVar2->_2).rank;
  uVar12._1_1_ = (pSVar2->_2).minimumAlignment;
  if (uVar12 != 0) {
    pIVar3 = (pSVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar13].interfaceType == pIVar9) {
        pVVar10 = &(pSVar2->vtable)._0_Equals + (pIVar3[uVar13].offset + 2);
        goto LAB_180b3f4b3;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar12);
  }
  pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pSVar1,pIVar9,2);
LAB_180b3f4b3:
  (*pVVar10->methodPtr)(pSVar1,__this_00,pVVar10->method);
  return;
}


// RVA 0x62e190


System_Collections_Generic_IReadOnlyList_Region__o *
World_MapGeneration_MapGenerator__GetRegionsOfStateSortedByProximityToPlayer
          (World_MapGeneration_MapGenerator_o *__this,int32_t state,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_RegionId__Region__o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_object__o *__this_01;
  System_Comparison_T__o *comparison;
  System_Collections_Generic_IReadOnlyList_Region__o *pSVar3;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  Il2CppObject *pIStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  Il2CppObject *pIStack_30;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (cRam0000000184bde000 == '\0') {
    il2cpp_init_metadata(&System_Comparison<Region>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_GetEnumerator__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<RegionId__Region>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Region>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Region>_Sort__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Region>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Region>_TypeInfo);
    il2cpp_init_metadata(&Method_World_MapGeneration_MapGenerator_SortRegionBasedOnDistanceToPlayer__);
    cRam0000000184bde000 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  uStack_50._0_4_ = 0;
  uStack_50._4_4_ = 0;
  __this_01 = (System_Collections_Generic_List_object__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Region>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<Region>__ctor__);
  __this_00 = this->_regionMap;
  if (__this_00 != (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_Dictionary<RegionId__Region>_GetEnumerator__;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<RegionId__Region>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_48._0_8_;
    pvStack_68 = (void *)auStack_48._8_8_;
    pIStack_60 = pIStack_38;
    pIStack_58 = pIStack_30;
    uStack_50._0_4_ = iStack_28;
    uStack_50._4_4_ = uStack_24;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<Int32Enum__Int32Enum>__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_70,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_MoveNext__
                        );
      if (!bVar2) break;
      if (pIStack_58 == (Il2CppObject *)0x0) goto code_r0x00018062e3af;
      if (*(int *)((longlong)&pIStack_58[2].monitor + 4) == state) {
        if (__this_01 == (System_Collections_Generic_List_object__o *)0x0)
        goto code_r0x00018062e3a9;
        method_00 = _Method_System_Collections_Generic_List<Region>_Add__;
        FUN_1800036f0(__this_01);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
               _Method_System_Collections_Generic_Dictionary_Enumerator<RegionId__Region>_Dispose__,
               method_00);
    comparison = (System_Comparison_T__o *)func_0x00018044fd60(System_Comparison<Region>_TypeInfo);
    System_Func<object__long__long>___ctor();
    if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
      System_Collections_Generic_List<object>__Sort
                (__this_01,comparison,_Method_System_Collections_Generic_List<Region>_Sort__);
      return (System_Collections_Generic_IReadOnlyList_Region__o *)__this_01;
    }
  }
  FUN_18044fdc0();
code_r0x00018062e3a9:
  FUN_18044fdc0();
code_r0x00018062e3af:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_IReadOnlyList_Region__o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x634e40


int32_t World_MapGeneration_MapGenerator__SortRegionBasedOnDistanceToProjectedPlayerRegion
                  (World_MapGeneration_MapGenerator_o *__this,
                  World_MapGeneration_Regions_RegionId_o a,World_MapGeneration_Regions_RegionId_o b,
                  MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  World_MapGeneration_Regions_RegionId_Fields WStackX_10;
  World_MapGeneration_Regions_RegionId_Fields WStackX_18;
  int32_t aiStack_18 [4];
  
  WStackX_10 = a.fields;
  WStackX_18 = b.fields;
  aiStack_18[0] = 0;
  if ((WStackX_10.X != WStackX_18.X) || (WStackX_10.Y != WStackX_18.Y)) {
    bVar1 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar1) {
      aiStack_18[0] =
           World_MapGeneration_Regions_RegionId__NumRegionsToRegionCellId
                     ((World_MapGeneration_Regions_RegionId_o)&WStackX_10,
                      (World_MapGeneration_Regions_RegionId_o)
                      this->_latestProjectedRegionIdToSortRegionsTo.fields,true);
      iVar2 = World_MapGeneration_Regions_RegionId__NumRegionsToRegionCellId
                        ((World_MapGeneration_Regions_RegionId_o)&WStackX_18,
                         (World_MapGeneration_Regions_RegionId_o)
                         this->_latestProjectedRegionIdToSortRegionsTo.fields,true);
      iVar2 = System_Int32__CompareTo((int32_t)aiStack_18,iVar2);
      return iVar2;
    }
  }
  return 0;
}


// RVA 0x634af0


int32_t World_MapGeneration_MapGenerator__SortRegionBasedOnDistanceToPlayer
                  (World_MapGeneration_MapGenerator_o *__this,
                  World_MapGeneration_Regions_RegionId_o a,World_MapGeneration_Regions_RegionId_o b,
                  MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  World_Characters_PlayerCharacter_o *__this_00;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iStackX_14;
  int iStackX_1c;
  float fStack_dc;
  UnityEngine_Vector3_o aUStack_d0 [15];
  
  if (a.fields.X == b.fields.X) {
    iStackX_14 = a.fields.Y;
    iStackX_1c = b.fields.Y;
    if (iStackX_14 == iStackX_1c) {
      return 0;
    }
  }
  bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar6) {
    return 0;
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((__this_00 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00),
     __this_01 != (UnityEngine_Transform_o *)0x0)) {
    pUVar8 = UnityEngine_Transform__get_position(aUStack_d0,__this_01);
    uVar2 = (pUVar8->fields).x;
    uVar3 = (pUVar8->fields).y;
    fVar13 = (pUVar8->fields).z;
    pUVar8 = World_MapGeneration_MapGenerator__GetWorldPosFromRegionId
                       (aUStack_d0,__this,a);
    fVar14 = (pUVar8->fields).x;
    fVar11 = (pUVar8->fields).y;
    fVar15 = (pUVar8->fields).z;
    pUVar8 = World_MapGeneration_MapGenerator__GetWorldPosFromRegionId
                       (aUStack_d0,__this,b);
    fVar12 = (pUVar8->fields).x;
    fVar10 = (pUVar8->fields).y;
    fVar1 = (pUVar8->fields).z;
    fVar14 = (float)uVar2 - fVar14;
    fVar11 = (float)uVar3 - fVar11;
    fVar15 = fVar13 - fVar15;
    cVar5 = DAT_184bddfb0;
    dVar9 = (double)(fVar11 * fVar11 + fVar14 * fVar14 + fVar15 * fVar15);
    if (dVar9 < 0.0) {
      FUN_1804e2a60(dVar9);
    }
    if (cVar5 == '\0') {
      il2cpp_init_metadata(&System_Math_TypeInfo);
      DAT_184bddfb0 = '\x01';
    }
    fVar12 = (float)uVar2 - fVar12;
    fVar10 = (float)uVar3 - fVar10;
    fVar13 = fVar13 - fVar1;
    dVar9 = (double)(fVar10 * fVar10 + fVar12 * fVar12 + fVar13 * fVar13);
    if (dVar9 < 0.0) {
      dVar9 = (double)FUN_1804e2a60(dVar9);
    }
    else {
      dVar9 = SQRT(dVar9);
    }
    iVar7 = System_Single__CompareTo(SUB84(dVar9,0),(float)dVar9);
    return iVar7;
  }
  /*NullRef*/ THROW();
  return iVar7;
}


// RVA 0x6347a0


int32_t World_MapGeneration_MapGenerator__SortRegionBasedOnDistanceToPlayer
                  (World_MapGeneration_MapGenerator_o *__this,
                  World_MapGeneration_Regions_Region_o *a,World_MapGeneration_Regions_Region_o *b,
                  MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  World_Characters_PlayerCharacter_o *__this_00;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_c4;
  UnityEngine_Vector3_o aUStack_b8 [14];
  
  if (a != b) {
    bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar6) {
      __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (((__this_00 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (__this_01 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this_00),
          __this_01 != (UnityEngine_Transform_o *)0x0)) &&
         (pUVar8 = UnityEngine_Transform__get_position(aUStack_b8,__this_01),
         a != (World_MapGeneration_Regions_Region_o *)0x0)) {
        uVar2 = (pUVar8->fields).x;
        uVar3 = (pUVar8->fields).y;
        fVar13 = (pUVar8->fields).z;
        pUVar8 = World_MapGeneration_MapGenerator__GetWorldPosFromRegionId
                           (aUStack_b8,__this,
                            (World_MapGeneration_Regions_RegionId_o)(a->fields).RegionId.fields);
        if (b != (World_MapGeneration_Regions_Region_o *)0x0) {
          fVar14 = (pUVar8->fields).x;
          fVar12 = (pUVar8->fields).y;
          fVar15 = (pUVar8->fields).z;
          pUVar8 = World_MapGeneration_MapGenerator__GetWorldPosFromRegionId
                             (aUStack_b8,__this,
                              (World_MapGeneration_Regions_RegionId_o)(b->fields).RegionId.fields);
          fVar11 = (pUVar8->fields).x;
          fVar10 = (pUVar8->fields).y;
          fVar1 = (pUVar8->fields).z;
          fVar14 = (float)uVar2 - fVar14;
          fVar12 = (float)uVar3 - fVar12;
          fVar15 = fVar13 - fVar15;
          cVar5 = DAT_184bddfb0;
          dVar9 = (double)(fVar12 * fVar12 + fVar14 * fVar14 + fVar15 * fVar15);
          if (dVar9 < 0.0) {
            FUN_1804e2a60(dVar9);
          }
          if (cVar5 == '\0') {
            il2cpp_init_metadata(&System_Math_TypeInfo);
            DAT_184bddfb0 = '\x01';
          }
          fVar11 = (float)uVar2 - fVar11;
          fVar10 = (float)uVar3 - fVar10;
          fVar13 = fVar13 - fVar1;
          dVar9 = (double)(fVar10 * fVar10 + fVar11 * fVar11 + fVar13 * fVar13);
          if (dVar9 < 0.0) {
            dVar9 = (double)FUN_1804e2a60(dVar9);
          }
          else {
            dVar9 = SQRT(dVar9);
          }
          iVar7 = System_Single__CompareTo(SUB84(dVar9,0),(float)dVar9);
          return iVar7;
        }
      }
      /*NullRef*/ THROW();
      return iVar7;
    }
  }
  return 0;
}


// RVA 0x62c8e0


void World_MapGeneration_MapGenerator__FetchRegionsCoveringGridCells
               (World_MapGeneration_MapGenerator_o *__this,UnityEngine_RectInt_o *gridCellsArea,
               System_Collections_Generic_List_RegionId__o *regions,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  World_MapGeneration_GridCellId_o WVar3;
  World_MapGeneration_Regions_RegionId_Fields WVar4;
  World_MapGeneration_Regions_RegionId_o WVar5;
  uint uVar6;
  int tileZ;
  undefined8 uStack_28;
  World_MapGeneration_Regions_RegionId_Fields WStack_20;
  
  uStack_28 = 0;
  WVar3.fields = (World_MapGeneration_GridCellId_Fields)
                 UnityEngine_RectInt__get_min(gridCellsArea);
  WVar4 = (World_MapGeneration_Regions_RegionId_Fields)
          World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                    (__this,WVar3);
  WStack_20 = WVar4;
  WVar3.fields = (World_MapGeneration_GridCellId_Fields)
                 UnityEngine_RectInt__get_max(gridCellsArea);
  WVar5 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                    (__this,WVar3);
  iVar2 = WStack_20.Y;
  ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
            ((System_Collections_Generic_List_T__o *)regions,
             ((WVar5.fields.Y - WStack_20.Y) + 1) * ((WVar5.fields.X - WVar4.X) + 1),
             _Method_ContainerExtensions_EnsureCapacity<RegionId>__);
  uVar6 = WVar4.X;
  do {
    if (WVar5.fields.X < (int)uVar6) {
      return;
    }
    for (tileZ = iVar2; tileZ <= WVar5.fields.Y; tileZ = tileZ + 1) {
      DebugHelpers_ForcedEvolutionPickerData___ctor
                ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&uStack_28,WVar4.X,tileZ);
      if (regions == (System_Collections_Generic_List_RegionId__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      FUN_180004de0(regions,uStack_28,_Method_System_Collections_Generic_List<RegionId>_Add__);
    }
    WVar4.X = WVar4.X + 1;
    WVar4.Y = 0;
    uVar6 = WVar4.X;
  } while( true );
}


// RVA 0x62db30


UnityEngine_RectInt_o *
World_MapGeneration_MapGenerator__GetGridCellsWithinArea
          (UnityEngine_RectInt_o *__return_storage_ptr__,World_MapGeneration_MapGenerator_o *__this,
          int32_t xStart,int32_t yStart,int32_t widthEachSide,int32_t heightEachSide,
          MethodInfo *method)

{
  (__return_storage_ptr__->fields).m_Width = widthEachSide * 2;
  (__return_storage_ptr__->fields).m_XMin = xStart - widthEachSide;
  (__return_storage_ptr__->fields).m_YMin = yStart - heightEachSide;
  (__return_storage_ptr__->fields).m_Height = heightEachSide * 2;
  return __return_storage_ptr__;
}


// RVA 0x62e130


World_MapGeneration_Regions_RegionId_o
World_MapGeneration_MapGenerator__GetRegionIdFromWorldPos
          (World_MapGeneration_MapGenerator_o *__this,UnityEngine_Vector3_o *worldPos,
          MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  code *pcVar3;
  char cVar4;
  int iVar5;
  UnityEngine_Vector3Int_o *pUVar6;
  World_MapGeneration_Regions_RegionId_o WVar7;
  double dVar8;
  double dVar9;
  World_MapGeneration_Regions_RegionId_Fields WStackX_8;
  undefined8 uStackX_10;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3Int_o UStack_18;
  
  __this_00 = this->_grassTileMap;
  if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    UStack_28.x = (worldPos->fields).x;
    UStack_28.y = (worldPos->fields).y;
    UStack_28.z = (worldPos->fields).z;
    pUVar6 = UnityEngine_GridLayout__WorldToCell
                       (&UStack_18,(UnityEngine_GridLayout_o *)__this_00,
                        (UnityEngine_Vector3_o *)&UStack_28);
    iVar2 = (pUVar6->fields).m_X;
    WStackX_8.X = (pUVar6->fields).m_X;
    WStackX_8.Y = (pUVar6->fields).m_Y;
    iVar1 = this->_halfRegionWidth;
    iVar5 = this->_regionWidth;
    uStackX_10 = WStackX_8;
    cVar4 = DAT_184bddc9d;
    dVar8 = (double)func_0x0001804e3410((double)((float)(iVar1 + iVar2) / (float)iVar5));
    iVar5 = this->_halfRegionHeight + uStackX_10._4_4_;
    iVar1 = this->_regionHeight;
    if (cVar4 == '\0') {
      il2cpp_init_metadata(&System_Math_TypeInfo);
      DAT_184bddc9d = '\x01';
    }
    WStackX_8.X = 0;
    WStackX_8.Y = 0;
    dVar9 = (double)func_0x0001804e3410((double)((float)iVar5 / (float)iVar1));
    DebugHelpers_ForcedEvolutionPickerData___ctor
              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,(int)dVar8,(int)dVar9);
    return (World_MapGeneration_Regions_RegionId_o)WStackX_8;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  WVar7.fields = (World_MapGeneration_Regions_RegionId_Fields)(*pcVar3)();
  return (World_MapGeneration_Regions_RegionId_o)WVar7.fields;
}


// RVA 0x62e020


World_MapGeneration_Regions_RegionId_o
World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
          (World_MapGeneration_MapGenerator_o *__this,World_MapGeneration_GridCellId_o gridCell,
          MethodInfo *method)

{
  int iVar1;
  char cVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  World_MapGeneration_Regions_RegionId_Fields WStackX_8;
  World_MapGeneration_GridCellId_Fields WStackX_10;
  
  iVar1 = this->_halfRegionWidth;
  iVar3 = this->_regionWidth;
  WStackX_10 = gridCell.fields;
  cVar2 = DAT_184bddc9d;
  dVar4 = (double)func_0x0001804e3410((double)((float)(iVar1 + gridCell.fields.X) / (float)iVar3));
  iVar3 = this->_halfRegionHeight + WStackX_10.Y;
  iVar1 = this->_regionHeight;
  if (cVar2 == '\0') {
    il2cpp_init_metadata(&System_Math_TypeInfo);
    DAT_184bddc9d = '\x01';
  }
  WStackX_8.X = 0;
  WStackX_8.Y = 0;
  dVar5 = (double)func_0x0001804e3410((double)((float)iVar3 / (float)iVar1));
  DebugHelpers_ForcedEvolutionPickerData___ctor
            ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,(int)dVar4,(int)dVar5);
  return (World_MapGeneration_Regions_RegionId_o)WStackX_8;
}


// RVA 0x62dae0


UnityEngine_RectInt_o *
World_MapGeneration_MapGenerator__GetGridCellsInsideRegionId
          (UnityEngine_RectInt_o *__return_storage_ptr__,World_MapGeneration_MapGenerator_o *__this,
          World_MapGeneration_Regions_RegionId_o regionPos,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = this->_regionHeight;
  iVar2 = this->_halfRegionHeight;
  (__return_storage_ptr__->fields).m_XMin =
       regionPos.fields.X * this->_regionWidth - this->_halfRegionWidth;
  iVar3 = this->_regionWidth;
  (__return_storage_ptr__->fields).m_YMin = regionPos.fields.Y * iVar1 - iVar2;
  (__return_storage_ptr__->fields).m_Width = iVar3 + -1;
  (__return_storage_ptr__->fields).m_Height = this->_regionHeight + -1;
  return __return_storage_ptr__;
}


// RVA 0x62dfa0


World_MapGeneration_Regions_Region_o *
World_MapGeneration_MapGenerator__GetRegionFromWorldPos
          (World_MapGeneration_MapGenerator_o *__this,UnityEngine_Vector3_o *worldPos,
          bool createIfNotExist,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  System_Collections_Generic_Dictionary_RegionId__Region__o *pSVar7;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  code *pcVar8;
  bool bVar9;
  World_MapGeneration_Regions_Region_o *pWVar10;
  System_Collections_Generic_List_EdibleItem__o *__this_01;
  System_Collections_Generic_List_IEnemyCharacter__o *__this_02;
  System_Collections_Generic_List_IMapElement__o *__this_03;
  System_Collections_Generic_List_APersistentMapElementData__o *__this_04;
  World_MapGeneration_GridCellId_Fields *pWVar11;
  World_MapGeneration_Regions_RegionId_Fields key;
  MethodInfo *method_00;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  
  __this_00 = this->_grassTileMap;
  if (__this_00 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    FUN_18044fdc0();
    pcVar8 = (code *)swi(3);
    pWVar10 = (World_MapGeneration_Regions_Region_o *)(*pcVar8)();
    return pWVar10;
  }
  pWVar11 = (World_MapGeneration_GridCellId_Fields *)
            UnityEngine_GridLayout__WorldToCell
                      ((UnityEngine_Vector3Int_o *)&stack0xffffffffffffffe8,
                       (UnityEngine_GridLayout_o *)__this_00,
                       (UnityEngine_Vector3_o *)&stack0xffffffffffffffd8);
  WStackX_8 = *pWVar11;
  key = (World_MapGeneration_Regions_RegionId_Fields)
        World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                  (__this,(World_MapGeneration_GridCellId_o)WStackX_8);
  if (DAT_184bde005 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_TryGetValue__,key,
                  createIfNotExist,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_set_Item__);
    il2cpp_init_metadata(&World_MapGeneration_Regions_Region_TypeInfo);
    DAT_184bde005 = '\x01';
  }
  pSVar7 = this->_regionMap;
  WStackX_8 = (World_MapGeneration_GridCellId_Fields)0x0;
  if (pSVar7 != (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0) {
    method_00 = (MethodInfo *)&WStackX_8;
    bVar9 = System_Collections_Generic_Dictionary<RegionId__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                       (World_MapGeneration_Regions_RegionId_o)key,(Il2CppObject **)method_00,
                       _Method_System_Collections_Generic_Dictionary<RegionId__Region>_TryGetValue__
                      );
    if (createIfNotExist && !bVar9) {
      iVar1 = this->_regionHeight;
      iVar2 = this->_regionWidth;
      iVar3 = this->_regionWidth;
      iVar4 = this->_regionHeight;
      iVar5 = this->_halfRegionWidth;
      iVar6 = this->_halfRegionHeight;
      pWVar10 = (World_MapGeneration_Regions_Region_o *)
                func_0x00018044fd60(World_MapGeneration_Regions_Region_TypeInfo);
      __this_01 = (System_Collections_Generic_List_EdibleItem__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<EdibleItem>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
                 _Method_System_Collections_Generic_List<EdibleItem>__ctor__);
      (pWVar10->fields)._ediblesInRegion = __this_01;
      func_0x00018044ee10(&(pWVar10->fields)._ediblesInRegion,__this_01);
      __this_02 = (System_Collections_Generic_List_IEnemyCharacter__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<IEnemyCharacter>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
                 _Method_System_Collections_Generic_List<IEnemyCharacter>__ctor__);
      (pWVar10->fields)._enemiesInRegion = __this_02;
      func_0x00018044ee10(&(pWVar10->fields)._enemiesInRegion,__this_02);
      __this_03 = (System_Collections_Generic_List_IMapElement__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<IMapElement>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
                 _Method_System_Collections_Generic_List<IMapElement>__ctor__);
      (pWVar10->fields)._associatedMapElements = __this_03;
      func_0x00018044ee10(&(pWVar10->fields)._associatedMapElements,__this_03);
      __this_04 = (System_Collections_Generic_List_APersistentMapElementData__o *)
                  func_0x00018044fd60(
                                     System_Collections_Generic_List<APersistentMapElementData>_TypeInfo
                                     );
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_04,
                 _Method_System_Collections_Generic_List<APersistentMapElementData>__ctor__);
      (pWVar10->fields)._inactiveMapElementDatas = __this_04;
      func_0x00018044ee10(&(pWVar10->fields)._inactiveMapElementDatas);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar10,
                 (System_Type_o *)0x0,method_00);
      (pWVar10->fields).AssociatedGridCells.fields.m_XMin = key.X * iVar2 - iVar5;
      (pWVar10->fields).AssociatedGridCells.fields.m_YMin = key.Y * iVar4 - iVar6;
      (pWVar10->fields).AssociatedGridCells.fields.m_Width = iVar3 + -1;
      (pWVar10->fields).AssociatedGridCells.fields.m_Height = iVar1 + -1;
      (pWVar10->fields).RegionId.fields = key;
      pSVar7 = this->_regionMap;
      WStackX_8 = (World_MapGeneration_GridCellId_Fields)pWVar10;
      if (pSVar7 == (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0)
      goto LAB_18062df93;
      System_Collections_Generic_Dictionary<RegionId__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                 (World_MapGeneration_Regions_RegionId_o)key,(Il2CppObject *)pWVar10,
                 _Method_System_Collections_Generic_Dictionary<RegionId__Region>_set_Item__);
    }
    return (World_MapGeneration_Regions_Region_o *)WStackX_8;
  }
LAB_18062df93:
  FUN_18044fdc0();
  pcVar8 = (code *)swi(3);
  pWVar10 = (World_MapGeneration_Regions_Region_o *)(*pcVar8)();
  return pWVar10;
}


// RVA 0x62dd20


World_MapGeneration_Regions_Region_o *
World_MapGeneration_MapGenerator__GetRegionFromRegionId
          (World_MapGeneration_MapGenerator_o *__this,
          World_MapGeneration_Regions_RegionId_o regionPos,bool createIfNotExist,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  System_Collections_Generic_Dictionary_RegionId__Region__o *pSVar6;
  code *pcVar7;
  bool bVar8;
  World_MapGeneration_Regions_Region_o *pWVar9;
  System_Collections_Generic_List_EdibleItem__o *__this_00;
  System_Collections_Generic_List_IEnemyCharacter__o *__this_01;
  System_Collections_Generic_List_IMapElement__o *__this_02;
  System_Collections_Generic_List_APersistentMapElementData__o *__this_03;
  MethodInfo *method_00;
  int iVar10;
  World_MapGeneration_Regions_Region_o *pWStackX_8;
  World_MapGeneration_Regions_RegionId_Fields WStackX_10;
  
  WStackX_10 = regionPos.fields;
  pSVar6 = this->_regionMap;
  pWStackX_8 = (World_MapGeneration_Regions_Region_o *)0x0;
  if (pSVar6 != (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0) {
    method_00 = (MethodInfo *)&pWStackX_8;
    bVar8 = System_Collections_Generic_Dictionary<RegionId__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,regionPos,
                       (Il2CppObject **)method_00,
                       _Method_System_Collections_Generic_Dictionary<RegionId__Region>_TryGetValue__
                      );
    if (createIfNotExist && !bVar8) {
      iVar1 = this->_regionHeight;
      iVar2 = this->_regionWidth;
      iVar3 = this->_regionWidth;
      iVar10 = WStackX_10.Y * this->_regionHeight;
      iVar4 = this->_halfRegionWidth;
      iVar5 = this->_halfRegionHeight;
      pWVar9 = (World_MapGeneration_Regions_Region_o *)
               func_0x00018044fd60(World_MapGeneration_Regions_Region_TypeInfo);
      __this_00 = (System_Collections_Generic_List_EdibleItem__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<EdibleItem>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
                 _Method_System_Collections_Generic_List<EdibleItem>__ctor__);
      (pWVar9->fields)._ediblesInRegion = __this_00;
      func_0x00018044ee10(&(pWVar9->fields)._ediblesInRegion,__this_00);
      __this_01 = (System_Collections_Generic_List_IEnemyCharacter__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<IEnemyCharacter>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
                 _Method_System_Collections_Generic_List<IEnemyCharacter>__ctor__);
      (pWVar9->fields)._enemiesInRegion = __this_01;
      func_0x00018044ee10(&(pWVar9->fields)._enemiesInRegion,__this_01);
      __this_02 = (System_Collections_Generic_List_IMapElement__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<IMapElement>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
                 _Method_System_Collections_Generic_List<IMapElement>__ctor__);
      (pWVar9->fields)._associatedMapElements = __this_02;
      func_0x00018044ee10(&(pWVar9->fields)._associatedMapElements,__this_02);
      __this_03 = (System_Collections_Generic_List_APersistentMapElementData__o *)
                  func_0x00018044fd60(
                                     System_Collections_Generic_List<APersistentMapElementData>_TypeInfo
                                     );
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
                 _Method_System_Collections_Generic_List<APersistentMapElementData>__ctor__);
      (pWVar9->fields)._inactiveMapElementDatas = __this_03;
      func_0x00018044ee10(&(pWVar9->fields)._inactiveMapElementDatas);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar9,
                 (System_Type_o *)0x0,method_00);
      (pWVar9->fields).AssociatedGridCells.fields.m_XMin = regionPos.fields.X * iVar2 - iVar4;
      (pWVar9->fields).AssociatedGridCells.fields.m_YMin = iVar10 - iVar5;
      (pWVar9->fields).AssociatedGridCells.fields.m_Width = iVar3 + -1;
      (pWVar9->fields).AssociatedGridCells.fields.m_Height = iVar1 + -1;
      (pWVar9->fields).RegionId.fields = regionPos.fields;
      pSVar6 = this->_regionMap;
      pWStackX_8 = pWVar9;
      if (pSVar6 == (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0)
      goto LAB_18062df93;
      System_Collections_Generic_Dictionary<RegionId__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,regionPos,
                 (Il2CppObject *)pWVar9,
                 _Method_System_Collections_Generic_Dictionary<RegionId__Region>_set_Item__);
    }
    return pWStackX_8;
  }
LAB_18062df93:
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pWVar9 = (World_MapGeneration_Regions_Region_o *)(*pcVar7)();
  return pWVar9;
}


// RVA 0x62dce0


World_MapGeneration_Regions_Region_o *
World_MapGeneration_MapGenerator__GetRegionFromGridCellId
          (World_MapGeneration_MapGenerator_o *__this,World_MapGeneration_GridCellId_o gridCellId,
          bool createIfNotExist,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  System_Collections_Generic_Dictionary_RegionId__Region__o *pSVar7;
  code *pcVar8;
  bool bVar9;
  World_MapGeneration_Regions_RegionId_Fields key;
  System_Collections_Generic_List_EdibleItem__o *__this_00;
  System_Collections_Generic_List_IEnemyCharacter__o *__this_01;
  System_Collections_Generic_List_IMapElement__o *__this_02;
  System_Collections_Generic_List_APersistentMapElementData__o *__this_03;
  MethodInfo *method_00;
  World_MapGeneration_Regions_Region_o *pWVar10;
  int iStackX_14;
  undefined8 uStack_30;
  
  key = (World_MapGeneration_Regions_RegionId_Fields)
        World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                  (__this,gridCellId);
  if (DAT_184bde005 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_TryGetValue__,key,
                  createIfNotExist,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>_set_Item__);
    il2cpp_init_metadata(&World_MapGeneration_Regions_Region_TypeInfo);
    DAT_184bde005 = '\x01';
  }
  pSVar7 = this->_regionMap;
  pWVar10 = (World_MapGeneration_Regions_Region_o *)0x0;
  if (pSVar7 != (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0) {
    method_00 = (MethodInfo *)&stack0x00000008;
    bVar9 = System_Collections_Generic_Dictionary<RegionId__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                       (World_MapGeneration_Regions_RegionId_o)key,(Il2CppObject **)method_00,
                       _Method_System_Collections_Generic_Dictionary<RegionId__Region>_TryGetValue__
                      );
    if (createIfNotExist && !bVar9) {
      iVar1 = this->_regionHeight;
      iVar2 = this->_regionWidth;
      iVar3 = this->_regionWidth;
      iStackX_14 = key.Y;
      iVar4 = this->_regionHeight;
      iVar5 = this->_halfRegionWidth;
      iVar6 = this->_halfRegionHeight;
      pWVar10 = (World_MapGeneration_Regions_Region_o *)
                func_0x00018044fd60(World_MapGeneration_Regions_Region_TypeInfo);
      __this_00 = (System_Collections_Generic_List_EdibleItem__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<EdibleItem>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
                 _Method_System_Collections_Generic_List<EdibleItem>__ctor__);
      (pWVar10->fields)._ediblesInRegion = __this_00;
      func_0x00018044ee10(&(pWVar10->fields)._ediblesInRegion,__this_00);
      __this_01 = (System_Collections_Generic_List_IEnemyCharacter__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<IEnemyCharacter>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
                 _Method_System_Collections_Generic_List<IEnemyCharacter>__ctor__);
      (pWVar10->fields)._enemiesInRegion = __this_01;
      func_0x00018044ee10(&(pWVar10->fields)._enemiesInRegion,__this_01);
      __this_02 = (System_Collections_Generic_List_IMapElement__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<IMapElement>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
                 _Method_System_Collections_Generic_List<IMapElement>__ctor__);
      (pWVar10->fields)._associatedMapElements = __this_02;
      func_0x00018044ee10(&(pWVar10->fields)._associatedMapElements,__this_02);
      __this_03 = (System_Collections_Generic_List_APersistentMapElementData__o *)
                  func_0x00018044fd60(
                                     System_Collections_Generic_List<APersistentMapElementData>_TypeInfo
                                     );
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
                 _Method_System_Collections_Generic_List<APersistentMapElementData>__ctor__);
      (pWVar10->fields)._inactiveMapElementDatas = __this_03;
      func_0x00018044ee10(&(pWVar10->fields)._inactiveMapElementDatas);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar10,
                 (System_Type_o *)0x0,method_00);
      (pWVar10->fields).AssociatedGridCells.fields.m_XMin = key.X * iVar2 - iVar5;
      (pWVar10->fields).AssociatedGridCells.fields.m_YMin = iStackX_14 * iVar4 - iVar6;
      (pWVar10->fields).AssociatedGridCells.fields.m_Width = iVar3 + -1;
      (pWVar10->fields).AssociatedGridCells.fields.m_Height = iVar1 + -1;
      (pWVar10->fields).RegionId.fields = key;
      pSVar7 = this->_regionMap;
      if (pSVar7 == (System_Collections_Generic_Dictionary_RegionId__Region__o *)0x0)
      goto LAB_18062df93;
      System_Collections_Generic_Dictionary<RegionId__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                 (World_MapGeneration_Regions_RegionId_o)key,(Il2CppObject *)pWVar10,
                 _Method_System_Collections_Generic_Dictionary<RegionId__Region>_set_Item__);
    }
    return pWVar10;
  }
LAB_18062df93:
  FUN_18044fdc0();
  pcVar8 = (code *)swi(3);
  pWVar10 = (World_MapGeneration_Regions_Region_o *)(*pcVar8)();
  return pWVar10;
}


// RVA 0x630910


void World_MapGeneration_MapGenerator__InitializeRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_ISpawningClearRadius__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Vector2Int_Fields aUStackX_10 [3];
  
  aUStackX_10[0].m_X = 0;
  aUStackX_10[0].m_Y = 0;
  if (region != (World_MapGeneration_Regions_Region_o *)0x0) {
    if ((region->fields)._PreviousHighestActivatedRegionState_k__BackingField != 0) {
      piVar1 = &this->_NumOfRegionsSpawned_k__BackingField;
      *piVar1 = *piVar1 + 1;
    }
    if ((1 < (region->fields)._RegionState_k__BackingField) &&
       ((region->fields)._PreviousHighestActivatedRegionState_k__BackingField < 2)) {
      World_MapGeneration_MapGenerator__RefreshKnownGridCellsAndTerrainTypesInRegion
                (__this,region);
      bVar4 = DebugGameOptions__get_DisableDynamicallySpawningMapElements();
      if (!bVar4) {
        World_MapGeneration_MapGenerator__InitializePoisInRegion(__this,region);
        World_MapGeneration_MapGenerator__InitializeFoodSpawnersInRegion
                  (__this,region);
        World_MapGeneration_MapGenerator__InitializeMapElementsInRegion
                  (__this,region);
        World_MapGeneration_MapGenerator__InitializeMushroomsInRegion
                  (__this,region);
      }
      World_MapGeneration_MapGenerator__InitializeTileDecorationsInRegion
                (__this,region);
      if ((region->fields)._RegionState_k__BackingField - 2U < 2) {
        bVar4 = World_MapGeneration_MapGenerator__CanPotentiallyCreateMoreEnemiesInRegion
                          (__this,region,(UnityEngine_Vector2Int_o *)aUStackX_10);
        if (bVar4) {
          World_MapGeneration_MapGenerator__DoInitializeEnemiesInRegion
                    (__this,region,(UnityEngine_Vector2Int_o)aUStackX_10[0]);
        }
        else {
          UnityEngine_Debug__Log
                    (_Str__MapGenerator__Unable_to_create_more_enemies_in_the_region_i);
        }
      }
      pSVar2 = this->_reusableSpawnedElements;
      if (pSVar2 == (System_Collections_Generic_List_ISpawningClearRadius__o *)0x0)
      goto code_r0x000180630a98;
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
    }
    return;
  }
code_r0x000180630a98:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x633f20


void World_MapGeneration_MapGenerator__RefreshKnownGridCellsAndTerrainTypesInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,MethodInfo *method)

{
  int32_t *piVar1;
  int *piVar2;
  int32_t length;
  System_Collections_Generic_List_ISpawningClearRadius__o *pSVar3;
  World_MapGeneration_Regions_RegionId_Fields WVar4;
  System_Collections_Generic_List_GridCellId__o *pSVar5;
  World_MapGeneration_ETerrainType_array *pWVar6;
  System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *__this_00;
  code *pcVar7;
  World_MapGeneration_Regions_Region_o *__this_01;
  Il2CppObject *pIVar8;
  int tileZ;
  uint uVar9;
  int iVar10;
  int iVar11;
  World_MapGeneration_Regions_RegionId_Fields WStackX_8;
  int iStackX_24;
  
  if (cRam0000000184bde007 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_get_Item__
                 );
    il2cpp_init_metadata(&World_MapGeneration_ETerrainTypeExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISpawningClearRadius>_Clear__);
    il2cpp_init_metadata(&Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<GridCellId>__);
    cRam0000000184bde007 = '\x01';
  }
  pSVar3 = this->_reusableSpawnedElements;
  uVar9 = 0;
  WStackX_8.X = 0;
  WStackX_8.Y = 0;
  if (pSVar3 != (System_Collections_Generic_List_ISpawningClearRadius__o *)0x0) {
    length = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
    }
    if (region != (World_MapGeneration_Regions_Region_o *)0x0) {
      WVar4 = (region->fields).RegionId.fields;
      iVar10 = WVar4.X;
      iVar11 = iVar10 + 1;
      iVar10 = iVar10 + -1;
      if (iVar10 <= iVar11) {
        iStackX_24 = WVar4.Y;
        do {
          for (tileZ = iStackX_24 + -1; tileZ <= iStackX_24 + 1; tileZ = tileZ + 1) {
            DebugHelpers_ForcedEvolutionPickerData___ctor
                      ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,iVar10,tileZ);
            __this_01 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                                  (__this,(World_MapGeneration_Regions_RegionId_o)WStackX_8,false);
            if (__this_01 != (World_MapGeneration_Regions_Region_o *)0x0) {
              World_MapGeneration_Regions_Region__PopulateKnownElements
                        (__this_01,this->_reusableSpawnedElements);
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 <= iVar11);
      }
      pSVar5 = this->_reusableGridCells;
      if (pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar5->fields)._size = 0;
        if (*(int *)&(World_MapGeneration_ETerrainTypeExt_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_MapGeneration_ETerrainTypeExt_TypeInfo);
        }
        pWVar6 = World_MapGeneration_ETerrainTypeExt_TypeInfo->static_fields->PossibleTerrainTypes;
        if (pWVar6 != (World_MapGeneration_ETerrainType_array *)0x0) {
          while( true ) {
            if ((int)pWVar6->max_length <= (int)uVar9) {
              World_MapGeneration_Regions_Region__PopulateEmptyGridCells
                        (region,this->_reusableGridCells,
                         this->_reusableTerrainTypesInRegion,
                         (System_Nullable_ETerrainType__o)0x0);
              SeededRandom_ShuffleHelper__ShuffleDeterministic<KeyValuePair<Int32Enum__int>>
                        ((System_Collections_Generic_List_T__o *)this->_reusableGridCells
                         ,(SeededRandom_IRandomIntProvider_o *)
                          this->_mapElements_ListShuffler,
                         _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<GridCellId>__);
              return;
            }
            if ((uint)pWVar6->max_length <= uVar9) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            __this_00 = this->_reusableTerrainTypesInRegion;
            if ((__this_00 ==
                 (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *)0x0) ||
               (pIVar8 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                   ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                    __this_00,pWVar6->m_Items[(int)uVar9],
                                    _Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_get_Item__
                                   ), pIVar8 == (Il2CppObject *)0x0)) break;
            piVar2 = (int *)((longlong)&pIVar8[1].monitor + 4);
            *piVar2 = *piVar2 + 1;
            *(undefined4 *)&pIVar8[1].monitor = 0;
            uVar9 = uVar9 + 1;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62fdf0


void World_MapGeneration_MapGenerator__InitializePoisInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  World_TimeManagement_TimeManager_o *__this_00;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar5;
  System_Collections_Generic_List_KeyValuePair_EPointOfInterest__float___o *pSVar6;
  System_Collections_Generic_List_ETerrainType__o *supportedTerrains;
  System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *pSVar7;
  System_Collections_Generic_HashSet_EPointOfInterest__o *__this_01;
  System_Collections_Generic_List_ISpawningClearRadius__o *pSVar8;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar9;
  code *pcVar10;
  bool bVar11;
  System_Collections_Generic_KeyValuePair_TKey__TValue__Fields SVar12;
  bool bVar13;
  int32_t iVar14;
  int iVar15;
  int iVar16;
  int32_t key;
  int iVar17;
  int iVar18;
  float fVar19;
  longlong lVar20;
  World_POIs_PoiMappings_o *pWVar21;
  World_WorldStats_o *pWVar22;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *__this_02;
  ulonglong uVar23;
  Il2CppObject *pIVar24;
  System_Type_o *pSVar25;
  MethodInfo *method_00;
  System_String_o *pSVar26;
  System_Collections_Generic_List_GridCellId__o *pSVar27;
  World_MapGeneration_GridCellId_o WVar28;
  SeededRandom_IRandomFloatProvider_o *randomProvider;
  World_POIs_APointOfInterest_o *pWVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  float fVar33;
  float fVar34;
  undefined8 uStackX_20;
  int32_t iStack_f8;
  float fStack_f4;
  int32_t aiStack_f0 [2];
  World_POIs_PoiMappingData_o *pWStack_e8;
  World_POIs_PoiMappingData_o *pWStack_e0;
  undefined1 auStack_d8 [16];
  System_Collections_Generic_KeyValuePair_TKey__TValue__Fields SStack_c8;
  undefined1 auStack_b8 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_b0;
  System_Collections_Generic_KeyValuePair_TKey__TValue__Fields SStack_a8;
  
  if (cRam0000000184bde008 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EPointOfInterest>__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_get_Item__
                 );
    il2cpp_init_metadata(&World_POIs_EPointOfInterest_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EPointOfInterest__float>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EPointOfInterest__float>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EPointOfInterest__float>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EPointOfInterest>_Contains__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EPointOfInterest__float>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EPointOfInterest__float>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EPointOfInterest__float>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISpawningClearRadius>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>_RemoveAt__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_RemoveAt__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_PoiMappingData_defined_for__1_);
    il2cpp_init_metadata(&Str___0___Unable_to_find_valid_PoiMappingData_defined_for__1_);
    cRam0000000184bde008 = '\x01';
  }
  auStack_b8 = (undefined1  [8])0x0;
  pSStack_b0 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  SStack_a8 = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)ZEXT816(0);
  pWStack_e0 = (World_POIs_PoiMappingData_o *)0x0;
  aiStack_f0[0] = 0;
  pWStack_e8 = (World_POIs_PoiMappingData_o *)0x0;
  if (region != (World_MapGeneration_Regions_Region_o *)0x0) {
    iVar4 = (region->fields).RegionId.fields.X;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(System_Math_TypeInfo);
    }
    iVar31 = -iVar4;
    if (0 < iVar4) {
      iVar31 = iVar4;
    }
    if (iVar31 < 2) {
      iVar4 = (region->fields).RegionId.fields.Y;
      iVar31 = -iVar4;
      if (0 < iVar4) {
        iVar31 = iVar4;
      }
      if (iVar31 < 2) {
        return;
      }
    }
    lVar20 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar20 + 0x135) & 1) == 0) {
      lVar20 = FUN_18044d630();
    }
    lVar20 = *(longlong *)(*(longlong *)(lVar20 + 0xc0) + 0x10);
    if ((*(byte *)(lVar20 + 0x135) & 1) == 0) {
      lVar20 = FUN_18044d630();
    }
    __this_00 = (World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar20 + 0xb8);
    pWVar21 = World_POIs_PoiMappings__get_Instance();
    if (pWVar21 != (World_POIs_PoiMappings_o *)0x0) {
      fVar2 = (pWVar21->fields)._poiPityTimerSpawnChanceIncrease;
      pWVar22 = World_WorldStats__get_Instance();
      if ((pWVar22 != (World_WorldStats_o *)0x0) &&
         (__this_00 != (World_TimeManagement_TimeManager_o *)0x0)) {
        fVar19 = (pWVar22->fields).PointOfInterestSpawnChancePerRegionMultiplier;
        fVar33 = World_TimeManagement_TimeManager__GetCurrentPointOfInterestSpawnChancePerRegion
                           (__this_00);
        pSVar5 = this->_poi_BasicPerlinNoiseRandom;
        if (pSVar5 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0) {
          fVar3 = this->_poiPityTimerSpawnChanceBuff;
          fStack_f4 = fVar2;
          fVar34 = SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__GetNoise_Clamp01
                             (pSVar5,(World_MapGeneration_GridCellId_o)
                                     (region->fields).RegionId.fields);
          if (fVar33 * fVar19 + fVar3 < fVar34) {
code_r0x0001806308c3:
            this->_poiPityTimerSpawnChanceBuff =
                 fVar2 + this->_poiPityTimerSpawnChanceBuff;
            return;
          }
          __this_02 = World_TimeManagement_TimeManager__GetCurrentPointOfInterestTypeSpawnWeights
                                (__this_00);
          if (__this_02 !=
              (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *)
              0x0) {
            iVar14 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                               ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                                _Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_get_Count__
                               );
            if (iVar14 == 0) goto code_r0x0001806308c3;
            pSVar6 = this->_reusableAllowedPoiTypeSpawnRates;
            if (pSVar6 != (System_Collections_Generic_List_KeyValuePair_EPointOfInterest__float___o
                           *)0x0) {
              piVar1 = &(pSVar6->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar6->fields)._size = 0;
              iVar4 = (region->fields).AssociatedGridCells.fields.m_Height;
              iVar31 = (region->fields).AssociatedGridCells.fields.m_Width;
              bVar11 = false;
              method_00 = 
              _Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_GetEnumerator__
              ;
              System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_d8,(System_Collections_Generic_Dictionary_uint__int__o *)__this_02,
                         (MethodInfo_1783BB0 *)
                         _Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_GetEnumerator__
                        );
              auStack_b8 = (undefined1  [8])auStack_d8._0_8_;
              pSStack_b0 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                           auStack_d8._8_8_;
              SStack_a8 = SStack_c8;
              auStack_d8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
              auStack_d8._8_8_ =
                   (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_b8;
code_r0x0001806301c0:
              while( true ) {
                bVar13 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                   ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                     *)auStack_b8,
                                    _Method_System_Collections_Generic_Dictionary_Enumerator<EPointOfInterest__float>_MoveNext__
                                   );
                SVar12 = SStack_a8;
                if (!bVar13) break;
                uStackX_20 = SStack_a8.key;
                pWVar21 = World_POIs_PoiMappings__get_Instance();
                if (pWVar21 == (World_POIs_PoiMappings_o *)0x0) goto code_r0x0001806308f6;
                iVar14 = (int32_t)SVar12.key;
                bVar13 = World_POIs_PoiMappings__TryGetPoiMapping
                                   (pWVar21,iVar14,&pWStack_e0);
                if (bVar13) {
                  if (pWStack_e0 != (World_POIs_PoiMappingData_o *)0x0) {
                    bVar13 = World_POIs_PoiMappingData__get_IsValid(pWStack_e0);
                    if (!bVar13) goto code_r0x0001806303f6;
                    if (pWStack_e0 != (World_POIs_PoiMappingData_o *)0x0) goto code_r0x00018063023e;
                    goto code_r0x0001806308ec;
                  }
                  goto code_r0x0001806308f1;
                }
code_r0x0001806303f6:
                pSVar25 = System_Object__GetType((Il2CppObject *)__this);
                iStack_f8 = iVar14;
                method_00 = (MethodInfo *)
                            func_0x00018044ede0(World_POIs_EPointOfInterest_TypeInfo,&iStack_f8);
                pSVar26 = System_String__Format
                                    (_Str___0___Unable_to_find_valid_PoiMappingData_defined_for__1_,
                                     (Il2CppObject *)pSVar25,(Il2CppObject *)method_00);
                UnityEngine_Debug__LogError((Il2CppObject *)pSVar26);
              }
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_b8,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EPointOfInterest__float>_Dispose__
                         ,method_00);
              if (!bVar11) goto code_r0x0001806308c3;
              iVar14 = 1;
              iStack_f8 = 1;
              bVar11 = false;
              pSVar27 = this->_reusableGridCells;
              if (pSVar27 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                do {
                  if (((pSVar27->fields)._size < 1) || (iVar14 < 1)) {
code_r0x000180630882:
                    if (bVar11) {
                      this->_poiPityTimerSpawnChanceBuff = 0.0;
                      return;
                    }
                    goto code_r0x0001806308c3;
                  }
                  pSVar6 = this->_reusableAllowedPoiTypeSpawnRates;
                  if (pSVar6 == (System_Collections_Generic_List_KeyValuePair_EPointOfInterest__float___o
                                 *)0x0) break;
                  if ((pSVar6->fields)._size < 1) goto code_r0x000180630882;
                  pSVar27 = this->_reusableGridCells;
                  if (pSVar27 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                  iVar4 = (pSVar6->fields)._size;
                  iVar31 = (pSVar27->fields)._size;
                  WVar28.fields =
                       (World_MapGeneration_GridCellId_Fields)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)
                                  this->_reusableGridCells,0,
                                  _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
                  pSVar5 = this->_poi_BasicPerlinNoiseRandom;
                  if (pSVar5 == (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)
                  break;
                  randomProvider =
                       SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomFloatProvider
                                 (pSVar5,WVar28,(float)(iVar14 * iVar4) + (float)iVar31 / 124.2671);
                  pSVar6 = this->_reusableAllowedPoiTypeSpawnRates;
                  fVar19 = (float)Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                            ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                              *)pSVar6,randomProvider,aiStack_f0,
                                             _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EPointOfInterest>__
                                            );
                  pWVar21 = World_POIs_PoiMappings__get_Instance();
                  if (pWVar21 == (World_POIs_PoiMappings_o *)0x0) break;
                  bVar13 = World_POIs_PoiMappings__TryGetPoiMapping
                                     (pWVar21,(int32_t)fVar19,&pWStack_e8);
                  if (bVar13) {
                    if (pWStack_e8 == (World_POIs_PoiMappingData_o *)0x0) break;
                    bVar13 = World_POIs_PoiMappingData__get_RequiresBiomeDepthCheck
                                       (pWStack_e8);
                    uStackX_20 = (Il2CppObject *)CONCAT71(uStackX_20._1_7_,bVar13);
                    pSVar27 = this->_reusableGridCells;
                    if (pSVar27 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                    iVar4 = (pSVar27->fields)._size;
                    iVar31 = 0;
                    if (0 < iVar4) {
                      do {
                        pSVar27 = this->_reusableGridCells;
                        if (pSVar27 == (System_Collections_Generic_List_GridCellId__o *)0x0)
                        goto code_r0x000180630902;
                        WVar28.fields =
                             (World_MapGeneration_GridCellId_Fields)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar27,iVar31,
                                        _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                       );
                        iVar14 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                           (__this,WVar28);
                        if (pWStack_e8 == (World_POIs_PoiMappingData_o *)0x0)
                        goto code_r0x000180630902;
                        bVar13 = World_POIs_PoiMappingData__CanSpawnInTerrainType
                                           (pWStack_e8,iVar14);
                        if (bVar13) {
                          if ((pWStack_e8 == (World_POIs_PoiMappingData_o *)0x0) ||
                             (pWVar29 = (pWStack_e8->fields)._prefab,
                             pWVar29 == (World_POIs_APointOfInterest_o *)0x0))
                          goto code_r0x000180630902;
                          fVar19 = (float)(*(pWVar29->klass->vtable).
                                            _17_get_RadiusOfSpaceToNextObjectNeeded.methodPtr)
                                                    (pWVar29,(pWVar29->klass->vtable).
                                                             _17_get_RadiusOfSpaceToNextObjectNeeded
                                                             .method);
                          pSVar8 = this->_reusableSpawnedElements;
                          if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c ==
                              0) {
                            func_0x00018044fe60();
                          }
                          bVar13 = World_MapGeneration_MapGenerator__IsFarEnoughAwayFromOtherSpawnedElementsInRegion
                                             (WVar28,pSVar8,fVar19,false);
                          if ((bVar13) &&
                             (bVar13 = World_MapGeneration_MapGenerator__IsSurroundedByCorrectTerrainTypes
                                                 (__this,WVar28,fVar19), bVar13))
                          {
                            iVar14 = 0;
                            if ((char)uStackX_20 != '\0') {
                              iVar14 = World_MapGeneration_MapGenerator__GetNumTilesToDifferentBiome
                                                 (__this,WVar28);
                            }
                            if (pWStack_e8 == (World_POIs_PoiMappingData_o *)0x0)
                            goto code_r0x000180630902;
                            bVar13 = World_POIs_PoiMappingData__CanSpawnInTerrainDepth
                                               (pWStack_e8,iVar14);
                            if (bVar13) {
                              pWVar29 = World_MapGeneration_MapGenerator__CreatePointOfInterest
                                                  (__this,WVar28,pWVar29);
                              bVar13 = UnityEngine_Object__op_Inequality
                                                 ((UnityEngine_Object_o *)pWVar29,
                                                  (UnityEngine_Object_o *)0x0);
                              if (bVar13) {
                                pSVar8 = this->_reusableSpawnedElements;
                                if (pSVar8 == (System_Collections_Generic_List_ISpawningClearRadius__o
                                               *)0x0) goto code_r0x000180630902;
                                FUN_1800036f0(pSVar8,pWVar29,
                                              _Method_System_Collections_Generic_List<ISpawningClearRadius>_Add__
                                             );
                                pSVar9 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                          *)this->_reusableGridCells;
                                if ((pSVar9 == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                *)0x0) ||
                                   (System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                              (pSVar9,iVar31,
                                               _Method_System_Collections_Generic_List<GridCellId>_RemoveAt__
                                              ), pWVar29 == (World_POIs_APointOfInterest_o *)0x0))
                                goto code_r0x000180630902;
                                iVar14 = iStack_f8 + -1;
                                iStack_f8 = iVar14;
                                fVar19 = (float)(*(pWVar29->klass->vtable).
                                                  _17_get_RadiusOfSpaceToNextObjectNeeded.methodPtr)
                                                          (pWVar29,(pWVar29->klass->vtable).
                                                                                                                                      
                                                  _17_get_RadiusOfSpaceToNextObjectNeeded.method);
                                World_MapGeneration_MapGenerator__ClearPotentialRadiusOfGridSquares
                                          (__this,WVar28,this->_reusableGridCells,fVar19);
                                bVar11 = true;
                                goto code_r0x00018063086d;
                              }
                            }
                          }
                        }
                        iVar31 = iVar31 + 1;
                      } while (iVar31 < iVar4);
                    }
                    pSVar9 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                              *)this->_reusableAllowedPoiTypeSpawnRates;
                    if (pSVar9 == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                   *)0x0) break;
                    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                              (pSVar9,aiStack_f0[0],
                               _Method_System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>_RemoveAt__
                              );
                    iVar14 = iStack_f8;
                  }
                  else {
                    pSVar25 = System_Object__GetType((Il2CppObject *)__this);
                    fStack_f4 = fVar19;
                    pIVar24 = (Il2CppObject *)
                              func_0x00018044ede0(World_POIs_EPointOfInterest_TypeInfo,&fStack_f4);
                    pSVar26 = System_String__Format
                                        (_Str___0___Unable_to_find_PoiMappingData_defined_for__1_,
                                         (Il2CppObject *)pSVar25,pIVar24);
                    UnityEngine_Debug__LogError((Il2CppObject *)pSVar26);
                  }
code_r0x00018063086d:
                  pSVar27 = this->_reusableGridCells;
                  if (pSVar27 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
code_r0x000180630902:
  /*NullRef*/ THROW();
  return;
code_r0x00018063023e:
  supportedTerrains = (pWStack_e0->fields)._supportedTerrainsToSpawnIn;
  pSVar7 = this->_reusableTerrainTypesInRegion;
  method_00 = (MethodInfo *)0x0;
  bVar13 = World_MapGeneration_MapGenerator__IsSupportedTerrainType
                     ((System_Collections_Generic_IReadOnlyList_ETerrainType__o *)supportedTerrains,
                      pSVar7);
  if ((bVar13) && (fVar19 = uStackX_20._4_4_, uStackX_20._4_4_ != 0.0)) {
    __this_01 = this->_bannedPois;
    if (__this_01 != (System_Collections_Generic_HashSet_EPointOfInterest__o *)0x0) {
      method_00 = _Method_System_Collections_Generic_HashSet<EPointOfInterest>_Contains__;
      bVar13 = System_Collections_Generic_HashSet<int>__Contains
                         ((System_Collections_Generic_HashSet_T__o *)__this_01,iVar14,
                          (MethodInfo_1BF3AF0 *)
                          _Method_System_Collections_Generic_HashSet<EPointOfInterest>_Contains__);
      if (bVar13) goto code_r0x0001806301c0;
      if ((supportedTerrains != (System_Collections_Generic_List_ETerrainType__o *)0x0) &&
         (iVar15 = FUN_180003600(0,
                                 System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo
                                 ,supportedTerrains), iVar15 != 0)) {
        uVar23 = FUN_180003600(0,
                               System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo
                               ,supportedTerrains);
        uStackX_20 = (Il2CppObject *)CONCAT44(uStackX_20._4_4_,(int)uVar23);
        iVar30 = 0;
        iVar15 = 0;
        iVar32 = 0;
        while (iVar16 = (int)uVar23, iVar30 < iVar16) {
          key = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<ETerrainType>_TypeInfo,
                              supportedTerrains,iVar30);
          pSVar7 = this->_reusableTerrainTypesInRegion;
          if (pSVar7 == (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *)
                        0x0) {
code_r0x0001806308dd:
            FUN_18044fdc0();
            goto code_r0x0001806308e2;
          }
          pIVar24 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,key,
                               _Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_get_Item__
                              );
          if (pIVar24 == (Il2CppObject *)0x0) {
            FUN_18044fdc0();
            goto code_r0x0001806308dd;
          }
          iVar16 = *(int *)&pIVar24[1].monitor;
          iVar30 = iVar30 + 1;
          iVar17 = iVar16 + iVar15;
          if (iVar16 < 1) {
            iVar17 = iVar15;
          }
          iVar18 = iVar32 + 1;
          if (iVar16 < 1) {
            iVar18 = iVar32;
          }
          iVar15 = iVar17;
          iVar32 = iVar18;
          uVar23 = (ulonglong)uStackX_20 & 0xffffffff;
        }
        fVar33 = (float)iVar15 / (float)((iVar4 + 1) * (iVar31 + 1));
        if (iVar32 != iVar16) {
          fVar33 = ((float)iVar32 / (float)iVar16) * fVar33;
        }
        fVar33 = fVar33 * fVar19;
        if (fVar33 < 1.0) {
          fVar19 = 1.0;
        }
        else if (fVar33 <= fVar19) {
          fVar19 = fVar33;
        }
      }
      pSVar6 = this->_reusableAllowedPoiTypeSpawnRates;
      uStackX_20 = (Il2CppObject *)0x0;
      System_ValueTuple<int__float>___ctor
                ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&uStackX_20,iVar14,fVar19,
                 _Method_System_Collections_Generic_KeyValuePair<EPointOfInterest__float>__ctor__);
      if (pSVar6 != (System_Collections_Generic_List_KeyValuePair_EPointOfInterest__float___o *)0x0)
      {
        method_00 = 
        _Method_System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>_Add__;
        FUN_180004de0(pSVar6,uStackX_20);
        bVar11 = true;
        goto code_r0x0001806301c0;
      }
code_r0x0001806308e2:
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
code_r0x0001806308ec:
    FUN_18044fdc0();
code_r0x0001806308f1:
    FUN_18044fdc0();
code_r0x0001806308f6:
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  goto code_r0x0001806301c0;
}


// RVA 0x62edc0


void World_MapGeneration_MapGenerator__InitializeFoodSpawnersInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,MethodInfo *method)

{
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar1;
  System_Collections_Generic_List_GridCellId__o *pSVar2;
  System_Collections_Generic_List_ISpawningClearRadius__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  World_WorldStats_o *pWVar9;
  World_MapGeneration_GridCellId_o gridCellId;
  World_Items_FoodSpawner_o *pWVar10;
  int iVar11;
  int index;
  float fVar12;
  int iStackX_24;
  
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    fVar12 = World_TimeManagement_TimeManager__GetNumFoodProvidersPerRegion
                       ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8));
    pWVar9 = World_WorldStats__get_Instance();
    if ((pWVar9 != (World_WorldStats_o *)0x0) &&
       (pWVar1 = (pWVar9->fields).VegetationSpawningPercentageIncrease,
       pWVar1 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      iVar6 = RoundingHelpers__RoundWithChanceToInt
                        (((pWVar1->fields)._currentPercentageValue + 1.0) * fVar12,(MethodInfo *)0x0
                        );
      pSVar2 = this->_reusableGridCells;
      if (pSVar2 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
        iVar11 = (pSVar2->fields)._size + -1;
joined_r0x00018062eef2:
        index = iVar11;
        if ((iVar6 < 1) || (index < 0)) {
          return;
        }
        pSVar2 = this->_reusableGridCells;
        if (pSVar2 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
          gridCellId.fields =
               (World_MapGeneration_GridCellId_Fields)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,index,
                          _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
          iVar11 = index + -1;
          if (this->_isMapInitialized == false) goto code_r0x00018062ef3a;
          goto code_r0x00018062ef94;
        }
      }
    }
  }
code_r0x00018062f107:
  /*NullRef*/ THROW();
  return;
code_r0x00018062ef3a:
  iVar7 = gridCellId.fields.X;
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  iStackX_24 = gridCellId.fields.Y;
  if ((longlong)gridCellId.fields < 0) {
    iStackX_24 = -iStackX_24;
  }
  if (iVar7 < iStackX_24) {
    iStackX_24 = iVar7;
  }
  if (3 < iStackX_24) {
code_r0x00018062ef94:
    pWVar10 = World_MapGeneration_MapGenerator__GetFoodSpawnerPrefabAtGridCell
                        (__this,gridCellId);
    if (pWVar10 == (World_Items_FoodSpawner_o *)0x0) goto code_r0x00018062f107;
    fVar12 = (float)(*(pWVar10->klass->vtable)._17_get_RadiusOfSpaceToNextObjectNeeded.methodPtr)
                              (pWVar10,(pWVar10->klass->vtable).
                                       _17_get_RadiusOfSpaceToNextObjectNeeded.method);
    bVar5 = World_MapGeneration_MapGenerator__IsSurroundedByCorrectTerrainTypes
                      (__this,gridCellId,fVar12);
    if (bVar5) {
      pSVar3 = this->_reusableSpawnedElements;
      bVar5 = World_MapGeneration_MapGenerator__IsFarEnoughAwayFromOtherSpawnedElementsInRegion
                        (gridCellId,pSVar3,fVar12,false);
      if (bVar5) {
        pWVar10 = World_MapGeneration_MapGenerator__CreateFoodSpawner
                            (__this,gridCellId,pWVar10);
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar10,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pSVar3 = this->_reusableSpawnedElements;
          if ((pSVar3 == (System_Collections_Generic_List_ISpawningClearRadius__o *)0x0) ||
             (FUN_1800036f0(pSVar3,pWVar10,
                            _Method_System_Collections_Generic_List<ISpawningClearRadius>_Add__),
             pWVar10 == (World_Items_FoodSpawner_o *)0x0)) goto code_r0x00018062f107;
          fVar12 = (float)(*(pWVar10->klass->vtable)._17_get_RadiusOfSpaceToNextObjectNeeded.
                            methodPtr)(pWVar10,(pWVar10->klass->vtable).
                                               _17_get_RadiusOfSpaceToNextObjectNeeded.method);
          World_MapGeneration_MapGenerator__ClearPotentialRadiusOfGridSquares
                    (__this,gridCellId,this->_reusableGridCells,fVar12)
          ;
          pSVar2 = this->_reusableGridCells;
          if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0)
          goto code_r0x00018062f107;
          iVar7 = (pSVar2->fields)._size;
          if (iVar7 + -1 <= iVar11) {
            index = iVar7;
          }
          iVar6 = iVar6 + -1;
          iVar11 = index + -1;
        }
      }
    }
  }
  goto joined_r0x00018062eef2;
}


// RVA 0x633280


void World_MapGeneration_MapGenerator__PopulateSurroundingAreasAndNearbyEmptyGridCells
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_RegionId_o currentRegionId,
               System_Collections_Generic_List_GridCellId__o *emptyGridCellsInOwnRegion,
               System_Collections_Generic_List_ISpawningClearRadius__o
               *spawningRadiusElementsToAvoid,
               System_Nullable_ETerrainType__o optionalTerrainTypeToCheck,MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_Regions_Region_o *__this_00;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  int tileZ;
  int tileX;
  int iStackX_14;
  World_MapGeneration_Regions_RegionId_Fields WStack_40;
  World_MapGeneration_Regions_RegionId_Fields aWStack_38 [2];
  
  iVar1 = currentRegionId.fields.X + 1;
  WStack_40.X = 0;
  WStack_40.Y = 0;
  tileX = currentRegionId.fields.X + -1;
  if (tileX <= iVar1) {
    iStackX_14 = currentRegionId.fields.Y;
    do {
      for (tileZ = iStackX_14 + -1; tileZ <= iStackX_14 + 1; tileZ = tileZ + 1) {
        DebugHelpers_ForcedEvolutionPickerData___ctor
                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_40,tileX,tileZ);
        __this_00 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                              (__this,(World_MapGeneration_Regions_RegionId_o)WStack_40,false);
        if (__this_00 == (World_MapGeneration_Regions_Region_o *)0x0) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aWStack_38[0] = WStack_40;
          arg1 = (Il2CppObject *)
                 func_0x00018044ede0(World_MapGeneration_Regions_RegionId_TypeInfo,aWStack_38);
          message = System_String__Format
                              (_Str___0___Unable_to_find_created_region___1_,(Il2CppObject *)arg0,
                               arg1);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        }
        else {
          World_MapGeneration_Regions_Region__PopulateEmptyGridCells
                    (__this_00,emptyGridCellsInOwnRegion,
                     (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *)0x0,
                     optionalTerrainTypeToCheck);
          World_MapGeneration_Regions_Region__PopulateKnownElements
                    (__this_00,spawningRadiusElementsToAvoid);
        }
      }
      tileX = tileX + 1;
    } while (tileX <= iVar1);
  }
  return;
}


// RVA 0x6276b0


void World_MapGeneration_MapGenerator__AddBannedPoi
               (World_MapGeneration_MapGenerator_o *__this,int32_t bannedPoi,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  System_Collections_Generic_HashSet_EPointOfInterest__o *__this_00;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  System_Int32_array *pSVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  System_InvalidOperationException_o *__this_01;
  System_String_o *message;
  uint uVar11;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar12;
  uint uVar13;
  int iVar14;
  
  __this_00 = this->_bannedPois;
  if (__this_00 == (System_Collections_Generic_HashSet_EPointOfInterest__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar5 = *(longlong *)
           (*(longlong *)
             (*(longlong *)
               (_Method_System_Collections_Generic_HashSet<EPointOfInterest>_Add__ + 0x20) + 0xc0) +
           0xa8);
  if (((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets ==
      (System_Int32_array *)0x0) {
    FUN_180200c20(__this_00,0,
                  *(undefined8 *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
  }
  pSVar3 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_comparer;
  if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
    lVar9 = *(longlong *)
             (*(longlong *)
               (*(longlong *)
                 (*(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0xb0) + 0x20) +
               0xc0) + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    uVar8 = FUN_180004190(1,lVar9,pSVar3,bannedPoi);
    pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets;
    if (pSVar4 != (System_Int32_array *)0x0) {
      uVar8 = uVar8 & 0x7fffffff;
      uVar11 = (int)uVar8 % (int)pSVar4->max_length;
      if (uVar11 < (uint)pSVar4->max_length) {
        uVar13 = pSVar4->m_Items[(int)uVar11] - 1;
        pSVar12 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_slots;
        if (-1 < (int)uVar13) {
          if (pSVar12 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
          goto LAB_181befbc2;
          iVar14 = 0;
          do {
            if ((uint)pSVar12->max_length <= uVar13) goto LAB_181befbbc;
            if ((&pSVar12->m_Items[0].fields.hashCode)[(ulonglong)uVar13 * 3] == uVar8) {
              pSVar3 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->
                       _comparer;
              if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
              goto LAB_181befbc2;
              uVar2 = *(undefined4 *)
                       ((longlong)&pSVar12->m_Items[0].fields.value + (ulonglong)uVar13 * 0xc);
              lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
              if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                lVar9 = FUN_18044d630(lVar9);
              }
              cVar7 = FUN_1800058d0(0,lVar9,pSVar3,uVar2,bannedPoi);
              if (cVar7 != '\0') {
                return;
              }
            }
            if ((int)pSVar12->max_length <= iVar14) {
              uVar10 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
              __this_01 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar10);
              message = (System_String_o *)
                        func_0x00018044faf0(&
                                            Str_Operations_that_change_non_concurrent_collections_must_have_
                                           );
              System_InvalidOperationException___ctor(__this_01,message);
              FUN_18044fd80(__this_01,lVar5);
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
            if ((uint)pSVar12->max_length <= uVar13) goto LAB_181befbbc;
            iVar14 = iVar14 + 1;
            uVar13 = (&pSVar12->m_Items[0].fields.next)[(ulonglong)uVar13 * 3];
          } while (-1 < (int)uVar13);
        }
        if (pSVar12 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181befbc2;
        if (((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_freeList < 0) {
          if (((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_lastIndex ==
              (int)pSVar12->max_length) {
            System_Collections_Generic_HashSet<Int32Enum>__IncreaseCapacity
                      ((System_Collections_Generic_HashSet_T__o *)__this_00,
                       *(MethodInfo_1BF7C50 **)
                        (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x1a8));
            pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets;
            if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181befbc2;
            pSVar12 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_slots;
            uVar11 = (int)uVar8 % (int)pSVar4->max_length;
          }
          uVar13 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_lastIndex;
          piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_lastIndex
          ;
          *piVar1 = *piVar1 + 1;
          if (pSVar12 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
          goto LAB_181befbc2;
        }
        else {
          uVar13 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_freeList;
          if ((uint)pSVar12->max_length <= uVar13) goto LAB_181befbbc;
          ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_freeList =
               (&pSVar12->m_Items[0].fields.next)[(longlong)(int)uVar13 * 3];
        }
        if ((uVar13 < (uint)pSVar12->max_length) &&
           ((&pSVar12->m_Items[0].fields.hashCode)[(longlong)(int)uVar13 * 3] = uVar8,
           uVar13 < (uint)pSVar12->max_length)) {
          *(int32_t *)((longlong)&pSVar12->m_Items[0].fields.value + (longlong)(int)uVar13 * 0xc) =
               bannedPoi;
          pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets;
          if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181befbc2;
          if ((uVar11 < (uint)pSVar4->max_length) && (uVar13 < (uint)pSVar12->max_length)) {
            (&pSVar12->m_Items[0].fields.next)[(longlong)(int)uVar13 * 3] =
                 pSVar4->m_Items[(int)uVar11] + -1;
            pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets;
            if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181befbc2;
            if (uVar11 < (uint)pSVar4->max_length) {
              pSVar4->m_Items[(int)uVar11] = uVar13 + 1;
              piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_count
              ;
              *piVar1 = *piVar1 + 1;
              piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->
                        _version;
              *piVar1 = *piVar1 + 1;
              return;
            }
          }
        }
      }
LAB_181befbbc:
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
LAB_181befbc2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62f110


void World_MapGeneration_MapGenerator__InitializeMapElementsInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  System_Collections_Generic_List_KeyValuePair_MapElementSpawnableWrapper__float___o *pSVar6;
  System_Collections_Generic_List_ETerrainType__o *supportedTerrains;
  System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *terrainTypesInRegion;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *pSVar7;
  SeededRandom_IRandomIntProvider_c *pSVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  World_MapGeneration_AMapElement_o *prefab;
  System_Collections_Generic_List_ISpawningClearRadius__o *pSVar10;
  UnityEngine_Tilemaps_Tilemap_o *pUVar11;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar12;
  UnityEngine_Object_c *pUVar13;
  undefined8 uVar14;
  code *pcVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  World_TimeManagement_TimeDataOverrides_MapElementSpawnableWrapper_o mapElement;
  int32_t iVar19;
  longlong lVar20;
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRatesMappings_o *__this_00;
  World_MapGeneration_MapElements_MapElementsMappings_o *pWVar21;
  System_Type_o *pSVar22;
  MethodInfo *method_00;
  System_String_o *pSVar23;
  UnityEngine_Vector2Int_o UVar24;
  SeededRandom_IRandomIntProvider_o *pSVar25;
  VirtualInvokeData *pVVar26;
  World_MapGeneration_GridCellId_o gridCellId;
  SeededRandom_IRandomFloatProvider_o *randomProvider;
  World_MapGeneration_GridCellId_Fields WVar27;
  UnityEngine_Vector3_o *pUVar28;
  SpawningPoolManager_o *__this_01;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar29;
  ushort uVar30;
  System_Collections_Generic_List_GridCellId__o *pSVar31;
  int iVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int iStackX_8;
  World_TimeManagement_TimeDataOverrides_MapElementSpawnableWrapper_Fields aWStackX_20 [2];
  int32_t aiStack_188 [4];
  UnityEngine_Vector3_o UStack_178;
  int32_t aiStack_168 [2];
  World_MapGeneration_MapElements_MapElementsMappingData_o *pWStack_160;
  World_MapGeneration_MapElements_MapElementsMappingData_o *apWStack_158 [2];
  World_MapGeneration_GridCellId_Fields WStack_148;
  undefined4 uStack_140;
  World_MapGeneration_GridCellId_Fields WStack_138;
  void *pvStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [8];
  void *pvStack_110;
  Il2CppObject *pIStack_108;
  Il2CppObject *pIStack_100;
  undefined1 auStack_f8 [8];
  void *pvStack_f0;
  Il2CppObject *pIStack_e8;
  Il2CppObject *pIStack_e0;
  UnityEngine_Vector3_o aUStack_d0 [12];
  
  if (cRam0000000184bde00c == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<MapElementSpawnableWrapper>__
                 );
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<MapElementSpawnableWrapper__float>_GetEnumerator__
                 );
    il2cpp_init_metadata(&World_MapGeneration_EMapElement_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<MapElementSpawnableWrapper__float>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<MapElementSpawnableWrapper__float>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<MapElementSpawnableWrapper__float>_get_Current__
                 );
    il2cpp_init_metadata(&SeededRandom_IRandomIntProvider_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<MapElementSpawnableWrapper__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<MapElementSpawnableWrapper__float>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<MapElementSpawnableWrapper__float>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISpawningClearRadius>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>_Clear__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_RemoveAt__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<GridCellId>__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<AMapElement>__);
    il2cpp_init_metadata(&Str___0___Unable_to_find_valid_MapElementsMappingData_defined_fo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_MapElementsMappingData_defined_for__1_);
    cRam0000000184bde00c = '\x01';
  }
  auStack_118._0_4_ = 0;
  auStack_118._4_4_ = 0;
  pvStack_110 = (void *)0x0;
  pIStack_108 = (Il2CppObject *)0x0;
  pIStack_100 = (Il2CppObject *)0x0;
  pWStack_160 = (World_MapGeneration_MapElements_MapElementsMappingData_o *)0x0;
  aiStack_188[0] = 0;
  apWStack_158[0] = (World_MapGeneration_MapElements_MapElementsMappingData_o *)0x0;
  lVar20 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar20 + 0x135) & 1) == 0) {
    lVar20 = FUN_18044d630(lVar20);
  }
  lVar20 = *(longlong *)(*(longlong *)(lVar20 + 0xc0) + 0x10);
  if ((*(byte *)(lVar20 + 0x135) & 1) == 0) {
    lVar20 = FUN_18044d630(lVar20);
  }
  WVar27 = **(World_MapGeneration_GridCellId_Fields **)(lVar20 + 0xb8);
  WStack_148 = WVar27;
  WStack_138 = WVar27;
  SeededRandom_ShuffleHelper__ShuffleDeterministic<KeyValuePair<Int32Enum__int>>
            ((System_Collections_Generic_List_T__o *)this->_reusableGridCells,
             (SeededRandom_IRandomIntProvider_o *)this->_mapElements_ListShuffler,
             _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<GridCellId>__);
  if (WVar27 != (World_MapGeneration_GridCellId_Fields)0x0) {
    __this_00 = World_TimeManagement_TimeManager__GetCurrentMapElementsTypeSpawnRates
                          ((World_TimeManagement_TimeManager_o *)WVar27);
    pSVar6 = this->_reusableAllowedMapElementsSpawnRates;
    if (pSVar6 != (System_Collections_Generic_List_KeyValuePair_MapElementSpawnableWrapper__float___o
                   *)0x0) {
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar6->fields)._size = 0;
      if (__this_00 !=
          (World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRatesMappings_o *)0x0) {
        bVar17 = false;
        aWStackX_20[0].MapElement = aWStackX_20[0].MapElement & 0xffffff00;
        method_00 = 
        _Method_System_Collections_Generic_Dictionary<MapElementSpawnableWrapper__float>_GetEnumerator__
        ;
        System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f8,
                   (System_Collections_Generic_Dictionary_uint__int__o *)__this_00,
                   (MethodInfo_1783BB0 *)
                   _Method_System_Collections_Generic_Dictionary<MapElementSpawnableWrapper__float>_GetEnumerator__
                  );
        auStack_118 = auStack_f8;
        pvStack_110 = pvStack_f0;
        pIStack_108 = pIStack_e8;
        pIStack_100 = pIStack_e0;
        auStack_128._0_4_ = 0.0;
        auStack_128._4_4_ = 0.0;
        auStack_128._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_118;
code_r0x00018062f3f0:
        bVar16 = System_Collections_Generic_Dictionary_Enumerator<MapElementSpawnableWrapper__float>__MoveNext
                           ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                            auStack_118,
                            _Method_System_Collections_Generic_Dictionary_Enumerator<MapElementSpawnableWrapper__float>_MoveNext__
                           );
        pIVar29 = pIStack_108;
        if (bVar16) {
          UStack_178.fields._0_8_ = pIStack_108;
          uVar14 = UStack_178.fields._0_8_;
          UStack_178.fields.y = (float)((ulonglong)pIStack_108 >> 0x20);
          fVar33 = UStack_178.fields.y;
          bVar16 = 0.0 < UStack_178.fields.y;
          UStack_178.fields._0_8_ = pIStack_108;
          if (bVar16) {
            UStack_178.fields._0_8_ = uVar14;
            pWVar21 = World_MapGeneration_MapElements_MapElementsMappings__get_Instance
                                ();
            if (pWVar21 == (World_MapGeneration_MapElements_MapElementsMappings_o *)0x0)
            goto code_r0x00018062fbd8;
            iVar19 = (int32_t)pIVar29;
            bVar16 = World_MapGeneration_MapElements_MapElementsMappings__TryGetMapElement
                               (pWVar21,iVar19,&pWStack_160);
            if (bVar16) {
              if (pWStack_160 != (World_MapGeneration_MapElements_MapElementsMappingData_o *)0x0) {
                bVar16 = World_MapGeneration_MapElements_MapElementsMappingData__get_IsValid
                                   (pWStack_160);
                if (!bVar16) goto code_r0x00018062f4fe;
                if (pWStack_160 != (World_MapGeneration_MapElements_MapElementsMappingData_o *)0x0)
                {
                  supportedTerrains = (pWStack_160->fields)._supportedTerrainsToSpawnIn;
                  terrainTypesInRegion = this->_reusableTerrainTypesInRegion;
                  method_00 = (MethodInfo *)0x0;
                  bVar16 = World_MapGeneration_MapGenerator__IsSupportedTerrainType
                                     ((System_Collections_Generic_IReadOnlyList_ETerrainType__o *)
                                      supportedTerrains,terrainTypesInRegion);
                  if (!bVar16) goto code_r0x00018062f3f0;
                  pSVar6 = this->_reusableAllowedMapElementsSpawnRates;
                  UStack_178.fields._0_8_ = (Il2CppObject *)0x0;
                  System_ValueTuple<int__float>___ctor
                            ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&UStack_178,
                             iVar19,fVar33,
                             _Method_System_Collections_Generic_KeyValuePair<MapElementSpawnableWrapper__float>__ctor__
                            );
                  if (pSVar6 != (System_Collections_Generic_List_KeyValuePair_MapElementSpawnableWrapper__float___o
                                 *)0x0) {
                    method_00 = 
                    _Method_System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>_Add__
                    ;
                    FUN_180004ed0(pSVar6,UStack_178.fields._0_8_);
                    bVar17 = true;
                    aWStackX_20[0].MapElement._0_1_ = 1;
                    goto code_r0x00018062f3f0;
                  }
                  FUN_18044fdc0();
                }
                FUN_18044fdc0();
              }
              FUN_18044fdc0();
code_r0x00018062fbd8:
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar15 = (code *)swi(3);
              (*pcVar15)();
              return;
            }
code_r0x00018062f4fe:
            pSVar22 = System_Object__GetType((Il2CppObject *)__this);
            aiStack_168[0] = iVar19;
            method_00 = (MethodInfo *)
                        func_0x00018044ede0(World_MapGeneration_EMapElement_TypeInfo,aiStack_168);
            pSVar23 = System_String__Format
                                (_Str___0___Unable_to_find_valid_MapElementsMappingData_defined_fo,
                                 (Il2CppObject *)pSVar22,(Il2CppObject *)method_00,(MethodInfo *)0x0
                                );
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar23);
          }
          goto code_r0x00018062f3f0;
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_118,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<MapElementSpawnableWrapper__float>_Dispose__
                   ,method_00);
        if (!bVar17) {
          return;
        }
        UVar24 = World_TimeManagement_TimeManager__GetCurrentNumMapElementsPerRegion
                           ((World_TimeManagement_TimeManager_o *)WStack_148);
        if (((region != (World_MapGeneration_Regions_Region_o *)0x0) &&
            (pSVar7 = this->_mapElements_BasicPerlinNoiseRandom,
            pSVar7 != (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)) &&
           (pSVar25 = SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomIntProvider
                                (pSVar7,(World_MapGeneration_Regions_RegionId_o)
                                        (region->fields).RegionId.fields,1298.312)
           , pSVar25 != (SeededRandom_IRandomIntProvider_o *)0x0)) {
          pSVar8 = pSVar25->klass;
          uVar4._0_1_ = (pSVar8->_2).rank;
          uVar4._1_1_ = (pSVar8->_2).minimumAlignment;
          uVar30 = 0;
          if (uVar4 != 0) {
            pIVar9 = (pSVar8->_1).interfaceOffsets;
            do {
              if (pIVar9[uVar30].interfaceType ==
                  (Il2CppClass *)SeededRandom_IRandomIntProvider_TypeInfo) {
                pVVar26 = pSVar8->vtable + (pIVar9[uVar30].offset + 2);
                goto code_r0x00018062f669;
              }
              uVar30 = uVar30 + 1;
            } while (uVar30 < uVar4);
          }
          pVVar26 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar25,SeededRandom_IRandomIntProvider_TypeInfo,2);
code_r0x00018062f669:
          iVar18 = (*pVVar26->methodPtr)
                             (pSVar25,(ulonglong)UVar24.fields & 0xffffffff,
                              (ulonglong)UVar24.fields >> 0x20);
          pSVar31 = this->_reusableGridCells;
          iStackX_8 = iVar18;
          if (pSVar31 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
            while( true ) {
              if ((pSVar31->fields)._size < 1) {
                return;
              }
              if (iVar18 < 1) {
                return;
              }
              pSVar6 = this->_reusableAllowedMapElementsSpawnRates;
              if (pSVar6 == (System_Collections_Generic_List_KeyValuePair_MapElementSpawnableWrapper__float___o
                             *)0x0) break;
              if ((pSVar6->fields)._size < 1) {
                return;
              }
              pSVar31 = this->_reusableGridCells;
              if (pSVar31 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
              iVar32 = (pSVar6->fields)._size;
              iVar5 = (pSVar31->fields)._size;
              gridCellId.fields =
                   (World_MapGeneration_GridCellId_Fields)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar31,0,
                              _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
              pSVar7 = this->_mapElements_BasicPerlinNoiseRandom;
              if (pSVar7 == (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)0x0)
              break;
              randomProvider =
                   SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue__AsRandomFloatProvider
                             (pSVar7,gridCellId,
                              (float)iVar32 * 123.123 * (float)iVar18 * (float)iVar5);
              pSVar6 = this->_reusableAllowedMapElementsSpawnRates;
              mapElement = Helpers_ChanceHelpers__PickFromFloatWeightedChances<MapElementSpawnableWrapper>
                                     ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                       *)pSVar6,randomProvider,aiStack_188,
                                      _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<MapElementSpawnableWrapper>__
                                     );
              pWVar21 = World_MapGeneration_MapElements_MapElementsMappings__get_Instance
                                  ();
              if (pWVar21 == (World_MapGeneration_MapElements_MapElementsMappings_o *)0x0) break;
              bVar17 = World_MapGeneration_MapElements_MapElementsMappings__TryGetMapElement
                                 (pWVar21,(int32_t)mapElement.fields.MapElement,apWStack_158);
              if (bVar17) {
                pSVar31 = this->_reusableGridCells;
                if (pSVar31 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                iVar18 = (pSVar31->fields)._size;
                iVar32 = 0;
                if (0 < iVar18) {
                  do {
                    pSVar31 = this->_reusableGridCells;
                    if (pSVar31 == (System_Collections_Generic_List_GridCellId__o *)0x0)
                    goto code_r0x00018062fbe4;
                    WVar27 = (World_MapGeneration_GridCellId_Fields)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar31,iVar32,
                                        _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                       );
                    WStack_138 = WVar27;
                    iVar19 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                       (__this,(World_MapGeneration_GridCellId_o)WVar27);
                    if (apWStack_158[0] ==
                        (World_MapGeneration_MapElements_MapElementsMappingData_o *)0x0)
                    goto code_r0x00018062fbe4;
                    bVar17 = World_MapGeneration_MapElements_MapElementsMappingData__CanSpawnInTerrain
                                       (apWStack_158[0],iVar19);
                    if (bVar17) {
                      if ((apWStack_158[0] ==
                           (World_MapGeneration_MapElements_MapElementsMappingData_o *)0x0) ||
                         (prefab = (apWStack_158[0]->fields)._prefab,
                         prefab == (World_MapGeneration_AMapElement_o *)0x0))
                      goto code_r0x00018062fbe4;
                      fVar33 = (float)(*((Il2CppClass *)prefab->klass)->vtable[0x11].methodPtr)
                                                (prefab,((Il2CppClass *)prefab->klass)->vtable[0x11]
                                                        .method);
                      bVar17 = World_MapGeneration_MapGenerator__IsSurroundedByCorrectTerrainTypes
                                         (__this,(World_MapGeneration_GridCellId_o)WVar27,fVar33);
                      if (bVar17) {
                        pSVar10 = this->_reusableSpawnedElements;
                        if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0
                           ) {
                          func_0x00018044fe60();
                        }
                        bVar17 = World_MapGeneration_MapGenerator__IsFarEnoughAwayFromOtherSpawnedElementsInRegion
                                           ((World_MapGeneration_GridCellId_o)WVar27,pSVar10,fVar33,
                                            false);
                        if (bVar17) {
                          pUVar11 = this->_grassTileMap;
                          if (pUVar11 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
code_r0x00018062fbea:
                            /*NullRef*/ THROW();
                            return;
                          }
                          WStack_148.Y = WStack_138.Y;
                          WStack_148.X = WVar27.X;
                          uStack_140 = 0;
                          pUVar28 = UnityEngine_GridLayout__CellToWorld
                                              (aUStack_d0,(UnityEngine_GridLayout_o *)pUVar11,
                                               (UnityEngine_Vector3Int_o *)&WStack_148);
                          pUVar11 = this->_grassTileMap;
                          if (pUVar11 == (UnityEngine_Tilemaps_Tilemap_o *)0x0)
                          goto code_r0x00018062fbea;
                          fVar33 = (pUVar28->fields).x;
                          fVar2 = (pUVar28->fields).y;
                          fVar3 = (pUVar28->fields).z;
                          pUVar28 = UnityEngine_GridLayout__get_cellSize
                                              ((UnityEngine_Vector3_o *)auStack_128,
                                               (UnityEngine_GridLayout_o *)pUVar11,(MethodInfo *)0x0
                                              );
                          fVar34 = (pUVar28->fields).x * 0.25;
                          fVar35 = (pUVar28->fields).y * 0.25;
                          fVar34 = UnityEngine_Random__Range(-fVar34,fVar34);
                          fVar35 = UnityEngine_Random__Range(-fVar35,fVar35);
                          __this_01 = (SpawningPoolManager_o *)
                                      Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                                  );
                          auStack_f8._0_4_ = 0;
                          auStack_f8._4_4_ = 0;
                          pvStack_f0 = (void *)0x0;
                          UStack_178.fields.y = fVar35 + fVar2;
                          UStack_178.fields.x = fVar34 + fVar33;
                          UStack_178.fields.z = fVar3;
                          System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                                    ((System_Nullable_Vector3__o *)auStack_f8,&UStack_178,
                                     _Method_System_Nullable<Vector3>__ctor__);
                          if (__this_01 == (SpawningPoolManager_o *)0x0) goto code_r0x00018062fbea;
                          WStack_138.X = auStack_f8._0_4_;
                          WStack_138.Y = auStack_f8._4_4_;
                          pvStack_130 = pvStack_f0;
                          x = (UnityEngine_Object_o *)
                              SpawningPoolManager__GetInstance<object>
                                        (__this_01,(Il2CppObject *)prefab,
                                         (UnityEngine_Transform_o *)0x0,
                                         (System_Nullable_Vector3__o *)&WStack_138,
                                         _Method_SpawningPoolManager_GetInstance<AMapElement>__);
                          bVar17 = UnityEngine_Object__op_Inequality
                                             (x,(UnityEngine_Object_o *)0x0);
                          if (bVar17) {
                            pSVar10 = this->_reusableSpawnedElements;
                            if (pSVar10 ==
                                (System_Collections_Generic_List_ISpawningClearRadius__o *)0x0)
                            goto code_r0x00018062fbe4;
                            FUN_1800036f0(pSVar10,x,
                                          _Method_System_Collections_Generic_List<ISpawningClearRadius>_Add__
                                         );
                            pSVar12 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                       *)this->_reusableGridCells;
                            if (pSVar12 ==
                                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                 *)0x0) goto code_r0x00018062fbe4;
                            System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                      (pSVar12,iVar32,
                                       _Method_System_Collections_Generic_List<GridCellId>_RemoveAt__
                                      );
                            World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                                      (region,(World_MapGeneration_IMapElement_o *)x);
                            if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018062fbe4;
                            iVar18 = iStackX_8 + -1;
                            pUVar13 = x->klass;
                            uVar14._0_4_ = pUVar13[1]._2.initializationExceptionGCHandle;
                            uVar14._4_4_ = pUVar13[1]._2.cctor_started;
                            fVar33 = (float)(*(code *)pUVar13[1]._2.unity_user_data)(x,uVar14);
                            World_MapGeneration_MapGenerator__ClearPotentialRadiusOfGridSquares
                                      (__this,(World_MapGeneration_GridCellId_o)WVar27,
                                       this->_reusableGridCells,fVar33)
                            ;
                            iStackX_8 = iVar18;
                            goto code_r0x00018062fb78;
                          }
                        }
                      }
                    }
                    iVar32 = iVar32 + 1;
                  } while (iVar32 < iVar18);
                }
                pSVar12 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)this->_reusableAllowedMapElementsSpawnRates;
                if (pSVar12 ==
                    (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) break;
                System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                          (pSVar12,aiStack_188[0],
                           _Method_System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>_RemoveAt__
                          );
                iVar18 = iStackX_8;
              }
              else {
                pSVar22 = System_Object__GetType((Il2CppObject *)__this);
                aWStackX_20[0] = mapElement.fields.MapElement;
                pIVar29 = (Il2CppObject *)
                          func_0x00018044ede0(World_MapGeneration_EMapElement_TypeInfo,aWStackX_20);
                pSVar23 = System_String__Format
                                    (_Str___0___Unable_to_find_MapElementsMappingData_defined_for__1_
                                     ,(Il2CppObject *)pSVar22,pIVar29);
                UnityEngine_Debug__LogError((Il2CppObject *)pSVar23);
                pSVar12 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)this->_reusableAllowedMapElementsSpawnRates;
                if (pSVar12 ==
                    (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) {
                  /*NullRef*/ THROW();
                  return;
                }
                System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                          (pSVar12,aiStack_188[0],
                           _Method_System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>_RemoveAt__
                          );
              }
code_r0x00018062fb78:
              pSVar31 = this->_reusableGridCells;
              if (pSVar31 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
            }
          }
        }
      }
    }
  }
code_r0x00018062fbe4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62fc00


void World_MapGeneration_MapGenerator__InitializeMushroomsInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_GridCellId__o *pSVar1;
  World_Mushrooms_MushroomManager_o *__this_00;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  longlong lVar5;
  UnityEngine_Vector2_o UVar6;
  World_WorldStats_o *__this_02;
  World_MapGeneration_GridCellId_o gridCellId;
  float fVar7;
  float fVar8;
  float fStackX_24;
  World_Mushrooms_EdibleMushroom_o *apWStack_48 [8];
  
  apWStack_48[0] = (World_Mushrooms_EdibleMushroom_o *)0x0;
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    UVar6 = World_TimeManagement_TimeManager__GetCurrentNumMushroomsToSpawnPerRegion
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8));
    fStackX_24 = UVar6.fields.y;
    fVar7 = UnityEngine_Random__Range(UVar6.fields.x,fStackX_24);
    __this_02 = World_WorldStats__get_Instance();
    if (__this_02 != (World_WorldStats_o *)0x0) {
      fVar8 = World_WorldStats__CalculateNumberOfMushroomsPerRegion(__this_02);
      iVar4 = RoundingHelpers__RoundWithChanceToInt(fVar8 * fVar7);
      fVar7 = (float)iVar4;
      if (0.0 < fVar7) {
        pSVar1 = this->_reusableGridCells;
        if (pSVar1 == (System_Collections_Generic_List_GridCellId__o *)0x0)
        goto code_r0x00018062fddb;
        index = (pSVar1->fields)._size;
        while ((index = index + -1, 0 < index && (0.0 < fVar7))) {
          pSVar1 = this->_reusableGridCells;
          if (pSVar1 == (System_Collections_Generic_List_GridCellId__o *)0x0)
          goto code_r0x00018062fddb;
          gridCellId.fields =
               (World_MapGeneration_GridCellId_Fields)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,index,
                          _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
          iVar4 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                            (__this,gridCellId);
          if (iVar4 != 3) {
            __this_00 = this->_mushroomManager;
            if (__this_00 == (World_Mushrooms_MushroomManager_o *)0x0) goto code_r0x00018062fddb;
            bVar3 = World_Mushrooms_MushroomManager__TrySpawnRandomMushroom
                              (__this_00,gridCellId,apWStack_48);
            if (bVar3) {
              __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)this->_reusableGridCells;
              if (__this_01 ==
                  (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )0x0) goto code_r0x00018062fddb;
              fVar7 = fVar7 + -1.0;
              System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                        (__this_01,index,
                         _Method_System_Collections_Generic_List<GridCellId>_RemoveAt__);
            }
          }
        }
      }
      return;
    }
  }
code_r0x00018062fddb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62ec60


void World_MapGeneration_MapGenerator__InitializeEnemiesInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,MethodInfo *method)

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
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar9;
  UnityEngine_ILogger_o *pUVar10;
  code *pcVar11;
  bool bVar12;
  bool bVar13;
  int32_t iVar14;
  int32_t iVar15;
  int32_t iVar16;
  int iVar17;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *__this_03;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *__this_04;
  World_TimeManagement_TimeManager_o *__this_05;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *pWVar18;
  System_Type_o *pSVar19;
  System_String_o *pSVar20;
  World_MapGeneration_GridCellId_Fields WVar21;
  World_Characters_Enemies_BasicEnemyCharacter_o *x;
  Il2CppObject *pIVar22;
  longlong lVar23;
  UnityEngine_Vector2Int_Fields UVar24;
  System_Collections_Generic_List_GridCellId__o *pSVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  MethodInfo *pMVar29;
  int iVar30;
  uint uVar31;
  UnityEngine_Vector2Int_Fields UStackX_10;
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
  
  lVar23 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  if (((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar23 + 0xb8) !=
       (World_TimeManagement_TimeManager_o *)0x0) &&
     (UVar24 = (UnityEngine_Vector2Int_Fields)
               World_TimeManagement_TimeManager__GetCurrentNumEnemiesToSpawnPerRegion
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar23 + 0xb8)), UStackX_10 = UVar24,
     region != (World_MapGeneration_Regions_Region_o *)0x0)) {
    pSVar9 = (region->fields)._enemiesInRegion;
    if (pSVar9 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
      if (UStackX_10.m_Y - (pSVar9->fields)._size < 1) {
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
                (__this,region);
      if (cRam0000000184bde010 == '\0') {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
        il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__)
        ;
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
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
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
      iVar14 = UnityEngine_Random__Range(UVar24.m_X,UVar24.m_Y);
      if (region != (World_MapGeneration_Regions_Region_o *)0x0) {
        pSVar9 = (region->fields)._enemiesInRegion;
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
                __this_03 = World_TimeManagement_TimeManager__GetCurrentEnemyRankSpawnWeights
                                      (pWStack_100);
                pSVar3 = this->_resuableEnemyRankRates;
                if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o *)
                              0x0) {
                  piVar1 = &(pSVar3->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  (pSVar3->fields)._size = 0;
                  if (__this_03 !=
                      (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *)0x0) {
                    pMVar29 = 
                    _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__
                    ;
                    System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                               auStack_f8,
                               (System_Collections_Generic_Dictionary_uint__int__o *)__this_03,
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
                                  this->_resuableEnemyRankRates;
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
                              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8
                               ,
                               _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                               ,pMVar29);
                    __this_04 = World_TimeManagement_TimeManager__GetCurrentEnemyTypeSpawnWeights
                                          (pWStack_100);
                    pSVar5 = this->_resuableAllowedEnemyTypeSpawnRates;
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
                          __this_05 = (World_TimeManagement_TimeManager_o *)
                                      Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                                  );
                          if (__this_05 == (World_TimeManagement_TimeManager_o *)0x0)
                          goto code_r0x00018062c5be;
                          iVar14 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                                             (__this_05,false);
                          bVar12 = (float)iVar14 <=
                                   (__this_01->fields)._maxTimeToPreventPredatorsWhileInTutorial;
                          uVar31 = (uint)bVar12;
                          UStackX_10.m_X = (uint)bVar12;
                        }
                        else {
                          UStackX_10 = (UnityEngine_Vector2Int_Fields)
                                       ((ulonglong)UStackX_10 & 0xffffffff00000000);
                        }
                        if (__this_04 !=
                            (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *)
                            0x0) {
                          bVar12 = false;
                          pMVar29 = 
                          _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                          ;
                          System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                      *)auStack_f8,
                                     (System_Collections_Generic_Dictionary_uint__int__o *)__this_04
                                     ,(MethodInfo_1783BB0 *)
                                      _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                                    );
                          auStack_88 = (undefined1  [8])auStack_f8._0_8_;
                          WStack_80.X = auStack_f8._8_4_;
                          WStack_80.Y = auStack_f8._12_4_;
                          WStack_78.Y = iStack_e4;
                          WStack_78.X = iStack_e8;
                          pIStack_70 = pIStack_e0;
                          pSStack_138 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                                        0x0;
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
                                if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->
                                             _2).field_0x1c == 0) {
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
                                             this->_reusableTerrainTypesInRegion;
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
                                uVar31 = UStackX_10.m_X;
                                if (bVar13) {
                                  pSVar5 = this->_resuableAllowedEnemyTypeSpawnRates;
                                  WStack_150.X = 0;
                                  WStack_150.Y = 0;
                                  System_ValueTuple<int__float>___ctor
                                            ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)
                                             &WStack_150,iVar26,(float)iVar14,
                                             _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                                            );
                                  if (pSVar5 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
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
                                                    ((Il2CppObject *)__this);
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
                                uVar31 = UStackX_10.m_X;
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
                          __this_02 = this->_cellsAssociatedWithBlockingBramble;
                          if (__this_02 !=
                              (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o
                               *)0x0) {
                            aiStack_158[0] =
                                 System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *
                                            )__this_02,
                                            _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                           );
                            pSVar25 = this->_reusableGridCells;
                            if (pSVar25 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                              while( true ) {
                                iVar14 = aiStack_158[0];
                                if ((pSVar25->fields)._size < 1) {
                                  return;
                                }
                                if (iVar30 < 1) {
                                  return;
                                }
                                pSVar5 = this->_resuableAllowedEnemyTypeSpawnRates;
                                if (pSVar5 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                               *)0x0) break;
                                if ((pSVar5->fields)._size < 1) {
                                  return;
                                }
                                pWVar6 = this->_enemyDirector;
                                if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                break;
                                iVar15 = World_Characters_Enemies_EnemyDirector__get_CurrentNumEnemiesSpawned
                                                   (pWVar6);
                                pWVar6 = this->_enemyDirector;
                                if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                break;
                                iVar16 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                                                   (pWVar6);
                                if (iVar16 <= iVar15) {
                                  return;
                                }
                                pSVar5 = this->_resuableAllowedEnemyTypeSpawnRates;
                                pSVar7 = this->_enemyArchetypes_SeedBasedRandom;
                                iVar15 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                   ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar5,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,aiStack_140,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                                                  );
                                if (iVar15 == 0) {
                                  pSVar19 = System_Object__GetType
                                                      ((Il2CppObject *)__this);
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
                                    (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) break;
                                bVar12 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                                   (pWVar18,iVar15,&pWStack_110);
                                if (bVar12) {
                                  pSVar25 = this->_reusableGridCells;
                                  if (pSVar25 ==
                                      (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                                  iVar26 = (pSVar25->fields)._size;
                                  do {
                                    do {
                                      iVar26 = iVar26 + -1;
                                      if (iVar26 < 0) goto code_r0x00018062c1ec;
                                      pSVar25 = this->_reusableGridCells;
                                      if (pSVar25 ==
                                          (System_Collections_Generic_List_GridCellId__o *)0x0)
                                      goto code_r0x00018062c5be;
                                      WVar21 = (World_MapGeneration_GridCellId_Fields)
                                               System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                         ((System_Collections_Generic_List_object__o
                                                           *)pSVar25,iVar26,
                                                                                                                    
                                                  _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                                  );
                                      WStack_118 = WVar21;
                                    } while ((0 < iVar14) &&
                                            (bVar12 = 
                                                  World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                                            (__this,(
                                                  World_MapGeneration_GridCellId_o)WVar21), bVar12));
                                    iVar16 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                                       (__this,(World_MapGeneration_GridCellId_o)
                                                               WVar21);
                                    if (pWStack_110 ==
                                        (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                                    goto code_r0x00018062c5be;
                                    bVar12 = World_MapGeneration_EnemyLoadouts_EnemyLoadout__CanSpawnInTerrain
                                                       (pWStack_110,iVar16);
                                  } while (!bVar12);
                                  pSVar8 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                            *)this->_reusableGridCells;
                                  if (pSVar8 == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                 *)0x0) break;
                                  System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                            (pSVar8,iVar26,
                                             _Method_System_Collections_Generic_List<GridCellId>_RemoveAt__
                                            );
                                  pSVar3 = this->_resuableEnemyRankRates;
                                  pSVar7 = this->_enemyRanks_SeedBasedRandom;
                                  if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0)
                                  {
                                    func_0x00018044fe60();
                                  }
                                  iVar14 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                     ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar3,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar7,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__
                                                  );
                                  pWVar6 = this->_enemyDirector;
                                  if ((pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0) ||
                                     (iVar16 = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                                                         (pWVar6),
                                     pWStack_110 ==
                                     (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0))
                                  break;
                                  x = World_MapGeneration_EnemyLoadouts_EnemyLoadout__GetOfRankOrLower
                                                (pWStack_110,iVar14,iVar16);
                                  bVar12 = UnityEngine_Object__op_Equality
                                                     ((UnityEngine_Object_o *)x,
                                                      (UnityEngine_Object_o *)0x0)
                                  ;
                                  if (!bVar12) {
                                    World_Characters_Enemies_EnemySpawnInfo___ctor
                                              ((World_Characters_Enemies_EnemySpawnInfo_o *)
                                               &pSStack_d8,(World_MapGeneration_GridCellId_o)WVar21,
                                               iVar15,iVar14,iVar16);
                                    pSStack_138 = pSStack_d8;
                                    WStack_130 = WStack_d0;
                                    iStack_128 = iStack_c8;
                                    pWVar6 = this->_enemyDirector;
                                    if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)0x0) {
code_r0x00018062c5f7:
                                      /*NullRef*/ THROW();
                                      return;
                                    }
                                    bVar12 = World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                       (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                    pWVar6 = this->_enemyDirector;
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
                                                  (&this->OnSpawnedWildBossCallback)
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
                                        pWVar6 = this->_enemyDirector;
                                        if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                      0x0) {
code_r0x00018062c5f1:
                                          /*NullRef*/ THROW();
                                          return;
                                        }
                                        bVar13 = World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                           (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                        pWVar6 = this->_enemyDirector;
                                        if (pWVar6 == (World_Characters_Enemies_EnemyDirector_o *)
                                                      0x0) goto code_r0x00018062c5f1;
                                        auStack_f8._0_8_ = pSStack_138;
                                        auStack_f8._8_4_ = WStack_130.X;
                                        auStack_f8._12_4_ = WStack_130.Y;
                                        iStack_e8 = iStack_128;
                                        bVar13 = World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                           (pWVar6,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&this->OnSpawnedWildBossCallback)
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
                                            *)this->_resuableAllowedEnemyTypeSpawnRates;
                                  if (pSVar8 == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                                 *)0x0) break;
                                  System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                            (pSVar8,aiStack_140[0],
                                             _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                                            );
                                }
                                else {
                                  pSVar19 = System_Object__GetType
                                                      ((Il2CppObject *)__this);
                                  UStackX_10.m_X = iVar15;
                                  pIVar22 = (Il2CppObject *)
                                            func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  &UStackX_10);
                                  pSVar20 = System_String__Format
                                                      (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar19,pIVar22,(MethodInfo *)0x0
                                                  );
                                  UnityEngine_Debug__LogError
                                            ((Il2CppObject *)pSVar20);
                                }
code_r0x00018062c513:
                                pSVar25 = this->_reusableGridCells;
                                if (pSVar25 == (System_Collections_Generic_List_GridCellId__o *)0x0)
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
      pcVar11 = (code *)swi(3);
      (*pcVar11)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x627de0


bool World_MapGeneration_MapGenerator__CanPotentiallyCreateMoreEnemiesInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,
               UnityEngine_Vector2Int_o *possibleNumberOfEnemiesToCreateAtThisMoment,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  longlong lVar5;
  UnityEngine_Vector2Int_Fields UVar6;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    UVar6 = (UnityEngine_Vector2Int_Fields)
            World_TimeManagement_TimeManager__GetCurrentNumEnemiesToSpawnPerRegion
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8));
    possibleNumberOfEnemiesToCreateAtThisMoment->fields = UVar6;
    if (region != (World_MapGeneration_Regions_Region_o *)0x0) {
      iVar1 = (possibleNumberOfEnemiesToCreateAtThisMoment->fields).m_Y;
      pSVar2 = (region->fields)._enemiesInRegion;
      if (pSVar2 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
        return 0 < iVar1 - (pSVar2->fields)._size;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x62b910


void World_MapGeneration_MapGenerator__DoInitializeEnemiesInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_Region_o *region,UnityEngine_Vector2Int_o numEnemiesRange
               ,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar3;
  System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o *pSVar4;
  System_Collections_Generic_List_RegionId__o *__this_00;
  World_MapGeneration_Regions_RegionId_array *pWVar5;
  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o *pSVar6;
  Tutorial_TutorialManager_o *__this_01;
  System_Collections_Generic_List_ETerrainType__o *supportedTerrains;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_02;
  World_Characters_Enemies_EnemyDirector_o *pWVar7;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar8;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar9;
  code *pcVar10;
  bool bVar11;
  bool bVar12;
  int32_t iVar13;
  int32_t iVar14;
  int32_t iVar15;
  uint uVar16;
  int iVar17;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *__this_03;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *__this_04;
  longlong lVar18;
  World_TimeManagement_TimeManager_o *__this_05;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *pWVar19;
  System_Type_o *pSVar20;
  System_String_o *pSVar21;
  World_MapGeneration_GridCellId_Fields WVar22;
  Il2CppObject *pIVar23;
  System_Collections_Generic_List_GridCellId__o *pSVar24;
  int iVar25;
  int iVar26;
  MethodInfo *pMVar27;
  int iVar28;
  uint auStackX_10 [2];
  UnityEngine_Vector2Int_Fields aUStackX_18 [2];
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
  
  aUStackX_18[0] = numEnemiesRange.fields;
  if (cRam0000000184bde010 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__);
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__);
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
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Key__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Clear__);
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
  uVar16 = 0;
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
  iVar13 = UnityEngine_Random__Range
                     (numEnemiesRange.fields.m_X,aUStackX_18[0].m_Y);
  if (region != (World_MapGeneration_Regions_Region_o *)0x0) {
    pSVar3 = (region->fields)._enemiesInRegion;
    if (pSVar3 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
      iVar28 = iVar13 - (pSVar3->fields)._size;
      WStack_118.X = iVar28;
      if (0 < iVar28) {
        bVar11 = DebugGameOptions__get_NPCsDisableDynamicallySpawningAI();
        if (!bVar11) {
          pWStack_100 = (World_TimeManagement_TimeManager_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
          if (pWStack_100 != (World_TimeManagement_TimeManager_o *)0x0) {
            __this_03 = World_TimeManagement_TimeManager__GetCurrentEnemyRankSpawnWeights
                                  (pWStack_100);
            pSVar4 = this->_resuableEnemyRankRates;
            if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o *)0x0)
            {
              piVar1 = &(pSVar4->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar4->fields)._size = 0;
              if (__this_03 !=
                  (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *)0x0) {
                pMVar27 = 
                _Method_System_Collections_Generic_Dictionary<EEnemyRank__float>_GetEnumerator__;
                System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           auStack_f8,
                           (System_Collections_Generic_Dictionary_uint__int__o *)__this_03,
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
                pSStack_148 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8;
                while (bVar11 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                            *)auStack_a8,
                                           _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_MoveNext__
                                          ),
                      lVar18 = 
                      _Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_Add__
                      , bVar11) {
                  __this_00 = (System_Collections_Generic_List_RegionId__o *)
                              this->_resuableEnemyRankRates;
                  if (__this_00 == (System_Collections_Generic_List_RegionId__o *)0x0)
                  goto code_r0x00018062c5cf;
                  piVar1 = &(__this_00->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pWVar5 = (__this_00->fields)._items;
                  if (pWVar5 == (World_MapGeneration_Regions_RegionId_array *)0x0)
                  goto code_r0x00018062c5ca;
                  uVar2 = (__this_00->fields)._size;
                  pMVar27 = (MethodInfo *)(longlong)(int)uVar2;
                  if (uVar2 < (uint)pWVar5->max_length) {
                    (__this_00->fields)._size = uVar2 + 1;
                    if ((uint)pWVar5->max_length <= uVar2) goto code_r0x00018062c5c4;
                    pWVar5->m_Items[(longlong)pMVar27].fields = WStack_98;
                  }
                  else {
                    pMVar27 = *(MethodInfo **)
                               (*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x70);
                    System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                              (__this_00,(World_MapGeneration_Regions_RegionId_o)WStack_98,
                               (MethodInfo_DE5F80 *)pMVar27);
                  }
                }
                BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                          ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8,
                           _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyRank__float>_Dispose__
                           ,pMVar27);
                __this_04 = World_TimeManagement_TimeManager__GetCurrentEnemyTypeSpawnWeights
                                      (pWStack_100);
                pSVar6 = this->_resuableAllowedEnemyTypeSpawnRates;
                if (pSVar6 != (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                               *)0x0) {
                  piVar1 = &(pSVar6->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  (pSVar6->fields)._size = 0;
                  lVar18 = *(longlong *)
                            (_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20)
                  ;
                  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                    lVar18 = FUN_18044d630(lVar18);
                  }
                  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
                  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                    lVar18 = FUN_18044d630(lVar18);
                  }
                  __this_01 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar18 + 0xb8);
                  if (__this_01 != (Tutorial_TutorialManager_o *)0x0) {
                    bVar11 = Tutorial_TutorialManager__get_IsInGameplayTutorial
                                       (__this_01);
                    if ((bVar11) &&
                       ((__this_01->fields)._PreventSpawningPredatorsWhileInTutorial_k__BackingField
                        != false)) {
                      __this_05 = (World_TimeManagement_TimeManager_o *)
                                  Singleton_get_Instance(
                                               _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                               );
                      if (__this_05 == (World_TimeManagement_TimeManager_o *)0x0)
                      goto code_r0x00018062c5be;
                      iVar13 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                                         (__this_05,false);
                      bVar11 = (float)iVar13 <=
                               (__this_01->fields)._maxTimeToPreventPredatorsWhileInTutorial;
                      uVar16 = (uint)bVar11;
                      auStackX_10[0] = (uint)bVar11;
                    }
                    else {
                      auStackX_10[0] = 0;
                    }
                    if (__this_04 !=
                        (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *)0x0)
                    {
                      bVar11 = false;
                      aUStackX_18[0] =
                           (UnityEngine_Vector2Int_Fields)
                           ((ulonglong)aUStackX_18[0] & 0xffffffffffffff00);
                      pMVar27 = 
                      _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                      ;
                      System_Collections_Generic_Dictionary<char__int>__GetEnumerator
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *
                                 )auStack_f8,
                                 (System_Collections_Generic_Dictionary_uint__int__o *)__this_04,
                                 (MethodInfo_1783BB0 *)
                                 _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__float>_GetEnumerator__
                                );
                      auStack_88 = (undefined1  [8])auStack_f8._0_8_;
                      WStack_80.X = auStack_f8._8_4_;
                      WStack_80.Y = auStack_f8._12_4_;
                      WStack_78.Y = iStack_e4;
                      WStack_78.X = iStack_e8;
                      pIStack_70 = pIStack_e0;
                      pSStack_138 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
                      WStack_130 = (World_MapGeneration_GridCellId_Fields)auStack_88;
code_r0x00018062be50:
                      bVar12 = System_Collections_Generic_Dictionary_Enumerator<int__float>__MoveNext
                                         ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                           *)auStack_88,
                                          _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_MoveNext__
                                         );
                      if (bVar12) {
                        WStack_150 = WStack_78;
                        WVar22 = WStack_150;
                        iVar25 = WStack_78.X;
                        WStack_150 = WStack_78;
                        if ((iVar25 != 0) &&
                           (WStack_150.Y = WStack_78.Y, iVar13 = WStack_150.Y,
                           bVar12 = 0.0 < (float)WStack_150.Y, WStack_150 = WVar22, bVar12)) {
                          if ((char)uVar16 != '\0') {
                            if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).
                                         field_0x1c == 0) {
                              func_0x00018044fe60();
                            }
                            bVar12 = World_Characters_Enemies_EEnemyArchetypeExt__IsAllowedToSpawnDuringInitialTutorial
                                               (iVar25);
                            if (!bVar12) goto code_r0x00018062be50;
                          }
                          pWVar19 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                              ();
                          if (pWVar19 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                          goto code_r0x00018062c5e5;
                          bVar12 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                             (pWVar19,iVar25,&pWStack_108);
                          if (bVar12) {
                            if (pWStack_108 ==
                                (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                            goto code_r0x00018062c5e0;
                            supportedTerrains = (pWStack_108->fields)._supportedTerrainsToSpawnIn;
                            WStack_150 = (World_MapGeneration_GridCellId_Fields)
                                         this->_reusableTerrainTypesInRegion;
                            if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c
                                == 0) {
                              func_0x00018044fe60();
                            }
                            pMVar27 = (MethodInfo *)0x0;
                            bVar12 = World_MapGeneration_MapGenerator__IsSupportedTerrainType
                                               ((System_Collections_Generic_IReadOnlyList_ETerrainType__o
                                                 *)supportedTerrains,
                                                (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o
                                                 *)WStack_150);
                            uVar16 = auStackX_10[0];
                            if (bVar12) {
                              pSVar6 = this->_resuableAllowedEnemyTypeSpawnRates;
                              WStack_150.X = 0;
                              WStack_150.Y = 0;
                              System_ValueTuple<int__float>___ctor
                                        ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)
                                         &WStack_150,iVar25,(float)iVar13,
                                         _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__float>__ctor__
                                        );
                              if (pSVar6 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                             *)0x0) goto code_r0x00018062c5db;
                              pMVar27 = 
                              _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_Add__
                              ;
                              FUN_180004de0(pSVar6,WStack_150);
                              bVar11 = true;
                              aUStackX_18[0].m_X._0_1_ = 1;
                            }
                          }
                          else {
                            pSVar20 = System_Object__GetType
                                                ((Il2CppObject *)__this);
                            aiStack_158[0] = iVar25;
                            pMVar27 = (MethodInfo *)
                                      func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  aiStack_158);
                            pSVar21 = System_String__Format
                                                (_Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                 ,(Il2CppObject *)pSVar20,(Il2CppObject *)pMVar27);
                            UnityEngine_Debug__LogError((Il2CppObject *)pSVar21);
                            uVar16 = auStackX_10[0];
                          }
                        }
                        goto code_r0x00018062be50;
                      }
                      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                 auStack_88,
                                 _Method_System_Collections_Generic_Dictionary_Enumerator<EEnemyArchetype__float>_Dispose__
                                 ,pMVar27);
                      if (!bVar11) {
                        return;
                      }
                      if (DAT_184bddff4 == '\0') {
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                     );
                        DAT_184bddff4 = '\x01';
                      }
                      __this_02 = this->_cellsAssociatedWithBlockingBramble;
                      if (__this_02 !=
                          (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o
                           *)0x0) {
                        aiStack_158[0] =
                             System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                        __this_02,
                                        _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_get_Count__
                                       );
                        pSVar24 = this->_reusableGridCells;
                        if (pSVar24 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                          while( true ) {
                            iVar13 = aiStack_158[0];
                            if ((pSVar24->fields)._size < 1) {
                              return;
                            }
                            if (iVar28 < 1) {
                              return;
                            }
                            pSVar6 = this->_resuableAllowedEnemyTypeSpawnRates;
                            if (pSVar6 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o
                                           *)0x0) break;
                            if ((pSVar6->fields)._size < 1) {
                              return;
                            }
                            pWVar7 = this->_enemyDirector;
                            if (pWVar7 == (World_Characters_Enemies_EnemyDirector_o *)0x0) break;
                            iVar14 = World_Characters_Enemies_EnemyDirector__get_CurrentNumEnemiesSpawned
                                               (pWVar7);
                            pWVar7 = this->_enemyDirector;
                            if (pWVar7 == (World_Characters_Enemies_EnemyDirector_o *)0x0) break;
                            iVar15 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                                               (pWVar7);
                            if (iVar15 <= iVar14) {
                              return;
                            }
                            pSVar6 = this->_resuableAllowedEnemyTypeSpawnRates;
                            pSVar8 = this->_enemyArchetypes_SeedBasedRandom;
                            uVar16 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                               ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                 *)pSVar6,
                                                (SeededRandom_IRandomFloatProvider_o *)pSVar8,
                                                aiStack_140,
                                                _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyArchetype>__
                                               );
                            if (uVar16 == 0) {
                              pSVar20 = System_Object__GetType
                                                  ((Il2CppObject *)__this);
                              aUStackX_18[0].m_X =
                                   (int32_t)(pWStack_100->fields).
                                            _ProgressTime_TimePassedSoFar_k__BackingField;
                              pIVar23 = (Il2CppObject *)
                                        func_0x00018044ede0(_DAT_184bf8b68,aUStackX_18);
                              pSVar21 = System_String__Format
                                                  (
                                                  _Str___0___No_valid_weighting_provided_for_InitializeEnemiesInReg
                                                  ,(Il2CppObject *)pSVar20,pIVar23,(MethodInfo *)0x0
                                                  );
                              UnityEngine_Debug__LogError((Il2CppObject *)pSVar21)
                              ;
                              return;
                            }
                            pWVar19 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                                ();
                            if (pWVar19 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                            break;
                            bVar11 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                                               (pWVar19,uVar16,&pWStack_110);
                            if (bVar11) {
                              pSVar24 = this->_reusableGridCells;
                              if (pSVar24 == (System_Collections_Generic_List_GridCellId__o *)0x0)
                              break;
                              iVar25 = (pSVar24->fields)._size;
                              do {
                                do {
                                  iVar25 = iVar25 + -1;
                                  if (iVar25 < 0) goto code_r0x00018062c1ec;
                                  pSVar24 = this->_reusableGridCells;
                                  if (pSVar24 ==
                                      (System_Collections_Generic_List_GridCellId__o *)0x0)
                                  goto code_r0x00018062c5be;
                                  WVar22 = (World_MapGeneration_GridCellId_Fields)
                                           System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                     ((System_Collections_Generic_List_object__o *)
                                                      pSVar24,iVar25,
                                                                                                            
                                                  _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                                  );
                                  WStack_118 = WVar22;
                                } while ((0 < iVar13) &&
                                        (bVar11 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                                            (__this,(
                                                  World_MapGeneration_GridCellId_o)WVar22), bVar11));
                                iVar14 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                                   (__this,(World_MapGeneration_GridCellId_o)WVar22);
                                if (pWStack_110 ==
                                    (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
                                goto code_r0x00018062c5be;
                                bVar11 = World_MapGeneration_EnemyLoadouts_EnemyLoadout__CanSpawnInTerrain
                                                   (pWStack_110,iVar14);
                              } while (!bVar11);
                              pSVar9 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                        *)this->_reusableGridCells;
                              if (pSVar9 == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                             *)0x0) break;
                              System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                        (pSVar9,iVar25,
                                         _Method_System_Collections_Generic_List<GridCellId>_RemoveAt__
                                        );
                              pSVar4 = this->_resuableEnemyRankRates;
                              pSVar8 = this->_enemyRanks_SeedBasedRandom;
                              iVar13 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                                 ((
                                                  System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                                  *)pSVar4,(SeededRandom_IRandomFloatProvider_o *)
                                                           pSVar8,
                                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEnemyRank>__
                                                 );
                              pWVar7 = this->_enemyDirector;
                              if ((pWVar7 == (World_Characters_Enemies_EnemyDirector_o *)0x0) ||
                                 (iVar14 = World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                                                     (pWVar7),
                                 pWStack_110 ==
                                 (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)) break;
                              aUStackX_18[0] =
                                   (UnityEngine_Vector2Int_Fields)
                                   World_MapGeneration_EnemyLoadouts_EnemyLoadout__GetOfRankOrLower
                                             (pWStack_110,iVar13,iVar14);
                              bVar11 = UnityEngine_Object__op_Equality
                                                 ((UnityEngine_Object_o *)aUStackX_18[0],
                                                  (UnityEngine_Object_o *)0x0);
                              if (!bVar11) {
                                World_Characters_Enemies_EnemySpawnInfo___ctor
                                          ((World_Characters_Enemies_EnemySpawnInfo_o *)&pSStack_d8,
                                           (World_MapGeneration_GridCellId_o)WVar22,uVar16,iVar13,
                                           iVar14);
                                pSStack_138 = pSStack_d8;
                                WStack_130 = WStack_d0;
                                iStack_128 = iStack_c8;
                                pWVar7 = this->_enemyDirector;
                                if (pWVar7 == (World_Characters_Enemies_EnemyDirector_o *)0x0) {
code_r0x00018062c5f7:
                                  /*NullRef*/ THROW();
                                  return;
                                }
                                bVar11 = World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                   (pWVar7,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                pWVar7 = this->_enemyDirector;
                                if (pWVar7 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                goto code_r0x00018062c5f7;
                                auStack_f8._0_8_ = pSStack_138;
                                auStack_f8._8_4_ = WStack_130.X;
                                auStack_f8._12_4_ = WStack_130.Y;
                                iStack_e8 = iStack_128;
                                bVar11 = World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                   (pWVar7,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&this->OnSpawnedWildBossCallback)
                                                  [!bVar11],false,false);
                                if (bVar11) {
                                  iVar28 = iVar28 + -1;
                                  if (uVar16 == 0x3c) {
                                    aUStackX_18[0].m_X = 0x3c;
                                  }
                                  else {
                                    if ((uVar16 != 0x3d) && (uVar16 != 0x3e))
                                    goto code_r0x00018062c513;
                                    aUStackX_18[0].m_X = uVar16 - 1;
                                  }
                                  iVar17 = UnityEngine_Random__Range(0,4);
                                  iVar25 = WVar22.X + -1;
                                  bVar11 = true;
                                  iVar26 = WStack_118.Y;
                                  while ((0 < iVar17 && (0 < iVar28))) {
                                    WStack_150.Y = iVar26;
                                    WStack_150.X = iVar25;
                                    World_Characters_Enemies_EnemySpawnInfo___ctor
                                              ((World_Characters_Enemies_EnemySpawnInfo_o *)
                                               &pSStack_c0,
                                               (World_MapGeneration_GridCellId_o)WStack_150,
                                               aUStackX_18[0].m_X,0,0);
                                    pSStack_138 = pSStack_c0;
                                    WStack_130 = WStack_b8;
                                    iStack_128 = iStack_b0;
                                    pWVar7 = this->_enemyDirector;
                                    if (pWVar7 == (World_Characters_Enemies_EnemyDirector_o *)0x0) {
code_r0x00018062c5f1:
                                      /*NullRef*/ THROW();
                                      return;
                                    }
                                    bVar12 = World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                                                       (pWVar7,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  &pSStack_138);
                                    pWVar7 = this->_enemyDirector;
                                    if (pWVar7 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                                    goto code_r0x00018062c5f1;
                                    auStack_f8._0_8_ = pSStack_138;
                                    auStack_f8._8_4_ = WStack_130.X;
                                    auStack_f8._12_4_ = WStack_130.Y;
                                    iStack_e8 = iStack_128;
                                    bVar12 = World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                                                       (pWVar7,(
                                                  World_Characters_Enemies_EnemySpawnInfo_o *)
                                                  auStack_f8,
                                                  (&this->OnSpawnedWildBossCallback)
                                                  [!bVar12],false,false);
                                    if (!bVar12) break;
                                    iVar17 = iVar17 + -1;
                                    iVar28 = iVar28 + -1;
                                    if (!bVar11) {
                                      iVar25 = iVar25 + 1;
                                    }
                                    iVar26 = iVar26 + -1 + (uint)!bVar11;
                                    bVar11 = (bool)(bVar11 ^ 1);
                                  }
                                  goto code_r0x00018062c513;
                                }
                              }
code_r0x00018062c1ec:
                              pSVar9 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                        *)this->_resuableAllowedEnemyTypeSpawnRates;
                              if (pSVar9 == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                                             *)0x0) break;
                              System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                                        (pSVar9,aiStack_140[0],
                                         _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_RemoveAt__
                                        );
                            }
                            else {
                              pSVar20 = System_Object__GetType
                                                  ((Il2CppObject *)__this);
                              auStackX_10[0] = uVar16;
                              pIVar23 = (Il2CppObject *)
                                        func_0x00018044ede0(
                                                  World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                                  auStackX_10);
                              pSVar21 = System_String__Format
                                                  (
                                                  _Str___0___Unable_to_find_EnemyLoadout_defined_for__1_
                                                  ,(Il2CppObject *)pSVar20,pIVar23,(MethodInfo *)0x0
                                                  );
                              UnityEngine_Debug__LogError((Il2CppObject *)pSVar21)
                              ;
                            }
code_r0x00018062c513:
                            pSVar24 = this->_reusableGridCells;
                            if (pSVar24 == (System_Collections_Generic_List_GridCellId__o *)0x0)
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
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}


// RVA 0x634f00


void World_MapGeneration_MapGenerator__SpawnEnemiesInRegion
               (World_MapGeneration_MapGenerator_o *__this,
               System_Collections_Generic_List_EnemySpawnInfo__o *enemiesToSpawn,MethodInfo *method)

{
  World_Characters_Enemies_EnemyDirector_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  int32_t index;
  World_Characters_Enemies_EnemySpawnInfo_Fields WStack_68;
  World_Characters_Enemies_EnemySpawnInfo_Fields aWStack_48 [2];
  
  index = 0;
  if (enemiesToSpawn == (System_Collections_Generic_List_EnemySpawnInfo__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  while( true ) {
    if ((enemiesToSpawn->fields)._size <= index) {
      return;
    }
    System_Collections_Generic_List<DataPoint<float4>>__get_Item
              ((MoreMountains_Feedbacks_MMF_FlickerOnDamage_ColourFlickerData_o *)&WStack_68,
               (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)
               enemiesToSpawn,index,
               _Method_System_Collections_Generic_List<EnemySpawnInfo>_get_Item__);
    pWVar1 = this->_enemyDirector;
    if (pWVar1 == (World_Characters_Enemies_EnemyDirector_o *)0x0) break;
    bVar3 = World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                      (pWVar1,(World_Characters_Enemies_EnemySpawnInfo_o *)&WStack_68);
    pWVar1 = this->_enemyDirector;
    if (pWVar1 == (World_Characters_Enemies_EnemyDirector_o *)0x0) break;
    aWStack_48[0].Rank = WStack_68.Rank;
    aWStack_48[0].Archetype = WStack_68.Archetype;
    aWStack_48[0].GridCellId.fields = WStack_68.GridCellId.fields;
    aWStack_48[0].ShinyState = WStack_68.ShinyState;
    World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
              (pWVar1,(World_Characters_Enemies_EnemySpawnInfo_o *)aWStack_48,
               (&this->OnSpawnedWildBossCallback)[!bVar3],false,false);
    index = index + 1;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62c750


bool World_MapGeneration_MapGenerator__DoTryRequestSpawnEnemy
               (World_MapGeneration_MapGenerator_o *__this,
               World_Characters_Enemies_EnemySpawnInfo_o *spawnInfo,MethodInfo *method)

{
  World_Characters_Enemies_EnemyDirector_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  World_Characters_Enemies_EnemySpawnInfo_Fields WStack_28;
  
  pWVar1 = this->_enemyDirector;
  if (pWVar1 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    bVar3 = World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
                      (pWVar1,spawnInfo);
    pWVar1 = this->_enemyDirector;
    if (pWVar1 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
      WStack_28.Rank = (spawnInfo->fields).Rank;
      WStack_28.Archetype = (spawnInfo->fields).Archetype;
      WStack_28.GridCellId.fields = (spawnInfo->fields).GridCellId.fields;
      WStack_28.ShinyState = (spawnInfo->fields).ShinyState;
      bVar3 = World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
                        (pWVar1,(World_Characters_Enemies_EnemySpawnInfo_o *)&WStack_28,
                         (&this->OnSpawnedWildBossCallback)[!bVar3],false,false);
      return bVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x632ec0


void World_MapGeneration_MapGenerator__OnSpawnedRegularEnemy
               (World_MapGeneration_MapGenerator_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  int32_t iVar3;
  System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *pSVar4;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  char cVar8;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *pIVar9;
  VirtualInvokeData *pVVar10;
  longlong lVar11;
  ushort uVar12;
  int index;
  longlong lStack_58;
  World_MapGeneration_MapGenerator_o *pWStack_50;
  undefined8 uStack_40;
  longlong *plStack_38;
  
  if (cRam0000000184bde012 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_GameObject_GetComponentsInChildren<IAdditionalMapElementsSpawner>__
                 );
    il2cpp_init_metadata(&World_IAdditionalMapElementsSpawner_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerable<IMapElement>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerator<IMapElement>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAdditionalMapElementsSpawner>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAdditionalMapElementsSpawner>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAdditionalMapElementsSpawner>_get_Item__)
    ;
    cRam0000000184bde012 = '\x01';
  }
  index = 0;
  lStack_58 = 0;
  pSVar4 = this->_additionalSpawnedObjects;
  if (pSVar4 != (System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *)0x0) {
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar3 = (pSVar4->fields)._size;
    (pSVar4->fields)._size = 0;
    if (0 < iVar3) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar3);
    }
    if ((enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
       (__this_01 = (UnityEngine_GameObject_o *)
                    FUN_180003600(1,IMonoBehaviour_TypeInfo,enemyCharacter),
       __this_01 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__GetComponentsInChildren<object>
                (__this_01,
                 (System_Collections_Generic_List_T__o *)this->_additionalSpawnedObjects,
                 _Method_UnityEngine_GameObject_GetComponentsInChildren<IAdditionalMapElementsSpawner>__
                );
      pSVar4 = this->_additionalSpawnedObjects;
      if (pSVar4 != (System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *)0x0) {
        pWStack_50 = __this;
        if ((pSVar4->fields)._size == 0) {
          return;
        }
        while (pSVar4 = this->_additionalSpawnedObjects,
              pSVar4 != (System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *)0x0) {
          __this_00 = (System_Collections_Generic_List_object__o *)
                      this->_additionalSpawnedObjects;
          if ((pSVar4->fields)._size <= index) {
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            iVar3 = (__this_00->fields)._size;
            (__this_00->fields)._size = 0;
            if (iVar3 < 1) {
              return;
            }
            System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar3);
            return;
          }
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_00,index,
                              _Method_System_Collections_Generic_List<IAdditionalMapElementsSpawner>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) break;
          pIVar5 = pIVar9->klass;
          uVar2._0_1_ = (pIVar5->_2).rank;
          uVar2._1_1_ = (pIVar5->_2).minimumAlignment;
          uVar12 = 0;
          if (uVar2 != 0) {
            pIVar6 = (pIVar5->_1).interfaceOffsets;
            do {
              if (pIVar6[uVar12].interfaceType ==
                  (Il2CppClass *)World_IAdditionalMapElementsSpawner_TypeInfo) {
                pVVar10 = pIVar5->vtable + pIVar6[uVar12].offset;
                goto code_r0x000180633096;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar2);
          }
          pVVar10 = (VirtualInvokeData *)
                    FUN_18044cf50(pIVar9,World_IAdditionalMapElementsSpawner_TypeInfo,0);
code_r0x000180633096:
          lVar11 = (*pVVar10->methodPtr)(pIVar9,enemyCharacter,pVVar10->method);
          if (lVar11 == 0) break;
          lStack_58 = FUN_180003600(0,System_Collections_Generic_IEnumerable<IMapElement>_TypeInfo,
                                    lVar11);
          uStack_40 = 0;
          plStack_38 = &lStack_58;
          while( true ) {
            if (lStack_58 == 0) goto code_r0x0001806331cd;
            cVar8 = FUN_180003600(0);
            if (cVar8 == '\0') break;
            if (lStack_58 == 0) goto code_r0x0001806331c7;
            FUN_180003600(0,System_Collections_Generic_IEnumerator<IMapElement>_TypeInfo);
          }
          if (lStack_58 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lStack_58);
          }
          index = index + 1;
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001806331c7:
  FUN_18044fdc0();
code_r0x0001806331cd:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}


// RVA 0x6331e0


void World_MapGeneration_MapGenerator__OnSpawnedWildBoss
               (World_MapGeneration_MapGenerator_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  void *pvVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *pIVar3;
  World_Statuses_StatusController_o *__this_01;
  float fVar4;
  
  World_MapGeneration_MapGenerator__OnSpawnedRegularEnemy(__this,enemyCharacter);
  if (((enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
      (__this_00 = (UnityEngine_GameObject_o *)
                   FUN_180003600(1,IMonoBehaviour_TypeInfo,enemyCharacter),
      __this_00 != (UnityEngine_GameObject_o *)0x0)) &&
     (pIVar3 = UnityEngine_GameObject__GetComponent<object>
                         (__this_00,_Method_UnityEngine_GameObject_GetComponent<BossEntity>__),
     pIVar3 != (Il2CppObject *)0x0)) {
    fVar4 = UnityEngine_Time__get_time();
    pvVar1 = pIVar3[0x13].monitor;
    *(float *)&pIVar3[0x16].monitor = fVar4;
    *(undefined1 *)((longlong)&pIVar3[0x16].klass + 4) = 1;
    *(undefined4 *)((longlong)&pIVar3[0x14].klass + 4) = 0;
    if ((pvVar1 != (void *)0x0) &&
       (__this_01 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
       __this_01 != (World_Statuses_StatusController_o *)0x0)) {
      World_Statuses_StatusController__SetBoss(__this_01,true,false);
      if (pIVar3[0x11].klass != (Il2CppClass *)0x0) {
        *(undefined1 *)((longlong)&((pIVar3[0x11].klass)->_2).interface_offsets_count + 1) = 1;
        World_Characters_PlayerCharacter__get_IsPlayerAlive();
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x631f60


bool World_MapGeneration_MapGenerator__IsSupportedTerrainType
               (System_Collections_Generic_IReadOnlyList_ETerrainType__o *supportedTerrains,
               System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o
               *terrainTypesInRegion,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde014 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_get_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
    cRam0000000184bde014 = '\x01';
  }
  if ((supportedTerrains != (System_Collections_Generic_IReadOnlyList_ETerrainType__o *)0x0) &&
     (iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo,
                            supportedTerrains), iVar3 != 0)) {
    iVar3 = 0;
    do {
      iVar4 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo,
                            supportedTerrains);
      if (iVar4 <= iVar3) {
        return false;
      }
      iVar4 = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<ETerrainType>_TypeInfo,
                            supportedTerrains,iVar3);
      if (iVar4 != 0) {
        if ((terrainTypesInRegion ==
             (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *)0x0) ||
           (pIVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                               ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                terrainTypesInRegion,iVar4,
                                _Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_get_Item__
                               ), pIVar5 == (Il2CppObject *)0x0)) {
          /*NullRef*/ THROW();
          return (bool)uVar2;
        }
        if (0 < *(int *)&pIVar5[1].monitor) {
          return true;
        }
      }
      iVar3 = iVar3 + 1;
    } while( true );
  }
  return true;
}


// RVA 0x6291b0


void World_MapGeneration_MapGenerator__ClearPotentialRadiusOfGridSquares
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o originGridGridCell,
               System_Collections_Generic_List_GridCellId__o *reusableGridCells,
               float radiusSurrounding,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Tilemaps_Tilemap_o *pUVar7;
  code *pcVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Vector3Int_o *pUVar10;
  World_MapGeneration_GridCellId_o WStackX_8;
  float fStackX_14;
  UnityEngine_Vector3Int_o UStack_78;
  UnityEngine_Vector3Int_o aUStack_68 [5];
  
  pUVar7 = this->_grassTileMap;
  if (pUVar7 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    fStackX_14 = (float)originGridGridCell.fields.Y;
    UStack_78.fields.m_Z = 0;
    UStack_78.fields.m_X = originGridGridCell.fields.X;
    UStack_78.fields.m_Y = (int32_t)fStackX_14;
    pUVar9 = UnityEngine_GridLayout__CellToWorld
                       ((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_GridLayout_o *)pUVar7,
                        &UStack_78);
    fVar1 = (pUVar9->fields).x;
    fVar2 = (pUVar9->fields).y;
    pUVar7 = this->_grassTileMap;
    if (pUVar7 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      fVar3 = (pUVar9->fields).z;
      UStack_78.fields.m_X = (int32_t)(fVar1 - radiusSurrounding);
      UStack_78.fields.m_Y = (int32_t)(fVar2 - radiusSurrounding);
      UStack_78.fields.m_Z = (int32_t)fVar3;
      pUVar10 = UnityEngine_GridLayout__WorldToCell
                          (aUStack_68,(UnityEngine_GridLayout_o *)pUVar7,
                           (UnityEngine_Vector3_o *)&UStack_78);
      pUVar7 = this->_grassTileMap;
      if (pUVar7 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
        WStackX_8.fields.X = (pUVar10->fields).m_X;
        iVar4 = (pUVar10->fields).m_Y;
        UStack_78.fields.m_X = (int32_t)(fVar1 + radiusSurrounding);
        UStack_78.fields.m_Y = (int32_t)(fVar2 + radiusSurrounding);
        UStack_78.fields.m_Z = (int32_t)fVar3;
        pUVar10 = UnityEngine_GridLayout__WorldToCell
                            (aUStack_68,(UnityEngine_GridLayout_o *)pUVar7,
                             (UnityEngine_Vector3_o *)&UStack_78);
        iVar5 = (pUVar10->fields).m_X;
        iVar6 = (pUVar10->fields).m_Y;
        do {
          WStackX_8.fields.Y = iVar4;
          if (iVar5 < WStackX_8.fields.X) {
            return;
          }
          for (; WStackX_8.fields.Y <= iVar6; WStackX_8.fields.Y = WStackX_8.fields.Y + 1) {
            if (reusableGridCells == (System_Collections_Generic_List_GridCellId__o *)0x0)
            goto code_r0x000180629354;
            System_Collections_Generic_List<GridCellId>__Remove
                      (reusableGridCells,WStackX_8,
                       _Method_System_Collections_Generic_List<GridCellId>_Remove__);
          }
          WStackX_8.fields.X = WStackX_8.fields.X + 1;
        } while( true );
      }
    }
  }
code_r0x000180629354:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x632060


bool World_MapGeneration_MapGenerator__IsSurroundedByCorrectTerrainTypes
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o originGridGridCell,float radiusSurrounding,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Tilemaps_Tilemap_o *pUVar7;
  code *pcVar8;
  undefined1 uVar9;
  int32_t iVar10;
  int32_t iVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector3Int_o *pUVar13;
  World_MapGeneration_GridCellId_o WStackX_8;
  UnityEngine_Vector3Int_o UStack_78;
  UnityEngine_Vector3Int_o aUStack_68 [5];
  
  pUVar7 = this->_grassTileMap;
  if (pUVar7 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    UStack_78.fields.m_Z = 0;
    UStack_78.fields.m_X = originGridGridCell.fields.X;
    UStack_78.fields.m_Y = originGridGridCell.fields.Y;
    pUVar12 = UnityEngine_GridLayout__CellToWorld
                        ((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_GridLayout_o *)pUVar7,
                         &UStack_78);
    fVar1 = (pUVar12->fields).x;
    fVar2 = (pUVar12->fields).y;
    pUVar7 = this->_grassTileMap;
    if (pUVar7 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      fVar3 = (pUVar12->fields).z;
      UStack_78.fields.m_X = (int32_t)(fVar1 - radiusSurrounding);
      UStack_78.fields.m_Y = (int32_t)(fVar2 - radiusSurrounding);
      UStack_78.fields.m_Z = (int32_t)fVar3;
      pUVar13 = UnityEngine_GridLayout__WorldToCell
                          (aUStack_68,(UnityEngine_GridLayout_o *)pUVar7,
                           (UnityEngine_Vector3_o *)&UStack_78);
      pUVar7 = this->_grassTileMap;
      if (pUVar7 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
        WStackX_8.fields.X = (pUVar13->fields).m_X;
        iVar4 = (pUVar13->fields).m_Y;
        UStack_78.fields.m_X = (int32_t)(fVar1 + radiusSurrounding);
        UStack_78.fields.m_Y = (int32_t)(fVar2 + radiusSurrounding);
        UStack_78.fields.m_Z = (int32_t)fVar3;
        pUVar13 = UnityEngine_GridLayout__WorldToCell
                            (aUStack_68,(UnityEngine_GridLayout_o *)pUVar7,
                             (UnityEngine_Vector3_o *)&UStack_78);
        iVar5 = (pUVar13->fields).m_X;
        iVar6 = (pUVar13->fields).m_Y;
        iVar10 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                           (__this,originGridGridCell);
        do {
          WStackX_8.fields.Y = iVar4;
          if (iVar5 < WStackX_8.fields.X) {
            return true;
          }
          for (; WStackX_8.fields.Y <= iVar6; WStackX_8.fields.Y = WStackX_8.fields.Y + 1) {
            iVar11 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                               (__this,WStackX_8);
            if (iVar11 != iVar10) {
              return false;
            }
          }
          WStackX_8.fields.X = WStackX_8.fields.X + 1;
        } while( true );
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x6319e0


bool World_MapGeneration_MapGenerator__IsFarEnoughAwayFromOtherSpawnedElementsInRegion
               (World_MapGeneration_GridCellId_o originGridGridCell,
               System_Collections_Generic_List_ISpawningClearRadius__o *otherSpawnedElements,
               float spaceNeeded,bool isTutorialText,MethodInfo *method)

{
  UnityEngine_GridLayout_o *__this;
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined1 uVar5;
  longlong lVar6;
  UnityEngine_Vector3_o *pUVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Transform_o *__this_00;
  int index;
  float fVar9;
  float fVar10;
  int32_t iStackX_c;
  UnityEngine_Vector3Int_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((**(longlong **)(lVar6 + 0xb8) != 0) &&
     (__this = *(UnityEngine_GridLayout_o **)(**(longlong **)(lVar6 + 0xb8) + 0x40),
     __this != (UnityEngine_GridLayout_o *)0x0)) {
    iStackX_c = originGridGridCell.fields.Y;
    UStack_68.fields.m_Y = iStackX_c;
    UStack_68.fields.m_X = originGridGridCell.fields.X;
    UStack_68.fields.m_Z = 0;
    pUVar7 = UnityEngine_GridLayout__CellToWorld(aUStack_58,__this,&UStack_68);
    uVar3._0_4_ = (pUVar7->fields).x;
    uVar3._4_4_ = (pUVar7->fields).y;
    index = 0;
    if (otherSpawnedElements != (System_Collections_Generic_List_ISpawningClearRadius__o *)0x0) {
      do {
        if ((otherSpawnedElements->fields)._size <= index) {
          return true;
        }
        pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)otherSpawnedElements,index,
                            _Method_System_Collections_Generic_List<ISpawningClearRadius>_get_Item__
                           );
        if (isTutorialText) {
          if (pIVar8 == (Il2CppObject *)0x0) break;
          cVar4 = FUN_180003600(1,World_ISpawningClearRadius_TypeInfo,pIVar8);
          if (cVar4 != '\0') goto code_r0x000180631b4a;
        }
        else {
code_r0x000180631b4a:
          if (pIVar8 == (Il2CppObject *)0x0) break;
          fVar9 = (float)FUN_180003600(0,World_ISpawningClearRadius_TypeInfo,pIVar8);
          __this_00 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
          if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
          pUVar7 = UnityEngine_Transform__get_position(aUStack_58,__this_00);
          uVar2._0_4_ = (pUVar7->fields).x;
          uVar2._4_4_ = (pUVar7->fields).y;
          fVar10 = (float)FUN_1805a3020(uVar3,uVar2,0);
          if (fVar10 < fVar9 + spaceNeeded) {
            return false;
          }
        }
        index = index + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x636d70


UnityEngine_Vector2_o
World_MapGeneration_MapGenerator__get_GridCellSize
          (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_Fields *pUVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->_grassTileMap;
  if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    pUVar2 = (UnityEngine_Vector2_Fields *)
             UnityEngine_GridLayout__get_cellSize
                       (aUStack_18,(UnityEngine_GridLayout_o *)__this_00);
    return (UnityEngine_Vector2_o)*pUVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x62e9d0


UnityEngine_Vector3_o *
World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
          (UnityEngine_Vector3_o *__return_storage_ptr__,World_MapGeneration_MapGenerator_o *__this,
          World_MapGeneration_GridCellId_o gridCellId,bool getCenterOfGridCell,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Tilemaps_Tilemap_o *pUVar5;
  code *pcVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3Int_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pUVar5 = this->_grassTileMap;
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  if (pUVar5 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    UStack_68.fields.m_X = gridCellId.fields.X;
    UStack_68.fields.m_Y = gridCellId.fields.Y;
    UStack_68.fields.m_Z = 0;
    pUVar7 = UnityEngine_GridLayout__CellToWorld
                       (aUStack_58,(UnityEngine_GridLayout_o *)pUVar5,&UStack_68);
    fVar1 = (pUVar7->fields).y;
    fVar4 = (pUVar7->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar7->fields).x;
    (__return_storage_ptr__->fields).y = fVar1;
    (__return_storage_ptr__->fields).z = fVar4;
    if (!getCenterOfGridCell) {
      return __return_storage_ptr__;
    }
    pUVar5 = this->_grassTileMap;
    if (pUVar5 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      fVar4 = (__return_storage_ptr__->fields).x;
      fVar1 = (__return_storage_ptr__->fields).y;
      fVar2 = (__return_storage_ptr__->fields).z;
      pUVar7 = UnityEngine_GridLayout__get_cellSize
                         (aUStack_58,(UnityEngine_GridLayout_o *)pUVar5);
      pUVar5 = this->_grassTileMap;
      if (pUVar5 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
        fVar3 = (pUVar7->fields).x;
        pUVar7 = UnityEngine_GridLayout__get_cellSize
                           (aUStack_58,(UnityEngine_GridLayout_o *)pUVar5);
        (__return_storage_ptr__->fields).y = (pUVar7->fields).y * 0.5 + fVar1;
        (__return_storage_ptr__->fields).x = fVar3 * 0.5 + fVar4;
        (__return_storage_ptr__->fields).z = fVar2 + 0.0;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pUVar7 = (UnityEngine_Vector3_o *)(*pcVar6)();
  return pUVar7;
}


// RVA 0x62eb00


UnityEngine_Vector3_o *
World_MapGeneration_MapGenerator__GetWorldPosFromRegionId
          (UnityEngine_Vector3_o *__return_storage_ptr__,World_MapGeneration_MapGenerator_o *__this,
          World_MapGeneration_Regions_RegionId_o regionId,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  World_MapGeneration_GridCellId_o gridCellId;
  float fVar3;
  char cVar4;
  UnityEngine_Vector3_o *pUVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  UnityEngine_Vector3_o aUStack_58 [3];
  
  iVar6 = regionId.fields.X * this->_regionWidth;
  iVar1 = this->_regionHeight;
  cVar4 = DAT_184bddc9d;
  dVar7 = (double)func_0x0001804e3410((double)iVar6);
  if (cVar4 == '\0') {
    il2cpp_init_metadata(&System_Math_TypeInfo);
    DAT_184bddc9d = '\x01';
  }
  dVar8 = (double)func_0x0001804e3410((double)(iVar1 * regionId.fields.Y));
  gridCellId.fields.Y = (int)dVar8;
  gridCellId.fields.X = (int)dVar7;
  pUVar5 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                     (aUStack_58,__this,gridCellId,true);
  fVar3 = (pUVar5->fields).y;
  fVar2 = (pUVar5->fields).z;
  (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
  (__return_storage_ptr__->fields).y = fVar3;
  (__return_storage_ptr__->fields).z = fVar2;
  return __return_storage_ptr__;
}


// RVA 0x62ec20


UnityEngine_Vector3_o *
World_MapGeneration_MapGenerator__GetWorldPosFromRegion
          (UnityEngine_Vector3_o *__return_storage_ptr__,World_MapGeneration_MapGenerator_o *__this,
          World_MapGeneration_Regions_Region_o *region,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  if (region != (World_MapGeneration_Regions_Region_o *)0x0) {
    pUVar4 = World_MapGeneration_MapGenerator__GetWorldPosFromRegionId
                       (&UStack_18,__this,
                        (World_MapGeneration_Regions_RegionId_o)(region->fields).RegionId.fields);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x62d980


World_Items_FoodSpawner_o *
World_MapGeneration_MapGenerator__GetFoodSpawnerPrefabAtGridCell
          (World_MapGeneration_MapGenerator_o *__this,World_MapGeneration_GridCellId_o gridCellId,
          MethodInfo *method)

{
  World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *__this_00;
  void *pvVar1;
  code *pcVar2;
  int32_t iVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  World_Items_FoodSpawner_o *pWVar6;
  uint uVar7;
  uint32_t uStackX_14;
  
  if (cRam0000000184bde017 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_HashCode_Combine<int__int>__);
    il2cpp_init_metadata(&System_HashCode_TypeInfo);
    cRam0000000184bde017 = '\x01';
  }
  iVar3 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                    (__this,gridCellId);
  __this_00 = this->_terrainDataMappings;
  if (__this_00 != (World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *)0x0) {
    pIVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,iVar3,
                        _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Item__
                       );
    if (pIVar5 != (Il2CppObject *)0x0) {
      pvVar1 = pIVar5[3].monitor;
      uStackX_14 = gridCellId.fields.Y;
      iVar3 = System_HashCode__Combine<int__int>
                        (gridCellId.fields.X,uStackX_14,_Method_System_HashCode_Combine<int__int>__)
      ;
      if (pvVar1 != (void *)0x0) {
        iVar4 = -iVar3;
        if (0 < iVar3) {
          iVar4 = iVar3;
        }
        uVar7 = iVar4 % *(int *)((longlong)pvVar1 + 0x18);
        if (uVar7 < *(uint *)((longlong)pvVar1 + 0x18)) {
          return *(World_Items_FoodSpawner_o **)((longlong)pvVar1 + (longlong)(int)uVar7 * 8 + 0x20)
          ;
        }
        FUN_18044fdb0();
        pcVar2 = (code *)swi(3);
        pWVar6 = (World_Items_FoodSpawner_o *)(*pcVar2)();
        return pWVar6;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar6 = (World_Items_FoodSpawner_o *)(*pcVar2)();
  return pWVar6;
}


// RVA 0x62ae90


World_Items_FoodSpawner_o *
World_MapGeneration_MapGenerator__CreateFoodSpawner
          (World_MapGeneration_MapGenerator_o *__this,World_MapGeneration_GridCellId_o gridGridCell,
          MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  float fVar2;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  UnityEngine_Transform_o *newParentTransform;
  SpawningPoolManager_o *__this_01;
  code *pcVar3;
  bool bVar4;
  World_MapGeneration_Regions_RegionId_o regionPos;
  World_MapGeneration_Regions_Region_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  longlong lVar6;
  World_Items_FoodSpawner_o *pWVar7;
  World_MapGeneration_GridCellId_Fields WStack_58;
  float fStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined *puStack_30;
  
  puStack_30 = &UNK_18062aea8;
  pWVar7 = World_MapGeneration_MapGenerator__GetFoodSpawnerPrefabAtGridCell
                     (__this,gridGridCell);
  regionPos = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                        (__this,gridGridCell);
  __this_02 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                        (__this,regionPos,false);
  __this_00 = this->_grassTileMap;
  if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    fStack_50 = 0.0;
    WStack_58 = gridGridCell.fields;
    pUVar5 = UnityEngine_GridLayout__CellToWorld
                       ((UnityEngine_Vector3_o *)auStack_48,(UnityEngine_GridLayout_o *)__this_00,
                        (UnityEngine_Vector3Int_o *)&WStack_58);
    WVar1.X = (int32_t)(pUVar5->fields).x;
    WVar1.Y = (int32_t)(pUVar5->fields).y;
    fVar2 = (pUVar5->fields).z;
    lVar6 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    newParentTransform = this->_foodSpawnerTransform;
    __this_01 = (SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8);
    auStack_38[0] = false;
    auStack_38._1_3_ = 0;
    auStack_38._4_4_ = 0.0;
    puStack_30 = (undefined *)0x0;
    WStack_58 = WVar1;
    fStack_50 = fVar2;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)auStack_38,(UnityEngine_Vector3_o *)&WStack_58,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_01 != (SpawningPoolManager_o *)0x0) {
      auStack_48._0_8_ = auStack_38;
      auStack_48._8_8_ = puStack_30;
      pWVar7 = (World_Items_FoodSpawner_o *)
               SpawningPoolManager__GetInstance<object>
                         (__this_01,(Il2CppObject *)pWVar7,newParentTransform,
                          (System_Nullable_Vector3__o *)auStack_48,
                          _Method_SpawningPoolManager_GetInstance<FoodSpawner>__);
      if (__this_02 != (World_MapGeneration_Regions_Region_o *)0x0) {
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                    (__this_02,(World_MapGeneration_IMapElement_o *)pWVar7);
        }
        return pWVar7;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar7 = (World_Items_FoodSpawner_o *)(*pcVar3)();
  return pWVar7;
}


// RVA 0x62acb0


World_Items_FoodSpawner_o *
World_MapGeneration_MapGenerator__CreateFoodSpawner
          (World_MapGeneration_MapGenerator_o *__this,World_MapGeneration_GridCellId_o gridGridCell,
          World_Items_FoodSpawner_o *foodSpawnerPrefab,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  float fVar2;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  UnityEngine_Transform_o *newParentTransform;
  SpawningPoolManager_o *__this_01;
  code *pcVar3;
  bool bVar4;
  World_MapGeneration_Regions_RegionId_o regionPos;
  World_MapGeneration_Regions_Region_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  longlong lVar6;
  World_Items_FoodSpawner_o *pWVar7;
  World_MapGeneration_GridCellId_Fields WStack_58;
  float fStack_50;
  System_Nullable_Vector3__Fields SStack_48;
  System_Nullable_Vector3__Fields aSStack_38 [2];
  
  regionPos = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                        (__this,gridGridCell);
  __this_02 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                        (__this,regionPos,false);
  __this_00 = this->_grassTileMap;
  if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    fStack_50 = 0.0;
    WStack_58 = gridGridCell.fields;
    pUVar5 = UnityEngine_GridLayout__CellToWorld
                       ((UnityEngine_Vector3_o *)&SStack_48,(UnityEngine_GridLayout_o *)__this_00,
                        (UnityEngine_Vector3Int_o *)&WStack_58);
    WVar1.X = (int32_t)(pUVar5->fields).x;
    WVar1.Y = (int32_t)(pUVar5->fields).y;
    fVar2 = (pUVar5->fields).z;
    lVar6 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    newParentTransform = this->_foodSpawnerTransform;
    __this_01 = (SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8);
    aSStack_38[0].hasValue = false;
    aSStack_38[0]._1_3_ = 0;
    aSStack_38[0].value.fields.x = 0.0;
    aSStack_38[0].value.fields.y = 0.0;
    aSStack_38[0].value.fields.z = 0.0;
    WStack_58 = WVar1;
    fStack_50 = fVar2;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)aSStack_38,(UnityEngine_Vector3_o *)&WStack_58,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_01 != (SpawningPoolManager_o *)0x0) {
      SStack_48.hasValue = aSStack_38[0].hasValue;
      SStack_48._1_3_ = aSStack_38[0]._1_3_;
      SStack_48.value.fields.x = aSStack_38[0].value.fields.x;
      SStack_48.value.fields.y = aSStack_38[0].value.fields.y;
      SStack_48.value.fields.z = aSStack_38[0].value.fields.z;
      pWVar7 = (World_Items_FoodSpawner_o *)
               SpawningPoolManager__GetInstance<object>
                         (__this_01,(Il2CppObject *)foodSpawnerPrefab,newParentTransform,
                          (System_Nullable_Vector3__o *)&SStack_48,
                          _Method_SpawningPoolManager_GetInstance<FoodSpawner>__);
      if (__this_02 != (World_MapGeneration_Regions_Region_o *)0x0) {
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                    (__this_02,(World_MapGeneration_IMapElement_o *)pWVar7);
        }
        return pWVar7;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar7 = (World_Items_FoodSpawner_o *)(*pcVar3)();
  return pWVar7;
}


// RVA 0x62b0b0


World_POIs_APointOfInterest_o *
World_MapGeneration_MapGenerator__CreatePointOfInterest
          (World_MapGeneration_MapGenerator_o *__this,int32_t pointOfInterest,
          World_MapGeneration_GridCellId_o gridGridCell,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_POIs_PoiMappings_o *__this_00;
  World_POIs_APointOfInterest_o *pWVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  int32_t aiStackX_10 [2];
  World_POIs_PoiMappingData_o *apWStack_18 [2];
  
  apWStack_18[0] = (World_POIs_PoiMappingData_o *)0x0;
  __this_00 = World_POIs_PoiMappings__get_Instance();
  if (__this_00 != (World_POIs_PoiMappings_o *)0x0) {
    bVar2 = World_POIs_PoiMappings__TryGetPoiMapping
                      (__this_00,pointOfInterest,apWStack_18);
    if (!bVar2) {
code_r0x00018062b173:
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_10[0] = pointOfInterest;
      arg1 = (Il2CppObject *)func_0x00018044ede0(World_POIs_EPointOfInterest_TypeInfo,aiStackX_10);
      message = System_String__Format
                          (_Str___0___Unable_to_find_PoiMappingData_defined_for__1_,
                           (Il2CppObject *)arg0,arg1);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return (World_POIs_APointOfInterest_o *)0x0;
    }
    if (apWStack_18[0] != (World_POIs_PoiMappingData_o *)0x0) {
      bVar2 = World_POIs_PoiMappingData__get_IsValid(apWStack_18[0]);
      if (!bVar2) goto code_r0x00018062b173;
      if (apWStack_18[0] != (World_POIs_PoiMappingData_o *)0x0) {
        pWVar3 = World_MapGeneration_MapGenerator__CreatePointOfInterest
                           (__this,gridGridCell,(apWStack_18[0]->fields)._prefab);
        return pWVar3;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_POIs_APointOfInterest_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x62aed0


World_POIs_APointOfInterest_o *
World_MapGeneration_MapGenerator__CreatePointOfInterest
          (World_MapGeneration_MapGenerator_o *__this,World_MapGeneration_GridCellId_o gridGridCell,
          World_POIs_APointOfInterest_o *poiPrefab,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  float fVar2;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  UnityEngine_Transform_o *newParentTransform;
  SpawningPoolManager_o *__this_01;
  code *pcVar3;
  bool bVar4;
  World_MapGeneration_Regions_RegionId_o regionPos;
  World_MapGeneration_Regions_Region_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  longlong lVar6;
  World_POIs_APointOfInterest_o *pWVar7;
  World_MapGeneration_GridCellId_Fields WStack_58;
  float fStack_50;
  System_Nullable_Vector3__Fields SStack_48;
  System_Nullable_Vector3__Fields aSStack_38 [2];
  
  regionPos = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                        (__this,gridGridCell);
  __this_02 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                        (__this,regionPos,false);
  __this_00 = this->_grassTileMap;
  if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    fStack_50 = 0.0;
    WStack_58 = gridGridCell.fields;
    pUVar5 = UnityEngine_GridLayout__CellToWorld
                       ((UnityEngine_Vector3_o *)&SStack_48,(UnityEngine_GridLayout_o *)__this_00,
                        (UnityEngine_Vector3Int_o *)&WStack_58);
    WVar1.X = (int32_t)(pUVar5->fields).x;
    WVar1.Y = (int32_t)(pUVar5->fields).y;
    fVar2 = (pUVar5->fields).z;
    lVar6 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    newParentTransform = this->_poiParentTransform;
    __this_01 = (SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8);
    aSStack_38[0].hasValue = false;
    aSStack_38[0]._1_3_ = 0;
    aSStack_38[0].value.fields.x = 0.0;
    aSStack_38[0].value.fields.y = 0.0;
    aSStack_38[0].value.fields.z = 0.0;
    WStack_58 = WVar1;
    fStack_50 = fVar2;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)aSStack_38,(UnityEngine_Vector3_o *)&WStack_58,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_01 != (SpawningPoolManager_o *)0x0) {
      SStack_48.hasValue = aSStack_38[0].hasValue;
      SStack_48._1_3_ = aSStack_38[0]._1_3_;
      SStack_48.value.fields.x = aSStack_38[0].value.fields.x;
      SStack_48.value.fields.y = aSStack_38[0].value.fields.y;
      SStack_48.value.fields.z = aSStack_38[0].value.fields.z;
      pWVar7 = (World_POIs_APointOfInterest_o *)
               SpawningPoolManager__GetInstance<object>
                         (__this_01,(Il2CppObject *)poiPrefab,newParentTransform,
                          (System_Nullable_Vector3__o *)&SStack_48,
                          _Method_SpawningPoolManager_GetInstance<APointOfInterest>__);
      if (__this_02 != (World_MapGeneration_Regions_Region_o *)0x0) {
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                    (__this_02,(World_MapGeneration_IMapElement_o *)pWVar7);
        }
        return pWVar7;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar7 = (World_POIs_APointOfInterest_o *)(*pcVar3)();
  return pWVar7;
}


// RVA 0x634140


void World_MapGeneration_MapGenerator__RegisterSpawner
               (World_MapGeneration_MapGenerator_o *__this,World_ASpawner_o *spawner,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Int32_array *pSVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  System_InvalidOperationException_o *__this_01;
  System_String_o *message;
  uint uVar11;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar12;
  uint uVar13;
  int iVar14;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->_remainingInitialSpawnersBeingPrepared;
  if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar5 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_System_Collections_Generic_HashSet<ASpawner>_Add__ + 0x20) +
             0xc0) + 0xa8);
  if ((__this_00->fields)._buckets == (System_Int32_array *)0x0) {
    FUN_180201ca0(__this_00,0,
                  *(undefined8 *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
  }
  iVar8 = FUN_1802020b0(__this_00,spawner);
  pSVar2 = (__this_00->fields)._buckets;
  if (pSVar2 != (System_Int32_array *)0x0) {
    uVar11 = iVar8 % (int)pSVar2->max_length;
    if (uVar11 < (uint)pSVar2->max_length) {
      uVar13 = pSVar2->m_Items[(int)uVar11] - 1;
      pSVar12 = (__this_00->fields)._slots;
      if (-1 < (int)uVar13) {
        if (pSVar12 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c0c85b;
        iVar14 = 0;
        do {
          if ((uint)pSVar12->max_length <= uVar13) goto LAB_181c0c855;
          if (pSVar12->m_Items[uVar13].fields.hashCode == iVar8) {
            pSVar3 = (__this_00->fields)._comparer;
            if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
            goto LAB_181c0c85b;
            pIVar4 = pSVar12->m_Items[uVar13].fields.value;
            lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            cVar7 = FUN_180004330(0,lVar9,pSVar3,pIVar4,spawner);
            if (cVar7 != '\0') {
              return;
            }
          }
          if ((int)pSVar12->max_length <= iVar14) {
            uVar10 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            __this_01 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar10);
            message = (System_String_o *)
                      func_0x00018044faf0(&
                                          Str_Operations_that_change_non_concurrent_collections_must_have_
                                         );
            System_InvalidOperationException___ctor(__this_01,message);
            FUN_18044fd80(__this_01,lVar5);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          if ((uint)pSVar12->max_length <= uVar13) goto LAB_181c0c855;
          iVar14 = iVar14 + 1;
          uVar13 = pSVar12->m_Items[uVar13].fields.next;
        } while (-1 < (int)uVar13);
      }
      if (pSVar12 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c0c85b;
      if ((__this_00->fields)._freeList < 0) {
        if ((__this_00->fields)._lastIndex == (int)pSVar12->max_length) {
          System_Collections_Generic_HashSet<object>__IncreaseCapacity
                    (__this_00,
                     *(MethodInfo_1C14FB0 **)
                      (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x1a8));
          pSVar2 = (__this_00->fields)._buckets;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181c0c85b;
          pSVar12 = (__this_00->fields)._slots;
          uVar11 = iVar8 % (int)pSVar2->max_length;
        }
        uVar13 = (__this_00->fields)._lastIndex;
        piVar1 = &(__this_00->fields)._lastIndex;
        *piVar1 = *piVar1 + 1;
        if (pSVar12 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c0c85b;
      }
      else {
        uVar13 = (__this_00->fields)._freeList;
        if ((uint)pSVar12->max_length <= uVar13) goto LAB_181c0c855;
        (__this_00->fields)._freeList = pSVar12->m_Items[(int)uVar13].fields.next;
      }
      if (((uVar13 < (uint)pSVar12->max_length) &&
          (pSVar12->m_Items[(int)uVar13].fields.hashCode = iVar8, uVar13 < (uint)pSVar12->max_length
          )) && (pSVar12->m_Items[(int)uVar13].fields.value = (Il2CppObject *)spawner,
                uVar13 < (uint)pSVar12->max_length)) {
        func_0x00018044ee10(&pSVar12->m_Items[(int)uVar13].fields.value,spawner);
        pSVar2 = (__this_00->fields)._buckets;
        if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181c0c85b;
        if ((uVar11 < (uint)pSVar2->max_length) && (uVar13 < (uint)pSVar12->max_length)) {
          pSVar12->m_Items[(int)uVar13].fields.next = pSVar2->m_Items[(int)uVar11] + -1;
          pSVar2 = (__this_00->fields)._buckets;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181c0c85b;
          if (uVar11 < (uint)pSVar2->max_length) {
            pSVar2->m_Items[(int)uVar11] = uVar13 + 1;
            piVar1 = &(__this_00->fields)._count;
            *piVar1 = *piVar1 + 1;
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            return;
          }
        }
      }
    }
LAB_181c0c855:
    /*IndexOutOfRange*/ THROW();
    return;
  }
LAB_181c0c85b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x632350


void World_MapGeneration_MapGenerator__MarkSpawnerReady
               (World_MapGeneration_MapGenerator_o *__this,World_ASpawner_o *spawner,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_ASpawner__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->_remainingInitialSpawnersBeingPrepared;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar3 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)spawner,
                       _Method_System_Collections_Generic_HashSet<ASpawner>_Remove__);
    if (bVar3) {
      pSVar1 = this->_remainingInitialSpawnersBeingPrepared;
      if (pSVar1 == (System_Collections_Generic_HashSet_ASpawner__o *)0x0)
      goto code_r0x0001806323ce;
      if ((pSVar1->fields)._count == 0) {
        World_MapGeneration_MapGenerator__CheckCanStartMap(__this);
      }
    }
    return;
  }
code_r0x0001806323ce:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x627710


void World_MapGeneration_MapGenerator__AssociateMapElementToRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_IMapElement_o *mapElement,MethodInfo *method)

{
  ushort uVar1;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  System_Collections_Generic_List_IMapElement__o *list;
  World_MapGeneration_IMapElement_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  World_MapGeneration_GridCellId_Fields gridCell;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  World_MapGeneration_GridCellId_Fields *pWVar6;
  World_MapGeneration_Regions_RegionId_o regionPos;
  World_MapGeneration_Regions_Region_o *pWVar7;
  System_Type_o *pSVar8;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  VirtualInvokeData *pVVar9;
  ushort uVar10;
  World_MapGeneration_GridCellId_Fields WStackX_10;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3Int_o UStack_18;
  
  if (mapElement != (World_MapGeneration_IMapElement_o *)0x0) {
    __this_01 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_18,__this_01);
      __this_00 = this->_grassTileMap;
      if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
        UStack_28.fields.x = (pUVar5->fields).x;
        UStack_28.fields.y = (pUVar5->fields).y;
        UStack_28.fields.z = 0.0;
        pWVar6 = (World_MapGeneration_GridCellId_Fields *)
                 UnityEngine_GridLayout__WorldToCell
                           (&UStack_18,(UnityEngine_GridLayout_o *)__this_00,&UStack_28);
        gridCell = *pWVar6;
        WStackX_10 = gridCell;
        regionPos = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                              (__this,(World_MapGeneration_GridCellId_o)gridCell);
        pWVar7 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                           (__this,regionPos,false);
        if (pWVar7 != (World_MapGeneration_Regions_Region_o *)0x0) {
          if (mapElement != (World_MapGeneration_IMapElement_o *)0x0) {
            list = (pWVar7->fields)._associatedMapElements;
            ListExtensions__AddIfNotExists<object>
                      ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)mapElement,
                       _Method_ListExtensions_AddIfNotExists<IMapElement>__);
            pWVar2 = mapElement->klass;
            uVar1._0_1_ = (pWVar2->_2).rank;
            uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
            if (uVar1 != 0) {
              pIVar3 = (pWVar2->_1).interfaceOffsets;
              uVar10 = 0;
              do {
                if (pIVar3[uVar10].interfaceType ==
                    (Il2CppClass *)World_MapGeneration_IMapElement_TypeInfo) {
                  pVVar9 = pWVar2->vtable + (pIVar3[uVar10].offset + 1);
                  goto LAB_180639089;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar1);
            }
            pVVar9 = (VirtualInvokeData *)
                     FUN_18044cf50(mapElement,World_MapGeneration_IMapElement_TypeInfo,1);
LAB_180639089:
            (*pVVar9->methodPtr)(mapElement,pWVar7,pVVar9->method);
          }
          return;
        }
        pSVar8 = System_Object__GetType((Il2CppObject *)__this);
        arg1 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,mapElement);
        WStackX_10 = gridCell;
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStackX_10);
        message = System_String__Format
                            (_Str___0___Unable_to_find_associated_Region_for_IMapElement__1__a,
                             (Il2CppObject *)pSVar8,arg1,arg2);
        goto code_r0x0001806278a9;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  pSVar8 = System_Object__GetType((Il2CppObject *)__this);
  message = System_String__Format
                      (_Str___0___Trying_to_associate_a_null_map_element_to_a_Region,
                       (Il2CppObject *)pSVar8);
code_r0x0001806278a9:
  UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  return;
}


// RVA 0x635bd0


void World_MapGeneration_MapGenerator__UnassociateMapElementToRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_IMapElement_o *mapElement,MethodInfo *method)

{
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  World_MapGeneration_GridCellId_Fields gridCell;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar3;
  World_MapGeneration_GridCellId_Fields *pWVar4;
  World_MapGeneration_Regions_RegionId_o regionPos;
  World_MapGeneration_Regions_Region_o *pWVar5;
  System_Type_o *pSVar6;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar7;
  World_MapGeneration_GridCellId_Fields WStackX_10;
  UnityEngine_Vector3_o UStack_28;
  System_String_o *apSStack_18 [2];
  
  if (mapElement == (World_MapGeneration_IMapElement_o *)0x0) {
    pSVar6 = System_Object__GetType((Il2CppObject *)__this);
    pSVar7 = System_String__Format
                       (_Str___0___Trying_to_unassociate_a_null_map_element_to_a_Region,
                        (Il2CppObject *)pSVar6);
    pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
      apSStack_18[0] = pSVar7;
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  __this_02 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)apSStack_18,__this_02);
    __this_00 = this->_grassTileMap;
    if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      UStack_28.fields.x = (pUVar3->fields).x;
      UStack_28.fields.y = (pUVar3->fields).y;
      UStack_28.fields.z = 0.0;
      pWVar4 = (World_MapGeneration_GridCellId_Fields *)
               UnityEngine_GridLayout__WorldToCell
                         ((UnityEngine_Vector3Int_o *)apSStack_18,
                          (UnityEngine_GridLayout_o *)__this_00,&UStack_28);
      gridCell = *pWVar4;
      WStackX_10 = gridCell;
      regionPos = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                            (__this,(World_MapGeneration_GridCellId_o)gridCell);
      pWVar5 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                         (__this,regionPos,false);
      if (pWVar5 == (World_MapGeneration_Regions_Region_o *)0x0) {
        pSVar6 = System_Object__GetType((Il2CppObject *)__this);
        arg1 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,mapElement);
        WStackX_10 = gridCell;
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStackX_10);
        pSVar7 = System_String__Format
                           (_Str___0___Unable_to_find__un_associated_Region_for_IMapElement__,
                            (Il2CppObject *)pSVar6,arg1,arg2);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
      }
      else {
        __this_01 = (System_Collections_Generic_List_object__o *)
                    (pWVar5->fields)._associatedMapElements;
        if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto DAT_180635def;
        System_Collections_Generic_List<object>__Remove
                  (__this_01,(Il2CppObject *)mapElement,
                   _Method_System_Collections_Generic_List<IMapElement>_Remove__);
      }
      return;
    }
  }
DAT_180635def:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x636e40


bool World_MapGeneration_MapGenerator__get_NeedsRebuildingNavMeshAfterCreatingRegions
               (UnityEngine_UIElements_Internal_MultiColumnHeaderColumnIcon_o *__this,
               MethodInfo *method)

{
  return this->_isImageInline_k__BackingField;
}


// RVA 0x636f20


void World_MapGeneration_MapGenerator__set_NeedsRebuildingNavMeshAfterCreatingRegions
               (UnityEngine_UIElements_Internal_MultiColumnHeaderColumnIcon_o *__this,bool value,
               MethodInfo *method)

{
  this->_isImageInline_k__BackingField = value;
  return;
}


// RVA 0x634310


int32_t World_MapGeneration_MapGenerator__RunPriorityBasedUpdate
                  (World_MapGeneration_MapGenerator_o *__this,int32_t numUpdatesThisFrame,
                  MethodInfo *method)

{
  System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *__this_00;
  System_Collections_Generic_Stack_GridCellId__o *__this_01;
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *__this_02;
  System_Collections_Generic_List_Region__o *pSVar1;
  Helpers_Events_Event_o *__this_03;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_04;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  World_MapGeneration_Regions_Region_o *__this_05;
  int index;
  float fVar5;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  World_MapGeneration_Regions_RegionId_Fields WStack_28;
  World_MapGeneration_TerrainTypeRuleTile_o *pWStack_20;
  
  if (cRam0000000184bde01f == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<RegionId__ERegionState>_get_Key__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<RegionId__ERegionState>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>_get_Item__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde01f = '\x01';
  }
  if (this->_isMapInitialized != false) {
    bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar3) {
      if ((numUpdatesThisFrame == 0) &&
         (bVar3 = World_MapGeneration_MapGenerator__CheckNeedsToExpandRegions
                            (__this,false), bVar3)) {
        return 1;
      }
      __this_00 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                  this->_remainingRegionsToSetState;
      if (__this_00 != (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0) {
        if ((__this_00->fields)._size < 1) {
          if (this->_NeedsRebuildingNavMeshAfterCreatingRegions_k__BackingField != false)
          {
            if (numUpdatesThisFrame == 0) {
              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_WorldEvents_TypeInfo);
              }
              __this_03 = World_WorldEvents_TypeInfo->static_fields->ForceRebuildNavMesh;
              if (__this_03 == (Helpers_Events_Event_o *)0x0) goto code_r0x000180634667;
              Helpers_Events_Event__Invoke(__this_03);
              this->_NeedsRebuildingNavMeshAfterCreatingRegions_k__BackingField = false;
            }
            return 2;
          }
          if (cRam0000000184bddfe9 == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>_get_Key__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>_get_Value__
                         );
            il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
            il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<GridCellId>_TryPop__);
            cRam0000000184bddfe9 = '\x01';
          }
          __this_01 = this->_visualTerrainGridCellsToCreate;
          index = 0;
          WStackX_8.X = 0;
          WStackX_8.Y = 0;
          WStack_28.X = 0;
          WStack_28.Y = 0;
          pWStack_20 = (World_MapGeneration_TerrainTypeRuleTile_o *)0x0;
          if (__this_01 != (System_Collections_Generic_Stack_GridCellId__o *)0x0) {
            bVar3 = System_Collections_Generic_Stack<GridCellId>__TryPop
                              ((System_Collections_Generic_Stack_EntryPreProcessor_AllocSize__o *)
                               __this_01,
                               (UnityEngine_UIElements_UIR_EntryPreProcessor_AllocSize_o *)
                               &WStackX_8,
                               _Method_System_Collections_Generic_Stack<GridCellId>_TryPop__);
            if (!bVar3) {
              pSVar1 = this->_regionsNeedingUpdating;
              while (pSVar1 != (System_Collections_Generic_List_Region__o *)0x0) {
                if ((pSVar1->fields)._size <= index) {
                  return 0;
                }
                pSVar1 = this->_regionsNeedingUpdating;
                if ((pSVar1 == (System_Collections_Generic_List_Region__o *)0x0) ||
                   (__this_05 = (World_MapGeneration_Regions_Region_o *)
                                System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar1,index
                                           ,
                                           _Method_System_Collections_Generic_List<Region>_get_Item__
                                          ),
                   __this_05 == (World_MapGeneration_Regions_Region_o *)0x0)) break;
                if (((__this_05->fields)._RegionState_k__BackingField == 2) &&
                   (fVar5 = UnityEngine_Time__get_time(),
                   (__this_05->fields)._timeLastRepopulated + 10.0 <= fVar5)) {
                  World_MapGeneration_Regions_Region__RepopulateEnemiesInRegion
                            (__this_05);
                }
                index = index + 1;
                pSVar1 = this->_regionsNeedingUpdating;
              }
              goto code_r0x000180634667;
            }
            if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
            }
            __this_02 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->
                        _previouslySetTiles;
            if (__this_02 !=
                (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
                 *)0x0) {
              bVar3 = System_Collections_Generic_Dictionary<ulong__KeyValuePair<Int32Enum__object>>__TryGetValue
                                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                                 CONCAT44(WStackX_8.X,WStackX_8.Y),
                                 (System_Collections_Generic_KeyValuePair_Int32Enum__object__o *)
                                 &WStack_28,
                                 _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TryGetValue__
                                );
              if (!bVar3) {
                return 1;
              }
              World_MapGeneration_MapGenerator__DoCreateCellVisualsFromKnownData
                        (__this,(World_MapGeneration_GridCellId_o)WStackX_8,WStack_28.X,pWStack_20);
              return 1;
            }
          }
          /*NullRef*/ THROW();
          return iVar4;
        }
        if (__this_00 != (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0) {
          System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                    ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&WStack_28,__this_00,
                     0,
                     _Method_System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>_get_Item__
                    );
          __this_04 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                       *)this->_remainingRegionsToSetState;
          if (__this_04 !=
              (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0
             ) {
            System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                      (__this_04,0,
                       _Method_System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>_RemoveAt__
                      );
            World_MapGeneration_MapGenerator__DoSetRegionState
                      (__this,(World_MapGeneration_Regions_RegionId_o)WStack_28,(int32_t)pWStack_20);
            return 1;
          }
        }
      }
code_r0x000180634667:
      /*NullRef*/ THROW();
      return iVar4;
    }
  }
  return 0;
}


// RVA 0x636cc0


World_MapGeneration_CustomTiles_TerrainTileMapData_array *
World_MapGeneration_MapGenerator__get_AllTerrainTileMapData
          (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *__this_00;
  code *pcVar1;
  System_Collections_Generic_IEnumerable_TValue__o *source;
  World_MapGeneration_CustomTiles_TerrainTileMapData_array *pWVar2;
  
  if (cRam0000000184bde020 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToArray<TerrainTileMapData>__);
    cRam0000000184bde020 = '\x01';
  }
  if (this->__allTerrainTileMapData ==
      (World_MapGeneration_CustomTiles_TerrainTileMapData_array *)0x0) {
    __this_00 = this->_terrainDataMappings;
    if (__this_00 == (World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pWVar2 = (World_MapGeneration_CustomTiles_TerrainTileMapData_array *)(*pcVar1)();
      return pWVar2;
    }
    source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                        _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Values__
                       );
    pWVar2 = (World_MapGeneration_CustomTiles_TerrainTileMapData_array *)
             System_Linq_Enumerable__ToArray<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                        _Method_System_Linq_Enumerable_ToArray<TerrainTileMapData>__);
    this->__allTerrainTileMapData = pWVar2;
    func_0x00018044ee10(&this->__allTerrainTileMapData,pWVar2);
  }
  return this->__allTerrainTileMapData;
}


// RVA 0x635ed0


System_Collections_IEnumerator_o *
World_MapGeneration_MapGenerator__WaitForTerraformFrameToCoverMap
          (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde021 == '\0') {
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_<WaitForTerraformFrameToCoverMap>d__248_TypeInfo
                 );
    cRam0000000184bde021 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapGenerator_<WaitForTerraformFrameToCoverMap>d__248_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  return __this_00;
}


// RVA 0x635060


void World_MapGeneration_MapGenerator__TerraformSingleCell
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,int32_t terrainType,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar3;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  UnityEngine_Object_Fields UVar4;
  code *pcVar5;
  longlong lVar6;
  char cVar7;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  Il2CppObject *item;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_02;
  System_NullReferenceException_o *__this_03;
  undefined8 uVar8;
  System_ArgumentException_o *__this_04;
  System_String_o *pSVar9;
  float fVar10;
  MethodInfo *pMVar11;
  float fStackX_14;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [8];
  char *pcStack_30;
  
  __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ALandMassSegment>_TypeInfo);
  pMVar11 = _Method_System_Collections_Generic_List<ALandMassSegment>__ctor__;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_01,1,
             (MethodInfo_DE35D0 *)_Method_System_Collections_Generic_List<ALandMassSegment>__ctor__)
  ;
  item = (Il2CppObject *)
         func_0x00018044fd60(World_MapGeneration_TerraformTerrain_LandMassAreaSegment_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)item,(System_Type_o *)0x0,
             pMVar11);
  if (item != (Il2CppObject *)0x0) {
    fStackX_14 = (float)gridCellId.fields.Y;
    pcStack_30 = (char *)0x0;
    fVar10 = (float)gridCellId.fields.X;
    auStack_38._4_4_ = fStackX_14;
    *(int32_t *)&item[1].klass = terrainType;
    *(float *)((longlong)&item[1].klass + 4) = fVar10;
    *(float *)&item[1].monitor = fStackX_14;
    *(undefined4 *)((longlong)&item[1].monitor + 4) = 0;
    *(undefined4 *)&item[2].klass = 0;
    lVar6 = _Method_System_Collections_Generic_List<ALandMassSegment>_Add__;
    auStack_38._0_4_ = fVar10;
    if (__this_01 !=
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar3 = (__this_01->fields)._items;
      if (pUVar3 != (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0) {
        uVar2 = (__this_01->fields)._size;
        if (uVar2 < (uint)pUVar3->max_length) {
          (__this_01->fields)._size = uVar2 + 1;
          if ((uint)pUVar3->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          *(Il2CppObject **)(&pUVar3->m_Items[0].fields.Time + (longlong)(int)uVar2 * 2) = item;
          func_0x00018044ee10(&pUVar3->m_Items[0].fields.Time + (longlong)(int)uVar2 * 2,item);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_01,item,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
        __this_00 = this->_grassTileMap;
        if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
          pMVar11 = (MethodInfo *)&fStack_48;
          fStack_44 = fStackX_14;
          uStack_40 = 0;
          fStack_48 = fVar10;
          UnityEngine_GridLayout__CellToWorld
                    ((UnityEngine_Vector3_o *)auStack_38,(UnityEngine_GridLayout_o *)__this_00,
                     (UnityEngine_Vector3Int_o *)pMVar11);
          __this_02 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                      func_0x00018044fd60(
                                         World_MapGeneration_MapGenerator_<DoTerraform>d__251_TypeInfo
                                         );
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    (__this_02,(System_Type_o *)0x0,pMVar11);
          *(undefined4 *)&__this_02[1].klass = 0;
          __this_02[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
          func_0x00018044ee10(__this_02 + 2,__this);
          __this_02[3].monitor = __this_01;
          func_0x00018044ee10(&__this_02[3].monitor,__this_01);
          *(int32_t *)&__this_02[4].klass = terrainType;
          __this_02[2].monitor = (void *)gridCellId.fields;
          __this_02[3].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          if (__this_02 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
            pcStack_30 = (char *)0x183477a08;
            uVar8 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
            pcStack_30 = (char *)0x183477a10;
            __this_03 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar8);
            pcStack_30 = (char *)0x183477a1f;
            pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
            pcStack_30 = (char *)0x183477a2d;
            System_NullReferenceException___ctor(__this_03,pSVar9);
            pcStack_30 = (char *)0x183477a39;
            uVar8 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
            pcStack_30 = (char *)0x183477a44;
            FUN_18044fd80(__this_03,uVar8);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          if (DAT_184bf31d5 == '\0') {
            pcStack_30 = (char *)0x18347792e;
            il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Object>__)
            ;
            pcStack_30 = (char *)0x18347793a;
            il2cpp_init_metadata();
            DAT_184bf31d5 = '\x01';
          }
          if (__this != (World_MapGeneration_MapGenerator_o *)0x0) {
            UVar4.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
            if (UVar4.m_CachedPtr == 0) {
              pcStack_30 = &LAB_18347796a;
              UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                        ((Il2CppObject *)__this,_Str_obj);
            }
            if (_DAT_184bf3238 == (code *)0x0) {
              pcStack_30 = (char *)0x183477982;
              _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
            }
            pcStack_30 = (char *)0x18347798e;
            cVar7 = (*_DAT_184bf3238)(UVar4.m_CachedPtr);
            if (cVar7 != '\0') {
              if (DAT_184bf31d7 == '\0') {
                pcStack_30 = (char *)0x1834779ab;
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                             );
                DAT_184bf31d7 = '\x01';
              }
              UVar4.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
              if (UVar4.m_CachedPtr == 0) {
                pcStack_30 = &LAB_1834779c5;
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)__this);
              }
              if (_DAT_184bf3248 == (code *)0x0) {
                pcStack_30 = (char *)0x1834779dd;
                _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
              }
                                                      (*_DAT_184bf3248)(UVar4.m_CachedPtr,__this_02);
              return;
            }
            pcStack_30 = (char *)0x183477a68;
            uVar8 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
            pcStack_30 = (char *)0x183477a70;
            __this_04 = (System_ArgumentException_o *)func_0x00018044fd60(uVar8);
            pcStack_30 = (char *)0x183477a7f;
            pSVar9 = (System_String_o *)
                     func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
            pcStack_30 = (char *)0x183477a8d;
            System_ArgumentException___ctor(__this_04,pSVar9);
            pcStack_30 = (char *)0x183477a99;
            uVar8 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
            pcStack_30 = (char *)0x183477aa4;
            FUN_18044fd80(__this_04,uVar8);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pcStack_30 = (char *)0x183477a56;
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)0x0,_Str_obj);
          pcStack_30 = (char *)0x183477a5b;
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x635270


UnityEngine_Coroutine_o *
World_MapGeneration_MapGenerator__Terraform
          (World_MapGeneration_MapGenerator_o *__this,
          World_MapGeneration_TerraformTerrain_TerraformPatternData_o *terraformPatternData,
          World_MapGeneration_GridCellId_o centerGridCell,int32_t numGridCellsWidth,
          int32_t numGridCellsHeight,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  System_Collections_IEnumerator_o *pSVar5;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_ArgumentNullException_o *__this_00;
  UnityEngine_Coroutine_o *pUVar6;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar7;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar8;
  
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)terraformPatternData,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_terraformPatternData);
    pSVar8 = (System_String_o *)func_0x00018044faf0(&Str___0___Not_allowed_to_have_null__1_);
    pSVar8 = System_String__Format(pSVar8,(Il2CppObject *)arg0,arg1);
    uVar7 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar7);
    System_ArgumentNullException___ctor(__this_00,pSVar8);
    uVar7 = func_0x00018044faf0(&Method_World_MapGeneration_MapGenerator_Terraform__);
    FUN_18044fd80(__this_00,uVar7);
    pcVar2 = (code *)swi(3);
    pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar2)();
    return pUVar6;
  }
  if (terraformPatternData == (World_MapGeneration_TerraformTerrain_TerraformPatternData_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar2)();
    return pUVar6;
  }
  pSVar5 = World_MapGeneration_MapGenerator__DoTerraform
                     (__this,(System_Collections_Generic_IReadOnlyList_ALandMassSegment__o *)
                             (terraformPatternData->fields)._landMassSegments,
                      (terraformPatternData->fields)._defaultTerrainType,centerGridCell,
                      numGridCellsWidth,numGridCellsHeight);
  if (pSVar5 != (System_Collections_IEnumerator_o *)0x0) {
    if (__this == (World_MapGeneration_MapGenerator_o *)0x0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar2)();
      return pUVar6;
    }
    UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar4 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
    if (cVar4 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              pUVar6 = (UnityEngine_Coroutine_o *)(*_DAT_184bf3248)(UVar1.m_CachedPtr,pSVar5);
      return pUVar6;
    }
    uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
    pSVar8 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_02,pSVar8);
    uVar7 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar7);
    pcVar2 = (code *)swi(3);
    pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar2)();
    return pUVar6;
  }
  uVar7 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
  __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar7);
  pSVar8 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
  System_NullReferenceException___ctor(__this_01,pSVar8);
  uVar7 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_01,uVar7);
  pcVar2 = (code *)swi(3);
  pUVar6 = (UnityEngine_Coroutine_o *)(*pcVar2)();
  return pUVar6;
}


// RVA 0x62c6b0


System_Collections_IEnumerator_o *
World_MapGeneration_MapGenerator__DoTerraform
          (World_MapGeneration_MapGenerator_o *__this,
          System_Collections_Generic_IReadOnlyList_ALandMassSegment__o *landMassSegments,
          int32_t defaultTileTerrainType,World_MapGeneration_GridCellId_o centerGridCell,
          int32_t numGridCellsWidth,int32_t numGridCellsHeight,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  int32_t iVar1;
  undefined4 in_register_00000084;
  
  iVar1 = defaultTileTerrainType;
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_MapGeneration_MapGenerator_<DoTerraform>d__251_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)CONCAT44(in_register_00000084,iVar1));
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  __this_00[3].monitor = landMassSegments;
  func_0x00018044ee10(&__this_00[3].monitor,landMassSegments);
  *(int32_t *)&__this_00[3].klass = numGridCellsWidth;
  *(int32_t *)((longlong)&__this_00[3].klass + 4) = numGridCellsHeight;
  *(int32_t *)&__this_00[4].klass = defaultTileTerrainType;
  __this_00[2].monitor = (void *)centerGridCell.fields;
  return __this_00;
}


// RVA 0x628e70


void World_MapGeneration_MapGenerator__ClearOverlaysAndBorders
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,MethodInfo *method)

{
  UnityEngine_Vector3Int_o aUStack_18 [2];
  
  aUStack_18[0].fields.m_X = gridCellId.fields.X;
  aUStack_18[0].fields.m_Y = gridCellId.fields.Y;
  aUStack_18[0].fields.m_Z = 0;
  World_MapGeneration_MapGenerator__ClearOverlaysAndBorders(__this,aUStack_18);
  return;
}


// RVA 0x628ea0


void World_MapGeneration_MapGenerator__ClearOverlaysAndBorders
               (World_MapGeneration_MapGenerator_o *__this,UnityEngine_Vector3Int_o *tilePos3,
               MethodInfo *method)

{
  UnityEngine_Tilemaps_Tilemap_o *pUVar1;
  World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *__this_00;
  code *pcVar2;
  System_Collections_Generic_IEnumerable_TValue__o *source;
  World_MapGeneration_CustomTiles_TerrainTileMapData_array *pWVar3;
  uint uVar4;
  UnityEngine_Vector3Int_Fields aUStack_38 [2];
  
  pUVar1 = this->_topOverlayTilemap;
  if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    aUStack_38[0].m_X = (tilePos3->fields).m_X;
    aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
    aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
    UnityEngine_Tilemaps_Tilemap__SetTile
              (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,(UnityEngine_Tilemaps_TileBase_o *)0x0);
    pUVar1 = this->_bottomOverlayTilemap;
    if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      aUStack_38[0].m_X = (tilePos3->fields).m_X;
      aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
      aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
      UnityEngine_Tilemaps_Tilemap__SetTile
                (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                 (UnityEngine_Tilemaps_TileBase_o *)0x0);
      pUVar1 = this->_leftOverlayTilemap;
      if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
        aUStack_38[0].m_X = (tilePos3->fields).m_X;
        aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
        aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
        UnityEngine_Tilemaps_Tilemap__SetTile
                  (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                   (UnityEngine_Tilemaps_TileBase_o *)0x0);
        pUVar1 = this->_rightOverlayTilemap;
        if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
          aUStack_38[0].m_X = (tilePos3->fields).m_X;
          aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
          aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
          UnityEngine_Tilemaps_Tilemap__SetTile
                    (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                     (UnityEngine_Tilemaps_TileBase_o *)0x0);
          pUVar1 = this->_topLeftOverlayTilemap;
          if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
            aUStack_38[0].m_X = (tilePos3->fields).m_X;
            aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
            aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
            UnityEngine_Tilemaps_Tilemap__SetTile
                      (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                       (UnityEngine_Tilemaps_TileBase_o *)0x0);
            pUVar1 = this->_topRightOverlayTilemap;
            if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
              aUStack_38[0].m_X = (tilePos3->fields).m_X;
              aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
              aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
              UnityEngine_Tilemaps_Tilemap__SetTile
                        (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                         (UnityEngine_Tilemaps_TileBase_o *)0x0);
              pUVar1 = this->_bottomLeftOverlayTilemap;
              if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                aUStack_38[0].m_X = (tilePos3->fields).m_X;
                aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
                aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
                UnityEngine_Tilemaps_Tilemap__SetTile
                          (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                           (UnityEngine_Tilemaps_TileBase_o *)0x0);
                pUVar1 = this->_bottomRightOverlayTilemap;
                if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                  aUStack_38[0].m_X = (tilePos3->fields).m_X;
                  aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
                  aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
                  UnityEngine_Tilemaps_Tilemap__SetTile
                            (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                             (UnityEngine_Tilemaps_TileBase_o *)0x0);
                  pUVar1 = this->_waterPatchesTileMap;
                  if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                    aUStack_38[0].m_X = (tilePos3->fields).m_X;
                    aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
                    aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
                    UnityEngine_Tilemaps_Tilemap__SetTile
                              (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                               (UnityEngine_Tilemaps_TileBase_o *)0x0);
                    pUVar1 = this->_grassPatchesTileMap;
                    if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                      aUStack_38[0].m_X = (tilePos3->fields).m_X;
                      aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
                      aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
                      UnityEngine_Tilemaps_Tilemap__SetTile
                                (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                                 (UnityEngine_Tilemaps_TileBase_o *)0x0);
                      pUVar1 = this->_sandPatchesTileMap;
                      if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                        aUStack_38[0].m_X = (tilePos3->fields).m_X;
                        aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
                        aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
                        UnityEngine_Tilemaps_Tilemap__SetTile
                                  (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                                   (UnityEngine_Tilemaps_TileBase_o *)0x0);
                        pUVar1 = this->_snowPatchesTileMap;
                        if (pUVar1 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
                          aUStack_38[0].m_X = (tilePos3->fields).m_X;
                          aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
                          aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
                          UnityEngine_Tilemaps_Tilemap__SetTile
                                    (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                                     (UnityEngine_Tilemaps_TileBase_o *)0x0);
                          if (cRam0000000184bde020 == '\0') {
                            il2cpp_init_metadata(&
                                          Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Values__
                                         );
                            il2cpp_init_metadata(&
                                          Method_System_Linq_Enumerable_ToArray<TerrainTileMapData>__
                                         );
                            cRam0000000184bde020 = '\x01';
                          }
                          if (this->__allTerrainTileMapData ==
                              (World_MapGeneration_CustomTiles_TerrainTileMapData_array *)0x0) {
                            __this_00 = this->_terrainDataMappings;
                            if (__this_00 ==
                                (World_MapGeneration_MapGenerator_TerrainTileMapDataMappings_o *)0x0
                               ) goto code_r0x0001806291a4;
                            source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                                               ((System_Collections_Generic_Dictionary_TKey__TValue__o
                                                 *)__this_00,
                                                _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainTileMapData>_get_Values__
                                               );
                            pWVar3 = (World_MapGeneration_CustomTiles_TerrainTileMapData_array *)
                                     System_Linq_Enumerable__ToArray<object>
                                               ((System_Collections_Generic_IEnumerable_TSource__o *
                                                )source,
                                                _Method_System_Linq_Enumerable_ToArray<TerrainTileMapData>__
                                               );
                            this->__allTerrainTileMapData = pWVar3;
                            func_0x00018044ee10(&this->__allTerrainTileMapData,pWVar3);
                          }
                          pWVar3 = this->__allTerrainTileMapData;
                          if (pWVar3 != (World_MapGeneration_CustomTiles_TerrainTileMapData_array *)
                                        0x0) {
                            uVar4 = 0;
                            while( true ) {
                              if ((int)pWVar3->max_length <= (int)uVar4) {
                                return;
                              }
                              if ((uint)pWVar3->max_length <= uVar4) {
                                /*IndexOutOfRange*/ THROW();
                                return;
                              }
                              if ((pWVar3->m_Items[(int)uVar4] ==
                                   (World_MapGeneration_CustomTiles_TerrainTileMapData_o *)0x0) ||
                                 (pUVar1 = (pWVar3->m_Items[(int)uVar4]->fields)._decorationsTilemap
                                 , pUVar1 == (UnityEngine_Tilemaps_Tilemap_o *)0x0)) break;
                              aUStack_38[0].m_X = (tilePos3->fields).m_X;
                              aUStack_38[0].m_Y = (tilePos3->fields).m_Y;
                              aUStack_38[0].m_Z = (tilePos3->fields).m_Z;
                              UnityEngine_Tilemaps_Tilemap__SetTile
                                        (pUVar1,(UnityEngine_Vector3Int_o *)aUStack_38,
                                         (UnityEngine_Tilemaps_TileBase_o *)0x0);
                              uVar4 = uVar4 + 1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806291a4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x62e980


float World_MapGeneration_MapGenerator__GetWaterPenaltySpeedImpact
                (World_MapGeneration_MapGenerator_o *__this,float waterDepthInfluence,
                MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  __this_00 = this->_waterDepthInfluenceToWaterSpeedImpact;
  if (__this_00 == (UnityEngine_AnimationCurve_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar2 = (float)(*pcVar1)();
    return fVar2;
  }
  fVar2 = UnityEngine_AnimationCurve__Evaluate(__this_00,waterDepthInfluence);
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    return fVar2;
  }
  return 0.0;
}


// RVA 0x62e500


int32_t World_MapGeneration_MapGenerator__GetTerrainBiomeDepth
                  (World_MapGeneration_MapGenerator_o *__this,
                  World_MapGeneration_GridCellId_o gridCellId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ulong__int__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  int32_t aiStackX_20 [2];
  
  if (DAT_184bde025 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ulong__int>_TryGetValue__,
                  gridCellId.fields,0);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    DAT_184bde025 = '\x01';
  }
  aiStackX_20[0] = 0;
  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
  }
  __this_00 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->
              _closestNumTilesToDifferentBiome;
  if (__this_00 != (System_Collections_Generic_Dictionary_ulong__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<ulong__int>__TryGetValue
                      (__this_00,
                       (longlong)gridCellId.fields << 0x20 | (ulonglong)gridCellId.fields >> 0x20,
                       aiStackX_20,
                       _Method_System_Collections_Generic_Dictionary<ulong__int>_TryGetValue__);
    if (!bVar2) {
      iVar3 = World_MapGeneration_MapGenerator__CalculateNumTilesToShore
                        (__this,gridCellId);
      return iVar3;
    }
    return aiStackX_20[0];
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x62e910


float World_MapGeneration_MapGenerator__GetWaterDepth
                (World_MapGeneration_MapGenerator_o *__this,
                World_MapGeneration_GridCellId_o gridCellId,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  
  iVar3 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                    (__this,gridCellId);
  if (iVar3 != 3) {
    return 0.0;
  }
  World_MapGeneration_MapGenerator__GetNumTilesToDifferentBiome(__this,gridCellId)
  ;
  obj = this->_numTilesToShoreToWaterDepth;
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
      lVar1 = (obj->fields).m_Ptr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf1478 == (code *)0x0) {
        _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
      }
                                              fVar4 = (float)(*_DAT_184bf1478)(lVar1);
      return fVar4;
    }
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar4 = (float)(*pcVar2)();
    return fVar4;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x62db60


int32_t World_MapGeneration_MapGenerator__GetNumTilesToDifferentBiome
                  (World_MapGeneration_MapGenerator_o *__this,
                  World_MapGeneration_GridCellId_o gridCellId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ulong__int__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  int32_t aiStackX_20 [2];
  
  aiStackX_20[0] = 0;
  if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
  }
  __this_00 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->
              _closestNumTilesToDifferentBiome;
  if (__this_00 != (System_Collections_Generic_Dictionary_ulong__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<ulong__int>__TryGetValue
                      (__this_00,
                       (longlong)gridCellId.fields << 0x20 | (ulonglong)gridCellId.fields >> 0x20,
                       aiStackX_20,
                       _Method_System_Collections_Generic_Dictionary<ulong__int>_TryGetValue__);
    if (!bVar2) {
      iVar3 = World_MapGeneration_MapGenerator__CalculateNumTilesToShore
                        (__this,gridCellId);
      return iVar3;
    }
    return aiStackX_20[0];
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6278f0


int32_t World_MapGeneration_MapGenerator__CalculateNumTilesToShore
                  (World_MapGeneration_MapGenerator_o *__this,
                  World_MapGeneration_GridCellId_o originGridCellId,MethodInfo *method)

{
  System_Collections_Generic_HashSet_ulong__o *pSVar1;
  System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *pSVar2;
  System_Collections_Generic_Dictionary_ulong__int__o *__this_00;
  code *pcVar3;
  World_MapGeneration_GridCellId_o currentGridCellId;
  int iVar4;
  int32_t iVar5;
  int32_t iVar6;
  int iVar7;
  int32_t value;
  int distanceToOrigin;
  ulonglong item;
  World_MapGeneration_MapGenerator_TerrainBiomeDepthNode_o WStack_38;
  
  if (DAT_184bde026 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ulong__int>_set_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ulong>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ulong>_Clear__);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_Dequeue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_Enqueue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_get_Count__
                 );
    DAT_184bde026 = '\x01';
  }
  iVar4 = FUN_1805db360(this->_waterDepthOfMaxTilesToShore,0);
  if (10 < iVar4) {
    iVar4 = 10;
  }
  pSVar1 = this->_reusableTilesAlreadyBeingChecked;
  if (pSVar1 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
    item = (longlong)originGridCellId.fields << 0x20 | (ulonglong)originGridCellId.fields >> 0x20;
    System_Collections_Generic_HashSet<ulong>__System_Collections_Generic_ICollection<T>_Add
              (pSVar1,item,_Method_System_Collections_Generic_HashSet<ulong>_Add__);
    iVar5 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                      (__this,originGridCellId);
    pSVar2 = this->_openTerrainBiomeDepthNodesToCheck;
    WStack_38.fields.GridCellId.fields = originGridCellId.fields;
    if (pSVar2 != (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *)0x0) {
      WStack_38.fields.DistanceFromOrigin = 0;
      System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>__Enqueue
                (pSVar2,&WStack_38,
                 _Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_Enqueue__
                );
      pSVar2 = this->_openTerrainBiomeDepthNodesToCheck;
      iVar7 = iVar4;
      while (pSVar2 != (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *)0x0
            ) {
        value = iVar7;
        if ((pSVar2->fields)._size < 1) {
LAB_180627baa:
          if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
          }
          __this_00 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->
                      _closestNumTilesToDifferentBiome;
          if (__this_00 != (System_Collections_Generic_Dictionary_ulong__int__o *)0x0) {
            System_Collections_Generic_Dictionary<ulong__int>__set_Item
                      (__this_00,item,value,
                       _Method_System_Collections_Generic_Dictionary<ulong__int>_set_Item__);
            pSVar1 = this->_reusableTilesAlreadyBeingChecked;
            if (pSVar1 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
              System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                        ((System_Collections_Generic_HashSet_T__o *)pSVar1,
                         _Method_System_Collections_Generic_HashSet<ulong>_Clear__);
              pSVar2 = this->_openTerrainBiomeDepthNodesToCheck;
              if (pSVar2 != (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o
                             *)0x0) {
                System_Collections_Generic_Queue<char>__Clear
                          (pSVar2,
                           _Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_Clear__
                          );
                return value;
              }
            }
          }
          break;
        }
        pSVar2 = this->_openTerrainBiomeDepthNodesToCheck;
        if (pSVar2 == (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *)0x0)
        break;
        System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>__Dequeue
                  (&WStack_38,pSVar2,
                   _Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_Dequeue__
                  );
        value = WStack_38.fields.DistanceFromOrigin;
        currentGridCellId.fields = WStack_38.fields.GridCellId.fields;
        if (WStack_38.fields.DistanceFromOrigin < iVar7) {
          iVar6 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                            (__this,(World_MapGeneration_GridCellId_o)
                                    WStack_38.fields.GridCellId.fields);
          if (iVar6 == iVar5) {
            distanceToOrigin = value + 1;
            if (distanceToOrigin <= iVar4) {
              World_MapGeneration_MapGenerator__TryEnqueueShoreNode
                        (__this,(World_MapGeneration_GridCellId_o)currentGridCellId.fields,-1,1,
                         distanceToOrigin);
              World_MapGeneration_MapGenerator__TryEnqueueShoreNode
                        (__this,(World_MapGeneration_GridCellId_o)currentGridCellId.fields,0,1,
                         distanceToOrigin);
              World_MapGeneration_MapGenerator__TryEnqueueShoreNode
                        (__this,(World_MapGeneration_GridCellId_o)currentGridCellId.fields,1,1,
                         distanceToOrigin);
              World_MapGeneration_MapGenerator__TryEnqueueShoreNode
                        (__this,(World_MapGeneration_GridCellId_o)currentGridCellId.fields,-1,0,
                         distanceToOrigin);
              World_MapGeneration_MapGenerator__TryEnqueueShoreNode
                        (__this,(World_MapGeneration_GridCellId_o)currentGridCellId.fields,1,0,
                         distanceToOrigin);
              World_MapGeneration_MapGenerator__TryEnqueueShoreNode
                        (__this,(World_MapGeneration_GridCellId_o)currentGridCellId.fields,-1,-1,
                         distanceToOrigin);
              World_MapGeneration_MapGenerator__TryEnqueueShoreNode
                        (__this,(World_MapGeneration_GridCellId_o)currentGridCellId.fields,0,-1,
                         distanceToOrigin);
              World_MapGeneration_MapGenerator__TryEnqueueShoreNode
                        (__this,(World_MapGeneration_GridCellId_o)currentGridCellId.fields,1,-1,
                         distanceToOrigin);
            }
          }
          else {
            iVar7 = value;
            if (value == 1) goto LAB_180627baa;
          }
        }
        pSVar2 = this->_openTerrainBiomeDepthNodesToCheck;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x6357d0


void World_MapGeneration_MapGenerator__TryEnqueueShoreNode
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_GridCellId_o currentGridCellId,int32_t xOffset,int32_t yOffset,
               int32_t distanceToOrigin,MethodInfo *method)

{
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iStackX_14;
  World_MapGeneration_MapGenerator_TerrainBiomeDepthNode_o aWStack_38 [2];
  
  if (DAT_184bde027 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ulong>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_Enqueue__
                 );
    DAT_184bde027 = '\x01';
  }
  __this_00 = this->_reusableTilesAlreadyBeingChecked;
  if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
    iStackX_14 = currentGridCellId.fields.Y;
    iVar3 = currentGridCellId.fields.X + xOffset;
    bVar2 = System_Collections_Generic_HashSet<ulong>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,CONCAT44(iVar3,yOffset + iStackX_14),
                       _Method_System_Collections_Generic_HashSet<ulong>_Add__);
    if (bVar2) {
      __this_01 = this->_openTerrainBiomeDepthNodesToCheck;
      aWStack_38[0].fields.GridCellId.fields.Y = yOffset + iStackX_14;
      aWStack_38[0].fields.GridCellId.fields.X = iVar3;
      if (__this_01 == (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *)0x0
         ) goto LAB_180635883;
      aWStack_38[0].fields.DistanceFromOrigin = distanceToOrigin;
      System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>__Enqueue
                (__this_01,aWStack_38,
                 _Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_Enqueue__
                );
    }
    return;
  }
LAB_180635883:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x634290


int32_t World_MapGeneration_MapGenerator__RunPriorityBasedUpdate_GridCellDepth
                  (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_GridCellId__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  World_MapGeneration_GridCellId_o originGridCellId;
  
  __this_00 = this->_remainingGridCellsToCalculateTerrainDepthFor;
  if (__this_00 != (System_Collections_Generic_Queue_GridCellId__o *)0x0) {
    if ((__this_00->fields)._size < 1) {
      return 0;
    }
    originGridCellId =
         System_Collections_Generic_Queue<GridCellId>__Dequeue
                   (__this_00,_Method_System_Collections_Generic_Queue<GridCellId>_Dequeue__);
    World_MapGeneration_MapGenerator__CalculateNumTilesToShore
              (__this,originGridCellId);
    return 1;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x627c50


void World_MapGeneration_MapGenerator__CalculateWaterDepthForRegions
               (World_MapGeneration_MapGenerator_o *__this,
               System_Collections_Generic_List_RegionId__o *activeRegionPositions,MethodInfo *method
               )

{
  code *pcVar1;
  World_MapGeneration_Regions_RegionId_o region;
  int index;
  
  index = 0;
  if (activeRegionPositions != (System_Collections_Generic_List_RegionId__o *)0x0) {
    for (; index < (activeRegionPositions->fields)._size; index = index + 1) {
      region.fields =
           (World_MapGeneration_Regions_RegionId_Fields)
           System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)activeRegionPositions,index,
                      _Method_System_Collections_Generic_List<RegionId>_get_Item__);
      World_MapGeneration_MapGenerator__TryQueueWaterDepthCalculationsForRegion
                (__this,region);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6359a0


void World_MapGeneration_MapGenerator__TryQueueWaterDepthCalculationsForRegion
               (World_MapGeneration_MapGenerator_o *__this,
               World_MapGeneration_Regions_RegionId_o region,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_HashSet_RegionId__o *__this_00;
  System_Collections_Generic_Queue_GridCellId__o *__this_01;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int val1;
  int val1_00;
  World_MapGeneration_GridCellId_o WStackX_8;
  int iStackX_14;
  
  __this_00 = this->_regionIdsInitialisedAsActive;
  if (__this_00 != (System_Collections_Generic_HashSet_RegionId__o *)0x0) {
    bVar4 = System_Collections_Generic_HashSet<RegionId>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,region,_Method_System_Collections_Generic_HashSet<RegionId>_Add__);
    if (bVar4) {
      iStackX_14 = region.fields.Y;
      iVar1 = this->_regionWidth;
      iVar2 = this->_regionHeight;
      val1 = region.fields.X * this->_regionWidth - this->_halfRegionWidth;
      val1_00 = iStackX_14 * this->_regionHeight - this->_halfRegionHeight;
      WStackX_8.fields.X = System_Math__Min(val1,iVar1 + -1 + val1);
      while( true ) {
        iVar5 = System_Math__Max(val1,val1 + iVar1 + -1);
        if (iVar5 < WStackX_8.fields.X) break;
        WStackX_8.fields.Y = System_Math__Min(val1_00,iVar2 + -1 + val1_00);
        while( true ) {
          iVar5 = System_Math__Max(val1_00,val1_00 + iVar2 + -1);
          if (iVar5 < WStackX_8.fields.Y) break;
          __this_01 = this->_remainingGridCellsToCalculateTerrainDepthFor;
          if (__this_01 == (System_Collections_Generic_Queue_GridCellId__o *)0x0)
          goto code_r0x000180635bca;
          System_Collections_Generic_Queue<GridCellId>__Enqueue
                    (__this_01,WStackX_8,
                     _Method_System_Collections_Generic_Queue<GridCellId>_Enqueue__);
          WStackX_8.fields.Y = WStackX_8.fields.Y + 1;
        }
        WStackX_8.fields.X = WStackX_8.fields.X + 1;
      }
    }
    return;
  }
code_r0x000180635bca:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6360c0


void World_MapGeneration_MapGenerator___ctor
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Func_float__o *valueFactory;
  System_Lazy_float__o *__this_01;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar1;
  System_Collections_Generic_HashSet_RegionId__o *pSVar2;
  System_Collections_Generic_List_GridCellId__o *__this_02;
  System_Collections_Generic_List_ISpawningClearRadius__o *__this_03;
  System_Collections_Generic_IEqualityComparer_TKey__o *pSVar3;
  System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *__this_04;
  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o *__this_05;
  System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o *__this_06;
  System_Collections_Generic_List_KeyValuePair_EPointOfInterest__float___o *__this_07;
  System_Collections_Generic_List_KeyValuePair_MapElementSpawnableWrapper__float___o *__this_08;
  System_Collections_Generic_HashSet_GridCellId__o *pSVar4;
  System_Collections_Generic_HashSet_EPointOfInterest__o *__this_09;
  System_Collections_Generic_Dictionary_ETerrainType__ESurroundingTilesDirection__o *__this_10;
  System_Collections_Generic_Stack_BindingRestrictions_TestBuilder_AndNode__o *__this_11;
  System_Configuration_ConfigurationCollectionAttribute_o *pSVar5;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar6;
  System_Collections_Generic_Dictionary_GridCellId__int__o *__this_12;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar7;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_13;
  System_Collections_Generic_List_Region__o *__this_14;
  System_Collections_Generic_Dictionary_RegionId__Region__o *__this_15;
  System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *__this_16;
  System_Collections_Generic_HashSet_object__o *__this_17;
  UnityEngine_AnimationCurve_o *pUVar8;
  System_Collections_Generic_HashSet_ulong__o *__this_18;
  System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *__this_19;
  System_Collections_Generic_Queue_GridCellId__o *__this_20;
  MethodInfo *pMVar9;
  uint auStackX_8 [4];
  undefined1 auStackX_18 [8];
  undefined1 auStackX_20 [8];
  undefined1 uStack_28;
  undefined1 auStack_27 [15];
  
  if (cRam0000000184bde02b == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>__ctor__);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_CreatePatchesPriorityBasedHack_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GridCellId__int>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<RegionId__Region>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<RegionId__Region>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<GridCellId__int>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<uint>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<uint>_TypeInfo);
    il2cpp_init_metadata(&FastEnumEqualityComparer<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&System_Func<float>_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_GridCellDepthPriorityBasedHack_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_GridCellIdEqualityComparer_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ASpawner>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ulong>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<GridCellId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<RegionId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EPointOfInterest>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<RegionId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EPointOfInterest>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<ASpawner>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<ulong>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<GridCellId>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<RegionId>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Lazy<float>__ctor__);
    il2cpp_init_metadata(&System_Lazy<float>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISpawningClearRadius>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAdditionalMapElementsSpawner>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Region>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<Region>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<RegionId>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<ISpawningClearRadius>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<IAdditionalMapElementsSpawner>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<GridCellId>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<GridCellId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Queue<GridCellId>_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_Regions_RegionIdEqualityComparer_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<GridCellId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Stack<GridCellId>_TypeInfo);
    il2cpp_init_metadata(&Method_World_MapGeneration_MapGenerator_<>c_<_ctor>b__275_0__);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_<>c_TypeInfo);
    il2cpp_init_metadata(&Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo);
    cRam0000000184bde02b = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  this->_forceSpawnFoodSpawnerWithinDistanceRangeOfPlayerOnStartingX.fields =
       (UnityEngine_Vector2Int_Fields)0x400000002;
  this->_patchesDensity = 0.6;
  this->_numCellsAboveBelowPlayerToCreate = 5;
  this->_numCellsToSidesOfPlayerToCreate = 8;
  this->_regionWidth = 0xf;
  this->_regionHeight = 0x18;
  auStackX_8[0] = 2;
  auStackX_8[1] = 4;
  this->_forceSpawnFoodSpawnerWithinDistanceRangeOfPlayerOnStartingY.fields =
       (UnityEngine_Vector2Int_Fields)0x400000002;
  if (*(int *)&(World_MapGeneration_MapGenerator_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  valueFactory = World_MapGeneration_MapGenerator_<>c_TypeInfo->static_fields->__9__275_0;
  if (valueFactory == (System_Func_float__o *)0x0) {
    if (*(int *)&(World_MapGeneration_MapGenerator_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60();
    }
    valueFactory = (System_Func_float__o *)func_0x00018044fd60(System_Func<float>_TypeInfo);
    System_Func<double>___ctor();
    World_MapGeneration_MapGenerator_<>c_TypeInfo->static_fields->__9__275_0 = valueFactory;
    func_0x00018044ee10(&World_MapGeneration_MapGenerator_<>c_TypeInfo->static_fields->__9__275_0,
                        valueFactory);
  }
  __this_01 = (System_Lazy_float__o *)func_0x00018044fd60(System_Lazy<float>_TypeInfo);
  System_Lazy<float>___ctor
            (__this_01,(System_Func_T__o *)valueFactory,_Method_System_Lazy<float>__ctor__);
  this->GridCellSafeRadius = __this_01;
  func_0x00018044ee10(&this->GridCellSafeRadius,__this_01);
  auStackX_8[0] = auStackX_8[0] & 0xffffff00;
  pSVar1 = (System_Collections_Generic_IEqualityComparer_T__o *)
           func_0x00018044ede0(World_MapGeneration_Regions_RegionIdEqualityComparer_TypeInfo,
                               auStackX_8);
  pSVar2 = (System_Collections_Generic_HashSet_RegionId__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<RegionId>_TypeInfo);
  System_Collections_Generic_HashSet<RegionId>___ctor
            (pSVar2,pSVar1,_Method_System_Collections_Generic_HashSet<RegionId>__ctor__);
  this->_regionsExplored = pSVar2;
  func_0x00018044ee10(&this->_regionsExplored,pSVar2);
  __this_02 = (System_Collections_Generic_List_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->_reusableGridCells = __this_02;
  func_0x00018044ee10(&this->_reusableGridCells,__this_02);
  __this_03 = (System_Collections_Generic_List_ISpawningClearRadius__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ISpawningClearRadius>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<ISpawningClearRadius>__ctor__);
  this->_reusableSpawnedElements = __this_03;
  func_0x00018044ee10(&this->_reusableSpawnedElements,__this_03);
  auStackX_18[0] = 0;
  pSVar3 = (System_Collections_Generic_IEqualityComparer_TKey__o *)
           func_0x00018044ede0(FastEnumEqualityComparer<ETerrainType>_TypeInfo,auStackX_18);
  __this_04 = (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_04,pSVar3,
             _Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>__ctor__);
  this->_reusableTerrainTypesInRegion = __this_04;
  func_0x00018044ee10(&this->_reusableTerrainTypesInRegion,__this_04);
  __this_05 = (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__float___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_05,
             _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__float>>__ctor__);
  this->_resuableAllowedEnemyTypeSpawnRates = __this_05;
  func_0x00018044ee10(&this->_resuableAllowedEnemyTypeSpawnRates,__this_05);
  __this_06 = (System_Collections_Generic_List_KeyValuePair_EEnemyRank__float___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_06,
             _Method_System_Collections_Generic_List<KeyValuePair<EEnemyRank__float>>__ctor__);
  this->_resuableEnemyRankRates = __this_06;
  func_0x00018044ee10(&this->_resuableEnemyRankRates,__this_06);
  __this_07 = (System_Collections_Generic_List_KeyValuePair_EPointOfInterest__float___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_07,
             _Method_System_Collections_Generic_List<KeyValuePair<EPointOfInterest__float>>__ctor__)
  ;
  this->_reusableAllowedPoiTypeSpawnRates = __this_07;
  func_0x00018044ee10(&this->_reusableAllowedPoiTypeSpawnRates,__this_07);
  __this_08 = (System_Collections_Generic_List_KeyValuePair_MapElementSpawnableWrapper__float___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_08,
             _Method_System_Collections_Generic_List<KeyValuePair<MapElementSpawnableWrapper__float>>__ctor__
            );
  this->_reusableAllowedMapElementsSpawnRates = __this_08;
  func_0x00018044ee10(&this->_reusableAllowedMapElementsSpawnRates,__this_08);
  this->_ForceStartingSafeAreaToBeGrass_k__BackingField = true;
  this->_forcedStartingArea = 1;
  pSVar4 = (System_Collections_Generic_HashSet_GridCellId__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<GridCellId>_TypeInfo);
  System_Collections_Generic_HashSet<GridCellId>___ctor
            (pSVar4,_Method_System_Collections_Generic_HashSet<GridCellId>__ctor__);
  this->_tilesNoLongerAllowedDecorations = pSVar4;
  func_0x00018044ee10(&this->_tilesNoLongerAllowedDecorations,pSVar4);
  __this_09 = (System_Collections_Generic_HashSet_EPointOfInterest__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EPointOfInterest>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_09,
             _Method_System_Collections_Generic_HashSet<EPointOfInterest>__ctor__);
  this->_bannedPois = __this_09;
  func_0x00018044ee10(&this->_bannedPois,__this_09);
  __this_10 = (System_Collections_Generic_Dictionary_ETerrainType__ESurroundingTilesDirection__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_10,
             _Method_System_Collections_Generic_Dictionary<ETerrainType__ESurroundingTilesDirection>__ctor__
            );
  this->_reusableSurroundingTerrainCellMappings = __this_10;
  func_0x00018044ee10(&this->_reusableSurroundingTerrainCellMappings,__this_10);
  __this_11 = (System_Collections_Generic_Stack_BindingRestrictions_TestBuilder_AndNode__o *)
              func_0x00018044fd60(System_Collections_Generic_Stack<GridCellId>_TypeInfo);
  pMVar9 = _Method_System_Collections_Generic_Stack<GridCellId>__ctor__;
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            (__this_11,0x5dc,
             (MethodInfo_1141EE0 *)_Method_System_Collections_Generic_Stack<GridCellId>__ctor__);
  this->_visualTerrainGridCellsToCreate =
       (System_Collections_Generic_Stack_GridCellId__o *)__this_11;
  func_0x00018044ee10(&this->_visualTerrainGridCellsToCreate,__this_11);
  pSVar4 = (System_Collections_Generic_HashSet_GridCellId__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<GridCellId>_TypeInfo);
  System_Collections_Generic_HashSet<GridCellId>___ctor
            (pSVar4,_Method_System_Collections_Generic_HashSet<GridCellId>__ctor__);
  this->_reusablePatchGridCellsToAvoidFloodFilling = pSVar4;
  func_0x00018044ee10(&this->_reusablePatchGridCellsToAvoidFloodFilling);
  pSVar5 = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(
                              World_MapGeneration_MapGenerator_CreatePatchesPriorityBasedHack_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (pSVar5,(System_Type_o *)0x0,pMVar9);
  this->_createPatchesPriorityBasedHack =
       (World_MapGeneration_MapGenerator_CreatePatchesPriorityBasedHack_o *)pSVar5;
  func_0x00018044ee10(&this->_createPatchesPriorityBasedHack,pSVar5);
  pSVar6 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<RegionId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar6,0x14,_Method_System_Collections_Generic_List<RegionId>__ctor__);
  this->_regionIdsNeedingPatchVisuals =
       (System_Collections_Generic_List_RegionId__o *)pSVar6;
  func_0x00018044ee10(&this->_regionIdsNeedingPatchVisuals,pSVar6);
  this->_decorationsDensity = 0.3;
  auStackX_20[0] = 0;
  pSVar3 = (System_Collections_Generic_IEqualityComparer_TKey__o *)
           func_0x00018044ede0(World_MapGeneration_GridCellIdEqualityComparer_TypeInfo,auStackX_20);
  __this_12 = (System_Collections_Generic_Dictionary_GridCellId__int__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<GridCellId__int>_TypeInfo);
  System_Collections_Generic_Dictionary<GridCellId__int>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_12,pSVar3,
             _Method_System_Collections_Generic_Dictionary<GridCellId__int>__ctor__);
  this->_gridCellsInBlockingBramble = __this_12;
  func_0x00018044ee10(&this->_gridCellsInBlockingBramble,__this_12);
  pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<uint>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar7,_Method_Helpers_Events_Event<uint>__ctor__);
  this->BlockingBrambleCreated = (Helpers_Events_Event_uint__o *)pHVar7;
  func_0x00018044ee10(&this->BlockingBrambleCreated,pHVar7);
  pHVar7 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<uint>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar7,_Method_Helpers_Events_Event<uint>__ctor__);
  this->BlockingBrambleDestroyed = (Helpers_Events_Event_uint__o *)pHVar7;
  func_0x00018044ee10(&this->BlockingBrambleDestroyed,pHVar7);
  __this_13 = (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<uint__GlyphPairAdjustmentRecord>___ctor
            (__this_13,
             _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>__ctor__
            );
  this->_cellsAssociatedWithBlockingBramble = __this_13;
  func_0x00018044ee10(&this->_cellsAssociatedWithBlockingBramble,__this_13);
  __this_14 = (System_Collections_Generic_List_Region__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Region>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_14,
             _Method_System_Collections_Generic_List<Region>__ctor__);
  this->_regionsNeedingUpdating = __this_14;
  func_0x00018044ee10(&this->_regionsNeedingUpdating,__this_14);
  uStack_28 = 0;
  pSVar3 = (System_Collections_Generic_IEqualityComparer_TKey__o *)
           func_0x00018044ede0(World_MapGeneration_Regions_RegionIdEqualityComparer_TypeInfo,
                               &uStack_28);
  __this_15 = (System_Collections_Generic_Dictionary_RegionId__Region__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<RegionId__Region>_TypeInfo);
  System_Collections_Generic_Dictionary<RegionId__object>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_15,pSVar3,
             _Method_System_Collections_Generic_Dictionary<RegionId__Region>__ctor__);
  this->_regionMap = __this_15;
  func_0x00018044ee10(&this->_regionMap,__this_15);
  __this_16 = (System_Collections_Generic_List_IAdditionalMapElementsSpawner__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<IAdditionalMapElementsSpawner>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_16,
             _Method_System_Collections_Generic_List<IAdditionalMapElementsSpawner>__ctor__);
  this->_additionalSpawnedObjects = __this_16;
  func_0x00018044ee10(&this->_additionalSpawnedObjects,__this_16);
  auStack_27[0] = 0;
  pSVar1 = (System_Collections_Generic_IEqualityComparer_T__o *)
           func_0x00018044ede0(World_MapGeneration_Regions_RegionIdEqualityComparer_TypeInfo,
                               auStack_27);
  pSVar2 = (System_Collections_Generic_HashSet_RegionId__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<RegionId>_TypeInfo);
  System_Collections_Generic_HashSet<RegionId>___ctor
            (pSVar2,pSVar1,_Method_System_Collections_Generic_HashSet<RegionId>__ctor__);
  this->_allActiveRegionsHashSet = pSVar2;
  func_0x00018044ee10(&this->_allActiveRegionsHashSet,pSVar2);
  __this_17 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<ASpawner>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_17,_Method_System_Collections_Generic_HashSet<ASpawner>__ctor__);
  this->_remainingInitialSpawnersBeingPrepared =
       (System_Collections_Generic_HashSet_ASpawner__o *)__this_17;
  func_0x00018044ee10(&this->_remainingInitialSpawnersBeingPrepared,__this_17);
  pSVar6 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>_TypeInfo
                              );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar6,0x32,
             _Method_System_Collections_Generic_List<KeyValuePair<RegionId__ERegionState>>__ctor__);
  this->_remainingRegionsToSetState =
       (System_Collections_Generic_List_KeyValuePair_RegionId__ERegionState___o *)pSVar6;
  func_0x00018044ee10(&this->_remainingRegionsToSetState,pSVar6);
  pUVar8 = UnityEngine_AnimationCurve__Linear(0.0,0.0,5.0,1.0);
  this->_numTilesToShoreToWaterDepth = pUVar8;
  func_0x00018044ee10(&this->_numTilesToShoreToWaterDepth,pUVar8);
  pUVar8 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.0);
  this->_waterDepthInfluenceToWaterSpeedImpact = pUVar8;
  func_0x00018044ee10(&this->_waterDepthInfluenceToWaterSpeedImpact,pUVar8);
  if (*(int *)&(Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_IEqualityComparer_T__o *)
           Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo->static_fields->Instance;
  __this_18 = (System_Collections_Generic_HashSet_ulong__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<ulong>_TypeInfo);
  System_Collections_Generic_HashSet<ulong>___ctor
            (__this_18,pSVar1,_Method_System_Collections_Generic_HashSet<ulong>__ctor__);
  this->_reusableTilesAlreadyBeingChecked = __this_18;
  func_0x00018044ee10(&this->_reusableTilesAlreadyBeingChecked,__this_18);
  __this_19 = (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>_TypeInfo
                                 );
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Collections_Generic_Stack_BindingRestrictions_TestBuilder_AndNode__o *)
             __this_19,100,
             _Method_System_Collections_Generic_Queue<MapGenerator_TerrainBiomeDepthNode>__ctor__);
  this->_openTerrainBiomeDepthNodesToCheck = __this_19;
  func_0x00018044ee10(&this->_openTerrainBiomeDepthNodesToCheck,__this_19);
  __this_20 = (System_Collections_Generic_Queue_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_Queue<GridCellId>_TypeInfo);
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Collections_Generic_Stack_BindingRestrictions_TestBuilder_AndNode__o *)
             __this_20,0x1cb7,_Method_System_Collections_Generic_Queue<GridCellId>__ctor__);
  this->_remainingGridCellsToCalculateTerrainDepthFor = __this_20;
  func_0x00018044ee10(&this->_remainingGridCellsToCalculateTerrainDepthFor,__this_20);
  pSVar2 = (System_Collections_Generic_HashSet_RegionId__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<RegionId>_TypeInfo);
  pMVar9 = _Method_System_Collections_Generic_HashSet<RegionId>__ctor__;
  System_Collections_Generic_HashSet<RegionId>___ctor
            (pSVar2,0x14,
             (MethodInfo_1C29590 *)_Method_System_Collections_Generic_HashSet<RegionId>__ctor__);
  this->_regionIdsInitialisedAsActive = pSVar2;
  func_0x00018044ee10(&this->_regionIdsInitialisedAsActive);
  pSVar5 = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(
                              World_MapGeneration_MapGenerator_GridCellDepthPriorityBasedHack_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (pSVar5,(System_Type_o *)0x0,pMVar9);
  this->_gridCellDepthPriorityBasedHack =
       (World_MapGeneration_MapGenerator_GridCellDepthPriorityBasedHack_o *)pSVar5;
  func_0x00018044ee10(&this->_gridCellDepthPriorityBasedHack,pSVar5);
  AMonoBehaviourSingleton<object>___ctor
            ((UnityEngine_U2D_SpriteShapeRenderer_o *)__this,
             _Method_AMonoBehaviourSingleton<MapGenerator>__ctor__);
  return;
}


// RVA 0x635f20


void World_MapGeneration_MapGenerator___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_MapGeneration_MapGenerator_StaticFields *pWVar3;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bde02c == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ulong__int>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__TileBase__>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<int__TileBase__>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<ulong__int>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_TypeInfo
                 );
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    il2cpp_init_metadata(&Helpers_EqualityComparers_ULongFastEqualityComparer_TypeInfo);
    cRam0000000184bde02c = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
            *)func_0x00018044fd60(System_Collections_Generic_Dictionary<int__TileBase__>_TypeInfo);
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this,_Method_System_Collections_Generic_Dictionary<int__TileBase__>__ctor__);
  World_MapGeneration_MapGenerator_TypeInfo->static_fields->_reusableTileBlockArrays =
       (System_Collections_Generic_Dictionary_int__TileBase____o *)__this;
  pWVar3 = World_MapGeneration_MapGenerator_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


