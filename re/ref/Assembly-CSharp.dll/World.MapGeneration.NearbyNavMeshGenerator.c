// RVA 0x638830


int32_t World_MapGeneration_NearbyNavMeshGenerator__get_FrameLastRebuiltNavMesh(MethodInfo *method)

{
  if (*(int *)&(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo);
  }
  return World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->
         _FrameLastRebuiltNavMesh_k__BackingField;
}


// RVA 0x638910


void World_MapGeneration_NearbyNavMeshGenerator__set_FrameLastRebuiltNavMesh
               (int32_t value,MethodInfo *method)

{
  if (*(int *)&(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo);
  }
  World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->
  _FrameLastRebuiltNavMesh_k__BackingField = value;
  return;
}


// RVA 0x638880


bool World_MapGeneration_NearbyNavMeshGenerator__get_IsFrameWhenRebuilt(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Time__get_frameCount();
  return iVar1 == World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->
                  _FrameLastRebuiltNavMesh_k__BackingField;
}


// RVA 0x6384b0


void World_MapGeneration_NearbyNavMeshGenerator__Start
               (World_MapGeneration_NearbyNavMeshGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  TriggerWhenReadyEvent_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  DynamicPriorityUpdater_PriorityUpdateManager_o *__this_02;
  System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *pSVar3;
  System_Object_array *pSVar4;
  code *pcVar5;
  bool bVar6;
  System_Action_o *callback;
  System_Action_T0__T1__T2__T3__o *listener;
  longlong lVar7;
  System_Collections_Generic_List_object__o *pSVar8;
  
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  bVar6 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__HasFlag
                    (_Str__DisablePhysicsSyncTransforms,false);
  this->_allowPhysicsSyncTransforms = !bVar6;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (TriggerWhenReadyEvent_o *)0x0) {
    TriggerWhenReadyEvent__TriggerWhenReady(__this_00,callback);
    __this_01 = this->_eventBinder;
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_01,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      __this_02 = (DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar7 + 0xb8);
      if (__this_02 != (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) {
        if (cRam0000000184bdf24c == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                        ,__this,0x4b,0);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_set_Item__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>_Add__);
          cRam0000000184bdf24c = '\x01';
        }
        pSVar3 = (__this_02->fields)._updateablePriorityMappings;
        if (pSVar3 != (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o
                       *)0x0) {
          bVar6 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                             (Il2CppObject *)__this,
                             (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                              *)&stack0x00000008,
                             _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                            );
          if (bVar6) {
            if (cRam0000000184bdf24d == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                           );
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
              cRam0000000184bdf24d = '\x01';
            }
            pSVar3 = (__this_02->fields)._updateablePriorityMappings;
            if (pSVar3 == (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o
                           *)0x0) {
code_r0x00018080738c:
              /*NullRef*/ THROW();
              return;
            }
            bVar6 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                               (Il2CppObject *)__this,
                               (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                                *)&stack0x00000010,
                               _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                              );
            if (bVar6) {
              pSVar3 = (__this_02->fields)._updateablePriorityMappings;
              if (pSVar3 == (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o
                             *)0x0) goto code_r0x00018080738c;
              System_Collections_Generic_Dictionary<object__bool>__Remove
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                         (Il2CppObject *)__this,
                         _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                        );
              pSVar8 = (System_Collections_Generic_List_object__o *)
                       (__this_02->fields)._lowestPriorityUpdatables;
              if (pSVar8 != (System_Collections_Generic_List_object__o *)0x0) {
                System_Collections_Generic_List<object>__Remove
                          (pSVar8,(Il2CppObject *)__this,
                           _Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
              }
            }
          }
          pSVar3 = (__this_02->fields)._updateablePriorityMappings;
          if (pSVar3 != (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o
                         *)0x0) {
            System_Collections_Generic_Dictionary<object__Int32Enum>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                       (Il2CppObject *)__this,0x4b,
                       _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_set_Item__
                      );
            pSVar8 = (System_Collections_Generic_List_object__o *)
                     DynamicPriorityUpdater_PriorityUpdateManager__GetUpdateableList
                               (__this_02,0x4b);
            lVar7 = _Method_System_Collections_Generic_List<IPriorityUpdatable>_Add__;
            if (pSVar8 != (System_Collections_Generic_List_object__o *)0x0) {
              piVar1 = &(pSVar8->fields)._version;
              *piVar1 = *piVar1 + 1;
              pSVar4 = (pSVar8->fields)._items;
              if (pSVar4 != (System_Object_array *)0x0) {
                uVar2 = (pSVar8->fields)._size;
                if ((uint)pSVar4->max_length <= uVar2) {
                  System_Collections_Generic_List<object>__AddWithResize
                            (pSVar8,(Il2CppObject *)__this,
                             *(MethodInfo_E9F6C0 **)
                              (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
                  return;
                }
                (pSVar8->fields)._size = uVar2 + 1;
                if ((uint)pSVar4->max_length <= uVar2) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                pSVar4->m_Items[(int)uVar2] = (Il2CppObject *)__this;
                func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,__this);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x636f40


void World_MapGeneration_NearbyNavMeshGenerator__OnDestroy
               (World_MapGeneration_NearbyNavMeshGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  System_Collections_Generic_List_NavMeshBuildSource__o *pSVar3;
  System_Collections_Generic_List_NavMeshBuildMarkup__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  System_Type_o *arg0;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  System_ArgumentException_o *__this_02;
  Il2CppClass *__this_03;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar2 = World_WorldEvents_TypeInfo->static_fields->InitialNavMeshCreated;
  if (pTVar2 != (TriggerWhenReadyEvent_o *)0x0) {
    (*(pTVar2->klass->vtable)._5_FullCleanse.methodPtr)();
    __this_00 = this->_eventBinder;
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_00);
      if (*(int *)&(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo);
      }
      __this_01 = World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->NavMeshUpdated
      ;
      if (__this_01 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_BaseEvent__RemoveAllListeners
                  ((Helpers_Events_BaseEvent_o *)__this_01);
        pSVar3 = this->_buildSources;
        if (pSVar3 != (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar3->fields)._size = 0;
          pSVar4 = this->_buildMarkups;
          if (pSVar4 != (System_Collections_Generic_List_NavMeshBuildMarkup__o *)0x0) {
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar4->fields)._size = 0;
            bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                              (
                              _Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_IsSpawned__
                              );
            if (!bVar6) {
              return;
            }
            lVar7 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_18044d630(lVar7);
            }
            lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_18044d630(lVar7);
            }
            pIVar9 = (Il2CppObject *)**(undefined8 **)(lVar7 + 0xb8);
            if (pIVar9 != (Il2CppObject *)0x0) {
              if (cRam0000000184bdf24d == '\0') {
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                              ,__this,0);
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                             );
                il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
                cRam0000000184bdf24d = '\x01';
              }
              aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
              aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
              aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
              aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
              if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar9[5].monitor ==
                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
code_r0x0001808074b1:
                /*NullRef*/ THROW();
                return;
              }
              bVar6 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                 pIVar9[5].monitor,(Il2CppObject *)__this,
                                 (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                                  *)aSStackX_8,
                                 _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                                );
              if (bVar6) {
                if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar9[5].monitor ==
                    (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
                goto code_r0x0001808074b1;
                System_Collections_Generic_Dictionary<object__bool>__Remove
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                           pIVar9[5].monitor,(Il2CppObject *)__this,
                           _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                          );
                aSStackX_10[0] = aSStackX_8[0];
                if ((int)aSStackX_8[0] < 0x33) {
                  if (aSStackX_8[0] ==
                      (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                       )0x0) {
                    __this_03 = pIVar9[10].klass;
                  }
                  else if (aSStackX_8[0] ==
                           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                            )0xa) {
                    __this_03 = (Il2CppClass *)pIVar9[9].monitor;
                  }
                  else {
                    if (aSStackX_8[0] !=
                        (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                         )0x32) goto DAT_1808074b7;
                    __this_03 = pIVar9[9].klass;
                  }
                }
                else if (aSStackX_8[0] ==
                         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                          )0x4b) {
                  __this_03 = (Il2CppClass *)pIVar9[8].monitor;
                }
                else if (aSStackX_8[0] ==
                         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                          )0x50) {
                  __this_03 = pIVar9[8].klass;
                }
                else {
                  if (aSStackX_8[0] !=
                      (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                       )0x64) {
DAT_1808074b7:
                    arg0 = System_Object__GetType(pIVar9);
                    uVar8 = func_0x00018044faf0(&DynamicPriorityUpdater_EUpdatePriority_TypeInfo);
                    pIVar9 = (Il2CppObject *)func_0x00018044ede0(uVar8,aSStackX_10);
                    pSVar10 = (System_String_o *)
                              func_0x00018044faf0(&Str___0___Unsupported__EUpdatePriority__1_);
                    pSVar10 = System_String__Format
                                        (pSVar10,(Il2CppObject *)arg0,pIVar9);
                    uVar8 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
                    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar8);
                    System_ArgumentException___ctor(__this_02,pSVar10);
                    uVar8 = func_0x00018044faf0(&
                                                Method_DynamicPriorityUpdater_PriorityUpdateManager_GetUpdateableList__
                                               );
                    FUN_18044fd80(__this_02,uVar8);
                    pcVar5 = (code *)swi(3);
                    (*pcVar5)();
                    return;
                  }
                  __this_03 = (Il2CppClass *)pIVar9[7].monitor;
                }
                if (__this_03 != (Il2CppClass *)0x0) {
                  System_Collections_Generic_List<object>__Remove
                            ((System_Collections_Generic_List_object__o *)__this_03,
                             (Il2CppObject *)__this,
                             _Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
                }
              }
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x638490


int32_t World_MapGeneration_NearbyNavMeshGenerator__RunPriorityBasedUpdate
                  (World_MapGeneration_NearbyNavMeshGenerator_o *__this,int32_t numUpdatesThisFrame,
                  MethodInfo *method)

{
  if (this->_needsToRebuildNavMesh != false) {
    World_MapGeneration_NearbyNavMeshGenerator__RebuildNavMesh(__this);
  }
  return 0;
}


// RVA 0x6370d0


void World_MapGeneration_NearbyNavMeshGenerator__OnPlayerSpawned
               (World_MapGeneration_NearbyNavMeshGenerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_Action__o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_o *pHVar3;
  TriggerWhenReadyEvent_o *pTVar4;
  code *pcVar5;
  System_Collections_Generic_List_Action__o *pSVar6;
  Il2CppObject *pIVar7;
  System_Action_o *pSVar8;
  int index;
  
  pHVar2 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(pHVar2,pHVar3,pSVar8,false,1000);
    pHVar2 = this->_eventBinder;
    pHVar3 = World_WorldEvents_TypeInfo->static_fields->ForceRebuildNavMesh;
    pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(pHVar2,pHVar3,pSVar8,false,1000);
      World_MapGeneration_NearbyNavMeshGenerator__RebuildNavMesh(__this);
      World_AI_NavMeshHelper__InitializeNavMeshSettings();
      pTVar4 = World_WorldEvents_TypeInfo->static_fields->InitialNavMeshCreated;
      if (pTVar4 != (TriggerWhenReadyEvent_o *)0x0) {
        if ((pTVar4->fields).super._IsReady_k__BackingField != false) {
          return;
        }
        pSVar6 = (pTVar4->fields)._callbacks;
        index = 0;
        (pTVar4->fields).super._IsReady_k__BackingField = true;
        if (pSVar6 != (System_Collections_Generic_List_Action__o *)0x0) {
          while (__this_00 = (pTVar4->fields)._callbacks, index < (pSVar6->fields)._size) {
            if ((__this_00 == (System_Collections_Generic_List_Action__o *)0x0) ||
               (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)__this_00,index,
                                    _Method_System_Collections_Generic_List<Action>_get_Item__),
               pIVar7 == (Il2CppObject *)0x0)) goto DAT_1805cd1dc;
            (*(code *)pIVar7[1].monitor)(pIVar7[4].klass,pIVar7[2].monitor);
            pSVar6 = (pTVar4->fields)._callbacks;
            index = index + 1;
            if (pSVar6 == (System_Collections_Generic_List_Action__o *)0x0) goto DAT_1805cd1dc;
          }
          if (__this_00 != (System_Collections_Generic_List_Action__o *)0x0) {
            length = (__this_00->fields)._size;
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            (__this_00->fields)._size = 0;
            if (length < 1) {
              return;
            }
            System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
            return;
          }
        }
DAT_1805cd1dc:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6372a0


void World_MapGeneration_NearbyNavMeshGenerator__OnPlayerSwapped
               (World_MapGeneration_NearbyNavMeshGenerator_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Helpers_Events_Event_T0__T1__T2__o *source_00;
  code *pcVar3;
  System_Action_o *listener;
  System_Action_T0__T1__T2__o *listener_00;
  
  if (cRam0000000184bddfbb == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&System_Action<PlayerCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__RegionId__RegionId>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_UnBind<PlayerCharacter>__);
    il2cpp_init_metadata(&Method_World_MapGeneration_NearbyNavMeshGenerator_MarkNavMeshDirty__);
    il2cpp_init_metadata(&Method_World_MapGeneration_NearbyNavMeshGenerator_OnPlayerSwapped__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bddfbb = '\x01';
  }
  if (playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) {
    if ((playerCharacter->fields)._IsDaytimePlayer_k__BackingField != false) {
      return;
    }
    pWVar1 = (playerCharacter->fields).super._gridCellTrackable;
    if (pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
      pHVar2 = this->_eventBinder;
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar1->fields).OnCurrentRegionChanged;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar2,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__RegionId__RegionId>__
                  );
        pHVar2 = this->_eventBinder;
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        source_00 = (Helpers_Events_Event_T0__T1__T2__o *)
                    World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
        listener_00 = (System_Action_T0__T1__T2__o *)
                      func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__UnBind<Int32Enum>
                    (pHVar2,source_00,listener_00,
                     _Method_Helpers_Events_EventBinder_UnBind<PlayerCharacter>__);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x637440


void World_MapGeneration_NearbyNavMeshGenerator__RebuildNavMesh
               (World_MapGeneration_NearbyNavMeshGenerator_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar3;
  World_MapGeneration_Regions_RegionId_Fields regionId;
  NavMeshPlus_Components_NavMeshSurface_o *pNVar4;
  Helpers_Events_Event_o *__this_00;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  longlong lVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_GameObject_o *pUVar10;
  float fVar11;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  aUStack_28[0].x = 0.0;
  aUStack_28[0].y = 0.0;
  fVar11 = 0.0;
  bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar6) {
    pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (pWVar3 = (pWVar2->fields).super._gridCellTrackable,
       pWVar3 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) goto code_r0x000180637762;
    regionId = (pWVar3->fields)._currentRegionId.fields;
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8) ==
        (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x000180637762;
    pUVar9 = World_MapGeneration_MapGenerator__GetWorldPosFromRegionId
                       ((UnityEngine_Vector3_o *)aUStack_28,
                        (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8),
                        (World_MapGeneration_Regions_RegionId_o)regionId);
    uVar1._0_4_ = (pUVar9->fields).x;
    uVar1._4_4_ = (pUVar9->fields).y;
    fVar11 = (pUVar9->fields).z;
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180637762;
    aUStack_28[0]._0_8_ = uVar1;
    aUStack_28[0].z = fVar11;
    UnityEngine_Transform__set_position
              (__this_01,(UnityEngine_Vector3_o *)aUStack_28);
  }
  else {
    uVar1._0_4_ = (float)aUStack_28[0]._0_8_;
    uVar1._4_4_ = SUB84(aUStack_28[0]._0_8_,4);
  }
  if (this->_allowPhysicsSyncTransforms != false) {
    UnityEngine_Physics2D__SyncTransforms();
  }
  if (this->_buildUsingOldWay == false) {
    pNVar4 = this->_oldDefaultNavMeshSurface;
    if (pNVar4 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
      pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pNVar4);
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar10,false);
        pNVar4 = this->_defaultNavMeshSurface;
        if (pNVar4 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
          pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pNVar4);
          if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar10,true);
            aUStack_28[0].y = uVar1._4_4_;
            aUStack_28[0].x = (float)uVar1;
            aUStack_28[0].z = fVar11;
            World_MapGeneration_NearbyNavMeshGenerator__RebuildUsingNewMethod
                      (__this,(UnityEngine_Vector3_o *)aUStack_28);
code_r0x0001806376d1:
            this->_needsToRebuildNavMesh = false;
            iVar7 = UnityEngine_Time__get_frameCount();
            if (*(int *)&(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            if (*(int *)&(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->
            _FrameLastRebuiltNavMesh_k__BackingField = iVar7;
            __this_00 = World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->
                        NavMeshUpdated;
            if (__this_00 != (Helpers_Events_Event_o *)0x0) {
              Helpers_Events_Event__Invoke(__this_00);
            }
            return;
          }
        }
      }
    }
  }
  else {
    pNVar4 = this->_defaultNavMeshSurface;
    if (pNVar4 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
      pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pNVar4);
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar10,false);
        pNVar4 = this->_oldDefaultNavMeshSurface;
        if (pNVar4 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
          pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pNVar4);
          if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar10,true);
            pNVar4 = this->_oldDefaultNavMeshSurface;
            if (pNVar4 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
              NavMeshPlus_Components_NavMeshSurface__BuildNavMesh(pNVar4);
              goto code_r0x0001806376d1;
            }
          }
        }
      }
    }
  }
code_r0x000180637762:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x637770


void World_MapGeneration_NearbyNavMeshGenerator__RebuildUsingNewMethod
               (World_MapGeneration_NearbyNavMeshGenerator_o *__this,
               UnityEngine_Vector3_o *centralRegionPos,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_c *pSVar8;
  void *pvVar9;
  undefined4 uVar11;
  undefined8 uVar10;
  bool bVar12;
  ushort uVar13;
  ushort uVar14;
  float fVar15;
  NavMeshPlus_Components_NavMeshSurface_o *pNVar16;
  System_Collections_Generic_List_NavMeshBuildSource__o *pSVar17;
  System_Collections_Generic_List_NavMeshBuildMarkup__o *pSVar18;
  System_Collections_Generic_List_NavMeshModifier__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar19;
  World_MapGeneration_MapGenerator_o *pWVar20;
  UnityEngine_Tilemaps_Tilemap_o *pUVar21;
  NavMeshPlus_Extensions_INavMeshExtensionsProvider_o *pNVar22;
  NavMeshPlus_Extensions_INavMeshExtensionsProvider_c *pNVar23;
  Il2CppRuntimeInterfaceOffsetPair *pIVar24;
  code *pcVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  void *pvVar38;
  float fVar39;
  ushort uVar56;
  ushort uVar57;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  UnityEngine_LayerMask_o includedLayerMask;
  uint uVar43;
  int iVar44;
  Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *__this_01;
  NavMeshPlus_Components_NavMeshModifier_o *__this_02;
  UnityEngine_GameObject_o *pUVar45;
  UnityEngine_Transform_o *pUVar46;
  UnityEngine_Vector3_o *pUVar47;
  UnityEngine_Quaternion_o *pUVar48;
  UnityEngine_Matrix4x4_o *pUVar49;
  UnityEngine_Bounds_o *pUVar50;
  UnityEngine_Vector3Int_o *pUVar51;
  VirtualInvokeData *pVVar52;
  longlong *plVar53;
  UnityEngine_Object_o *pUVar54;
  UnityEngine_Object_o *x;
  UnityEngine_AI_NavMeshBuildSettings_o *pUVar55;
  System_String_o *value;
  ulonglong uVar59;
  ulonglong uVar60;
  float fVar61;
  undefined8 uVar62;
  UnityEngine_Vector3Int_Fields UStack_208;
  UnityEngine_Vector3Int_Fields UStack_1f8;
  void *pvStack_1e8;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  UnityEngine_Bounds_o UStack_1c8;
  UnityEngine_AI_NavMeshBuildMarkup_Fields UStack_1a8;
  UnityEngine_AI_NavMeshBuildMarkup_Fields UStack_188;
  UnityEngine_AI_NavMeshBuildSource_o UStack_168;
  UnityEngine_AI_NavMeshBuildSource_o aUStack_108 [2];
  ulonglong uVar58;
  
  pNVar16 = this->_defaultNavMeshSurface;
  fStack_1d8 = 0.0;
  fStack_1d4 = 0.0;
  UStack_1c8.fields.m_Extents.fields.y = 0.0;
  UStack_1c8.fields.m_Extents.fields.z = 0.0;
  pvStack_1e8 = (void *)0x0;
  fStack_1e0 = 0.0;
  fStack_1dc = 0.0;
  UStack_1c8.fields.m_Center.fields.x = 0.0;
  UStack_1c8.fields.m_Center.fields.y = 0.0;
  UStack_1c8.fields.m_Center.fields.z = 0.0;
  UStack_1c8.fields.m_Extents.fields.x = 0.0;
  UStack_188.m_OverrideArea = 0;
  UStack_188.m_Area = 0;
  UStack_188.m_InheritIgnoreFromBuild = 0;
  UStack_188.m_IgnoreFromBuild = 0;
  UStack_188.m_OverrideGenerateLinks = 0;
  UStack_188.m_GenerateLinks = 0;
  UStack_188.m_InstanceID = 0;
  UStack_188.m_IgnoreChildren = 0;
  aUStack_108[0].fields.m_Transform.fields.m00 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m10 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m20 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m30 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m01 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m11 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m21 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m31 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m02 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m12 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m22 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m32 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m03 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m13 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m23 = 0.0;
  aUStack_108[0].fields.m_Transform.fields.m33 = 0.0;
  aUStack_108[0].fields.m_Size.fields.x = 0.0;
  aUStack_108[0].fields.m_Size.fields.y = 0.0;
  aUStack_108[0].fields.m_Size.fields.z = 0.0;
  aUStack_108[0].fields.m_Shape = 0;
  aUStack_108[0].fields.m_Area = 0;
  aUStack_108[0].fields.m_InstanceID = 0;
  aUStack_108[0].fields.m_ComponentID = 0;
  aUStack_108[0].fields.m_GenerateLinks = 0;
  if (pNVar16 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
    includedLayerMask =
         UnityEngine_UIElements_EasingFunction__op_Implicit
                   ((pNVar16->fields).m_LayerMask.fields.m_Mask);
    pSVar17 = this->_buildSources;
    if (pSVar17 != (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0) {
      piVar1 = &(pSVar17->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar60 = 0;
      (pSVar17->fields)._size = 0;
      pSVar18 = this->_buildMarkups;
      if (pSVar18 != (System_Collections_Generic_List_NavMeshBuildMarkup__o *)0x0) {
        piVar1 = &(pSVar18->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar18->fields)._size = 0;
        __this_01 = (Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)
                    func_0x00018044fd60(NavMeshPlus_Extensions_NavMeshBuilderState_EIC_TypeInfo);
        Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor(__this_01);
        __this_00 = NavMeshPlus_Components_NavMeshModifier_TypeInfo->static_fields->
                    s_NavMeshModifiers;
        uVar59 = uVar60;
        if (__this_00 != (System_Collections_Generic_List_NavMeshModifier__o *)0x0) {
          while (iVar44 = (int)uVar59, iVar44 < (__this_00->fields)._size) {
            __this_02 = (NavMeshPlus_Components_NavMeshModifier_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)__this_00,iVar44,
                                   _Method_System_Collections_Generic_List<NavMeshModifier>_get_Item__
                                  );
            if ((__this_02 == (NavMeshPlus_Components_NavMeshModifier_o *)0x0) ||
               (pUVar45 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_02),
               pUVar45 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018063847e;
            uVar43 = UnityEngine_GameObject__get_layer(pUVar45);
            if (((uint)includedLayerMask.fields.m_Mask >> (uVar43 & 0x1f) & 1) != 0) {
              pNVar16 = this->_defaultNavMeshSurface;
              if (pNVar16 == (NavMeshPlus_Components_NavMeshSurface_o *)0x0)
              goto code_r0x00018063847e;
              bVar40 = NavMeshPlus_Components_NavMeshModifier__AffectsAgentType
                                 (__this_02,(pNVar16->fields).m_AgentTypeID);
              if (bVar40) {
                UStack_188.m_OverrideArea = 0;
                UStack_188.m_Area = 0;
                UStack_188.m_InheritIgnoreFromBuild = 0;
                UStack_188.m_IgnoreFromBuild = 0;
                UStack_188.m_OverrideGenerateLinks = 0;
                UStack_188.m_GenerateLinks = 0;
                UStack_188.m_InstanceID = 0;
                UStack_188.m_IgnoreChildren = 0;
                pUVar46 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_02);
                UnityEngine_AI_NavMeshBuildMarkup__set_root
                          ((UnityEngine_AI_NavMeshBuildMarkup_o *)&UStack_188,pUVar46);
                UnityEngine_AI_NavMeshBuildMarkup__set_overrideArea
                          ((UnityEngine_AI_NavMeshBuildMarkup_o *)&UStack_188,
                           (__this_02->fields).m_OverrideArea);
                System_Decimal_DecCalc__set_High
                          ((UnityEngine_U2D_SpriteShapeSegment_o *)&UStack_188,
                           (__this_02->fields).m_Area);
                UnityEngine_AI_NavMeshBuildMarkup__set_ignoreFromBuild
                          ((UnityEngine_AI_NavMeshBuildMarkup_o *)&UStack_188,
                           (__this_02->fields).m_IgnoreFromBuild);
                if (this->_buildMarkups ==
                    (System_Collections_Generic_List_NavMeshBuildMarkup__o *)0x0)
                goto code_r0x00018063847e;
                UStack_1a8.m_OverrideArea = UStack_188.m_OverrideArea;
                UStack_1a8.m_Area = UStack_188.m_Area;
                UStack_1a8.m_InheritIgnoreFromBuild = UStack_188.m_InheritIgnoreFromBuild;
                UStack_1a8.m_IgnoreFromBuild = UStack_188.m_IgnoreFromBuild;
                UStack_1a8.m_OverrideGenerateLinks = UStack_188.m_OverrideGenerateLinks;
                UStack_1a8.m_GenerateLinks = UStack_188.m_GenerateLinks;
                UStack_1a8.m_InstanceID = UStack_188.m_InstanceID;
                UStack_1a8.m_IgnoreChildren = UStack_188.m_IgnoreChildren;
                FUN_180005ac0();
              }
            }
            uVar59 = (ulonglong)(iVar44 + 1);
          }
          pNVar16 = this->_defaultNavMeshSurface;
          if (pNVar16 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
            pvStack_1e8 = *(void **)&(pNVar16->fields).m_Center.fields;
            fStack_1e0 = (pNVar16->fields).m_Center.fields.z;
            fVar2 = (pNVar16->fields).m_Size.fields.y;
            fVar3 = (pNVar16->fields).m_Size.fields.z;
            fStack_1dc = (pNVar16->fields).m_Size.fields.x * 0.5;
            if ((pNVar16 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) &&
               (pUVar46 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pNVar16),
               pUVar46 != (UnityEngine_Transform_o *)0x0)) {
              pUVar47 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_208,pUVar46);
              uVar36._0_4_ = (int32_t)(pUVar47->fields).x;
              uVar36._4_4_ = (int32_t)(pUVar47->fields).y;
              fVar15 = (pUVar47->fields).z;
              pUVar48 = UnityEngine_Transform__get_rotation
                                  ((UnityEngine_Quaternion_o *)&UStack_1a8,pUVar46,(MethodInfo *)0x0
                                  );
              uVar27._0_4_ = (int32_t)(pUVar48->fields).x;
              uVar27._4_4_ = (int32_t)(pUVar48->fields).y;
              uVar28._0_4_ = (int32_t)(pUVar48->fields).z;
              uVar28._4_4_ = (int32_t)(pUVar48->fields).w;
              pUVar19 = UnityEngine_Vector3_TypeInfo->static_fields;
              UStack_1f8.m_X = (int32_t)(pUVar19->oneVector).fields.x;
              UStack_1f8.m_Y = (int32_t)(pUVar19->oneVector).fields.y;
              UStack_1f8.m_Z = (int32_t)(pUVar19->oneVector).fields.z;
              UStack_208._0_8_ = uVar36;
              UStack_208.m_Z = (int32_t)fVar15;
              UStack_1a8._0_8_ = uVar27;
              UStack_1a8._8_8_ = uVar28;
              pUVar49 = UnityEngine_Matrix4x4__TRS
                                  ((UnityEngine_Matrix4x4_o *)&UStack_168,
                                   (UnityEngine_Vector3_o *)&UStack_208,
                                   (UnityEngine_Quaternion_o *)&UStack_1a8,
                                   (UnityEngine_Vector3_o *)&UStack_1f8);
              fVar26 = fStack_1dc;
              fVar15 = fStack_1e0;
              pvVar38 = pvStack_1e8;
              UStack_168.fields.m_Transform.fields.m00 = (pUVar49->fields).m00;
              UStack_168.fields.m_Transform.fields.m10 = (pUVar49->fields).m10;
              UStack_168.fields.m_Transform.fields.m20 = (pUVar49->fields).m20;
              UStack_168.fields.m_Transform.fields.m30 = (pUVar49->fields).m30;
              UStack_168.fields.m_Transform.fields.m01 = (pUVar49->fields).m01;
              UStack_168.fields.m_Transform.fields.m11 = (pUVar49->fields).m11;
              UStack_168.fields.m_Transform.fields.m21 = (pUVar49->fields).m21;
              UStack_168.fields.m_Transform.fields.m31 = (pUVar49->fields).m31;
              UStack_168.fields.m_Transform.fields.m02 = (pUVar49->fields).m02;
              UStack_168.fields.m_Transform.fields.m12 = (pUVar49->fields).m12;
              UStack_168.fields.m_Transform.fields.m22 = (pUVar49->fields).m22;
              UStack_168.fields.m_Transform.fields.m32 = (pUVar49->fields).m32;
              UStack_168.fields.m_Transform.fields.m03 = (pUVar49->fields).m03;
              UStack_168.fields.m_Transform.fields.m13 = (pUVar49->fields).m13;
              UStack_168.fields.m_Transform.fields.m23 = (pUVar49->fields).m23;
              UStack_168.fields.m_Transform.fields.m33 = (pUVar49->fields).m33;
              pvStack_1e8 = pvVar38;
              fStack_1e0 = fVar15;
              fStack_1dc = fVar26;
              fStack_1d8 = fVar2 * 0.5;
              fStack_1d4 = fVar3 * 0.5;
              pUVar50 = NavMeshPlus_Components_NavMeshSurface__GetWorldBounds
                                  ((UnityEngine_Bounds_o *)&UStack_1a8,
                                   (UnityEngine_Matrix4x4_o *)&UStack_168,
                                   (UnityEngine_Bounds_o *)&pvStack_1e8);
              pWVar20 = this->_mapGenerator;
              pSVar8 = *(Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_c **)
                        &(pUVar50->fields).m_Extents.fields.y;
              fVar61 = SUB84(pSVar8,0);
              fVar2 = (pUVar50->fields).m_Center.fields.x;
              fVar3 = (pUVar50->fields).m_Center.fields.y;
              pvVar38 = *(void **)&(pUVar50->fields).m_Center.fields;
              uVar37._0_4_ = (int32_t)(pUVar50->fields).m_Center.fields.x;
              uVar37._4_4_ = (int32_t)(pUVar50->fields).m_Center.fields.y;
              fVar15 = (pUVar50->fields).m_Center.fields.z;
              fVar26 = (pUVar50->fields).m_Extents.fields.x;
              fStack_1d4 = (float)((ulonglong)pSVar8 >> 0x20);
              fVar39 = fStack_1d4;
              fStack_1d8 = fVar61;
              if ((pWVar20 != (World_MapGeneration_MapGenerator_o *)0x0) &&
                 (pUVar21 = (pWVar20->fields)._grassTileMap,
                 pUVar21 != (UnityEngine_Tilemaps_Tilemap_o *)0x0)) {
                UStack_208._0_8_ = uVar37;
                UStack_208.m_Z = (int32_t)fVar15;
                UnityEngine_GridLayout__WorldToCell
                          ((UnityEngine_Vector3Int_o *)&UStack_1f8,
                           (UnityEngine_GridLayout_o *)pUVar21,(UnityEngine_Vector3_o *)&UStack_208);
                fVar4 = fStack_1d4;
                pWVar20 = this->_mapGenerator;
                if ((pWVar20 != (World_MapGeneration_MapGenerator_o *)0x0) &&
                   (pUVar21 = (pWVar20->fields)._grassTileMap,
                   pUVar21 != (UnityEngine_Tilemaps_Tilemap_o *)0x0)) {
                  UStack_1f8.m_Y = (int32_t)(fVar3 - fVar61);
                  UStack_1f8.m_X = (int32_t)(fVar2 - fVar26);
                  UStack_1f8.m_Z = (int32_t)(fVar15 - fStack_1d4);
                  pUVar51 = UnityEngine_GridLayout__WorldToCell
                                      ((UnityEngine_Vector3Int_o *)&UStack_208,
                                       (UnityEngine_GridLayout_o *)pUVar21,
                                       (UnityEngine_Vector3_o *)&UStack_1f8);
                  pWVar20 = this->_mapGenerator;
                  if ((pWVar20 != (World_MapGeneration_MapGenerator_o *)0x0) &&
                     (pUVar21 = (pWVar20->fields)._grassTileMap,
                     pUVar21 != (UnityEngine_Tilemaps_Tilemap_o *)0x0)) {
                    pvVar9 = *(void **)&pUVar51->fields;
                    UStack_1f8.m_Y = (int32_t)(fVar61 + fVar3);
                    UStack_1f8.m_X = (int32_t)(fVar26 + fVar2);
                    fStack_1e0 = 0.0;
                    UStack_1f8.m_Z = (int32_t)(fVar4 + fVar15);
                    pvStack_1e8 = pvVar9;
                    pUVar51 = UnityEngine_GridLayout__WorldToCell
                                        ((UnityEngine_Vector3Int_o *)&UStack_208,
                                         (UnityEngine_GridLayout_o *)pUVar21,
                                         (UnityEngine_Vector3_o *)&UStack_1f8);
                    fStack_1d4 = 0.0;
                    uVar7 = (pUVar51->fields).m_X;
                    uVar11 = (pUVar51->fields).m_Y;
                    fStack_1dc = (float)(uVar7 - (int)pvVar9);
                    fStack_1d8 = (float)(uVar11 - (int)((ulonglong)pvVar9 >> 0x20));
                    if (__this_01 !=
                        (Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)0x0) {
                      __this_01[8].monitor = pvStack_1e8;
                      __this_01[9].klass =
                           (Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_c *)
                           CONCAT44(fStack_1dc,fStack_1e0);
                      __this_01[9].monitor = (void *)(ulonglong)(uint)fStack_1d8;
                      pNVar16 = this->_defaultNavMeshSurface;
                      if (pNVar16 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
                        UStack_1c8.fields.m_Center.fields.x = (pNVar16->fields).m_Center.fields.x;
                        UStack_1c8.fields.m_Center.fields.y = (pNVar16->fields).m_Center.fields.y;
                        UStack_1c8.fields.m_Center.fields.z = (pNVar16->fields).m_Center.fields.z;
                        fVar4 = (pNVar16->fields).m_Size.fields.x;
                        fVar5 = (pNVar16->fields).m_Size.fields.y;
                        fVar6 = (pNVar16->fields).m_Size.fields.z;
                        *(float *)&__this_01[5].klass = fVar2;
                        *(float *)((longlong)&__this_01[5].klass + 4) = fVar3;
                        *(float *)&__this_01[5].monitor = fVar15;
                        *(float *)((longlong)&__this_01[5].monitor + 4) = fVar26;
                        __this_01[6].klass = pSVar8;
                        pNVar16 = this->_defaultNavMeshSurface;
                        UStack_1c8.fields.m_Extents.fields.x = ABS(fVar4) * 0.5;
                        uVar62._0_4_ = ABS(fVar5) * 0.5;
                        if (pNVar16 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
                          pvStack_1e8 = pvVar38;
                          fStack_1e0 = fVar15;
                          fStack_1dc = fVar26;
                          fStack_1d8 = fVar61;
                          fStack_1d4 = fVar39;
                          UnityEngine_AI_NavMeshBuilder__CollectSources
                                    ((UnityEngine_Bounds_o *)&pvStack_1e8,
                                     (int32_t)includedLayerMask.fields.m_Mask,
                                     (pNVar16->fields).m_UseGeometry,(pNVar16->fields).m_DefaultArea
                                     ,this->_buildMarkups,this->_buildSources);
                          pNVar16 = this->_defaultNavMeshSurface;
                          if ((pNVar16 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) &&
                             (pNVar22 = (pNVar16->fields)._NevMeshExtensions_k__BackingField,
                             uVar59 = uVar60,
                             pNVar22 != (NavMeshPlus_Extensions_INavMeshExtensionsProvider_o *)0x0))
                          {
                            do {
                              pNVar23 = pNVar22->klass;
                              uVar57._0_1_ = (pNVar23->_2).rank;
                              uVar57._1_1_ = (pNVar23->_2).minimumAlignment;
                              if (uVar57 != 0) {
                                pIVar24 = (pNVar23->_1).interfaceOffsets;
                                uVar58 = uVar60;
                                do {
                                  if (pIVar24[uVar58].interfaceType ==
                                      (Il2CppClass *)
                                      NavMeshPlus_Extensions_INavMeshExtensionsProvider_TypeInfo) {
                                    pVVar52 = pNVar23->vtable + pIVar24[uVar58].offset;
                                    goto code_r0x000180637eb6;
                                  }
                                  uVar56 = (short)uVar58 + 1;
                                  uVar58 = (ulonglong)uVar56;
                                } while (uVar56 < uVar57);
                              }
                              pVVar52 = (VirtualInvokeData *)
                                        FUN_18044cf50(pNVar22,
                                                  NavMeshPlus_Extensions_INavMeshExtensionsProvider_TypeInfo
                                                  );
code_r0x000180637eb6:
                              iVar44 = (*pVVar52->methodPtr)(pNVar22,pVVar52->method);
                              if (iVar44 <= (int)uVar59) {
                                pNVar16 = this->_defaultNavMeshSurface;
                                if (pNVar16 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) {
                                  bVar40 = (pNVar16->fields).m_IgnoreNavMeshObstacle;
                                  bVar12 = (pNVar16->fields).m_IgnoreNavMeshAgent;
                                  if (bVar40 == false && bVar12 == false) goto code_r0x00018063813e;
                                  pSVar17 = this->_buildSources;
                                  if (pSVar17 !=
                                      (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0)
                                  {
                                    iVar44 = (pSVar17->fields)._size;
                                    goto joined_r0x000180637fc8;
                                  }
                                }
                                break;
                              }
                              pNVar23 = pNVar22->klass;
                              uVar13._0_1_ = (pNVar23->_2).rank;
                              uVar13._1_1_ = (pNVar23->_2).minimumAlignment;
                              if (uVar13 != 0) {
                                pIVar24 = (pNVar23->_1).interfaceOffsets;
                                uVar58 = uVar60;
                                do {
                                  if (pIVar24[uVar58].interfaceType ==
                                      (Il2CppClass *)
                                      NavMeshPlus_Extensions_INavMeshExtensionsProvider_TypeInfo) {
                                    pVVar52 = pNVar23->vtable + (pIVar24[uVar58].offset + 1);
                                    goto code_r0x000180637f12;
                                  }
                                  uVar57 = (short)uVar58 + 1;
                                  uVar58 = (ulonglong)uVar57;
                                } while (uVar57 < uVar13);
                              }
                              pVVar52 = (VirtualInvokeData *)
                                        FUN_18044cf50(pNVar22,
                                                  NavMeshPlus_Extensions_INavMeshExtensionsProvider_TypeInfo
                                                  ,1);
code_r0x000180637f12:
                              plVar53 = (longlong *)
                                        (*pVVar52->methodPtr)(pNVar22,uVar59,pVVar52->method);
                              if (plVar53 == (longlong *)0x0) break;
                              (**(code **)(*plVar53 + 0x178))
                                        (plVar53,this->_defaultNavMeshSurface,
                                         this->_buildSources,__this_01,
                                         *(undefined8 *)(*plVar53 + 0x180));
                              uVar59 = (ulonglong)((int)uVar59 + 1);
                            } while( true );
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
  goto code_r0x00018063847e;
joined_r0x000180637fc8:
  iVar44 = iVar44 + -1;
  if (-1 < iVar44) {
    pSVar17 = this->_buildSources;
    if (pSVar17 == (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0)
    goto code_r0x00018063847e;
    System_Collections_Generic_List<NavMeshBuildSource>__get_Item
              (&UStack_168,pSVar17,iVar44,
               _Method_System_Collections_Generic_List<NavMeshBuildSource>_get_Item__);
    aUStack_108[0].fields.m_Transform.fields.m00 = UStack_168.fields.m_Transform.fields.m00;
    aUStack_108[0].fields.m_Transform.fields.m10 = UStack_168.fields.m_Transform.fields.m10;
    aUStack_108[0].fields.m_Transform.fields.m20 = UStack_168.fields.m_Transform.fields.m20;
    aUStack_108[0].fields.m_Transform.fields.m30 = UStack_168.fields.m_Transform.fields.m30;
    aUStack_108[0].fields.m_Transform.fields.m01 = UStack_168.fields.m_Transform.fields.m01;
    aUStack_108[0].fields.m_Transform.fields.m11 = UStack_168.fields.m_Transform.fields.m11;
    aUStack_108[0].fields.m_Transform.fields.m21 = UStack_168.fields.m_Transform.fields.m21;
    aUStack_108[0].fields.m_Transform.fields.m31 = UStack_168.fields.m_Transform.fields.m31;
    aUStack_108[0].fields.m_Transform.fields.m02 = UStack_168.fields.m_Transform.fields.m02;
    aUStack_108[0].fields.m_Transform.fields.m12 = UStack_168.fields.m_Transform.fields.m12;
    aUStack_108[0].fields.m_Transform.fields.m22 = UStack_168.fields.m_Transform.fields.m22;
    aUStack_108[0].fields.m_Transform.fields.m32 = UStack_168.fields.m_Transform.fields.m32;
    aUStack_108[0].fields.m_Transform.fields.m03 = UStack_168.fields.m_Transform.fields.m03;
    aUStack_108[0].fields.m_Transform.fields.m13 = UStack_168.fields.m_Transform.fields.m13;
    aUStack_108[0].fields.m_Transform.fields.m23 = UStack_168.fields.m_Transform.fields.m23;
    aUStack_108[0].fields.m_Transform.fields.m33 = UStack_168.fields.m_Transform.fields.m33;
    aUStack_108[0].fields.m_Size.fields.x = UStack_168.fields.m_Size.fields.x;
    aUStack_108[0].fields.m_Size.fields.y = UStack_168.fields.m_Size.fields.y;
    aUStack_108[0].fields.m_Size.fields.z = UStack_168.fields.m_Size.fields.z;
    aUStack_108[0].fields.m_Shape = UStack_168.fields.m_Shape;
    aUStack_108[0].fields.m_Area = UStack_168.fields.m_Area;
    aUStack_108[0].fields.m_InstanceID = UStack_168.fields.m_InstanceID;
    aUStack_108[0].fields.m_ComponentID = UStack_168.fields.m_ComponentID;
    aUStack_108[0].fields.m_GenerateLinks = UStack_168.fields.m_GenerateLinks;
    pUVar54 = (UnityEngine_Object_o *)
              UnityEngine_AI_NavMeshBuildSource__get_component(aUStack_108);
    bVar41 = UnityEngine_Object__op_Equality(pUVar54,(UnityEngine_Object_o *)0x0);
    if (!bVar41) {
      if (bVar12 == false) {
        bVar41 = false;
      }
      else {
        if (pUVar54 == (UnityEngine_Object_o *)0x0) goto code_r0x00018063847e;
        pUVar45 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar54);
        x = (UnityEngine_Object_o *)
            NonAllocExtensions__GetComponentNonAlloc<object>
                      (pUVar45,_Method_NonAllocExtensions_GetComponentNonAlloc<NavMeshAgent>__);
        bVar41 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      }
      if ((bVar40 & (bVar41 ^ 1U)) != 0) {
        if (pUVar54 == (UnityEngine_Object_o *)0x0) goto code_r0x00018063847e;
        pUVar45 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar54);
        pUVar54 = (UnityEngine_Object_o *)
                  NonAllocExtensions__GetComponentNonAlloc<object>
                            (pUVar45,
                             _Method_NonAllocExtensions_GetComponentNonAlloc<NavMeshObstacle>__);
        bVar42 = UnityEngine_Object__op_Inequality
                           (pUVar54,(UnityEngine_Object_o *)0x0);
        if (bVar42) {
          bVar41 = true;
        }
      }
      if (bVar41 != false) {
        pSVar17 = this->_buildSources;
        if (pSVar17 == (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0)
        goto code_r0x00018063847e;
        System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                  ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                    *)pSVar17,iVar44,
                   _Method_System_Collections_Generic_List<NavMeshBuildSource>_RemoveAt__);
      }
    }
    goto joined_r0x000180637fc8;
  }
code_r0x00018063813e:
  pNVar16 = this->_defaultNavMeshSurface;
  if ((pNVar16 != (NavMeshPlus_Components_NavMeshSurface_o *)0x0) &&
     (pNVar22 = (pNVar16->fields)._NevMeshExtensions_k__BackingField,
     pNVar22 != (NavMeshPlus_Extensions_INavMeshExtensionsProvider_o *)0x0)) {
    uVar60 = 0;
    uVar43 = 0;
    do {
      pNVar23 = pNVar22->klass;
      uVar56._0_1_ = (pNVar23->_2).rank;
      uVar56._1_1_ = (pNVar23->_2).minimumAlignment;
      if (uVar56 != 0) {
        pIVar24 = (pNVar23->_1).interfaceOffsets;
        uVar57 = 0;
        do {
          if (pIVar24[uVar57].interfaceType ==
              (Il2CppClass *)NavMeshPlus_Extensions_INavMeshExtensionsProvider_TypeInfo) {
            pVVar52 = pNVar23->vtable + pIVar24[uVar57].offset;
            goto code_r0x0001806381b6;
          }
          uVar57 = uVar57 + 1;
        } while (uVar57 < uVar56);
      }
      pVVar52 = (VirtualInvokeData *)
                FUN_18044cf50(pNVar22,NavMeshPlus_Extensions_INavMeshExtensionsProvider_TypeInfo);
code_r0x0001806381b6:
      iVar44 = (*pVVar52->methodPtr)(pNVar22,pVVar52->method);
      if (iVar44 <= (int)uVar43) {
        pNVar16 = this->_defaultNavMeshSurface;
        if (pNVar16 == (NavMeshPlus_Components_NavMeshSurface_o *)0x0) break;
        pUVar55 = NavMeshPlus_Components_NavMeshSurface__GetBuildSettings
                            ((UnityEngine_AI_NavMeshBuildSettings_o *)&UStack_168,pNVar16);
        uVar28 = UStack_1c8.fields._8_8_;
        uVar27 = UStack_1c8.fields.m_Center.fields._0_8_;
        pSVar17 = this->_buildSources;
        uVar29._0_4_ = (float)(pUVar55->fields).m_AgentTypeID;
        uVar29._4_4_ = (pUVar55->fields).m_AgentRadius;
        uVar30._0_4_ = (pUVar55->fields).m_AgentHeight;
        uVar30._4_4_ = (pUVar55->fields).m_AgentSlope;
        uVar31._0_4_ = (pUVar55->fields).m_AgentClimb;
        uVar31._4_4_ = (pUVar55->fields).m_LedgeDropHeight;
        uVar32._0_4_ = (pUVar55->fields).m_MaxJumpAcrossDistance;
        uVar32._4_4_ = (pUVar55->fields).m_MinRegionArea;
        uVar33._0_4_ = (float)(pUVar55->fields).m_OverrideVoxelSize;
        uVar33._4_4_ = (pUVar55->fields).m_VoxelSize;
        uVar34._0_4_ = (float)(pUVar55->fields).m_OverrideTileSize;
        uVar34._4_4_ = (float)(pUVar55->fields).m_TileSize;
        uVar35._0_4_ = (float)(pUVar55->fields).m_BuildHeightMesh;
        uVar35._4_4_ = (float)(pUVar55->fields).m_MaxJobWorkers;
        uVar36 = *(undefined8 *)&(pUVar55->fields).m_PreserveTilesOutsideBounds;
        uVar62._4_4_ = ABS(fVar6) * 0.5;
        pUVar47 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_208,pUVar46);
        uVar10._0_4_ = (int32_t)(pUVar47->fields).x;
        uVar10._4_4_ = (int32_t)(pUVar47->fields).y;
        fVar2 = (pUVar47->fields).z;
        pUVar48 = UnityEngine_Transform__get_rotation
                            ((UnityEngine_Quaternion_o *)&UStack_1a8,pUVar46);
        UStack_1a8.m_OverrideArea = (int32_t)(pUVar48->fields).x;
        UStack_1a8.m_Area = (int32_t)(pUVar48->fields).y;
        UStack_1a8.m_InheritIgnoreFromBuild = (int32_t)(pUVar48->fields).z;
        UStack_1a8.m_IgnoreFromBuild = (int32_t)(pUVar48->fields).w;
        UStack_208._0_8_ = uVar10;
        UStack_208.m_Z = (int32_t)fVar2;
        UStack_1c8.fields.m_Center.fields._0_8_ = uVar27;
        UStack_1c8.fields._8_8_ = uVar28;
        UStack_1c8.fields.m_Extents.fields._4_8_ = uVar62;
        UStack_168.fields.m_Transform.fields._0_8_ = uVar29;
        UStack_168.fields.m_Transform.fields._8_8_ = uVar30;
        UStack_168.fields.m_Transform.fields._16_8_ = uVar31;
        UStack_168.fields.m_Transform.fields._24_8_ = uVar32;
        UStack_168.fields.m_Transform.fields._32_8_ = uVar33;
        UStack_168.fields.m_Transform.fields._40_8_ = uVar34;
        UStack_168.fields.m_Transform.fields._48_8_ = uVar35;
        UStack_168.fields.m_Transform.fields._56_8_ = uVar36;
        pUVar54 = (UnityEngine_Object_o *)
                  UnityEngine_AI_NavMeshBuilder__BuildNavMeshData
                            ((UnityEngine_AI_NavMeshBuildSettings_o *)&UStack_168,pSVar17,
                             &UStack_1c8,(UnityEngine_Vector3_o *)&UStack_208,
                             (UnityEngine_Quaternion_o *)&UStack_1a8);
        bVar40 = UnityEngine_Object__op_Inequality
                           (pUVar54,(UnityEngine_Object_o *)0x0);
        if (bVar40) {
          pUVar45 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
          if ((pUVar45 == (UnityEngine_GameObject_o *)0x0) ||
             (value = (System_String_o *)func_0x00018347d990(pUVar45,0),
             pUVar54 == (UnityEngine_Object_o *)0x0)) break;
          UnityEngine_Object__set_name(pUVar54,value);
          pNVar16 = this->_defaultNavMeshSurface;
          if (pNVar16 == (NavMeshPlus_Components_NavMeshSurface_o *)0x0) break;
          NavMeshPlus_Components_NavMeshSurface__RemoveData(pNVar16);
          pNVar16 = this->_defaultNavMeshSurface;
          if (pNVar16 == (NavMeshPlus_Components_NavMeshSurface_o *)0x0) break;
          (pNVar16->fields).m_NavMeshData = (UnityEngine_AI_NavMeshData_o *)pUVar54;
          func_0x00018044ee10(&(pNVar16->fields).m_NavMeshData);
          pNVar16 = this->_defaultNavMeshSurface;
          if (pNVar16 == (NavMeshPlus_Components_NavMeshSurface_o *)0x0) break;
          bVar40 = UnityEngine_Behaviour__get_isActiveAndEnabled
                             ((UnityEngine_Behaviour_o *)pNVar16);
          if (bVar40) {
            pNVar16 = this->_defaultNavMeshSurface;
            if (pNVar16 == (NavMeshPlus_Components_NavMeshSurface_o *)0x0) break;
            NavMeshPlus_Components_NavMeshSurface__AddData(pNVar16);
          }
        }
        return;
      }
      pNVar23 = pNVar22->klass;
      uVar14._0_1_ = (pNVar23->_2).rank;
      uVar14._1_1_ = (pNVar23->_2).minimumAlignment;
      if (uVar14 != 0) {
        pIVar24 = (pNVar23->_1).interfaceOffsets;
        uVar57 = 0;
        do {
          if (pIVar24[uVar57].interfaceType ==
              (Il2CppClass *)NavMeshPlus_Extensions_INavMeshExtensionsProvider_TypeInfo) {
            pVVar52 = pNVar23->vtable + (pIVar24[uVar57].offset + 1);
            goto code_r0x000180638215;
          }
          uVar57 = uVar57 + 1;
        } while (uVar57 < uVar14);
      }
      pVVar52 = (VirtualInvokeData *)
                FUN_18044cf50(pNVar22,NavMeshPlus_Extensions_INavMeshExtensionsProvider_TypeInfo,1);
code_r0x000180638215:
      plVar53 = (longlong *)(*pVVar52->methodPtr)(pNVar22,uVar60,pVVar52->method);
      if (plVar53 == (longlong *)0x0) break;
      (**(code **)(*plVar53 + 0x198))
                (plVar53,this->_defaultNavMeshSurface,this->_buildSources,
                 __this_01,*(undefined8 *)(*plVar53 + 0x1a0));
      uVar43 = (int)uVar60 + 1;
      uVar60 = (ulonglong)uVar43;
    } while( true );
  }
code_r0x00018063847e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x638730


void World_MapGeneration_NearbyNavMeshGenerator___ctor
               (World_MapGeneration_NearbyNavMeshGenerator_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_NavMeshBuildSource__o *__this_01;
  System_Collections_Generic_List_NavMeshBuildMarkup__o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_List_NavMeshBuildSource__o *)
              func_0x00018044fd60(System_Collections_Generic_List<NavMeshBuildSource>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<NavMeshBuildSource>__ctor__);
  this->_buildSources = __this_01;
  func_0x00018044ee10(&this->_buildSources,__this_01);
  __this_02 = (System_Collections_Generic_List_NavMeshBuildMarkup__o *)
              func_0x00018044fd60(System_Collections_Generic_List<NavMeshBuildMarkup>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<NavMeshBuildMarkup>__ctor__);
  this->_buildMarkups = __this_02;
  func_0x00018044ee10(&this->_buildMarkups,__this_02);
  this->_allowPhysicsSyncTransforms = true;
  return;
}


// RVA 0x6386b0


void World_MapGeneration_NearbyNavMeshGenerator___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_MapGeneration_NearbyNavMeshGenerator_StaticFields *pWVar3;
  Helpers_Events_Event_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this);
  World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->NavMeshUpdated = __this;
  pWVar3 = World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields;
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


