// RVA 0x70ce10


System_String_o *
World_Characters_Enemies_EnemyDirector__get_StatusProviderName
          (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  return _Str_EnemyDirector;
}


// RVA 0x70c790


int32_t World_Characters_Enemies_EnemyDirector__get_ActiveEnemiesCount
                  (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_activeEnemies;
  if (pSVar1 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x708a50


void World_Characters_Enemies_EnemyDirector__RecalculateEndlessRankAddition
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  EvolutionHandler_o *pEVar4;
  code *pcVar5;
  int iVar6;
  longlong lVar7;
  double dVar8;
  
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (**(longlong **)(lVar7 + 0xb8) != 0) {
    iVar2 = *(int *)(**(longlong **)(lVar7 + 0xb8) + 0x7c);
    if (iVar2 < 1) {
      iVar6 = 0;
    }
    else {
      pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) ||
         (pEVar4 = (pWVar3->fields)._evolutionHandler, pEVar4 == (EvolutionHandler_o *)0x0))
      goto code_r0x000180708bb4;
      fVar1 = (pEVar4->fields)._EvolutionApexLevel_k__BackingField;
      dVar8 = (double)func_0x0001804e3410((double)fVar1);
      iVar6 = (int)dVar8;
    }
    if (__this != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
      this->_AdditionalApexRankFromEndless_k__BackingField = iVar6;
      this->_ForceAttackPlayerOnSightDueToExtinctionLevel_k__BackingField =
           this->_extinctionLevelToForceAttackPlayerOnSight <= iVar2;
      return;
    }
  }
code_r0x000180708bb4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70cae0


int32_t World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                  (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int32_t iVar3;
  longlong lVar4;
  World_WorldStats_o *pWVar5;
  float fVar6;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    fVar6 = World_TimeManagement_TimeManager__GetCurrentNormalizedMaxNumEnemiesAllowedOnMap
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar4 + 0xb8));
    pWVar5 = World_WorldStats__get_Instance();
    if (pWVar5 != (World_WorldStats_o *)0x0) {
      iVar2 = (int)(fVar6 * 60.0 * (pWVar5->fields)._NormalizedMaxNumEnemiesAllowed_k__BackingField)
      ;
      if (0x3c < iVar2) {
        iVar2 = 0x3c;
      }
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x707b00


bool World_Characters_Enemies_EnemyDirector__IsEnemyOnScreen
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  System_Collections_Generic_HashSet_IEnemyCharacter__o *pSVar1;
  System_Int32_array *pSVar2;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar3;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  int iVar14;
  
  lVar7 = _Method_System_Collections_Generic_HashSet<IEnemyCharacter>_Contains__;
  if (enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    return false;
  }
  pSVar1 = this->_enemiesOnScreenHashSet;
  if (pSVar1 == (System_Collections_Generic_HashSet_IEnemyCharacter__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar9;
  }
  if ((pSVar1->fields)._buckets != (System_Int32_array *)0x0) {
    iVar10 = FUN_1802020b0();
    pSVar2 = (pSVar1->fields)._buckets;
    if (pSVar2 == (System_Int32_array *)0x0) {
LAB_181c1105d:
      /*NullRef*/ THROW();
      return (bool)uVar9;
    }
    uVar13 = iVar10 % (int)pSVar2->max_length;
    if ((uint)pSVar2->max_length <= uVar13) {
LAB_181c110a0:
      /*IndexOutOfRange*/ THROW();
      return (bool)uVar9;
    }
    uVar13 = pSVar2->m_Items[(int)uVar13] - 1;
    if (-1 < (int)uVar13) {
      pSVar3 = (pSVar1->fields)._slots;
      if (pSVar3 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c1105d;
      iVar14 = 0;
      do {
        if ((uint)pSVar3->max_length <= uVar13) goto LAB_181c110a0;
        if (pSVar3->m_Items[uVar13].fields.hashCode == iVar10) {
          pSVar4 = (pSVar1->fields)._comparer;
          if (pSVar4 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
          goto LAB_181c1105d;
          pIVar5 = pSVar3->m_Items[uVar13].fields.value;
          lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x20);
          if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
            lVar11 = FUN_18044d630(lVar11);
          }
          cVar8 = FUN_180004330(0,lVar11,pSVar4,pIVar5,enemyCharacter);
          if (cVar8 != '\0') {
            return true;
          }
        }
        if ((int)pSVar3->max_length <= iVar14) {
          uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
          __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
          message = (System_String_o *)
                    func_0x00018044faf0(&
                                        Str_Operations_that_change_non_concurrent_collections_must_have_
                                       );
          System_InvalidOperationException___ctor(__this_00,message);
          FUN_18044fd80(__this_00,lVar7);
          pcVar6 = (code *)swi(3);
          uVar9 = (*pcVar6)();
          return (bool)uVar9;
        }
        if ((uint)pSVar3->max_length <= uVar13) goto LAB_181c110a0;
        iVar14 = iVar14 + 1;
        uVar13 = pSVar3->m_Items[uVar13].fields.next;
      } while (-1 < (int)uVar13);
    }
  }
  return false;
}


// RVA 0x70cba0


bool World_Characters_Enemies_EnemyDirector__get_PlayerHasTracker
               (Sirenix_OdinInspector_ListDrawerSettingsAttribute_o *__this,MethodInfo *method)

{
  return this->defaultExpandedState;
}


// RVA 0x70ceb0


void World_Characters_Enemies_EnemyDirector__set_PlayerHasTracker
               (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_SceneInstance__o
                *__this,bool value,MethodInfo_70CEB0 *method)

{
  this->_IsRunning_k__BackingField = value;
  return;
}


// RVA 0x706bd0


float World_Characters_Enemies_EnemyDirector__EvaluateStoppingDistanceRangePointForEnemySpeed
                (World_Characters_Enemies_EnemyDirector_o *__this,float enemySpeed,
                MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_RDX;
  float fVar3;
  
  obj = this->_enemyMoveSpeedToDistanceStopperRangeCurve;
  if (obj == (UnityEngine_AnimationCurve_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    lVar1 = (obj->fields).m_Ptr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf1478 == (code *)0x0) {
      _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
    }
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1,enemySpeed);
    return fVar3;
  }
  FUN_18044fdc0(0,in_RDX,0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x70c8c0


int32_t World_Characters_Enemies_EnemyDirector__get_EnemiesOnScreenCount
                  (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_enemiesOnScreen;
  if (pSVar1 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x70ca50


UnityEngine_Camera_o *
World_Characters_Enemies_EnemyDirector__get_MainCamera
          (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Camera_o *pUVar2;
  
  pUVar2 = this->__mainCamera;
  bVar1 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar2);
  if (!bVar1) {
    pUVar2 = UnityEngine_Camera__get_main();
    this->__mainCamera = pUVar2;
    func_0x00018044ee10(&this->__mainCamera,pUVar2);
  }
  return this->__mainCamera;
}


// RVA 0x70c880


int32_t World_Characters_Enemies_EnemyDirector__get_CurrentNumEnemiesSpawned
                  (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_activeEnemies;
  if (pSVar1 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x709cb0


void World_Characters_Enemies_EnemyDirector__Start
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  float seconds;
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_o *pHVar2;
  Il2CppClass *source;
  BehaviorDesigner_Runtime_BehaviorManager_o *__this_00;
  code *pcVar3;
  bool bVar4;
  Il2CppObject *pIVar5;
  System_Action_o *pSVar6;
  longlong lVar7;
  UnityEngine_WaitForSeconds_o *__this_01;
  undefined8 uVar8;
  
  pHVar1 = this->_eventBinder;
  pIVar5 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                     );
  if (pIVar5 != (Il2CppObject *)0x0) {
    pHVar2 = (Helpers_Events_Event_o *)pIVar5[0x12].monitor;
    pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar6,false,1000);
      pHVar1 = this->_eventBinder;
      pIVar5 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                         );
      if (pIVar5 != (Il2CppObject *)0x0) {
        source = pIVar5[0x13].klass;
        pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind
                    (pHVar1,(Helpers_Events_Event_o *)source,pSVar6,false,1000);
          pHVar1 = this->_eventBinder;
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          pHVar2 = World_WorldEvents_TypeInfo->static_fields->EndlessStarted;
          pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar6,false,10);
            World_Characters_Enemies_EnemyDirector__InitializeDynamicLookAheadValues
                      (__this);
            lVar7 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_18044d630(lVar7);
            }
            lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_18044d630(lVar7);
            }
            if ((DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar7 + 0xb8) !=
                (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) {
              DynamicPriorityUpdater_PriorityUpdateManager__Register
                        ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                         **(undefined8 **)(lVar7 + 0xb8),
                         (DynamicPriorityUpdater_IPriorityUpdatable_o *)__this,0x4b);
              lVar7 = *(longlong *)
                       (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__ + 0x20
                       );
              if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                lVar7 = FUN_18044d630(lVar7);
              }
              lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
              if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                lVar7 = FUN_18044d630(lVar7);
              }
              if ((DynamicPriorityUpdater_PriorityUpdateManager_o *)**(undefined8 **)(lVar7 + 0xb8)
                  != (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) {
                DynamicPriorityUpdater_PriorityUpdateManager__Register
                          ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                           **(undefined8 **)(lVar7 + 0xb8),
                           (DynamicPriorityUpdater_IPriorityUpdatable_o *)
                           this->_enemyAI_PUMA,100);
                if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
                }
                __this_00 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                            instance;
                if (__this_00 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
                  (__this_00->fields).updateInterval = 2;
                  UnityEngine_MonoBehaviour__StopCoroutine
                            ((UnityEngine_MonoBehaviour_o *)__this_00,_Str_CoroutineUpdate);
                  if ((__this_00->fields).updateInterval == 0) {
                    uVar8 = 1;
                  }
                  else if ((__this_00->fields).updateInterval == 1) {
                    bVar4 = UnityEngine_Application__get_isPlaying();
                    if (bVar4) {
                      seconds = (__this_00->fields).updateIntervalSeconds;
                      __this_01 = (UnityEngine_WaitForSeconds_o *)
                                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
                      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                                (__this_01,seconds);
                      (__this_00->fields).updateWait = __this_01;
                      func_0x00018044ee10(&(__this_00->fields).updateWait,__this_01);
                      UnityEngine_MonoBehaviour__StartCoroutine
                                ((UnityEngine_MonoBehaviour_o *)__this_00,_Str_CoroutineUpdate);
                    }
                    uVar8 = 0;
                  }
                  else {
                    uVar8 = 0;
                  }
                  if (DAT_184bf303b == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                                  ,uVar8,0);
                    DAT_184bf303b = '\x01';
                  }
                  if (__this_00 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
                    lVar7 = (__this_00->fields).super.super.super.super.m_CachedPtr;
                    if (lVar7 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)__this_00);
                    }
                    if (_DAT_184bf3048 == (code *)0x0) {
                      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                    }
                                                            (*_DAT_184bf3048)(lVar7,uVar8);
                    return;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x704da0


void World_Characters_Enemies_EnemyDirector__ContinueAwake
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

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
  MethodInfo *in_R8;
  longlong lVar15;
  bool bVar16;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<EnemyDirector>_ContinueAwake__,in_R8);
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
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


// RVA 0x704e80


void World_Characters_Enemies_EnemyDirector__ContinueOnDestroy
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  System_Collections_Generic_List_BossEntity__o *pSVar4;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar5;
  System_Collections_Generic_HashSet_IEnemyCharacter__o *__this_00;
  System_Collections_Generic_Dictionary_IEnemyCharacter__Region__o *__this_01;
  Helpers_Events_Event_o *pHVar6;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar7;
  bool bVar8;
  longlong lVar9;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<EnemyDirector>_ContinueOnDestroy__,in_R8);
  pHVar3 = this->_eventBinder;
  this->_triggerRealBossState = 0;
  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar3);
    pHVar3 = this->_bossEventBinder;
    if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar3);
      pSVar4 = this->_currentActiveBosses;
      if (pSVar4 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
        iVar2 = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
        }
        pSVar5 = this->_enemiesOnScreen;
        if (pSVar5 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
          iVar2 = (pSVar5->fields)._size;
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar5->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2)
            ;
          }
          __this_00 = this->_enemiesOnScreenHashSet;
          if (__this_00 != (System_Collections_Generic_HashSet_IEnemyCharacter__o *)0x0) {
            System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                      ((System_Collections_Generic_HashSet_T__o *)__this_00,
                       _Method_System_Collections_Generic_HashSet<IEnemyCharacter>_Clear__);
            __this_01 = this->CurrentRegionAssociatedToEnemy;
            if (__this_01 != (System_Collections_Generic_Dictionary_IEnemyCharacter__Region__o *)0x0
               ) {
              System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                         _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_Clear__
                        );
              pHVar6 = this->OnBossCountdownStarted;
              if (pHVar6 != (Helpers_Events_Event_o *)0x0) {
                Helpers_Events_BaseEvent__RemoveAllListeners
                          ((Helpers_Events_BaseEvent_o *)pHVar6);
                pHVar6 = this->OnBossStartTriggered;
                if (pHVar6 != (Helpers_Events_Event_o *)0x0) {
                  Helpers_Events_BaseEvent__RemoveAllListeners
                            ((Helpers_Events_BaseEvent_o *)pHVar6);
                  if (cRam0000000184bde911 == '\0') {
                    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__
                                 );
                    cRam0000000184bde911 = '\x01';
                  }
                  __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                              this->_pursueDynamicLookAheadValueBtVar;
                  if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                    BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                              (__this_02,this->_initialPursueDynamicLookAheadValue,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
                    this->_pursueDynamicLookAheadValueBtVar =
                         (BehaviorDesigner_Runtime_SharedFloat_o *)0x0;
                    func_0x00018044ee10(&this->_pursueDynamicLookAheadValueBtVar,0);
                    this->__mainCamera = (UnityEngine_Camera_o *)0x0;
                    func_0x00018044ee10(&this->__mainCamera,0);
                    bVar8 = AMonoBehaviourSingleton<object>__get_IsSpawned
                                      (
                                      _Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_IsSpawned__
                                      );
                    if (!bVar8) {
                      return;
                    }
                    lVar9 = *(longlong *)
                             (_Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__
                             + 0x20);
                    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                      lVar9 = FUN_18044d630(lVar9);
                    }
                    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
                    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                      lVar9 = FUN_18044d630(lVar9);
                    }
                    if ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                        **(undefined8 **)(lVar9 + 0xb8) !=
                        (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) {
                      DynamicPriorityUpdater_PriorityUpdateManager__Unregister
                                ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                                 **(undefined8 **)(lVar9 + 0xb8),
                                 (DynamicPriorityUpdater_IPriorityUpdatable_o *)__this);
                      lVar9 = *(longlong *)
                               (
                               _Method_AMonoBehaviourSingleton<PriorityUpdateManager>_get_Instance__
                               + 0x20);
                      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                        lVar9 = FUN_18044d630(lVar9);
                      }
                      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
                      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                        lVar9 = FUN_18044d630(lVar9);
                      }
                      if ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                          **(undefined8 **)(lVar9 + 0xb8) !=
                          (DynamicPriorityUpdater_PriorityUpdateManager_o *)0x0) {
                        DynamicPriorityUpdater_PriorityUpdateManager__Unregister
                                  ((DynamicPriorityUpdater_PriorityUpdateManager_o *)
                                   **(undefined8 **)(lVar9 + 0xb8),
                                   (DynamicPriorityUpdater_IPriorityUpdatable_o *)
                                   this->_enemyAI_PUMA);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70bf10


void World_Characters_Enemies_EnemyDirector__Update
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  System_Collections_Generic_List_BossEntity__o *pSVar3;
  Helpers_Events_Event_float__o *__this_00;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar4;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  World_MapGeneration_MapGenerator_o *pWVar7;
  World_Characters_PlayerCharacter_o *character;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar8;
  World_MapGeneration_GridCellId_Fields cellId;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  longlong lVar12;
  World_Characters_Bosses_BossEntity_o *__this_01;
  VirtualInvokeData *pVVar13;
  MoreMountains_TopDownEngine_Health_o *__this_02;
  System_Type_o *arg0;
  System_String_o *message;
  Il2CppObject *pIVar14;
  ushort uVar15;
  byte bVar16;
  float fVar17;
  float fVar18;
  
  lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  if (**(longlong **)(lVar12 + 0xb8) == 0) goto LAB_18070a4dd;
  if (*(char *)(**(longlong **)(lVar12 + 0xb8) + 0x78) == '\0') {
    return;
  }
  bVar10 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (!bVar10) {
    return;
  }
  pSVar3 = this->_currentActiveBosses;
  if (pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) goto LAB_18070a4dd;
  if ((pSVar3->fields)._size == 0) {
    return;
  }
  fVar17 = UnityEngine_Time__get_time();
  fVar17 = (fVar17 - this->_BossSpawnedTime_k__BackingField) /
           this->_AutoTimeoutDuration_k__BackingField;
  if (fVar17 < 0.0) {
    fVar17 = 0.0;
  }
  else if (1.0 < fVar17) {
    fVar17 = 1.0;
  }
  __this_00 = this->BossEnclosedTimeTicked;
  if (__this_00 != (Helpers_Events_Event_float__o *)0x0) {
    Helpers_Events_Event<float>__Invoke
              (__this_00,fVar17,_Method_Helpers_Events_Event<float>_Invoke__);
  }
  fVar18 = UnityEngine_Time__get_time();
  bVar10 = this->_autoTimeoutTime <= fVar18;
  pSVar3 = this->_currentActiveBosses;
  if (pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) goto LAB_18070a4dd;
  iVar2 = (pSVar3->fields)._size;
  bVar16 = 0;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    pSVar3 = this->_currentActiveBosses;
    if (((pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) ||
        (__this_01 = (World_Characters_Bosses_BossEntity_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar3,iVar2,
                                _Method_System_Collections_Generic_List<BossEntity>_get_Item__),
        __this_01 == (World_Characters_Bosses_BossEntity_o *)0x0)) ||
       (pWVar4 = (__this_01->fields)._StatCharacter_k__BackingField,
       pWVar4 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) goto LAB_18070a4dd;
    pWVar5 = pWVar4->klass;
    uVar15 = 0;
    uVar1._0_1_ = (pWVar5->_2).rank;
    uVar1._1_1_ = (pWVar5->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar6 = (pWVar5->_1).interfaceOffsets;
      do {
        if (pIVar6[uVar15].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
          pVVar13 = pWVar5->vtable + (pIVar6[uVar15].offset + 3);
          goto LAB_18070a205;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar1);
    }
    pVVar13 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo);
LAB_18070a205:
    __this_02 = (MoreMountains_TopDownEngine_Health_o *)(*pVVar13->methodPtr)(pWVar4);
    if (__this_02 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto LAB_18070a4dd;
    bVar11 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_02);
    if (bVar11) {
      World_Characters_Bosses_BossEntity__TickActiveBossUpdate(__this_01,fVar17);
      if (bVar10 != false) {
        bVar10 = World_Characters_Bosses_BossEntity__get_CanMoveToNextEnragementStage
                           (__this_01);
      }
      bVar16 = 1;
    }
  }
  fVar17 = UnityEngine_Time__get_time();
  if ((fVar17 < this->_autoTimeoutTime) ||
     (this->_AutoTimeoutOrDeathResult_k__BackingField == 3)) {
LAB_18070a32f:
    pWVar7 = this->_mapGenerator;
    if (pWVar7 == (World_MapGeneration_MapGenerator_o *)0x0) {
LAB_18070a4dd:
      /*NullRef*/ THROW();
      return;
    }
    bVar10 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay(pWVar7)
    ;
    if (bVar10) {
      character = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (((character == (World_Characters_PlayerCharacter_o *)0x0) ||
          (pWVar8 = (character->fields).super._gridCellTrackable,
          pWVar8 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) ||
         (pWVar7 = this->_mapGenerator,
         pWVar7 == (World_MapGeneration_MapGenerator_o *)0x0)) goto LAB_18070a4dd;
      cellId = (pWVar8->fields)._currentGridCellId.fields;
      bVar10 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                         (pWVar7,(World_MapGeneration_GridCellId_o)cellId);
      if (!bVar10) {
        pWVar7 = this->_mapGenerator;
        if (pWVar7 == (World_MapGeneration_MapGenerator_o *)0x0) goto LAB_18070a4dd;
        bVar10 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                           (pWVar7,(World_MapGeneration_GridCellId_o)cellId);
        if (!bVar10) {
          if ((bool)DAT_184bde934 == bVar10) {
            il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
            DAT_184bde934 = '\x01';
          }
          if ((this->_blockingBrambleId != 0) &&
             (bVar10 = AMonoBehaviourSingleton<object>__get_IsSpawned
                                 (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__),
             bVar10)) {
            pWVar7 = this->_mapGenerator;
            if (pWVar7 == (World_MapGeneration_MapGenerator_o *)0x0) goto LAB_18070a4dd;
            World_MapGeneration_MapGenerator__DestroyBlockingBramble
                      (pWVar7,this->_blockingBrambleId);
            this->_blockingBrambleId = 0;
          }
          pSVar3 = this->_currentActiveBosses;
          if (pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) goto LAB_18070a4dd;
          iVar2 = (pSVar3->fields)._size;
          while (iVar2 = iVar2 + -1, -1 < iVar2) {
            pSVar3 = this->_currentActiveBosses;
            if (((pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) ||
                (pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar3,iVar2,
                                      _Method_System_Collections_Generic_List<BossEntity>_get_Item__
                                     ), pIVar14 == (Il2CppObject *)0x0)) ||
               ((World_AI_AIDetectionController_o *)pIVar14[0x14].monitor ==
                (World_AI_AIDetectionController_o *)0x0)) goto LAB_18070a4dd;
            World_AI_AIDetectionController__FocusAggroOnCharacter
                      ((World_AI_AIDetectionController_o *)pIVar14[0x14].monitor,
                       (World_Characters_IAttackableEntity_o *)character);
            if ((World_AI_AIDetectionController_o *)pIVar14[0x14].monitor ==
                (World_AI_AIDetectionController_o *)0x0) goto LAB_18070a4dd;
            World_AI_AIDetectionController__AddAggro
                      ((World_AI_AIDetectionController_o *)pIVar14[0x14].monitor,
                       (World_Characters_IAttackableEntity_o *)character,1000.0);
          }
        }
      }
    }
  }
  else {
    if ((bVar10 & bVar16) == 0) {
      fVar17 = UnityEngine_Time__get_time();
      if (fVar17 < this->_autoTimeoutTime + 15.0) goto LAB_18070a32f;
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      message = System_String__Format
                          (_Str___0___Forced_to_end_boss_fight_due_to_grossly_exceeding_time,
                           (Il2CppObject *)arg0);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
    }
    World_Characters_Enemies_EnemyDirector__TriggerBossTimeout(__this);
  }
  return;
}


// RVA 0x7085a0


void World_Characters_Enemies_EnemyDirector__OnEndlessStarted
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  int32_t iVar4;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_List_BossEntity__o *pSVar6;
  System_Collections_Generic_HashSet_IEnemyCharacter__o *__this_01;
  System_Collections_Generic_Dictionary_IEnemyCharacter__Region__o *__this_02;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_03;
  World_Characters_PlayerCharacter_o *pWVar7;
  EvolutionHandler_o *pEVar8;
  code *pcVar9;
  UnityEngine_Vector2_o position;
  bool bVar10;
  int iVar11;
  Il2CppObject *pIVar12;
  UnityEngine_Object_o *x;
  longlong *plVar13;
  longlong lVar14;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar15;
  double dVar16;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pSVar5 = this->_activeEnemies;
  if (pSVar5 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    iVar3 = (pSVar5->fields)._size;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      __this_00 = (System_Collections_Generic_List_object__o *)this->_activeEnemies;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x000180708a43;
      pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this_00,iVar3,
                           _Method_System_Collections_Generic_List<IEnemyCharacter>_get_Item__);
      if (pIVar12 != (Il2CppObject *)0x0) {
        x = (UnityEngine_Object_o *)FUN_180003600(3);
        bVar10 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar10) {
          plVar13 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pIVar12);
          if (plVar13 == (longlong *)0x0) goto code_r0x000180708a43;
          (**(code **)(*plVar13 + 0x338))(plVar13);
        }
      }
    }
    pSVar6 = this->_currentActiveBosses;
    this->_triggerRealBossState = 0;
    if (pSVar6 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
      iVar4 = (pSVar6->fields)._size;
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar6->fields)._size = 0;
      if (0 < iVar4) {
        System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar4);
      }
      pSVar5 = this->_enemiesOnScreen;
      if (pSVar5 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
        iVar4 = (pSVar5->fields)._size;
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar5->fields)._size = 0;
        if (0 < iVar4) {
          System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar4);
        }
        __this_01 = this->_enemiesOnScreenHashSet;
        if (__this_01 != (System_Collections_Generic_HashSet_IEnemyCharacter__o *)0x0) {
          System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                    ((System_Collections_Generic_HashSet_T__o *)__this_01,
                     _Method_System_Collections_Generic_HashSet<IEnemyCharacter>_Clear__);
          __this_02 = this->CurrentRegionAssociatedToEnemy;
          if (__this_02 != (System_Collections_Generic_Dictionary_IEnemyCharacter__Region__o *)0x0)
          {
            System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                       _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_Clear__
                      );
            __this_03 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                        this->_pursueDynamicLookAheadValueBtVar;
            if (__this_03 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
              BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                        (__this_03,this->_initialPursueDynamicLookAheadValue,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
              lVar14 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                lVar14 = FUN_18044d630(lVar14);
              }
              lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
              if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                lVar14 = FUN_18044d630(lVar14);
              }
              if (**(longlong **)(lVar14 + 0xb8) != 0) {
                iVar3 = *(int *)(**(longlong **)(lVar14 + 0xb8) + 0x7c);
                if (iVar3 < 1) {
                  iVar11 = 0;
                }
                else {
                  pWVar7 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                           _Instance_k__BackingField;
                  if ((pWVar7 == (World_Characters_PlayerCharacter_o *)0x0) ||
                     (pEVar8 = (pWVar7->fields)._evolutionHandler,
                     pEVar8 == (EvolutionHandler_o *)0x0)) goto code_r0x000180708a43;
                  fVar2 = (pEVar8->fields)._EvolutionApexLevel_k__BackingField;
                  dVar16 = (double)func_0x0001804e3410((double)fVar2);
                  iVar11 = (int)dVar16;
                }
                this->_AdditionalApexRankFromEndless_k__BackingField = iVar11;
                this->_ForceAttackPlayerOnSightDueToExtinctionLevel_k__BackingField =
                     this->_extinctionLevelToForceAttackPlayerOnSight <= iVar3;
                lVar14 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
                if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                  lVar14 = FUN_18044d630(lVar14);
                }
                lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
                if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
                  lVar14 = FUN_18044d630(lVar14);
                }
                if (**(longlong **)(lVar14 + 0xb8) != 0) {
                  if (*(int *)(**(longlong **)(lVar14 + 0xb8) + 0x7c) == 1) {
                    pWVar7 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                             _Instance_k__BackingField;
                    if ((pWVar7 == (World_Characters_PlayerCharacter_o *)0x0) ||
                       (__this_04 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)pWVar7),
                       __this_04 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180708a43;
                    pUVar15 = UnityEngine_Transform__get_position
                                        (aUStack_28,__this_04);
                    position.fields.y = (pUVar15->fields).y + 3.0;
                    position.fields.x = (pUVar15->fields).x;
                    World_Characters_Enemies_EnemyDirector__DropBossFruit
                              (__this,position);
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x000180708a43:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70b0a0


bool World_Characters_Enemies_EnemyDirector__TryGetEnemyByName
               (World_Characters_Enemies_EnemyDirector_o *__this,System_String_o *enemyName,
               World_Characters_Enemies_IEnemyCharacter_o **enemyCharacter,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  System_Type_o *arg0;
  int32_t index;
  int32_t aiStackX_10 [2];
  
  *enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  func_0x00018044ee10(enemyCharacter);
  bVar2 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                    (enemyName);
  if (bVar2) {
    return false;
  }
  pSVar4 = this->_activeEnemies;
  index = 0;
  if (pSVar4 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    while( true ) {
      if ((pSVar4->fields)._size <= index) {
        return false;
      }
      __this_00 = (System_Collections_Generic_List_object__o *)this->_activeEnemies;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
      pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_00,index,
                          _Method_System_Collections_Generic_List<IEnemyCharacter>_get_Item__);
      if (pIVar5 == (Il2CppObject *)0x0) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        aiStackX_10[0] = index;
        pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
        pSVar7 = System_String__Format
                           (_Str___0___Found_null_enemy_when_searching_by_name_at_pos__1_,
                            (Il2CppObject *)arg0,pIVar5);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
      }
      else {
        lVar6 = FUN_180003600(1,IMonoBehaviour_TypeInfo,pIVar5);
        if ((lVar6 == 0) ||
           (pSVar7 = (System_String_o *)func_0x00018347d990(lVar6,0),
           pSVar7 == (System_String_o *)0x0)) break;
        bVar2 = System_String__Equals(pSVar7,enemyName,3);
        if (bVar2) {
          __this_01 = (MoreMountains_TopDownEngine_Health_o *)
                      FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pIVar5);
          if (__this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
          bVar2 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
          if (bVar2) {
            *enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar5;
            func_0x00018044ee10(enemyCharacter,pIVar5);
            return true;
          }
        }
      }
      pSVar4 = this->_activeEnemies;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x707d40


void World_Characters_Enemies_EnemyDirector__KillAllOutsideOfBossArenaAndScreen
               (World_Characters_Enemies_EnemyDirector_o *__this,bool kill,bool includeBosses,
               bool includeCharmedAllies,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  Il2CppObject *item;
  UnityEngine_Object_o *pUVar5;
  MoreMountains_TopDownEngine_Health_o *__this_02;
  World_MapGeneration_MapGenerator_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar6;
  World_AI_AIDetectionController_o *pWVar7;
  longlong *plVar8;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o UStack_28;
  
  pSVar1 = this->_activeEnemies;
  if (pSVar1 == (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
code_r0x00018070804b:
    /*NullRef*/ THROW();
    return;
  }
  index = (pSVar1->fields)._size;
  do {
    do {
      do {
        do {
          do {
            do {
              index = index + -1;
              if (index < 0) {
                return;
              }
              __this_00 = (System_Collections_Generic_List_object__o *)
                          this->_activeEnemies;
              if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
              goto code_r0x00018070804b;
              item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               (__this_00,index,
                                _Method_System_Collections_Generic_List<IEnemyCharacter>_get_Item__)
              ;
            } while (item == (Il2CppObject *)0x0);
            pUVar5 = (UnityEngine_Object_o *)FUN_180003600(3);
            bVar3 = UnityEngine_Object__op_Inequality
                              (pUVar5,(UnityEngine_Object_o *)0x0);
          } while (!bVar3);
          __this_02 = (MoreMountains_TopDownEngine_Health_o *)
                      FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,item);
          if (__this_02 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018070804b;
          bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_02);
        } while (!bVar3);
        __this_01 = (System_Collections_Generic_HashSet_object__o *)
                    this->_enemiesOnScreenHashSet;
        if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0)
        goto code_r0x00018070804b;
        bVar3 = System_Collections_Generic_HashSet<object>__Contains
                          (__this_01,item,
                           _Method_System_Collections_Generic_HashSet<IEnemyCharacter>_Contains__);
      } while (bVar3);
      __this_03 = (World_MapGeneration_MapGenerator_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
      __this_04 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if ((__this_04 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar6 = UnityEngine_Transform__get_position(&UStack_28,__this_04),
         __this_03 == (World_MapGeneration_MapGenerator_o *)0x0)) goto code_r0x00018070804b;
      UStack_38.x = (pUVar6->fields).x;
      UStack_38.y = (pUVar6->fields).y;
      UStack_38.z = (pUVar6->fields).z;
      bVar3 = World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
                        (__this_03,(UnityEngine_Vector3_o *)&UStack_38);
    } while (bVar3);
    if (includeBosses) {
code_r0x000180707fa3:
      bVar3 = true;
    }
    else {
      pUVar5 = (UnityEngine_Object_o *)FUN_180003600(4);
      bVar3 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
      if (bVar3) goto code_r0x000180707fa3;
      pWVar7 = (World_AI_AIDetectionController_o *)
               FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,item);
      if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018070804b;
      bVar3 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar7);
      bVar3 = !bVar3;
    }
    if (includeCharmedAllies) {
      bVar4 = true;
    }
    else {
      pWVar7 = (World_AI_AIDetectionController_o *)
               FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,item);
      if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018070804b;
      bVar4 = World_AI_AIDetectionController__get_IsCharmedByPlayer(pWVar7);
      bVar4 = !bVar4;
    }
    if ((bool)(bVar4 & bVar3)) {
      if (kill) {
        plVar8 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,item);
        if (plVar8 == (longlong *)0x0) goto code_r0x00018070804b;
        (**(code **)(*plVar8 + 0x338))(plVar8,*(undefined8 *)(*plVar8 + 0x340));
      }
      else {
        FUN_180002010(0,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
      }
    }
  } while( true );
}


// RVA 0x708060


void World_Characters_Enemies_EnemyDirector__KillEnemiesInSight
               (World_Characters_Enemies_EnemyDirector_o *__this,bool kill,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  UnityEngine_Object_o *x;
  longlong *plVar5;
  
  pSVar1 = this->_enemiesOnScreen;
  if (pSVar1 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    index = (pSVar1->fields)._size;
    while( true ) {
      while( true ) {
        do {
          do {
            index = index + -1;
            if (index < 0) {
              return;
            }
            __this_00 = (System_Collections_Generic_List_object__o *)
                        this->_enemiesOnScreen;
            if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x0001807081ba;
            pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               (__this_00,index,
                                _Method_System_Collections_Generic_List<IEnemyCharacter>_get_Item__)
            ;
          } while (pIVar4 == (Il2CppObject *)0x0);
          x = (UnityEngine_Object_o *)FUN_180003600(3);
          bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0)
          ;
        } while (!bVar3);
        if (kill) break;
        FUN_180002010(0,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
      }
      plVar5 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pIVar4);
      if (plVar5 == (longlong *)0x0) break;
      (**(code **)(*plVar5 + 0x338))(plVar5,*(undefined8 *)(*plVar5 + 0x340));
    }
  }
code_r0x0001807081ba:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x707b70


void World_Characters_Enemies_EnemyDirector__KillAllEnemies
               (World_Characters_Enemies_EnemyDirector_o *__this,bool kill,bool includeBosses,
               MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  UnityEngine_Object_o *pUVar5;
  World_AI_AIDetectionController_o *__this_01;
  longlong *plVar6;
  
  pSVar1 = this->_activeEnemies;
  if (pSVar1 == (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
code_r0x000180707d35:
    /*NullRef*/ THROW();
    return;
  }
  index = (pSVar1->fields)._size;
joined_r0x000180707bf2:
  do {
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      __this_00 = (System_Collections_Generic_List_object__o *)this->_activeEnemies;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x000180707d35;
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_00,index,
                          _Method_System_Collections_Generic_List<IEnemyCharacter>_get_Item__);
    } while (pIVar4 == (Il2CppObject *)0x0);
    pUVar5 = (UnityEngine_Object_o *)FUN_180003600(3);
    bVar3 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
  } while (!bVar3);
  if (!includeBosses) {
    pUVar5 = (UnityEngine_Object_o *)FUN_180003600(4);
    bVar3 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      __this_01 = (World_AI_AIDetectionController_o *)
                  FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pIVar4);
      if (__this_01 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180707d35;
      bVar3 = World_AI_AIDetectionController__get_IsBoss(__this_01);
      if (bVar3) goto joined_r0x000180707bf2;
    }
  }
  if (kill) {
    plVar6 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pIVar4);
    if (plVar6 == (longlong *)0x0) goto code_r0x000180707d35;
    (**(code **)(*plVar6 + 0x338))(plVar6,*(undefined8 *)(*plVar6 + 0x340));
  }
  else {
    FUN_180002010(0,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
  }
  goto joined_r0x000180707bf2;
}


// RVA 0x707930


bool World_Characters_Enemies_EnemyDirector__IsAllowedToSpawnEnemy
               (int32_t archetype,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EEnemyArchetype__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  pSVar1 = RemoteConfigManager_TypeInfo->static_fields->BannedEnemies;
  if (pSVar1 != (System_Collections_Generic_HashSet_EEnemyArchetype__o *)0x0) {
    bVar3 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)pSVar1,archetype,
                       _Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Contains__);
    if (bVar3) {
      return false;
    }
    if (*(int *)&(World_Characters_Enemies_EnemyDirector_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Characters_Enemies_EnemyDirector_TypeInfo);
    }
    pSVar1 = World_Characters_Enemies_EnemyDirector_TypeInfo->static_fields->_bannedEnemies;
    if (pSVar1 != (System_Collections_Generic_HashSet_EEnemyArchetype__o *)0x0) {
      bVar3 = System_Collections_Generic_HashSet<int>__Contains
                        ((System_Collections_Generic_HashSet_T__o *)pSVar1,archetype,
                         _Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Contains__);
      return !bVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x707860


bool World_Characters_Enemies_EnemyDirector__IsAllowedToSpawnBoss(int32_t boss,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EBoss__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  pSVar1 = RemoteConfigManager_TypeInfo->static_fields->BannedBosses;
  if (pSVar1 != (System_Collections_Generic_HashSet_EBoss__o *)0x0) {
    bVar3 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)pSVar1,boss,
                       _Method_System_Collections_Generic_HashSet<EBoss>_Contains__);
    if (bVar3) {
      return false;
    }
    if (*(int *)&(World_Characters_Enemies_EnemyDirector_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Characters_Enemies_EnemyDirector_TypeInfo);
    }
    pSVar1 = World_Characters_Enemies_EnemyDirector_TypeInfo->static_fields->_bannedBosses;
    if (pSVar1 != (System_Collections_Generic_HashSet_EBoss__o *)0x0) {
      bVar3 = System_Collections_Generic_HashSet<int>__Contains
                        ((System_Collections_Generic_HashSet_T__o *)pSVar1,boss,
                         _Method_System_Collections_Generic_HashSet<EBoss>_Contains__);
      return !bVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x704210


void World_Characters_Enemies_EnemyDirector__CalculateTotalEnemiesOnScreen
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  int iVar3;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  System_Collections_Generic_List_IEnemyCharacter__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  World_Characters_PlayerCharacter_o *pWVar6;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar7;
  System_Collections_Generic_HashSet_IEnemyCharacter__o *__this_02;
  SaveSystem_CodexSaveDataSnapshot_o *__this_03;
  System_Collections_Generic_List_object__o *__this_04;
  System_Collections_Generic_HashSet_object__o *__this_05;
  AK_Wwise_RTPC_o *__this_06;
  code *pcVar8;
  undefined8 uVar9;
  undefined1 auVar10 [8];
  bool bVar11;
  int iVar12;
  int32_t iVar13;
  int32_t iVar14;
  longlong lVar15;
  VirtualInvokeData *pVVar16;
  World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter;
  UnityEngine_Camera_o *pUVar17;
  UnityEngine_Resolution_o *pUVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  SaveSystem_SaveManager_o *pSVar21;
  Il2CppObject *pIVar22;
  UnityEngine_Object_o *x;
  longlong lVar23;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_07;
  World_MapGeneration_Regions_Region_o *pWVar24;
  World_AI_AIDetectionController_o *__this_08;
  longlong *plVar25;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar26;
  ushort uVar27;
  ushort uVar28;
  uint uVar29;
  ulonglong uVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  UnityEngine_Resolution_o UStack_78;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  pSVar7 = this->_enemiesOnScreen;
  this->_timeSinceLastCalculatingOnScreenEnemies = 0.0;
  this->_isDirty = false;
  if (pSVar7 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    iVar3 = (pSVar7->fields)._size;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar7->fields)._size = 0;
    _fStack_38 = unaff_XMM7_Qa;
    _fStack_30 = unaff_XMM7_Qb;
    if (0 < iVar3) {
      System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar3);
    }
    __this_02 = this->_enemiesOnScreenHashSet;
    if (__this_02 != (System_Collections_Generic_HashSet_IEnemyCharacter__o *)0x0) {
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)__this_02,
                 _Method_System_Collections_Generic_HashSet<IEnemyCharacter>_Clear__);
      auStack_68._0_4_ = 0;
      auStack_68._4_4_ = 0.0;
      uStack_60._0_4_ = 0.0;
      uStack_60._4_4_ = 0.0;
      pUVar17 = this->__mainCamera;
      bVar11 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar17);
      if (!bVar11) {
        pUVar17 = UnityEngine_Camera__get_main();
        this->__mainCamera = pUVar17;
        func_0x00018044ee10(&this->__mainCamera);
      }
      pUVar17 = this->__mainCamera;
      pUVar18 = UnityEngine_Screen__get_currentResolution(&UStack_78);
      auStack_68._0_4_ = (pUVar18->fields).m_Width;
      auStack_68._4_4_ = (pUVar18->fields).m_Height;
      uStack_60 = (pUVar18->fields).m_RefreshRate.fields;
      iVar13 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                         ((UnityEngine_Touch_o *)auStack_68);
      iVar14 = UnityEngine_UIElements_StyleEnum<Int32Enum>__get_keyword
                         ((UnityEngine_U2D_SpriteShapeSegment_o *)auStack_68);
      if (pUVar17 != (UnityEngine_Camera_o *)0x0) {
        fVar32 = UnityEngine_Camera__get_orthographicSize(pUVar17);
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar17);
        if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
          pUVar20 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_78,pUVar19);
          auStack_68._0_4_ = (pUVar20->fields).x;
          auStack_68._4_4_ = (pUVar20->fields).y;
          fStack_54 = 2.5;
          fStack_58 = (fVar32 + fVar32) * 0.5;
          uStack_60 = (UnityEngine_RefreshRate_Fields)
                      ((ulonglong)(uint)((fVar32 + fVar32) * ((float)iVar13 / (float)iVar14) * 0.5)
                      << 0x20);
          pSVar21 = SaveSystem_SaveManager__get_Instance();
          uVar9 = _fStack_58;
          lVar15 = (longlong)uStack_60;
          auVar10 = auStack_68;
          if ((pSVar21 != (SaveSystem_SaveManager_o *)0x0) &&
             (pSVar7 = this->_activeEnemies,
             pSVar7 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0)) {
            iVar3 = (pSVar7->fields)._size;
            __this_03 = (pSVar21->fields)._CurrentCodexSaveData_k__BackingField;
            while (iVar3 = iVar3 + -1, -1 < iVar3) {
              __this_04 = (System_Collections_Generic_List_object__o *)
                          this->_activeEnemies;
              if (__this_04 == (System_Collections_Generic_List_object__o *)0x0)
              goto code_r0x00018070480a;
              pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (__this_04,iVar3,
                                   _Method_System_Collections_Generic_List<IEnemyCharacter>_get_Item__
                                  );
              if (pIVar22 != (Il2CppObject *)0x0) {
                x = (UnityEngine_Object_o *)FUN_180003600(3);
                bVar11 = UnityEngine_Object__op_Equality
                                   (x,(UnityEngine_Object_o *)0x0);
                if (!bVar11) {
                  lVar23 = FUN_180003600(3);
                  if (lVar23 == 0) goto code_r0x00018070480a;
                  if (0.0 < *(float *)(lVar23 + 0x30)) {
                    __this_07 = (World_MapGeneration_WorldMapGridCellTrackable_o *)
                                FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,pIVar22)
                    ;
                    if ((__this_07 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
                       (pWVar24 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                                            (__this_07),
                       pWVar24 == (World_MapGeneration_Regions_Region_o *)0x0))
                    goto code_r0x00018070480a;
                    iVar12 = (pWVar24->fields)._RegionState_k__BackingField;
                    if (iVar12 == 3) {
                      auStack_68 = auVar10;
                      uStack_60 = (UnityEngine_RefreshRate_Fields)lVar15;
                      _fStack_58 = uVar9;
                      bVar11 = World_Characters_Enemies_EnemyDirector__CheckEnemyIsInsideCameraBounds
                                         (__this,(World_Characters_Enemies_IEnemyCharacter_o *)
                                                 pIVar22,(UnityEngine_Bounds_o *)auStack_68);
                      lVar23 = FUN_180003600(3);
                      if (lVar23 == 0) goto code_r0x00018070480a;
                      *(bool *)(lVar23 + 0x41) = bVar11;
                      if (bVar11) {
                        pSVar7 = this->_enemiesOnScreen;
                        if (pSVar7 == (System_Collections_Generic_List_IEnemyCharacter__o *)0x0)
                        goto code_r0x00018070480a;
                        FUN_1800036f0(pSVar7,pIVar22,
                                      _Method_System_Collections_Generic_List<IEnemyCharacter>_Add__
                                     );
                        __this_05 = (System_Collections_Generic_HashSet_object__o *)
                                    this->_enemiesOnScreenHashSet;
                        if (__this_05 == (System_Collections_Generic_HashSet_object__o *)0x0)
                        goto code_r0x00018070480a;
                        System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                                  (__this_05,pIVar22,
                                   _Method_System_Collections_Generic_HashSet<IEnemyCharacter>_Add__
                                  );
                        __this_08 = (World_AI_AIDetectionController_o *)
                                    FUN_180003600(4,
                                                  World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                                  pIVar22);
                        if ((__this_08 == (World_AI_AIDetectionController_o *)0x0) ||
                           (__this_03 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0))
                        goto code_r0x00018070480a;
                        iVar12 = (__this_08->fields)._shinyState;
                        SaveSystem_CodexSaveDataSnapshot__MarkEnemySeen
                                  (__this_03,(__this_08->fields)._enemyArchetype,iVar12);
                        if ((iVar12 == 1) &&
                           (bVar11 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                               (__this_08), bVar11)) {
                          plVar25 = (longlong *)
                                    Singleton_get_Instance(
                                                 _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                                 );
                          if (plVar25 == (longlong *)0x0) goto code_r0x00018070480a;
                          (**(code **)(*plVar25 + 0x1f8))
                                    (plVar25,0x391,1,0,*(undefined8 *)(*plVar25 + 0x200));
                        }
                      }
                    }
                    else {
                      lVar23 = FUN_180003600(3);
                      if (lVar23 == 0) goto code_r0x00018070480a;
                      *(undefined1 *)(lVar23 + 0x41) = 0;
                      if (iVar12 == 0) {
                        arg0 = System_Object__GetType((Il2CppObject *)__this);
                        gameObject = (UnityEngine_GameObject_o *)
                                     FUN_180003600(1,IMonoBehaviour_TypeInfo,pIVar22);
                        pSVar26 = GameObjectExtensions__GetSceneFullPath
                                            (gameObject);
                        pSVar26 = System_String__Format
                                            (_Str___0___Found_an_enemy_that_was_in_an_inactive_area__Returning
                                             ,(Il2CppObject *)arg0,(Il2CppObject *)pSVar26);
                        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar26);
                        FUN_180002010(0);
                      }
                    }
                  }
                }
              }
            }
            pSVar7 = this->_enemiesOnScreen;
            if ((pSVar7 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) &&
               (__this_06 = this->_enemiesOnScreenRTPC,
               __this_06 != (AK_Wwise_RTPC_o *)0x0)) {
              AK_Wwise_RTPC__SetGlobalValue
                        (__this_06,(float)(pSVar7->fields)._size);
              pIVar22 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                                  (
                                  _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                                  );
              if (pIVar22 != (Il2CppObject *)0x0) {
                if (cRam0000000184bdda4a == '\0') {
                  il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
                  il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
                  il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
                  il2cpp_init_metadata(&
                                System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                               );
                  il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo)
                  ;
                  il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
                  cRam0000000184bdda4a = '\x01';
                }
                if (*(char *)((longlong)&pIVar22[0x1d].monitor + 4) != '\0') {
                  bVar11 = World_Characters_PlayerCharacter__get_IsSpawned();
                  if (bVar11) {
                    lVar15 = *(longlong *)
                              (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20)
                    ;
                    if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                      lVar15 = FUN_18044d630(lVar15);
                    }
                    lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
                    if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                      lVar15 = FUN_18044d630(lVar15);
                    }
                    __this_00 = (World_Characters_Enemies_EnemyDirector_o *)
                                **(undefined8 **)(lVar15 + 0xb8);
                    __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                                _Instance_k__BackingField;
                    fStack_58 = fStack_38;
                    fStack_54 = fStack_34;
                    fStack_50 = fStack_30;
                    fStack_4c = fStack_2c;
                    if (((__this_01 != (World_Characters_PlayerCharacter_o *)0x0) &&
                        (pUVar19 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                                             ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)
                                              __this_01),
                        pUVar19 != (UnityEngine_Transform_o *)0x0)) &&
                       (pUVar20 = UnityEngine_Transform__get_position
                                            ((UnityEngine_Vector3_o *)auStack_68,pUVar19),
                       __this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0)) {
                      uVar9._0_4_ = (pUVar20->fields).x;
                      uVar9._4_4_ = (pUVar20->fields).y;
                      iVar13 = World_Characters_Enemies_EnemyDirector__get_EnemiesOnScreenCount
                                         (__this_00);
                      pSVar7 = (__this_00->fields)._activeEnemies;
                      if (pSVar7 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
                        pSVar4 = pSVar7->klass;
                        uVar27 = 0;
                        iVar3 = *(int *)&pIVar22[0x1e].klass;
                        uVar28._0_1_ = (pSVar4->_2).rank;
                        uVar28._1_1_ = (pSVar4->_2).minimumAlignment;
                        if (uVar28 != 0) {
                          pIVar5 = (pSVar4->_1).interfaceOffsets;
                          do {
                            if (pIVar5[uVar27].interfaceType ==
                                (Il2CppClass *)
                                System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                               ) {
                              pVVar16 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar27].offset;
                              goto code_r0x0001805a43f6;
                            }
                            uVar27 = uVar27 + 1;
                          } while (uVar27 < uVar28);
                        }
                        pVVar16 = (VirtualInvokeData *)
                                  FUN_18044cf50(pSVar7,
                                                System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                                                ,0);
code_r0x0001805a43f6:
                        iVar12 = (*pVVar16->methodPtr)(pSVar7,pVVar16->method);
                        if (iVar12 < 1) {
                          return;
                        }
                        uVar30 = 0;
                        do {
                          pSVar4 = pSVar7->klass;
                          uVar27._0_1_ = (pSVar4->_2).rank;
                          uVar27._1_1_ = (pSVar4->_2).minimumAlignment;
                          if (uVar27 != 0) {
                            pIVar5 = (pSVar4->_1).interfaceOffsets;
                            uVar28 = 0;
                            do {
                              if (pIVar5[uVar28].interfaceType ==
                                  (Il2CppClass *)
                                  System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo
                                 ) {
                                pVVar16 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar28].offset;
                                goto code_r0x0001805a4466;
                              }
                              uVar28 = uVar28 + 1;
                            } while (uVar28 < uVar27);
                          }
                          pVVar16 = (VirtualInvokeData *)
                                    FUN_18044cf50(pSVar7,
                                                  System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo
                                                  ,0);
code_r0x0001805a4466:
                          enemyCharacter =
                               (World_Characters_Enemies_IEnemyCharacter_o *)
                               (*pVVar16->methodPtr)(pSVar7,uVar30);
                          bVar11 = World_Characters_Enemies_EnemyDirector__IsEnemyOnScreen
                                             (__this_00,enemyCharacter);
                          if (enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
                          break;
                          if (bVar11) {
                            if (iVar13 < iVar3) {
                              uVar31 = 2;
                              goto code_r0x0001805a45f1;
                            }
                            lVar15 = FUN_180003600(4);
                            if (lVar15 == 0) break;
                            pWVar6 = *(World_Characters_PlayerCharacter_o **)(lVar15 + 0x200);
                            lVar15 = FUN_180003600(4,
                                                  World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                                  enemyCharacter);
                            if (lVar15 == 0) break;
                            if ((pWVar6 == __this_01) ||
                               (*(World_Characters_PlayerCharacter_o **)(lVar15 + 0x180) ==
                                __this_01)) {
                              FUN_180004190(7,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                            enemyCharacter,2);
                            }
                            else {
                              pUVar19 = (UnityEngine_Transform_o *)
                                        FUN_180003600(0,IMonoBehaviour_TypeInfo);
                              if (pUVar19 == (UnityEngine_Transform_o *)0x0) break;
                              pUVar20 = UnityEngine_Transform__get_position
                                                  ((UnityEngine_Vector3_o *)auStack_68,pUVar19);
                              uVar31._0_4_ = (pUVar20->fields).x;
                              uVar31._4_4_ = (pUVar20->fields).y;
                              fVar32 = (float)FUN_1805a3020(uVar9,uVar31,0);
                              pfVar2 = (float *)((longlong)&pIVar22[0x1e].klass + 4);
                              if (*pfVar2 <= fVar32 && fVar32 != *pfVar2) {
                                FUN_180004190(7,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                              enemyCharacter,0);
                              }
                              else {
                                FUN_180004190(7,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                              enemyCharacter,1);
                              }
                            }
                          }
                          else {
                            uVar31 = 0;
code_r0x0001805a45f1:
                            FUN_180004190(7,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                          enemyCharacter,uVar31);
                          }
                          uVar29 = (int)uVar30 + 1;
                          uVar30 = (ulonglong)uVar29;
                          if (iVar12 <= (int)uVar29) {
                            return;
                          }
                        } while( true );
                      }
                    }
                    /*NullRef*/ THROW();
                    return;
                  }
                }
                return;
              }
            }
          }
          goto code_r0x00018070480a;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018070480a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7048c0


bool World_Characters_Enemies_EnemyDirector__CheckEnemyIsInsideCameraBounds
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemy,UnityEngine_Bounds_o *bounds,
               MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (enemy != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    __this_00 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_position(aUStack_38,__this_00);
      fVar14 = (pUVar6->fields).x;
      fVar13 = (pUVar6->fields).y;
      lVar7 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemy);
      if (lVar7 != 0) {
        fVar1 = *(float *)(lVar7 + 0xb0);
        fVar11 = (bounds->fields).m_Center.fields.x;
        fVar9 = (bounds->fields).m_Center.fields.y;
        fVar8 = (bounds->fields).m_Extents.fields.x;
        fVar12 = fVar11 - fVar8;
        fVar11 = fVar11 + fVar8;
        uVar2 = (bounds->fields).m_Extents.fields.y;
        fVar10 = fVar9 + (float)uVar2;
        fVar9 = fVar9 - (float)uVar2;
        fVar8 = fVar14 - fVar1;
        if ((((fVar8 < fVar12) || (fVar11 < fVar8)) &&
            ((fVar14 = fVar14 + fVar1, fVar14 < fVar12 || (fVar11 < fVar14)))) ||
           (((fVar14 = fVar13 + fVar1, fVar14 < fVar9 || (fVar10 < fVar14)) &&
            ((fVar13 = fVar13 - fVar1, fVar13 < fVar9 || (fVar10 < fVar13)))))) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        return bVar4;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x704a00


bool World_Characters_Enemies_EnemyDirector__CheckEntityIsInsideCameraBounds
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_ISpawningClearRadius_o *entity,UnityEngine_Bounds_o *bounds,MethodInfo *method)

{
  undefined4 uVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (entity != (World_ISpawningClearRadius_o *)0x0) {
    __this_00 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position(aUStack_38,__this_00);
      fVar13 = (pUVar5->fields).x;
      fVar12 = (pUVar5->fields).y;
      fVar6 = (float)FUN_180003600(0,World_ISpawningClearRadius_TypeInfo,entity);
      fVar10 = (bounds->fields).m_Center.fields.x;
      fVar9 = (bounds->fields).m_Center.fields.y;
      fVar7 = (bounds->fields).m_Extents.fields.x;
      fVar11 = fVar10 - fVar7;
      fVar10 = fVar10 + fVar7;
      uVar1 = (bounds->fields).m_Extents.fields.y;
      fVar8 = fVar9 + (float)uVar1;
      fVar9 = fVar9 - (float)uVar1;
      fVar7 = fVar13 - fVar6;
      if ((((fVar7 < fVar11) || (fVar10 < fVar7)) &&
          ((fVar13 = fVar13 + fVar6, fVar13 < fVar11 || (fVar10 < fVar13)))) ||
         (((fVar13 = fVar12 + fVar6, fVar13 < fVar9 || (fVar8 < fVar13)) &&
          ((fVar12 = fVar12 - fVar6, fVar12 < fVar9 || (fVar8 < fVar12)))))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      return bVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x706cf0


UnityEngine_Bounds_o *
World_Characters_Enemies_EnemyDirector__GetCameraBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,
          World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  bool bVar3;
  int32_t iVar4;
  int32_t iVar5;
  UnityEngine_Camera_o *pUVar6;
  UnityEngine_Resolution_o *pUVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Bounds_o *pUVar9;
  float fVar10;
  UnityEngine_Resolution_o UStack_48;
  int32_t iStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  iStack_38 = 0;
  fStack_34 = 0.0;
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  pUVar6 = this->__mainCamera;
  bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar6);
  if (!bVar3) {
    pUVar6 = UnityEngine_Camera__get_main();
    this->__mainCamera = pUVar6;
    func_0x00018044ee10(&this->__mainCamera);
  }
  pUVar6 = this->__mainCamera;
  pUVar7 = UnityEngine_Screen__get_currentResolution(&UStack_48);
  iStack_38 = (pUVar7->fields).m_Width;
  fStack_34 = (float)(pUVar7->fields).m_Height;
  _fStack_30 = (pUVar7->fields).m_RefreshRate.fields;
  iVar4 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                    ((UnityEngine_Touch_o *)&stack0xffffffffffffffc8);
  iVar5 = UnityEngine_UIElements_StyleEnum<Int32Enum>__get_keyword
                    ((UnityEngine_U2D_SpriteShapeSegment_o *)&stack0xffffffffffffffc8);
  if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
    fVar10 = UnityEngine_Camera__get_orthographicSize(pUVar6);
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar6);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_48,__this_00);
      (__return_storage_ptr__->fields).m_Center.fields.z = 0.0;
      fVar2 = (pUVar8->fields).y;
      (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar8->fields).x;
      (__return_storage_ptr__->fields).m_Center.fields.y = fVar2;
      (__return_storage_ptr__->fields).m_Extents.fields.x =
           (fVar10 + fVar10) * ((float)iVar4 / (float)iVar5) * 0.5;
      (__return_storage_ptr__->fields).m_Extents.fields.y = (fVar10 + fVar10) * 0.5;
      (__return_storage_ptr__->fields).m_Extents.fields.z = 2.5;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar9 = (UnityEngine_Bounds_o *)(*pcVar1)();
  return pUVar9;
}


// RVA 0x704820


bool World_Characters_Enemies_EnemyDirector__CheckAreaIsInsideBounds
               (World_Characters_Enemies_EnemyDirector_o *__this,UnityEngine_Vector3_o *position,
               float size,UnityEngine_Bounds_o *bounds,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar1 = (bounds->fields).m_Center.fields.x;
  fVar8 = (float)uVar1 - (bounds->fields).m_Extents.fields.x;
  uVar2 = (bounds->fields).m_Center.fields.x;
  fVar7 = (float)uVar2 + (bounds->fields).m_Extents.fields.x;
  uVar3 = (bounds->fields).m_Center.fields.y;
  fVar5 = (float)uVar3 + (bounds->fields).m_Extents.fields.y;
  fVar6 = (float)uVar3 - (bounds->fields).m_Extents.fields.y;
  fVar4 = (position->fields).x - size;
  if ((((fVar8 <= fVar4) && (fVar4 <= fVar7)) ||
      ((fVar4 = size + (position->fields).x, fVar8 <= fVar4 && (fVar4 <= fVar7)))) &&
     (((fVar4 = size + (position->fields).y, fVar6 <= fVar4 && (fVar4 <= fVar5)) ||
      ((fVar4 = (position->fields).y - size, fVar6 <= fVar4 && (fVar4 <= fVar5)))))) {
    return true;
  }
  return false;
}


// RVA 0x708c90


void World_Characters_Enemies_EnemyDirector__RegisterEnemy
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_IEnemyCharacter__o *list;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  
  list = this->_activeEnemies;
  bVar4 = ListExtensions__AddIfNotExists<object>
                    ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)enemyCharacter,
                     _Method_ListExtensions_AddIfNotExists<IEnemyCharacter>__);
  if (bVar4) {
    piVar1 = &this->_TotalEnemiesSpawned_k__BackingField;
    *piVar1 = *piVar1 + 1;
    this->_isDirty = true;
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  if (enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  arg1 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,enemyCharacter);
  pSVar5 = System_String__Format
                     (_Str___0___Unable_to_register_enemy___1_,(Il2CppObject *)arg0,arg1);
  pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,2,pSVar5);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70baa0


void World_Characters_Enemies_EnemyDirector__UnregisterEnemy
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  Helpers_Events_Event_IEnemyCharacter__o *__this_01;
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  
  __this_00 = (System_Collections_Generic_List_object__o *)this->_activeEnemies;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar3 = System_Collections_Generic_List<object>__Remove
                      (__this_00,(Il2CppObject *)enemyCharacter,
                       _Method_System_Collections_Generic_List<IEnemyCharacter>_Remove__);
    if (bVar3) {
      __this_01 = this->OnEnemyDespawned;
      this->_isDirty = true;
      if (__this_01 != (Helpers_Events_Event_IEnemyCharacter__o *)0x0) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)enemyCharacter,
                   _Method_Helpers_Events_Event<IEnemyCharacter>_Invoke__);
      }
      return;
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    if (enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      arg1 = (Il2CppObject *)FUN_180003600(3,IMonoBehaviour_TypeInfo,enemyCharacter);
      pSVar4 = System_String__Format
                         (_Str___0___Unable_to_unregister_enemy___1_,(Il2CppObject *)arg0,arg1);
      pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
        FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,pSVar4);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x706bf0


void World_Characters_Enemies_EnemyDirector__FinaliseEnemyInit
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  code *pcVar1;
  World_AI_AIDetectionController_o *__this_00;
  bool bVar2;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  World_Statuses_StatusController_o *__this_02;
  
  if (this->_PlayerHasTracker_k__BackingField == false) {
    return;
  }
  if (enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    __this_00 = (World_AI_AIDetectionController_o *)
                FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter);
    __this_01 = (MoreMountains_TopDownEngine_Health_o *)
                FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,enemyCharacter);
    if (__this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      bVar2 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
      if (bVar2) {
        if (__this_00 == (World_AI_AIDetectionController_o *)0x0) goto DAT_180706ce7;
        bVar2 = World_AI_AIDetectionController__get_IsAlpha(__this_00);
        if ((bVar2) &&
           (bVar2 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                              (__this_00), !bVar2)) {
          __this_02 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,enemyCharacter)
          ;
          if (__this_02 == (World_Statuses_StatusController_o *)0x0) goto DAT_180706ce7;
          World_Statuses_StatusController__AddStatus
                    (__this_02,0x100,(World_Statuses_IStatusChanger_o *)__this);
        }
      }
      return;
    }
  }
DAT_180706ce7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x709740


void World_Characters_Enemies_EnemyDirector__SetTrackedIfAlpha
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  code *pcVar1;
  World_AI_AIDetectionController_o *__this_00;
  bool bVar2;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  World_Statuses_StatusController_o *__this_02;
  
  if (enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    __this_00 = (World_AI_AIDetectionController_o *)
                FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter);
    __this_01 = (MoreMountains_TopDownEngine_Health_o *)
                FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,enemyCharacter);
    if (__this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      bVar2 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
      if (bVar2) {
        if (__this_00 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018070982d;
        bVar2 = World_AI_AIDetectionController__get_IsAlpha(__this_00);
        if (bVar2) {
          bVar2 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this_00);
          if (!bVar2) {
            __this_02 = (World_Statuses_StatusController_o *)
                        FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,
                                      enemyCharacter);
            if (__this_02 == (World_Statuses_StatusController_o *)0x0) goto code_r0x00018070982d;
            World_Statuses_StatusController__AddStatus
                      (__this_02,0x100,(World_Statuses_IStatusChanger_o *)__this);
          }
        }
      }
      return;
    }
  }
code_r0x00018070982d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70b290


bool World_Characters_Enemies_EnemyDirector__TryGetEnemyCharacterPrefab
               (World_Characters_Enemies_EnemyDirector_o *__this,int32_t archetype,int32_t maxRank,
               int32_t shinyState,World_Characters_Enemies_BasicEnemyCharacter_o **prefab,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_00;
  World_Characters_Enemies_BasicEnemyCharacter_o *pWVar4;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  int32_t aiStackX_10 [2];
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *apWStack_28 [2];
  
  apWStack_28[0] = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  *prefab = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
  func_0x00018044ee10(prefab,0);
  __this_00 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
  if (__this_00 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
    bVar2 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                      (__this_00,archetype,apWStack_28);
    if (bVar2) {
      if (apWStack_28[0] == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
      goto code_r0x00018070b3f0;
      pWVar4 = World_MapGeneration_EnemyLoadouts_EnemyLoadout__GetOfRankOrLower
                         (apWStack_28[0],maxRank,shinyState);
      *prefab = pWVar4;
      func_0x00018044ee10(prefab);
      pWVar4 = *prefab;
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        return true;
      }
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = archetype;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,aiStackX_10);
    message = System_String__Format
                        (_Str___0___Unable_to_find_EnemyLoadout_defined_for__1_,(Il2CppObject *)arg0
                         ,arg1);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
    return false;
  }
code_r0x00018070b3f0:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x707160


int32_t World_Characters_Enemies_EnemyDirector__GetRandomShinyState
                  (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  float fVar1;
  SeededRandom_PureRandom_NonSeeded_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  longlong lVar5;
  World_WorldStats_o *pWVar6;
  float fVar7;
  
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                       **(undefined8 **)(lVar5 + 0xb8),0x80);
    if (bVar3) {
      return 0;
    }
    pWVar6 = World_WorldStats__get_Instance();
    if (pWVar6 != (World_WorldStats_o *)0x0) {
      fVar1 = (pWVar6->fields)._chanceToSpawnShinyEnemy;
      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
      }
      __this_00 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
      if (__this_00 != (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
        fVar7 = SeededRandom_PureRandom_NonSeeded__GetNextFloat(__this_00,0.0,1.0)
        ;
        if (fVar1 <= fVar7) {
          return 0;
        }
        return 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x707270


World_Statuses_StatusController_o *
World_Characters_Enemies_EnemyDirector__GetStatusController
          (World_Characters_Enemies_EnemyDirector_o *__this,
          World_Characters_IStatCharacter_o *character,UnityEngine_Transform_o *parent,
          MethodInfo *method)

{
  SpawningPoolManager_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Vector3_o *pUVar3;
  World_Statuses_StatusController_o *pWVar4;
  UnityEngine_Transform_o *__this_01;
  System_Nullable_Vector3__Fields SStack_28;
  System_Nullable_Vector3__Fields SStack_18;
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (parent != (UnityEngine_Transform_o *)0x0) {
    pWVar4 = this->_enemyStatusControllerPrefab;
    __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8);
    pUVar3 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&SStack_28,parent);
    SStack_28._0_8_ = *(undefined8 *)&pUVar3->fields;
    SStack_28.value.fields.y = (pUVar3->fields).z;
    SStack_18.hasValue = false;
    SStack_18._1_3_ = 0;
    SStack_18.value.fields.x = 0.0;
    SStack_18.value.fields.y = 0.0;
    SStack_18.value.fields.z = 0.0;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)&SStack_18,(UnityEngine_Vector3_o *)&SStack_28,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_00 != (SpawningPoolManager_o *)0x0) {
      SStack_28.hasValue = SStack_18.hasValue;
      SStack_28._1_3_ = SStack_18._1_3_;
      SStack_28.value.fields.x = SStack_18.value.fields.x;
      SStack_28.value.fields.y = SStack_18.value.fields.y;
      SStack_28.value.fields.z = SStack_18.value.fields.z;
      pWVar4 = (World_Statuses_StatusController_o *)
               SpawningPoolManager__GetInstance<object>
                         (__this_00,(Il2CppObject *)pWVar4,parent,
                          (System_Nullable_Vector3__o *)&SStack_28,
                          _Method_SpawningPoolManager_GetInstance<StatusController>__);
      if (pWVar4 != (World_Statuses_StatusController_o *)0x0) {
        World_Statuses_StatusController__Initialize(pWVar4,character);
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pWVar4);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          SStack_28._0_8_ =
               *(undefined8 *)&(UnityEngine_Vector3_TypeInfo->static_fields->oneVector).fields;
          SStack_28.value.fields.y =
               (UnityEngine_Vector3_TypeInfo->static_fields->oneVector).fields.z;
          UnityEngine_Transform__set_localScale
                    (__this_01,(UnityEngine_Vector3_o *)&SStack_28);
          return pWVar4;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar4 = (World_Statuses_StatusController_o *)(*pcVar1)();
  return pWVar4;
}


// RVA 0x7092e0


void World_Characters_Enemies_EnemyDirector__ReturnStatusController
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Statuses_StatusController_o *statusController,MethodInfo *method)

{
  ushort uVar1;
  World_Statuses_StatusController_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  int32_t key;
  longlong lVar7;
  longlong *plVar8;
  VirtualInvokeData *pVVar9;
  UnityEngine_Object_o *obj;
  ushort uVar10;
  Il2CppObject *apIStackX_18 [2];
  
  bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_IsSpawned__);
  if (!bVar6) {
    return;
  }
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar5 = _Method_SpawningPoolManager_ReturnToPool<StatusController>__;
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  if (lVar7 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(longlong *)(_Method_SpawningPoolManager_ReturnToPool<StatusController>__ + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TryGetValue__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&ISpawningPoolBehaviour_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0();
    }
  }
  apIStackX_18[0] = (Il2CppObject *)0x0;
  bVar6 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (bVar6) {
    return;
  }
  if (statusController != (World_Statuses_StatusController_o *)0x0) {
    key = FUN_180003600(4,IMonoBehaviour_TypeInfo,statusController);
    if (*(System_Collections_Generic_Dictionary_int__object__o **)(lVar7 + 0x40) !=
        (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      bVar6 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                        (*(System_Collections_Generic_Dictionary_int__object__o **)(lVar7 + 0x40),
                         key,apIStackX_18,
                         _Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TryGetValue__
                        );
      if (!bVar6) {
        FUN_180002010(0,ISpawningPoolBehaviour_TypeInfo,statusController);
        pWVar2 = statusController->klass;
        uVar1._0_1_ = (pWVar2->_2).rank;
        uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar3 = (pWVar2->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar3[uVar10].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
              pVVar9 = &(pWVar2->vtable)._0_Equals + (pIVar3[uVar10].offset + 1);
              goto LAB_180be2ee7;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar1);
        }
        pVVar9 = (VirtualInvokeData *)FUN_18044cf50(statusController,IMonoBehaviour_TypeInfo,1);
LAB_180be2ee7:
        obj = (UnityEngine_Object_o *)(*pVVar9->methodPtr)(statusController);
        UnityEngine_Object__Destroy(obj);
        return;
      }
      plVar8 = (longlong *)
               FUN_18003a110(lVar7,apIStackX_18[0],
                             _Method_SpawningPoolManager_GetGenericPoolForReturn<ISpawningPoolBehaviour>__
                            );
      if (plVar8 != (longlong *)0x0) {
        lVar7 = func_0x00018044f720(*(undefined8 *)
                                     (*plVar8 +
                                     ((ulonglong)
                                      *(ushort *)
                                       (*(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x20) + 0x50) +
                                     0x14) * 0x10));
        (**(code **)(lVar7 + 8))(plVar8,statusController,lVar7);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x706fb0


World_Characters_HitReactionController_o *
World_Characters_Enemies_EnemyDirector__GetHitReactionController
          (World_Characters_Enemies_EnemyDirector_o *__this,float scaleMultiplier,
          UnityEngine_Transform_o *parent,MethodInfo *method)

{
  SpawningPoolManager_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Vector3_o *pUVar3;
  World_Characters_HitReactionController_o *pWVar4;
  UnityEngine_Transform_o *__this_01;
  System_Nullable_Vector3__Fields SStack_38;
  System_Nullable_Vector3__Fields aSStack_28 [2];
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (parent != (UnityEngine_Transform_o *)0x0) {
    pWVar4 = this->_hitReactionControllerPrefab;
    __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8);
    pUVar3 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&SStack_38,parent);
    SStack_38._0_8_ = *(undefined8 *)&pUVar3->fields;
    SStack_38.value.fields.y = (pUVar3->fields).z;
    aSStack_28[0].hasValue = false;
    aSStack_28[0]._1_3_ = 0;
    aSStack_28[0].value.fields.x = 0.0;
    aSStack_28[0].value.fields.y = 0.0;
    aSStack_28[0].value.fields.z = 0.0;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)aSStack_28,(UnityEngine_Vector3_o *)&SStack_38,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_00 != (SpawningPoolManager_o *)0x0) {
      SStack_38.hasValue = aSStack_28[0].hasValue;
      SStack_38._1_3_ = aSStack_28[0]._1_3_;
      SStack_38.value.fields.x = aSStack_28[0].value.fields.x;
      SStack_38.value.fields.y = aSStack_28[0].value.fields.y;
      SStack_38.value.fields.z = aSStack_28[0].value.fields.z;
      pWVar4 = (World_Characters_HitReactionController_o *)
               SpawningPoolManager__GetInstance<object>
                         (__this_00,(Il2CppObject *)pWVar4,parent,
                          (System_Nullable_Vector3__o *)&SStack_38,
                          _Method_SpawningPoolManager_GetInstance<HitReactionController>__);
      if (pWVar4 != (World_Characters_HitReactionController_o *)0x0) {
        World_Characters_HitReactionController__Initialize(pWVar4,scaleMultiplier)
        ;
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pWVar4);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          SStack_38._0_8_ =
               *(undefined8 *)&(UnityEngine_Vector3_TypeInfo->static_fields->oneVector).fields;
          SStack_38.value.fields.y =
               (UnityEngine_Vector3_TypeInfo->static_fields->oneVector).fields.z;
          UnityEngine_Transform__set_localScale
                    (__this_01,(UnityEngine_Vector3_o *)&SStack_38);
          return pWVar4;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar4 = (World_Characters_HitReactionController_o *)(*pcVar1)();
  return pWVar4;
}


// RVA 0x709220


void World_Characters_Enemies_EnemyDirector__ReturnHitReactionController
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_HitReactionController_o *hitReactionController,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_HitReactionController_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  int32_t key;
  longlong lVar7;
  longlong *plVar8;
  VirtualInvokeData *pVVar9;
  UnityEngine_Object_o *obj;
  ushort uVar10;
  Il2CppObject *apIStackX_18 [2];
  
  bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_IsSpawned__);
  if (!bVar6) {
    return;
  }
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar5 = _Method_SpawningPoolManager_ReturnToPool<HitReactionController>__;
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  if (lVar7 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(longlong *)(_Method_SpawningPoolManager_ReturnToPool<HitReactionController>__ + 0x38) == 0)
  {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TryGetValue__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&ISpawningPoolBehaviour_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0();
    }
  }
  apIStackX_18[0] = (Il2CppObject *)0x0;
  bVar6 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (bVar6) {
    return;
  }
  if (hitReactionController != (World_Characters_HitReactionController_o *)0x0) {
    key = FUN_180003600(4,IMonoBehaviour_TypeInfo,hitReactionController);
    if (*(System_Collections_Generic_Dictionary_int__object__o **)(lVar7 + 0x40) !=
        (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      bVar6 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                        (*(System_Collections_Generic_Dictionary_int__object__o **)(lVar7 + 0x40),
                         key,apIStackX_18,
                         _Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TryGetValue__
                        );
      if (!bVar6) {
        FUN_180002010(0,ISpawningPoolBehaviour_TypeInfo,hitReactionController);
        pWVar2 = hitReactionController->klass;
        uVar1._0_1_ = (pWVar2->_2).rank;
        uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar3 = (pWVar2->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar3[uVar10].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
              pVVar9 = &(pWVar2->vtable)._0_Equals + (pIVar3[uVar10].offset + 1);
              goto LAB_180be2ee7;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar1);
        }
        pVVar9 = (VirtualInvokeData *)FUN_18044cf50(hitReactionController,IMonoBehaviour_TypeInfo,1)
        ;
LAB_180be2ee7:
        obj = (UnityEngine_Object_o *)(*pVVar9->methodPtr)(hitReactionController);
        UnityEngine_Object__Destroy(obj);
        return;
      }
      plVar8 = (longlong *)
               FUN_18003a110(lVar7,apIStackX_18[0],
                             _Method_SpawningPoolManager_GetGenericPoolForReturn<ISpawningPoolBehaviour>__
                            );
      if (plVar8 != (longlong *)0x0) {
        lVar7 = func_0x00018044f720(*(undefined8 *)
                                     (*plVar8 +
                                     ((ulonglong)
                                      *(ushort *)
                                       (*(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x20) + 0x50) +
                                     0x14) * 0x10));
        (**(code **)(lVar7 + 8))(plVar8,hitReactionController,lVar7);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x706e60


World_Statuses_CourtedTargetController_o *
World_Characters_Enemies_EnemyDirector__GetCourtedTargetController
          (World_Characters_Enemies_EnemyDirector_o *__this,float scaleMultiplier,
          UnityEngine_Transform_o *parent,MethodInfo *method)

{
  SpawningPoolManager_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Vector3_o *pUVar3;
  World_Statuses_CourtedTargetController_o *pWVar4;
  System_Nullable_Vector3__Fields SStack_38;
  System_Nullable_Vector3__Fields aSStack_28 [2];
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (parent != (UnityEngine_Transform_o *)0x0) {
    pWVar4 = this->_courtedTargetControllerPrefab;
    __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8);
    pUVar3 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&SStack_38,parent);
    SStack_38._0_8_ = *(undefined8 *)&pUVar3->fields;
    SStack_38.value.fields.y = (pUVar3->fields).z;
    aSStack_28[0].hasValue = false;
    aSStack_28[0]._1_3_ = 0;
    aSStack_28[0].value.fields.x = 0.0;
    aSStack_28[0].value.fields.y = 0.0;
    aSStack_28[0].value.fields.z = 0.0;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)aSStack_28,(UnityEngine_Vector3_o *)&SStack_38,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_00 != (SpawningPoolManager_o *)0x0) {
      SStack_38.hasValue = aSStack_28[0].hasValue;
      SStack_38._1_3_ = aSStack_28[0]._1_3_;
      SStack_38.value.fields.x = aSStack_28[0].value.fields.x;
      SStack_38.value.fields.y = aSStack_28[0].value.fields.y;
      SStack_38.value.fields.z = aSStack_28[0].value.fields.z;
      pWVar4 = (World_Statuses_CourtedTargetController_o *)
               SpawningPoolManager__GetInstance<object>
                         (__this_00,(Il2CppObject *)pWVar4,parent,
                          (System_Nullable_Vector3__o *)&SStack_38,
                          _Method_SpawningPoolManager_GetInstance<CourtedTargetController>__);
      if (pWVar4 != (World_Statuses_CourtedTargetController_o *)0x0) {
        World_Statuses_CourtedTargetController__Initialize(pWVar4,scaleMultiplier)
        ;
        return pWVar4;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar4 = (World_Statuses_CourtedTargetController_o *)(*pcVar1)();
  return pWVar4;
}


// RVA 0x709160


void World_Characters_Enemies_EnemyDirector__ReturnCourtedTargetController
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Statuses_CourtedTargetController_o *hitReactionController,MethodInfo *method)

{
  ushort uVar1;
  World_Statuses_CourtedTargetController_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  int32_t key;
  longlong lVar7;
  longlong *plVar8;
  VirtualInvokeData *pVVar9;
  UnityEngine_Object_o *obj;
  ushort uVar10;
  Il2CppObject *apIStackX_18 [2];
  
  bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_IsSpawned__);
  if (!bVar6) {
    return;
  }
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar5 = _Method_SpawningPoolManager_ReturnToPool<CourtedTargetController>__;
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  if (lVar7 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(longlong *)(_Method_SpawningPoolManager_ReturnToPool<CourtedTargetController>__ + 0x38) == 0
     ) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TryGetValue__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&ISpawningPoolBehaviour_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0();
    }
  }
  apIStackX_18[0] = (Il2CppObject *)0x0;
  bVar6 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (bVar6) {
    return;
  }
  if (hitReactionController != (World_Statuses_CourtedTargetController_o *)0x0) {
    key = FUN_180003600(4,IMonoBehaviour_TypeInfo,hitReactionController);
    if (*(System_Collections_Generic_Dictionary_int__object__o **)(lVar7 + 0x40) !=
        (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      bVar6 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                        (*(System_Collections_Generic_Dictionary_int__object__o **)(lVar7 + 0x40),
                         key,apIStackX_18,
                         _Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TryGetValue__
                        );
      if (!bVar6) {
        FUN_180002010(0,ISpawningPoolBehaviour_TypeInfo,hitReactionController);
        pWVar2 = hitReactionController->klass;
        uVar1._0_1_ = (pWVar2->_2).rank;
        uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar3 = (pWVar2->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar3[uVar10].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
              pVVar9 = &(pWVar2->vtable)._0_Equals + (pIVar3[uVar10].offset + 1);
              goto LAB_180be2ee7;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar1);
        }
        pVVar9 = (VirtualInvokeData *)FUN_18044cf50(hitReactionController,IMonoBehaviour_TypeInfo,1)
        ;
LAB_180be2ee7:
        obj = (UnityEngine_Object_o *)(*pVVar9->methodPtr)(hitReactionController);
        UnityEngine_Object__Destroy(obj);
        return;
      }
      plVar8 = (longlong *)
               FUN_18003a110(lVar7,apIStackX_18[0],
                             _Method_SpawningPoolManager_GetGenericPoolForReturn<ISpawningPoolBehaviour>__
                            );
      if (plVar8 != (longlong *)0x0) {
        lVar7 = func_0x00018044f720(*(undefined8 *)
                                     (*plVar8 +
                                     ((ulonglong)
                                      *(ushort *)
                                       (*(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x20) + 0x50) +
                                     0x14) * 0x10));
        (**(code **)(lVar7 + 8))(plVar8,hitReactionController,lVar7);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7075a0


void World_Characters_Enemies_EnemyDirector__InitializeDynamicLookAheadValues
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  bool bVar5;
  BehaviorDesigner_Runtime_GlobalVariables_o *__this_01;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar6;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar7;
  System_Action_o *listener;
  System_Action_T0__T1__T2__T3__o *listener_00;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar8;
  float fVar9;
  
  if (cRam0000000184bde910 == '\0') {
    il2cpp_init_metadata(&System_Action<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_Characters_Enemies_EnemyDirector_OnBossFightEnded__);
    il2cpp_init_metadata(&Method_World_Characters_Enemies_EnemyDirector_OnBossSpawned__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedFloat_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str_PursueDynamicLookAheadValue);
    cRam0000000184bde910 = '\x01';
  }
  __this_01 = BehaviorDesigner_Runtime_GlobalVariables__get_Instance();
  if (__this_01 != (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) {
    pBVar6 = (BehaviorDesigner_Runtime_SharedFloat_o *)
             BehaviorDesigner_Runtime_GlobalVariables__GetVariable
                       (__this_01,_Str_PursueDynamicLookAheadValue);
    pBVar8 = (BehaviorDesigner_Runtime_SharedFloat_o *)0x0;
    if (pBVar6 == (BehaviorDesigner_Runtime_SharedFloat_o *)0x0) {
      this->_pursueDynamicLookAheadValueBtVar =
           (BehaviorDesigner_Runtime_SharedFloat_o *)0x0;
    }
    else {
      bVar1 = (BehaviorDesigner_Runtime_SharedFloat_TypeInfo->_2).naturalAligment;
      if (((pBVar6->klass->_2).naturalAligment < bVar1) ||
         (bVar5 = true,
         (pBVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)BehaviorDesigner_Runtime_SharedFloat_TypeInfo)) {
        bVar5 = false;
      }
      pBVar7 = pBVar8;
      if (bVar5) {
        pBVar7 = pBVar6;
      }
      this->_pursueDynamicLookAheadValueBtVar = pBVar7;
      bVar1 = (BehaviorDesigner_Runtime_SharedFloat_TypeInfo->_2).naturalAligment;
      if (((pBVar6->klass->_2).naturalAligment < bVar1) ||
         (bVar5 = true,
         (pBVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)BehaviorDesigner_Runtime_SharedFloat_TypeInfo)) {
        bVar5 = false;
      }
      if (bVar5) {
        pBVar8 = pBVar6;
      }
    }
    func_0x00018044ee10(&this->_pursueDynamicLookAheadValueBtVar,pBVar8);
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                this->_pursueDynamicLookAheadValueBtVar;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar9 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pHVar2 = this->_eventBinder;
      this->_initialPursueDynamicLookAheadValue = fVar9;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->BossSpawned;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar2,pHVar3,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
        pHVar2 = this->_eventBinder;
        pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 World_WorldEvents_TypeInfo->static_fields->BossFightEnded;
        listener_00 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(
                                         System_Action<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>_TypeInfo
                                         );
        System_Action<object__int__int>___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,pHVar3,listener_00,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
                    );
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x709110


void World_Characters_Enemies_EnemyDirector__ResetDynamicLookAheadValues
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  float fVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  System_Action_T__o *pSVar3;
  code *pcVar4;
  
  pBVar2 = this->_pursueDynamicLookAheadValueBtVar;
  if (pBVar2 == (BehaviorDesigner_Runtime_SharedFloat_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar1 = this->_initialPursueDynamicLookAheadValue;
  if ((pBVar2->fields).super.mSetter == (System_Action_T__o *)0x0) {
    (pBVar2->fields).super.mValue = fVar1;
    return;
  }
  pSVar3 = (pBVar2->fields).super.mSetter;
  if (pSVar3 != (System_Action_T__o *)0x0) {
                                            (*(code *)(pSVar3->fields).super.super.invoke_impl)
              ((pSVar3->fields).super.super.method_code,fVar1,(pSVar3->fields).super.super.method);
    return;
  }
  FUN_18044fdc0(pBVar2,fVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x708550


void World_Characters_Enemies_EnemyDirector__OnBossSpawned
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  float fVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  System_Action_T__o *pSVar3;
  code *pcVar4;
  
  pBVar2 = this->_pursueDynamicLookAheadValueBtVar;
  if (pBVar2 == (BehaviorDesigner_Runtime_SharedFloat_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar1 = this->_pursueDynamicLookAheadLimitedRangeDuringBossCombat;
  if ((pBVar2->fields).super.mSetter == (System_Action_T__o *)0x0) {
    (pBVar2->fields).super.mValue = fVar1;
    return;
  }
  pSVar3 = (pBVar2->fields).super.mSetter;
  if (pSVar3 != (System_Action_T__o *)0x0) {
                                            (*(code *)(pSVar3->fields).super.super.invoke_impl)
              ((pSVar3->fields).super.super.method_code,fVar1,(pSVar3->fields).super.super.method);
    return;
  }
  FUN_18044fdc0(pBVar2,fVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x7084c0


void World_Characters_Enemies_EnemyDirector__OnBossFightEnded
               (World_Characters_Enemies_EnemyDirector_o *__this,
               System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *currentFightBosses,
               int32_t fightEndedState,int32_t fightIndex,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  float fVar4;
  
  fVar4 = UnityEngine_Time__get_time();
  EIC_Analytics_BossFightEndedEvent__Record
            (currentFightBosses,fightIndex,fVar4 - this->_BossSpawnedTime_k__BackingField
             ,fightEndedState);
  pBVar1 = this->_pursueDynamicLookAheadValueBtVar;
  if (pBVar1 == (BehaviorDesigner_Runtime_SharedFloat_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar4 = this->_initialPursueDynamicLookAheadValue;
  if ((pBVar1->fields).super.mSetter == (System_Action_T__o *)0x0) {
    (pBVar1->fields).super.mValue = fVar4;
    return;
  }
  pSVar2 = (pBVar1->fields).super.mSetter;
  if (pSVar2 != (System_Action_T__o *)0x0) {
                                            (*(code *)(pSVar2->fields).super.super.invoke_impl)
              ((pSVar2->fields).super.super.method_code,fVar4,(pSVar2->fields).super.super.method);
    return;
  }
  FUN_18044fdc0(pBVar1,fVar4,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x708bc0


void World_Characters_Enemies_EnemyDirector__RegisterAIReadyToStart
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_AI_AIDetectionController_o *controller,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *list;
  BehaviorDesigner_Runtime_BehaviorTree_o *__this_00;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  BehaviorDesigner_Runtime_Behavior_o *behavior;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *__this_01;
  
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)controller,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  if (this->_HasSpawnedInitialWaveOfEnemies_k__BackingField != bVar3) {
    list = this->_aiNeedingBtsEnabled;
    ListExtensions__AddIfNotExists<object>
              ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)controller,
               _Method_ListExtensions_AddIfNotExists<AIDetectionController>__);
    return;
  }
  if (controller == (World_AI_AIDetectionController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = (controller->fields)._behaviourTree;
  if (__this_00 == (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) {
code_r0x00018071e387:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x00018071e387;
  BehaviorDesigner_Runtime_BehaviorManager__RestartBehavior
            (pBVar1,(BehaviorDesigner_Runtime_Behavior_o *)(controller->fields)._behaviourTree);
  behavior = (BehaviorDesigner_Runtime_Behavior_o *)(controller->fields)._behaviourTree;
  if (behavior == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto code_r0x00018071e387;
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      __this_01 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_01);
      if (__this_01 == (UnityEngine_Object_o *)0x0) goto LAB_180885da3;
      UnityEngine_Object__set_name(__this_01,_Str_Behavior_Manager);
      UnityEngine_GameObject__AddComponent<object>
                ((UnityEngine_GameObject_o *)__this_01,
                 _Method_UnityEngine_GameObject_AddComponent<BehaviorManager>__);
    }
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
LAB_180885da3:
      /*NullRef*/ THROW();
      return;
    }
    BehaviorDesigner_Runtime_BehaviorManager__EnableBehavior(pBVar1,behavior);
  }
  return;
}


// RVA 0x70ba10


void World_Characters_Enemies_EnemyDirector__UnregisterAIReadyToStart
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_AI_AIDetectionController_o *controller,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)controller,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_aiNeedingBtsEnabled;
    if (__this_00 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)controller,
               _Method_System_Collections_Generic_List<AIDetectionController>_Remove__);
  }
  return;
}


// RVA 0x709690


int32_t World_Characters_Enemies_EnemyDirector__RunPriorityBasedUpdate
                  (World_Characters_Enemies_EnemyDirector_o *__this,int32_t numUpdatesThisFrame,
                  MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  int32_t iVar5;
  
  pWVar1 = this->_mapGenerator;
  if (pWVar1 == (World_MapGeneration_MapGenerator_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar5;
  }
  if ((pWVar1->fields)._NeedsRebuildingNavMeshAfterCreatingRegions_k__BackingField == false) {
    if (this->_HasSpawnedInitialWaveOfEnemies_k__BackingField != false) {
      bVar3 = World_Characters_Enemies_EnemyDirector__TrySpawnNextQueuedEnemy
                        (__this);
      if (bVar3) {
        return 1;
      }
      bVar3 = World_Characters_Enemies_EnemyDirector__EnableNextWaitingAIBehaviourTree
                        (__this);
      return (int32_t)bVar3;
    }
    bVar3 = false;
    bVar4 = World_Characters_Enemies_EnemyDirector__TrySpawnNextQueuedEnemy
                      (__this);
    if (bVar4) {
      do {
        bVar3 = true;
        bVar4 = World_Characters_Enemies_EnemyDirector__TrySpawnNextQueuedEnemy
                          (__this);
      } while (bVar4);
    }
    do {
      bVar4 = World_Characters_Enemies_EnemyDirector__EnableNextWaitingAIBehaviourTree
                        (__this);
    } while (bVar4);
    if (bVar3) {
      this->_HasSpawnedInitialWaveOfEnemies_k__BackingField = true;
    }
  }
  return 0;
}


// RVA 0x706b10


bool World_Characters_Enemies_EnemyDirector__EnableNextWaitingAIBehaviourTree
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  code *pcVar1;
  undefined1 uVar2;
  World_AI_AIDetectionController_o *__this_02;
  
  __this_00 = this->_aiNeedingBtsEnabled;
  if (__this_00 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    if ((__this_00->fields)._size == 0) {
      return false;
    }
    __this_02 = (World_AI_AIDetectionController_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)__this_00,0,
                           _Method_System_Collections_Generic_List<AIDetectionController>_get_Item__
                          );
    __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                this->_aiNeedingBtsEnabled;
    if (__this_01 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
      System_Collections_Generic_List<CustomModifiers>__RemoveAt
                (__this_01,0,
                 _Method_System_Collections_Generic_List<AIDetectionController>_RemoveAt__);
      if (__this_02 != (World_AI_AIDetectionController_o *)0x0) {
        World_AI_AIDetectionController__EnableAIBehaviourTree(__this_02);
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x705130


World_Characters_Enemies_IEnemyCharacter_o *
World_Characters_Enemies_EnemyDirector__CreateEnemy
          (World_Characters_Enemies_EnemyDirector_o *__this,
          World_Characters_Enemies_EnemySpawnInfo_o *spawnInfo,bool forceIgnoreMaxEnemyLimit,
          MethodInfo *method)

{
  World_Characters_Enemies_IEnemyCharacter_o *pWVar1;
  
  pWVar1 = World_Characters_Enemies_EnemyDirector__CreateEnemy
                     (__this,(World_MapGeneration_GridCellId_o)(spawnInfo->fields).GridCellId.fields
                      ,(spawnInfo->fields).Archetype,(spawnInfo->fields).Rank,
                      (spawnInfo->fields).ShinyState,forceIgnoreMaxEnemyLimit);
  return pWVar1;
}


// RVA 0x705160


World_Characters_Enemies_IEnemyCharacter_o *
World_Characters_Enemies_EnemyDirector__CreateEnemy
          (World_Characters_Enemies_EnemyDirector_o *__this,
          World_MapGeneration_GridCellId_o requestedGridCellId,int32_t archetype,int32_t rank,
          int32_t shinyState,bool forceIgnoreMaxEnemyLimit,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  System_Collections_Generic_HashSet_EEnemyArchetype__o *pSVar3;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar4;
  World_MapGeneration_MapGenerator_o *pWVar5;
  System_Lazy_float__o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_AI_NavMeshAgent_o *__this_02;
  code *pcVar6;
  World_MapGeneration_GridCellId_Fields WVar7;
  World_Characters_Enemies_BasicEnemyCharacter_o *pWVar8;
  World_MapGeneration_GridCellId_Fields WVar9;
  bool bVar10;
  int32_t iVar11;
  World_MapGeneration_GridCellId_Fields *pWVar12;
  World_MapGeneration_GridCellId_Fields WVar13;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_03;
  System_Type_o *pSVar14;
  Il2CppObject *pIVar15;
  System_String_o *pSVar16;
  System_Object_array *pSVar17;
  longlong lVar18;
  SpawningPoolManager_o *__this_04;
  UnityEngine_Object_o *exists;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_GameObject_o *__this_05;
  Il2CppObject *pIVar20;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar21;
  undefined8 uVar22;
  float fVar23;
  int iStackX_14;
  float afStackX_18 [2];
  int32_t iStackX_20;
  World_MapGeneration_GridCellId_Fields WStack_d8;
  undefined8 uStack_d0;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_c8;
  World_Characters_Enemies_BasicEnemyCharacter_o *pWStack_c0;
  World_MapGeneration_GridCellId_Fields WStack_b8;
  undefined8 uStack_b0;
  World_MapGeneration_GridCellId_Fields WStack_a8;
  undefined4 uStack_a0;
  World_MapGeneration_GridCellId_Fields WStack_98;
  World_MapGeneration_GridCellId_Fields WStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  
  iStackX_20 = rank;
  if (cRam0000000184bde916 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_NavMeshAgent__);
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_NavMeshController__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyRank_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EnemyDirector_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_GridCellId_TypeInfo);
    il2cpp_init_metadata(&Method_System_Lazy<float>_get_Value__);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<BasicEnemyCharacter>__);
    il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_spawn__1___2_);
    il2cpp_init_metadata(&Str___0___Tried_creating__1__at__2___pos___3___but_had_to_change);
    il2cpp_init_metadata(&Str___0___Unable_to_warp_enemy___1___to___2__);
    il2cpp_init_metadata(&Str___0___NavMeshAgent_was_not_enabled_for___1____2__);
    il2cpp_init_metadata(&Str___0___Unable_to_find_CreateEnemy_due_to_not_having_a_valid_N);
    cRam0000000184bde916 = '\x01';
  }
  uStack_70 = 0;
  pWStack_c0 = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
  WStack_90.X = 0;
  WStack_90.Y = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  if (archetype == 0) {
    return (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  }
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  pSVar3 = RemoteConfigManager_TypeInfo->static_fields->BannedEnemies;
  if (pSVar3 == (System_Collections_Generic_HashSet_EEnemyArchetype__o *)0x0)
  goto code_r0x000180705d0a;
  bVar10 = System_Collections_Generic_HashSet<int>__Contains
                     ((System_Collections_Generic_HashSet_T__o *)pSVar3,archetype,
                      _Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Contains__);
  if (bVar10) {
    return (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  }
  if (*(int *)&(World_Characters_Enemies_EnemyDirector_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_Enemies_EnemyDirector_TypeInfo);
  }
  pSVar3 = World_Characters_Enemies_EnemyDirector_TypeInfo->static_fields->_bannedEnemies;
  if (pSVar3 == (System_Collections_Generic_HashSet_EEnemyArchetype__o *)0x0)
  goto code_r0x000180705d0a;
  bVar10 = System_Collections_Generic_HashSet<int>__Contains
                     ((System_Collections_Generic_HashSet_T__o *)pSVar3,archetype,
                      _Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Contains__);
  if (bVar10) {
    return (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  }
  pSVar4 = this->_activeEnemies;
  if (pSVar4 == (System_Collections_Generic_List_IEnemyCharacter__o *)0x0)
  goto code_r0x000180705d0a;
  if ((!forceIgnoreMaxEnemyLimit) &&
     (iVar1 = (pSVar4->fields)._size,
     iVar11 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                        (__this), iVar11 <= iVar1)) {
    return (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  }
  pWVar5 = this->_mapGenerator;
  if (pWVar5 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x000180705d0a;
  pWVar12 = (World_MapGeneration_GridCellId_Fields *)
            World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                      ((UnityEngine_Vector3_o *)&WStack_d8,pWVar5,requestedGridCellId,true);
  pWVar5 = this->_mapGenerator;
  fVar2 = (float)pWVar12[1].X;
  if ((pWVar5 == (World_MapGeneration_MapGenerator_o *)0x0) ||
     (__this_00 = (pWVar5->fields).GridCellSafeRadius, __this_00 == (System_Lazy_float__o *)0x0))
  goto code_r0x000180705d0a;
  WVar13 = *pWVar12;
  WVar7 = *pWVar12;
  WStack_a8 = *pWVar12;
  uStack_a0 = 0xbe2a5c4e;
  fVar23 = System_Lazy<float>__get_Value(__this_00,_Method_System_Lazy<float>_get_Value__);
  bVar10 = UnityEngine_AI_NavMesh__SamplePosition
                     ((UnityEngine_Vector3_o *)&WStack_a8,(UnityEngine_AI_NavMeshHit_o *)&WStack_90,
                      fVar23,-1);
  WVar9 = WStack_90;
  if (!bVar10) {
    pSVar17 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
    pSVar14 = System_Object__GetType((Il2CppObject *)__this);
    if (pSVar17 == (System_Object_array *)0x0) {
      FUN_18044fdc0();
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((pSVar14 != (System_Type_o *)0x0) &&
       (lVar18 = func_0x00018044ee30(pSVar14,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((int)pSVar17->max_length == 0) {
code_r0x000180705dce:
      FUN_18044fdb0();
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    pSVar17->m_Items[0] = (Il2CppObject *)pSVar14;
    func_0x00018044ee10(pSVar17->m_Items,pSVar14);
    uStack_b0 = CONCAT44(uStack_b0._4_4_,0xbe2a5c4e);
    WStack_b8 = WVar13;
    pIVar15 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&WStack_b8);
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar18 = func_0x00018044ee30(pIVar15,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((uint)pSVar17->max_length < 2) goto code_r0x000180705dce;
    pSVar17->m_Items[1] = pIVar15;
    func_0x00018044ee10(pSVar17->m_Items + 1,pIVar15);
    WStack_a8 = requestedGridCellId.fields;
    pIVar15 = (Il2CppObject *)
              func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStack_a8);
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar18 = func_0x00018044ee30(pIVar15,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((uint)pSVar17->max_length < 3) goto code_r0x000180705dce;
    pSVar17->m_Items[2] = pIVar15;
    func_0x00018044ee10(pSVar17->m_Items + 2,pIVar15);
    afStackX_18[0] = (float)archetype;
    pIVar15 = (Il2CppObject *)
              func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,afStackX_18);
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar18 = func_0x00018044ee30(pIVar15,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((uint)pSVar17->max_length < 4) goto code_r0x000180705dce;
    pSVar17->m_Items[3] = pIVar15;
    func_0x00018044ee10(pSVar17->m_Items + 3,pIVar15);
    pSVar16 = System_String__Format
                        (_Str___0___Unable_to_find_CreateEnemy_due_to_not_having_a_valid_N,pSVar17);
    iVar1 = *(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c;
    goto code_r0x000180705b3b;
  }
  pWVar5 = this->_mapGenerator;
  if (pWVar5 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x000180705d0a;
  fVar23 = (float)uStack_88;
  WStack_b8 = WStack_90;
  afStackX_18[0] = (float)uStack_88;
  uStack_b0 = CONCAT44(uStack_b0._4_4_,(float)uStack_88);
  WVar13 = (World_MapGeneration_GridCellId_Fields)
           World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                     (pWVar5,(UnityEngine_Vector3_o *)&WStack_b8);
  WStack_98 = WVar13;
  pWStack_c8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  pWStack_c0 = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
  func_0x00018044ee10(&pWStack_c0,0);
  __this_03 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
  if (__this_03 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
code_r0x000180705d88:
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
    return pWVar21;
  }
  bVar10 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                     (__this_03,archetype,&pWStack_c8);
  if (!bVar10) {
    pSVar14 = System_Object__GetType((Il2CppObject *)__this);
    afStackX_18[0] = (float)archetype;
    pIVar15 = (Il2CppObject *)
              func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,afStackX_18);
    pSVar16 = System_String__Format
                        (_Str___0___Unable_to_find_EnemyLoadout_defined_for__1_,
                         (Il2CppObject *)pSVar14,pIVar15);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar16);
code_r0x000180705ad5:
    pSVar14 = System_Object__GetType((Il2CppObject *)__this);
    afStackX_18[0] = (float)archetype;
    pIVar15 = (Il2CppObject *)
              func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,afStackX_18);
    pWStack_c8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)CONCAT44(pWStack_c8._4_4_,rank)
    ;
    pIVar20 = (Il2CppObject *)
              func_0x00018044ede0(World_Characters_Enemies_EEnemyRank_TypeInfo,&pWStack_c8);
    pSVar16 = System_String__Format
                        (_Str___0___Unable_to_spawn__1___2_,(Il2CppObject *)pSVar14,pIVar15,pIVar20);
    iVar1 = *(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c;
code_r0x000180705b3b:
    if (iVar1 == 0) {
      func_0x00018044fe60();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar16);
    return (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  }
  if (pWStack_c8 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
  goto code_r0x000180705d88;
  pWStack_c0 = World_MapGeneration_EnemyLoadouts_EnemyLoadout__GetOfRankOrLower
                         (pWStack_c8,rank,shinyState);
  func_0x00018044ee10(&pWStack_c0);
  pWVar8 = pWStack_c0;
  bVar10 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pWVar8,(UnityEngine_Object_o *)0x0);
  if (bVar10) {
    pSVar14 = System_Object__GetType((Il2CppObject *)__this);
    afStackX_18[0] = (float)archetype;
    pIVar15 = (Il2CppObject *)
              func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,afStackX_18);
    pSVar16 = System_String__Format
                        (_Str___0___Unable_to_find_EnemyLoadout_defined_for__1_,
                         (Il2CppObject *)pSVar14,pIVar15);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar16);
    rank = iStackX_20;
    goto code_r0x000180705ad5;
  }
  if (WVar13.X == requestedGridCellId.fields.X) {
    iStackX_14 = requestedGridCellId.fields.Y;
    if (WStack_98.Y != iStackX_14) goto code_r0x0001807055f8;
  }
  else {
code_r0x0001807055f8:
    pSVar17 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
    pSVar14 = System_Object__GetType((Il2CppObject *)__this);
    if (pSVar17 == (System_Object_array *)0x0) {
      FUN_18044fdc0();
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((pSVar14 != (System_Type_o *)0x0) &&
       (lVar18 = func_0x00018044ee30(pSVar14,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((int)pSVar17->max_length == 0) {
code_r0x000180705d7c:
      FUN_18044fdb0();
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    pSVar17->m_Items[0] = (Il2CppObject *)pSVar14;
    func_0x00018044ee10(pSVar17->m_Items,pSVar14);
    pWStack_c8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)
                 CONCAT44(pWStack_c8._4_4_,archetype);
    pIVar15 = (Il2CppObject *)
              func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,&pWStack_c8);
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar18 = func_0x00018044ee30(pIVar15,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((uint)pSVar17->max_length < 2) goto code_r0x000180705d7c;
    pSVar17->m_Items[1] = pIVar15;
    func_0x00018044ee10(pSVar17->m_Items + 1,pIVar15);
    WStack_98 = requestedGridCellId.fields;
    pIVar15 = (Il2CppObject *)
              func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStack_98);
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar18 = func_0x00018044ee30(pIVar15,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((uint)pSVar17->max_length < 3) goto code_r0x000180705d7c;
    pSVar17->m_Items[2] = pIVar15;
    func_0x00018044ee10(pSVar17->m_Items + 2,pIVar15);
    uStack_b0 = CONCAT44(uStack_b0._4_4_,fVar2);
    WStack_b8 = WVar7;
    pIVar15 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&WStack_b8);
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar18 = func_0x00018044ee30(pIVar15,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((uint)pSVar17->max_length < 4) goto code_r0x000180705d7c;
    pSVar17->m_Items[3] = pIVar15;
    func_0x00018044ee10(pSVar17->m_Items + 3,pIVar15);
    WStack_a8 = WVar13;
    pIVar15 = (Il2CppObject *)
              func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStack_a8);
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar18 = func_0x00018044ee30(pIVar15,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((uint)pSVar17->max_length < 5) goto code_r0x000180705d7c;
    pSVar17->m_Items[4] = pIVar15;
    func_0x00018044ee10(pSVar17->m_Items + 4,pIVar15);
    uStack_d0 = CONCAT44(uStack_d0._4_4_,afStackX_18[0]);
    WStack_d8 = WVar9;
    pIVar15 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&WStack_d8);
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar18 = func_0x00018044ee30(pIVar15,(((pSVar17->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = func_0x00018044f6f0();
      FUN_18044fd80(uVar22,0);
      pcVar6 = (code *)swi(3);
      pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
      return pWVar21;
    }
    if ((uint)pSVar17->max_length < 6) goto code_r0x000180705d7c;
    pSVar17->m_Items[5] = pIVar15;
    func_0x00018044ee10(pSVar17->m_Items + 5,pIVar15);
    pSVar16 = System_String__Format
                        (_Str___0___Tried_creating__1__at__2___pos___3___but_had_to_change,pSVar17);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar16);
    fVar23 = afStackX_18[0];
  }
  __this_04 = (SpawningPoolManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
  pWVar8 = pWStack_c0;
  pUVar19 = this->_enemyParentTransform;
  WStack_b8.X = 0;
  WStack_b8.Y = 0;
  uStack_b0 = 0;
  uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar23);
  WStack_d8 = WVar9;
  System_Nullable<DropletAttackMoment_Aquaconda>___ctor
            ((System_Nullable_Vector3__o *)&WStack_b8,(UnityEngine_Vector3_o *)&WStack_d8,
             _Method_System_Nullable<Vector3>__ctor__);
  if (__this_04 == (SpawningPoolManager_o *)0x0) {
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
    return pWVar21;
  }
  WStack_d8 = WStack_b8;
  uStack_d0 = uStack_b0;
  exists = (UnityEngine_Object_o *)
           SpawningPoolManager__GetInstance<object>
                     (__this_04,(Il2CppObject *)pWVar8,pUVar19,
                      (System_Nullable_Vector3__o *)&WStack_d8,
                      _Method_SpawningPoolManager_GetInstance<BasicEnemyCharacter>__);
  bVar10 = UnityEngine_Object__op_Implicit(exists);
  if (!bVar10) {
    return (World_Characters_Enemies_IEnemyCharacter_o *)0x0;
  }
  if ((exists != (UnityEngine_Object_o *)0x0) &&
     (pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)exists),
     pUVar19 != (UnityEngine_Transform_o *)0x0)) {
    WStack_d8 = WVar9;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar23);
    UnityEngine_Transform__set_position
              (pUVar19,(UnityEngine_Vector3_o *)&WStack_d8);
    __this_01 = (UnityEngine_Behaviour_o *)exists[0x1b].fields.m_CachedPtr;
    if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
      bVar10 = UnityEngine_Behaviour__get_enabled(__this_01);
      if (!bVar10) {
        pSVar14 = System_Object__GetType((Il2CppObject *)__this);
        pIVar15 = (Il2CppObject *)func_0x00018347d990(exists,0);
        WStack_d8 = WVar9;
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar23);
        pIVar20 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&WStack_d8);
        pSVar16 = System_String__Format
                            (_Str___0___NavMeshAgent_was_not_enabled_for___1____2__,
                             (Il2CppObject *)pSVar14,pIVar15,pIVar20);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar16);
        if (exists[0x1c].klass == (UnityEngine_Object_c *)0x0) {
          FUN_18044fdc0();
          pcVar6 = (code *)swi(3);
          pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
          return pWVar21;
        }
        World_Characters_AMovementController__RefreshMovementState
                  ((World_Characters_AMovementController_o *)exists[0x1c].klass);
      }
      __this_02 = (UnityEngine_AI_NavMeshAgent_o *)exists[0x1b].fields.m_CachedPtr;
      if (__this_02 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        WStack_d8 = WVar9;
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar23);
        bVar10 = UnityEngine_AI_NavMeshAgent__Warp
                           (__this_02,(UnityEngine_Vector3_o *)&WStack_d8);
        if (!bVar10) {
          pSVar14 = System_Object__GetType((Il2CppObject *)__this);
          pIVar15 = (Il2CppObject *)func_0x00018347d990(exists,0);
          WStack_d8 = WVar9;
          uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar23);
          pIVar20 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&WStack_d8);
          pSVar16 = System_String__Format
                              (_Str___0___Unable_to_warp_enemy___1___to___2__,
                               (Il2CppObject *)pSVar14,pIVar15,pIVar20);
          UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar16);
        }
        __this_05 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)exists);
        if (__this_05 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_05,true);
          return (World_Characters_Enemies_IEnemyCharacter_o *)exists;
        }
      }
    }
  }
code_r0x000180705d0a:
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pWVar21 = (World_Characters_Enemies_IEnemyCharacter_o *)(*pcVar6)();
  return pWVar21;
}


// RVA 0x70cc70


int32_t World_Characters_Enemies_EnemyDirector__get_QueuedNumberOfEnemiesToSpawn
                  (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *pSVar1;
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (cRam0000000184bde917 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Count__
                 );
    cRam0000000184bde917 = '\x01';
  }
  pSVar1 = this->_queuedEnemySpawnRequests;
  if ((pSVar1 != (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0)
     && (pSVar2 = this->_queuedForcedEnemySpawnRequests,
        pSVar2 != (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0
        )) {
    return (pSVar2->fields)._size + (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x70cbb0


int32_t World_Characters_Enemies_EnemyDirector__get_PotentialNumberOfEnemiesStillSpawnable
                  (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *pSVar2;
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  int iVar6;
  
  iVar5 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed(__this)
  ;
  pSVar1 = this->_activeEnemies;
  if (pSVar1 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
    iVar6 = (pSVar1->fields)._size;
    if (cRam0000000184bde917 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Count__
                   );
      cRam0000000184bde917 = '\x01';
    }
    pSVar2 = this->_queuedEnemySpawnRequests;
    if ((pSVar2 != (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)
                   0x0) &&
       (pSVar3 = this->_queuedForcedEnemySpawnRequests,
       pSVar3 != (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0)
       ) {
      iVar6 = ((iVar5 - (pSVar3->fields)._size) - (pSVar2->fields)._size) - iVar6;
      iVar5 = 0;
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      return iVar5;
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x708db0


bool World_Characters_Enemies_EnemyDirector__RequestEnqueueSpawning
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Enemies_EnemySpawnInfo_o *spawnInfo,
               World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *onSpawnedCallback,
               bool ignoreEnemyCap,bool forceSpawnImmediately,MethodInfo *method)

{
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  int32_t iVar6;
  int iVar7;
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *pSVar8;
  int iVar9;
  World_Characters_Enemies_EnemySpawnInfo_Fields WStack_58;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  World_Characters_Enemies_EnemyDirector_EnemySpawnInfoWithCallback_o WStack_38;
  
  if (cRam0000000184bde918 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_Add__
                 );
    cRam0000000184bde918 = '\x01';
  }
  WStack_38.fields.SpawnInfo.fields.Rank = 0;
  WStack_38.fields.SpawnInfo.fields.Archetype = 0;
  WStack_38.fields.SpawnInfo.fields.GridCellId.fields.X = 0;
  WStack_38.fields.SpawnInfo.fields.GridCellId.fields.Y = 0;
  WStack_38.fields.SpawnInfo.fields.ShinyState = 0;
  WStack_38.fields._20_4_ = 0;
  WStack_38.fields.Callback = (World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *)0x0
  ;
  if ((spawnInfo->fields).Archetype == 0) {
code_r0x000180708f14:
    bVar4 = false;
  }
  else {
    if (!ignoreEnemyCap) {
      iVar6 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                        (__this);
      if ((bool)cRam0000000184bde8f7 == ignoreEnemyCap) {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEnemyCharacter>_get_Count__);
        cRam0000000184bde8f7 = '\x01';
      }
      pSVar1 = this->_activeEnemies;
      if (pSVar1 == (System_Collections_Generic_List_IEnemyCharacter__o *)0x0)
      goto code_r0x000180708f37;
      iVar9 = (pSVar1->fields)._size;
      if (cRam0000000184bde917 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Count__
                     );
        cRam0000000184bde917 = '\x01';
      }
      pSVar8 = this->_queuedEnemySpawnRequests;
      if ((pSVar8 == (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)
                     0x0) ||
         (pSVar2 = this->_queuedForcedEnemySpawnRequests,
         pSVar2 == (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)
                   0x0)) goto code_r0x000180708f37;
      iVar9 = ((iVar6 - (pSVar2->fields)._size) - (pSVar8->fields)._size) - iVar9;
      iVar7 = 0;
      if (-1 < iVar9) {
        iVar7 = iVar9;
      }
      if (iVar7 < 1) goto code_r0x000180708f14;
    }
    WStack_58.Rank = (spawnInfo->fields).Rank;
    WStack_58.Archetype = (spawnInfo->fields).Archetype;
    WStack_58.GridCellId.fields = (spawnInfo->fields).GridCellId.fields;
    WStack_58.ShinyState = (spawnInfo->fields).ShinyState;
    World_Characters_Enemies_EnemyDirector_EnemySpawnInfoWithCallback___ctor
              (&WStack_38,(World_Characters_Enemies_EnemySpawnInfo_o *)&WStack_58,onSpawnedCallback);
    if (ignoreEnemyCap || forceSpawnImmediately) {
      pSVar8 = this->_queuedForcedEnemySpawnRequests;
    }
    else {
      pSVar8 = this->_queuedEnemySpawnRequests;
    }
    if (pSVar8 == (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0
       ) {
code_r0x000180708f37:
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    iVar6 = WStack_38.fields.SpawnInfo.fields.Rank;
    WStack_58.Rank = WStack_38.fields.SpawnInfo.fields.Rank;
    WStack_58.Archetype = WStack_38.fields.SpawnInfo.fields.Archetype;
    WStack_58.GridCellId.fields = WStack_38.fields.SpawnInfo.fields.GridCellId.fields;
    WStack_58.ShinyState = WStack_38.fields.SpawnInfo.fields.ShinyState;
    uStack_44 = WStack_38.fields._20_4_;
    uStack_40 = WStack_38.fields.Callback._0_4_;
    uStack_3c = WStack_38.fields.Callback._4_4_;
    FUN_180008180(iVar6,&WStack_58,
                  _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_Add__
                 );
    this->_isSpawnListDirty = true;
    bVar4 = true;
  }
  return bVar4;
}


// RVA 0x707420


void World_Characters_Enemies_EnemyDirector__InformOfBanningEnemySpawningInRegion
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_MapGeneration_Regions_RegionId_o regionId,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *pSVar2;
  System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o *pSVar3;
  World_MapGeneration_MapGenerator_o *pWVar4;
  code *pcVar5;
  World_MapGeneration_Regions_RegionId_o WVar6;
  int iStackX_14;
  UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o UStack_28;
  
  if (cRam0000000184bde919 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                 );
    cRam0000000184bde919 = '\x01';
  }
  pSVar2 = this->_queuedForcedEnemySpawnRequests;
  if (pSVar2 != (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0)
  {
    iVar1 = (pSVar2->fields)._size;
    iStackX_14 = regionId.fields.Y;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      pSVar3 = (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)this->_queuedForcedEnemySpawnRequests;
      if (pSVar3 == (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                     *)0x0) goto code_r0x000180707596;
      System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                (&UStack_28,pSVar3,iVar1,
                 _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                );
      pWVar4 = this->_mapGenerator;
      if (pWVar4 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x000180707596;
      WVar6 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                        (pWVar4,(World_MapGeneration_GridCellId_o)UStack_28.fields.name);
      if ((WVar6.fields.X == regionId.fields.X) && (WVar6.fields.Y == iStackX_14)) {
        pSVar2 = this->_queuedForcedEnemySpawnRequests;
        if (pSVar2 == (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *
                      )0x0) goto code_r0x000180707596;
        System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                  (pSVar2,iVar1,
                   _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                  );
      }
    }
    pSVar2 = this->_queuedEnemySpawnRequests;
    if (pSVar2 != (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0
       ) {
      iVar1 = (pSVar2->fields)._size;
      while( true ) {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) {
          return;
        }
        pSVar3 = (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                  *)this->_queuedEnemySpawnRequests;
        if (pSVar3 == (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                       *)0x0) break;
        System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                  (&UStack_28,pSVar3,iVar1,
                   _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                  );
        pWVar4 = this->_mapGenerator;
        if (pWVar4 == (World_MapGeneration_MapGenerator_o *)0x0) break;
        WVar6 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                          (pWVar4,(World_MapGeneration_GridCellId_o)UStack_28.fields.name);
        if ((WVar6.fields.X == regionId.fields.X) && (WVar6.fields.Y == iStackX_14)) {
          pSVar2 = this->_queuedEnemySpawnRequests;
          if (pSVar2 == (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o
                         *)0x0) break;
          System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                    (pSVar2,iVar1,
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


// RVA 0x70b6d0


bool World_Characters_Enemies_EnemyDirector__TrySpawnNextQueuedEnemy
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *pSVar1;
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *pSVar2;
  System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o *pSVar3;
  System_Collections_Generic_List_BossEntity__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  int32_t iVar8;
  int32_t iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o aUStack_48 [2]
  ;
  
  if (cRam0000000184bde91a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde91a = '\x01';
  }
  bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (!bVar6) {
    return false;
  }
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if (**(longlong **)(lVar10 + 0xb8) != 0) {
    if (*(char *)(**(longlong **)(lVar10 + 0xb8) + 0x78) == '\0') {
      return false;
    }
    pSVar1 = this->_queuedEnemySpawnRequests;
    if ((pSVar1 != (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)
                   0x0) &&
       (pSVar2 = this->_queuedForcedEnemySpawnRequests,
       pSVar2 != (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0)
       ) {
      iVar12 = (pSVar2->fields)._size + (pSVar1->fields)._size;
      if (iVar12 == 0) {
        return false;
      }
      bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
      if (!bVar6) {
        return false;
      }
      iVar8 = World_Characters_Enemies_EnemyDirector__get_MaxNumEnemiesAllowed
                        (__this);
      iVar9 = World_Characters_Enemies_EnemyDirector__get_CurrentNumEnemiesSpawned
                        (__this);
      iVar11 = iVar8 - iVar9;
      if (iVar12 <= iVar8 - iVar9) {
        iVar11 = iVar12;
      }
      if (iVar11 == 0) {
        return false;
      }
      pSVar3 = (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)this->_queuedForcedEnemySpawnRequests;
      this->_numEnemiesSpawnedThisFrame = 0;
      if (pSVar3 != (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                     *)0x0) {
        if (0 < (pSVar3->fields)._size) {
          System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                    (aUStack_48,pSVar3,0,
                     _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                    );
          pSVar1 = this->_queuedForcedEnemySpawnRequests;
          if (pSVar1 == (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o
                         *)0x0) goto code_r0x00018070b96a;
          System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                    (pSVar1,0,
                     _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                    );
          bVar6 = World_Characters_Enemies_EnemyDirector__TrySpawnEnemyRequest
                            (__this,(World_Characters_Enemies_EnemyDirector_EnemySpawnInfoWithCallback_o
                                     *)aUStack_48);
          if (bVar6) {
            return true;
          }
        }
        pSVar4 = this->_currentActiveBosses;
        if (pSVar4 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
          if (((pSVar4->fields)._size < 1) || (this->_blockingBrambleId == 0)) {
            pSVar3 = (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                      *)this->_queuedEnemySpawnRequests;
            if (pSVar3 == (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                           *)0x0) goto code_r0x00018070b96a;
            if (0 < (pSVar3->fields)._size) {
              System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                        (aUStack_48,pSVar3,0,
                         _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_get_Item__
                        );
              pSVar1 = this->_queuedEnemySpawnRequests;
              if (pSVar1 == (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o
                             *)0x0) goto code_r0x00018070b96a;
              System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__RemoveAt
                        (pSVar1,0,
                         _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_RemoveAt__
                        );
              bVar6 = World_Characters_Enemies_EnemyDirector__TrySpawnEnemyRequest
                                (__this,(World_Characters_Enemies_EnemyDirector_EnemySpawnInfoWithCallback_o
                                         *)aUStack_48);
              if (bVar6) {
                return true;
              }
            }
          }
          return false;
        }
      }
    }
  }
code_r0x00018070b96a:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x70b5e0


bool World_Characters_Enemies_EnemyDirector__TrySpawnEnemyRequest
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Enemies_EnemyDirector_EnemySpawnInfoWithCallback_o
               *currentSpawnRequest,MethodInfo *method)

{
  int32_t *piVar1;
  World_MapGeneration_MapGenerator_o *pWVar2;
  World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *pWVar3;
  code *pcVar4;
  int32_t rank;
  int32_t archetype;
  World_MapGeneration_GridCellId_o *pWVar5;
  int32_t shinyState;
  World_MapGeneration_GridCellId_Fields requestedGridCellId;
  bool bVar6;
  undefined1 uVar7;
  World_MapGeneration_Regions_RegionId_o regionPos;
  World_MapGeneration_Regions_Region_o *__this_00;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar8;
  
  rank = (currentSpawnRequest->fields).SpawnInfo.fields.Rank;
  archetype = (currentSpawnRequest->fields).SpawnInfo.fields.Archetype;
  pWVar5 = &(currentSpawnRequest->fields).SpawnInfo.fields.GridCellId;
  requestedGridCellId = pWVar5->fields;
  pWVar2 = this->_mapGenerator;
  shinyState = (currentSpawnRequest->fields).SpawnInfo.fields.ShinyState;
  if (pWVar2 != (World_MapGeneration_MapGenerator_o *)0x0) {
    regionPos = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                          (pWVar2,(World_MapGeneration_GridCellId_o)pWVar5->fields,(MethodInfo *)0x0
                          );
    pWVar2 = this->_mapGenerator;
    if (pWVar2 != (World_MapGeneration_MapGenerator_o *)0x0) {
      __this_00 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                            (pWVar2,regionPos,false);
      if (((__this_00 != (World_MapGeneration_Regions_Region_o *)0x0) &&
          (bVar6 = World_MapGeneration_Regions_Region__get_AllowsEnemies
                             (__this_00), bVar6)) &&
         (pWVar8 = World_Characters_Enemies_EnemyDirector__CreateEnemy
                             (__this,(World_MapGeneration_GridCellId_o)requestedGridCellId,archetype
                              ,rank,shinyState,false),
         pWVar8 != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
        piVar1 = &this->_numEnemiesSpawnedThisFrame;
        *piVar1 = *piVar1 + 1;
        pWVar3 = (currentSpawnRequest->fields).Callback;
        if (pWVar3 != (World_Characters_Enemies_EnemyDirector_OnEnemySpawnedDelegate_o *)0x0) {
          (*(code *)(pWVar3->fields).super.super.invoke_impl)
                    ((pWVar3->fields).super.super.method_code,pWVar8,
                     (pWVar3->fields).super.super.method);
        }
        return true;
      }
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x70b400


bool World_Characters_Enemies_EnemyDirector__TrySortEnemySpawnRequests
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_Characters_PlayerCharacter_o *__this_00;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar4;
  System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *__this_01;
  code *pcVar5;
  MoreMountains_TopDownEngine_TopDownController2D_Fields *pMVar6;
  undefined1 uVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar8;
  undefined8 uVar9;
  System_Comparison_T__o *comparison;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (cRam0000000184bde91b == '\0') {
    il2cpp_init_metadata(&System_Comparison<EnemyDirector_EnemySpawnInfoWithCallback>_TypeInfo);
    il2cpp_init_metadata(&Method_World_Characters_Enemies_EnemyDirector_SortQueuedEnemySpawnRequests__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_Sort__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde91b = '\x01';
  }
  if (this->_isSpawnListDirty != false) {
    __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_position(aUStack_38,__this_02);
        pMVar4 = (__this_00->fields)._tde2DMovementController;
        if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) {
          fVar1 = (pUVar8->fields).x;
          fVar2 = (pUVar8->fields).y;
          pMVar6 = &pMVar4->fields;
          uStackX_8._0_4_ = (pMVar6->super).CurrentMovement.fields.x;
          uStackX_8._4_4_ = (pMVar6->super).CurrentMovement.fields.y;
          uVar9 = FUN_1805f2170(&uStackX_8,0);
          fVar3 = this->_playerMovementPredictionStrength;
          uStackX_8._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
          __this_01 = this->_queuedEnemySpawnRequests;
          this->_predictedPlayerTargetLocation.fields.x = (float)uVar9 * fVar3 + fVar1;
          this->_predictedPlayerTargetLocation.fields.y = uStackX_8._4_4_ * fVar3 + fVar2
          ;
          uStackX_8 = uVar9;
          comparison = (System_Comparison_T__o *)
                       func_0x00018044fd60(
                                          System_Comparison<EnemyDirector_EnemySpawnInfoWithCallback>_TypeInfo
                                          );
          System_Comparison<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          if (__this_01 !=
              (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)0x0) {
            System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__Sort
                      (__this_01,comparison,
                       _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_Sort__
                      );
            this->_isSpawnListDirty = false;
            return true;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar7;
  }
  return false;
}


// RVA 0x709840


int32_t World_Characters_Enemies_EnemyDirector__SortQueuedEnemySpawnRequests
                  (World_Characters_Enemies_EnemyDirector_o *__this,
                  World_Characters_Enemies_EnemyDirector_EnemySpawnInfoWithCallback_o *x,
                  World_Characters_Enemies_EnemyDirector_EnemySpawnInfoWithCallback_o *y,
                  MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int32_t iVar5;
  UnityEngine_Vector3_o *pUVar6;
  float __this_00;
  UnityEngine_Vector3_o UStack_38;
  undefined8 uStack_28;
  World_MapGeneration_GridCellId_Fields WStack_20;
  
  uStack_28._0_4_ = (x->fields).SpawnInfo.fields.Rank;
  uStack_28._4_4_ = (x->fields).SpawnInfo.fields.Archetype;
  WStack_20 = (x->fields).SpawnInfo.fields.GridCellId.fields;
  pWVar1 = this->_mapGenerator;
  if (pWVar1 != (World_MapGeneration_MapGenerator_o *)0x0) {
    pUVar6 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                       (&UStack_38,pWVar1,(World_MapGeneration_GridCellId_o)WStack_20,false);
    uVar3._0_4_ = (pUVar6->fields).x;
    uVar3._4_4_ = (pUVar6->fields).y;
    FUN_1805a3020(uVar3,this->_predictedPlayerTargetLocation.fields,0);
    pWVar1 = this->_mapGenerator;
    uStack_28._0_4_ = (y->fields).SpawnInfo.fields.Rank;
    uStack_28._4_4_ = (y->fields).SpawnInfo.fields.Archetype;
    WStack_20 = (y->fields).SpawnInfo.fields.GridCellId.fields;
    if (pWVar1 != (World_MapGeneration_MapGenerator_o *)0x0) {
      pUVar6 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                         (&UStack_38,pWVar1,(World_MapGeneration_GridCellId_o)WStack_20,false);
      uVar4._0_4_ = (pUVar6->fields).x;
      uVar4._4_4_ = (pUVar6->fields).y;
      __this_00 = (float)FUN_1805a3020(uVar4,this->_predictedPlayerTargetLocation.fields)
      ;
      iVar5 = System_Single__CompareTo(__this_00,__this_00);
      return iVar5;
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x70c900


bool World_Characters_Enemies_EnemyDirector__get_ForcePreventDroppingBossFruit
               (MoreMountains_Tools_MMGizmo_o *__this,MethodInfo *method)

{
  return this->__sphereColliderNotNull_k__BackingField;
}


// RVA 0x70ce90


void World_Characters_Enemies_EnemyDirector__set_ForcePreventDroppingBossFruit
               (MoreMountains_Tools_MMGizmo_o *__this,bool value,MethodInfo *method)

{
  this->__sphereColliderNotNull_k__BackingField = value;
  return;
}


// RVA 0x70cc60


float World_Characters_Enemies_EnemyDirector__get_ProtectBossDurationTimeAfterSpawn
                (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  return this->_ProtectBossDurationTimeAfterSpawn_k__BackingField;
}


// RVA 0x70ced0


void World_Characters_Enemies_EnemyDirector__set_ProtectBossDurationTimeAfterSpawn
               (MoreMountains_Feedbacks_MMF_ParticlesInstantiation_o *__this,float value,
               MethodInfo *method)

{
  this->DeclaredDuration = value;
  return;
}


// RVA 0x70cc50


float World_Characters_Enemies_EnemyDirector__get_ProtectBossDurationTimeAfterEnragement
                (UnityEngine_U2D_SpriteShapeController_o *__this,MethodInfo *method)

{
  return this->m_ColliderOffset;
}


// RVA 0x70cec0


void World_Characters_Enemies_EnemyDirector__set_ProtectBossDurationTimeAfterEnragement
               (UnityEngine_U2D_SpriteShapeController_o *__this,float value,MethodInfo *method)

{
  this->m_ColliderOffset = value;
  return;
}


// RVA 0x70c860


float World_Characters_Enemies_EnemyDirector__get_BossSpawnedTime
                (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  return this->_BossSpawnedTime_k__BackingField;
}


// RVA 0x70ce80


void World_Characters_Enemies_EnemyDirector__set_BossSpawnedTime
               (World_Characters_Enemies_EnemyDirector_o *__this,float value,MethodInfo *method)

{
  this->_BossSpawnedTime_k__BackingField = value;
  return;
}


// RVA 0x70c910


bool World_Characters_Enemies_EnemyDirector__get_HasArenaActive
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  return this->_blockingBrambleId != 0;
}


// RVA 0x70c870


TMPro_TMP_InputField_SubmitEvent_o *
World_Characters_AStatCharacter<object>__get_StatusController
          (TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return this->m_OnEndEdit;
}


// RVA 0x70c9b0


bool World_Characters_Enemies_EnemyDirector__get_HasCurrentActiveBosses
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BossEntity__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->_currentActiveBosses;
  if (pSVar1 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
    return 0 < (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x70c940


bool World_Characters_Enemies_EnemyDirector__get_HasCurrentActiveBossesOrWaitingForOneToSpawn
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_BossEntity__o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pSVar2 = this->_currentActiveBosses;
  if (pSVar2 == (System_Collections_Generic_List_BossEntity__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (0 < (pSVar2->fields)._size) {
    return true;
  }
  iVar1 = this->_triggerRealBossState;
  if (iVar1 == 1) {
    return true;
  }
  return iVar1 == 2;
}


// RVA 0x70c7f0


bool World_Characters_Enemies_EnemyDirector__get_BossAndArenaAreActive
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BossEntity__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->_currentActiveBosses;
  if (pSVar1 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return false;
    }
    return this->_blockingBrambleId != 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x70ca30


bool World_Characters_Enemies_EnemyDirector__get_IsActivelyInBossFight
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  return this->_triggerRealBossState == 3;
}


// RVA 0x707a00


bool World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Bosses_BossEntity_o *boss,MethodInfo *method)

{
  System_Collections_Generic_List_BossEntity__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_Object_o *x;
  int index;
  
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)boss,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return false;
  }
  index = 0;
  pSVar1 = this->_currentActiveBosses;
  while (pSVar1 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = this->_currentActiveBosses;
    if (pSVar1 == (System_Collections_Generic_List_BossEntity__o *)0x0) break;
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<DataPoint<int>>__get_Item
                  ((System_Collections_Generic_List_object__o *)pSVar1,index,
                   _Method_System_Collections_Generic_List<BossEntity>_get_Item__);
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)boss);
    if (bVar3) {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_currentActiveBosses;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x70c7e0


int32_t World_Characters_Enemies_EnemyDirector__get_AutoTimeoutOrDeathResult
                  (UnityEngine_EventSystems_PointerEventData_o *__this,MethodInfo *method)

{
  return this->_penStatus_k__BackingField;
}


// RVA 0x70ce70


void World_Characters_Enemies_EnemyDirector__set_AutoTimeoutOrDeathResult
               (UnityEngine_EventSystems_PointerEventData_o *__this,int32_t value,MethodInfo *method
               )

{
  this->_penStatus_k__BackingField = value;
  return;
}


// RVA 0x70ccc0


bool World_Characters_Enemies_EnemyDirector__get_ShouldTriggerWinOnDeath
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  if (this->_AutoTimeoutOrDeathResult_k__BackingField == 1) {
    return true;
  }
  if (this->_AutoTimeoutOrDeathResult_k__BackingField == 2) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) {
      return true;
    }
  }
  return this->_AutoTimeoutOrDeathResult_k__BackingField == 3;
}


// RVA 0x70cd70


bool World_Characters_Enemies_EnemyDirector__get_ShouldTriggerWinOnTimeout
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  if (this->_AutoTimeoutOrDeathResult_k__BackingField == 2) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) {
      return true;
    }
  }
  return this->_AutoTimeoutOrDeathResult_k__BackingField == 1;
}


// RVA 0x70ce50


bool World_Characters_Enemies_EnemyDirector__get_WillSurrender
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  return this->_AutoTimeoutOrDeathResult_k__BackingField != 3;
}


// RVA 0x70c920


bool World_Characters_Enemies_EnemyDirector__get_HasBossDurationTimedOut
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_time();
  return this->_autoTimeoutTime <= fVar1;
}


// RVA 0x70ca00


bool World_Characters_Enemies_EnemyDirector__get_HasExceededBossDurationTimeOutAndNeedsToForceContinue
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_time();
  return this->_autoTimeoutTime + 15.0 <= fVar1;
}


// RVA 0x70cb90


int32_t World_Characters_Enemies_EnemyDirector__get_NumBossFightsEncounteredSoFarInRun
                  (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  return this->_bossFightIndex + 1;
}


// RVA 0x70c850


UnityEngine_Rendering_Universal_Renderer2DData_o *
World_Characters_Enemies_EnemyDirector__get_BossMomentsToSpawnOffspringIn
          (UnityEngine_Rendering_Universal_Renderer2D_o *__this,MethodInfo *method)

{
  return this->m_Renderer2DData;
}


// RVA 0x708f40


void World_Characters_Enemies_EnemyDirector__RequestSpawnRealBosses
               (World_Characters_Enemies_EnemyDirector_o *__this,
               System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *bosses,
               int32_t bossTimeOutOrDeathResult,float timeoutDuration,MethodInfo *method)

{
  AK_Wwise_BaseGroupType_c *pAVar1;
  Il2CppClass *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  System_Type_o *pSVar6;
  System_String_o *arg2;
  Il2CppObject *pIVar7;
  int iVar8;
  uint32_t in_state;
  
  pSVar5 = System_String__Join<BossSpawnInfo>
                     (_Str___,(System_Collections_Generic_IEnumerable_T__o *)bosses,
                      _Method_System_String_Join<BossSpawnInfo>__);
  if (this->_triggerRealBossState == 1) {
    arg2 = System_String__Join<BossSpawnInfo>
                     (_Str___,(System_Collections_Generic_IEnumerable_T__o *)
                              this->_bossesToTrigger,
                      _Method_System_String_Join<BossSpawnInfo>__);
    pSVar6 = System_Object__GetType((Il2CppObject *)__this);
    pSVar5 = System_String__Format
                       (_Str___0___Requested_to_spawn__1__while_still_waiting_for_previou,
                        (Il2CppObject *)pSVar6,(Il2CppObject *)pSVar5,(Il2CppObject *)arg2);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
  }
  else {
    pSVar6 = System_Object__GetType((Il2CppObject *)__this);
    pSVar5 = System_String__Format
                       (_Str___0___Requested_to_spawn__1_,(Il2CppObject *)pSVar6,
                        (Il2CppObject *)pSVar5);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
  }
  this->_bossesToTrigger = bosses;
  func_0x00018044ee10(&this->_bossesToTrigger,bosses);
  this->_bossTimeoutDuration = timeoutDuration;
  this->_triggerRealBossState = 1;
  this->_remainingTimeBeforeForceSpawningBoss = 31.0;
  this->_bossTimeOutOrDeathResult = bossTimeOutOrDeathResult;
  pIVar7 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                     );
  if (pIVar7 == (Il2CppObject *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (pIVar7[0xb].monitor == (void *)0x0) {
    FUN_18044fdc0(0,0);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar8 = *(int *)((longlong)pIVar7[0xb].monitor + 0x18);
  if (*(int *)&pIVar7[0xc].klass + -1 <= iVar8 + -1) {
    iVar8 = *(int *)&pIVar7[0xc].klass;
  }
  if (iVar8 - 1U < *(uint *)((longlong)pIVar7[0xb].monitor + 0x18)) {
    pIVar7[0x11].klass =
         *(Il2CppClass **)((longlong)pIVar7[0xb].monitor + (longlong)iVar8 * 8 + 0x18);
    func_0x00018044ee10(pIVar7 + 0x11);
    if (*(char *)&pIVar7[0x13].monitor != '\0') {
      return;
    }
    pIVar7[0x1b].klass = pIVar7[0x11].klass;
    func_0x00018044ee10(pIVar7 + 0x1b);
    __this_00 = pIVar7[0x11].klass;
    if (__this_00 != (Il2CppClass *)0x0) {
      pAVar1 = (AK_Wwise_BaseGroupType_c *)(__this_00->_1).image;
      cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)(__this_00,(pAVar1->vtable)._8_IsValid.method)
      ;
      if (cVar3 == '\0') {
        return;
      }
      if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
        pAVar1 = (AK_Wwise_BaseGroupType_c *)(__this_00->_1).image;
        pSVar5 = (System_String_o *)
                 (*(pAVar1->vtable)._7_get_Name.methodPtr)
                           (__this_00,(pAVar1->vtable)._7_get_Name.method);
        pSVar5 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar5);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
      }
      cVar3 = (*(((AK_Wwise_BaseGroupType_c *)(__this_00->_1).image)->vtable)._8_IsValid.methodPtr)
                        (__this_00);
      if (cVar3 != '\0') {
        in_stateGroup =
             AK_Wwise_BaseGroupType__get_GroupId
                       ((AK_Wwise_BaseGroupType_o *)__this_00);
        pAVar1 = (AK_Wwise_BaseGroupType_c *)(__this_00->_1).image;
        cVar3 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                          (__this_00,(pAVar1->vtable)._8_IsValid.method);
        if (cVar3 == '\0') {
          in_state = 0;
        }
        else {
          pAVar1 = (AK_Wwise_BaseGroupType_c *)(__this_00->_1).image;
          lVar4 = (*(pAVar1->vtable)._4_unknown.methodPtr)
                            (__this_00,(pAVar1->vtable)._4_unknown.method);
          if (lVar4 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          in_state = *(uint32_t *)(lVar4 + 0x20);
        }
        AkSoundEngine__SetState(in_stateGroup,in_state);
      }
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x70bbc0


bool World_Characters_Enemies_EnemyDirector__UpdateBossSpawnTimer
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_Type_o *arg0;
  float fVar2;
  float fVar3;
  System_Nullable_GridCellId__Fields aSStack_28 [2];
  
  if (this->_triggerRealBossState == 1) {
    fVar3 = this->_remainingTimeBeforeForceSpawningBoss;
    fVar2 = UnityEngine_Time__get_deltaTime();
    fVar3 = fVar3 - fVar2;
    this->_remainingTimeBeforeForceSpawningBoss = fVar3;
    if (fVar3 <= 0.0) {
      pSVar1 = System_String__Join<BossSpawnInfo>
                         (_Str___,(System_Collections_Generic_IEnumerable_T__o *)
                                  this->_bossesToTrigger,
                          _Method_System_String_Join<BossSpawnInfo>__);
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      pSVar1 = System_String__Format
                         (_Str___0___Force_spawning__1__due_to_exceeding_time,(Il2CppObject *)arg0,
                          (Il2CppObject *)pSVar1);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar1);
      aSStack_28[0].hasValue = false;
      aSStack_28[0]._1_3_ = 0;
      aSStack_28[0].value.fields.X = 0;
      aSStack_28[0].value.fields.Y = 0;
      World_Characters_Enemies_EnemyDirector__SpawnBosses
                (__this,this->_bossesToTrigger,this->_bossTimeOutOrDeathResult
                 ,this->_bossTimeoutDuration,(System_Nullable_GridCellId__o *)aSStack_28,
                 false,(System_Action_BossEntity__o *)0x0);
      return true;
    }
  }
  return false;
}


// RVA 0x703ab0


void World_Characters_Enemies_EnemyDirector__BossCountdownStarted
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  int index;
  float fVar5;
  Helpers_Events_Event_o *pHStackX_8;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (this->_triggerRealBossState == 1) {
    this->_isBossCountdownTicking = true;
    fVar5 = UnityEngine_Time__get_time();
    pHStackX_8 = this->OnBossCountdownStarted;
    this->_bossRequestStartTime = fVar5;
    if (pHStackX_8 != (Helpers_Events_Event_o *)0x0) {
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
      if ((pHStackX_8->fields).super.m_IsInvoking == false) {
        (pHStackX_8->fields).super.m_IsInvoking = true;
        if ((pHStackX_8->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)pHStackX_8);
        }
        if ((pHStackX_8->fields).super.m_CachedListeners !=
            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (((pHStackX_8->fields).super.m_CachedListeners)->fields)._size;
          for (index = 0; index < iVar2; index = index + 1) {
            __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                        (pHStackX_8->fields).super.m_CachedListeners;
            if (__this_00 ==
                (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      (&UStack_20,__this_00,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      );
            (*(pHStackX_8->klass->vtable)._4_InvokeImpl.methodPtr)
                      (pHStackX_8,UStack_20.fields.displayName,
                       (pHStackX_8->klass->vtable)._4_InvokeImpl.method);
          }
          if (((pHStackX_8->fields).super.m_SingleCallListeners !=
               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
             (pSVar3 = (pHStackX_8->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)
             ) {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            length = (pSVar3->fields)._size;
            (pSVar3->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
            }
            (pHStackX_8->fields).super.m_AreListenersDirty = true;
          }
        }
        if ((pHStackX_8->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)pHStackX_8);
        }
        (pHStackX_8->fields).super.m_IsInvoking = false;
      }
      else {
        UnityEngine_Debug__LogWarning
                  (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
      }
      return;
    }
  }
  else {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pHStackX_8 = (Helpers_Events_Event_o *)
                 CONCAT44(pHStackX_8._4_4_,this->_triggerRealBossState);
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(World_Characters_Enemies_EnemyDirector_ETriggerBossState_TypeInfo,
                               &pHStackX_8);
    message = System_String__Format
                        (_Str___0___OnAudioEvent__Tried_requesting_boss_countdown_from_Wwi,
                         (Il2CppObject *)arg0,arg1);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
  }
  return;
}


// RVA 0x704010


void World_Characters_Enemies_EnemyDirector__BossStartTriggered
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerable_T__o *values;
  Helpers_Events_Event_o *__this_00;
  System_String_o *pSVar1;
  System_Type_o *arg0;
  Il2CppObject *arg2;
  int32_t aiStackX_8 [2];
  System_Nullable_GridCellId__Fields SStack_18;
  
  values = (System_Collections_Generic_IEnumerable_T__o *)this->_bossesToTrigger;
  if (this->_triggerRealBossState == 1) {
    SStack_18.hasValue = false;
    SStack_18._1_3_ = 0;
    SStack_18.value.fields.X = 0;
    SStack_18.value.fields.Y = 0;
    World_Characters_Enemies_EnemyDirector__SpawnBosses
              (__this,(System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)values,
               this->_bossTimeOutOrDeathResult,this->_bossTimeoutDuration,
               (System_Nullable_GridCellId__o *)&SStack_18,false,(System_Action_BossEntity__o *)0x0);
    __this_00 = this->OnBossStartTriggered;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_00);
      return;
    }
  }
  else {
    pSVar1 = System_String__Join<BossSpawnInfo>
                       (_Str___,values,_Method_System_String_Join<BossSpawnInfo>__);
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_8[0] = this->_triggerRealBossState;
    arg2 = (Il2CppObject *)
           func_0x00018044ede0(World_Characters_Enemies_EnemyDirector_ETriggerBossState_TypeInfo,
                               aiStackX_8);
    pSVar1 = System_String__Format
                       (_Str___0___Unable_to_spawn__1__from_Wwise_event_due_to_state_bein,
                        (Il2CppObject *)arg0,(Il2CppObject *)pSVar1,arg2);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar1);
  }
  return;
}


// RVA 0x706210


int32_t World_Characters_Enemies_EnemyDirector__DetermineWhichBossWillSpawn
                  (World_Characters_Enemies_EnemyDirector_o *__this,
                  System_Collections_Generic_IReadOnlyList_EBoss__o *possibleList,MethodInfo *method
                  )

{
  System_Collections_Generic_IReadOnlyList_EBoss__c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_Collections_Generic_HashSet_EBoss__o *pSVar3;
  World_Characters_Bosses_BossTierData_o *__this_00;
  System_Collections_Generic_HashSet_EBossGroup__o *__this_01;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_02;
  code *pcVar4;
  bool bVar5;
  ushort uVar6;
  ushort uVar15;
  int iVar7;
  int32_t iVar8;
  int32_t item;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar9;
  System_Collections_Generic_List_T__o *list;
  VirtualInvokeData *pVVar10;
  GlobalGameDataHolder_o *pGVar11;
  System_Type_o *pSVar12;
  Il2CppObject *arg1;
  System_String_o *pSVar13;
  undefined8 uVar14;
  System_ArgumentException_o *__this_03;
  uint uVar16;
  ulonglong uVar17;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields aSStackX_10 [2];
  
  if (possibleList == (System_Collections_Generic_IReadOnlyList_EBoss__o *)0x0) {
DAT_180706640:
    /*NullRef*/ THROW();
    return iVar8;
  }
  iVar7 = FUN_180003600(0);
  if (iVar7 == 0) {
    pSVar12 = System_Object__GetType((Il2CppObject *)__this);
    pSVar13 = (System_String_o *)func_0x00018044faf0(&Str___0___Requires_at_least_1_possible_boss);
    pSVar13 = System_String__Format(pSVar13,(Il2CppObject *)pSVar12);
    uVar14 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar14);
    System_ArgumentException___ctor(__this_03,pSVar13);
    uVar14 = func_0x00018044faf0(&
                                 Method_World_Characters_Enemies_EnemyDirector_DetermineWhichBossWillSpawn__
                                );
    FUN_18044fd80(__this_03,uVar14);
    pcVar4 = (code *)swi(3);
    iVar8 = (*pcVar4)();
    return iVar8;
  }
  list = HashSetBasedSpawningPool__Get<GridCellId>(_Method_ListBasedSpawningPool_Get<EBoss>__);
  uVar17 = 0;
  uVar16 = 0;
  do {
    pSVar1 = possibleList->klass;
    uVar15 = 0;
    uVar6._0_1_ = (pSVar1->_2).rank;
    uVar6._1_1_ = (pSVar1->_2).minimumAlignment;
    if (uVar6 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      do {
        if (pIVar2[uVar15].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<EBoss>_TypeInfo) {
          pVVar10 = pSVar1->vtable + pIVar2[uVar15].offset;
          goto code_r0x000180706356;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar6);
    }
    pVVar10 = (VirtualInvokeData *)
              FUN_18044cf50(possibleList,
                            System_Collections_Generic_IReadOnlyCollection<EBoss>_TypeInfo);
code_r0x000180706356:
    iVar7 = (*pVVar10->methodPtr)(possibleList,pVVar10->method);
    if (iVar7 <= (int)uVar16) {
      if (list == (System_Collections_Generic_List_T__o *)0x0) goto DAT_180706640;
      __this_02 = this->_bossGeneratorRandomValue;
      if ((list->fields)._size < 1) {
        iVar8 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<EBoss>_TypeInfo);
        if (__this_02 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0) {
          /*NullRef*/ THROW();
          return iVar8;
        }
        SeededRandom_ASeedDrivenRandomValue__DoGetNextInt(__this_02,iVar8);
        SVar9 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                FUN_180004190(0,System_Collections_Generic_IReadOnlyList<EBoss>_TypeInfo,
                              possibleList);
        pSVar12 = System_Object__GetType((Il2CppObject *)__this);
        aSStackX_10[0] = SVar9;
        arg1 = (Il2CppObject *)
               func_0x00018044ede0(World_Characters_Bosses_EBoss_TypeInfo,aSStackX_10);
        pSVar13 = System_String__Format
                            (_Str___0___Couldn_t_find_a_non_banned_boss__Fallback_to_spawning_,
                             (Il2CppObject *)pSVar12,arg1);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar13);
      }
      else {
        if (__this_02 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
        goto DAT_180706640;
        iVar8 = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt
                          (__this_02,(list->fields)._size);
        SVar9 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                System_Collections_Generic_List<Color32>__get_Item
                          ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)list,
                           iVar8,_Method_System_Collections_Generic_List<EBoss>_get_Item__);
      }
      ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                (list,_Method_ListBasedSpawningPool_Return<EBoss>__);
      iVar8._0_2_ = SVar9.First;
      iVar8._2_2_ = SVar9.Last;
      return iVar8;
    }
    pSVar1 = possibleList->klass;
    uVar6 = 0;
    uVar15._0_1_ = (pSVar1->_2).rank;
    uVar15._1_1_ = (pSVar1->_2).minimumAlignment;
    if (uVar15 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      do {
        if (pIVar2[uVar6].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EBoss>_TypeInfo) {
          pVVar10 = pSVar1->vtable + pIVar2[uVar6].offset;
          goto code_r0x0001807063b6;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar15);
    }
    pVVar10 = (VirtualInvokeData *)
              FUN_18044cf50(possibleList,System_Collections_Generic_IReadOnlyList<EBoss>_TypeInfo,0)
    ;
code_r0x0001807063b6:
    iVar8 = (*pVVar10->methodPtr)(possibleList,uVar17,pVVar10->method);
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    pSVar3 = RemoteConfigManager_TypeInfo->static_fields->BannedBosses;
    if (pSVar3 == (System_Collections_Generic_HashSet_EBoss__o *)0x0) goto DAT_180706640;
    bVar5 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)pSVar3,iVar8,
                       _Method_System_Collections_Generic_HashSet<EBoss>_Contains__);
    if (!bVar5) {
      if (*(int *)&(World_Characters_Enemies_EnemyDirector_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Characters_Enemies_EnemyDirector_TypeInfo);
      }
      pSVar3 = World_Characters_Enemies_EnemyDirector_TypeInfo->static_fields->_bannedBosses;
      if (pSVar3 == (System_Collections_Generic_HashSet_EBoss__o *)0x0) goto DAT_180706640;
      bVar5 = System_Collections_Generic_HashSet<int>__Contains
                        ((System_Collections_Generic_HashSet_T__o *)pSVar3,iVar8,
                         _Method_System_Collections_Generic_HashSet<EBoss>_Contains__);
      if (!bVar5) {
        pGVar11 = GlobalGameDataHolder__get_Instance();
        if ((pGVar11 == (GlobalGameDataHolder_o *)0x0) ||
           (__this_00 = (pGVar11->fields)._bossTierData,
           __this_00 == (World_Characters_Bosses_BossTierData_o *)0x0)) goto DAT_180706640;
        item = World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                         (__this_00,iVar8);
        __this_01 = this->_bannedBossGroups;
        if (__this_01 == (System_Collections_Generic_HashSet_EBossGroup__o *)0x0)
        goto DAT_180706640;
        bVar5 = System_Collections_Generic_HashSet<int>__Contains
                          ((System_Collections_Generic_HashSet_T__o *)__this_01,item,
                           _Method_System_Collections_Generic_HashSet<EBossGroup>_Contains__);
        if (!bVar5) {
          if (list == (System_Collections_Generic_List_T__o *)0x0) goto DAT_180706640;
          FUN_1800044a0(list,iVar8);
        }
      }
    }
    uVar16 = (int)uVar17 + 1;
    uVar17 = (ulonglong)uVar16;
  } while( true );
}


// RVA 0x705e50


void World_Characters_Enemies_EnemyDirector__DetermineWhichBossWillSpawnOffspring
               (World_Characters_Enemies_EnemyDirector_o *__this,
               System_Collections_Generic_IReadOnlyList_EventMomentData__o *moments,
               MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  byte bVar3;
  System_Collections_Generic_HashSet_SpawnRandomBoss_Event__o *pSVar4;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  System_Collections_Generic_IReadOnlyList_EventMomentData__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  longlong *plVar7;
  System_Collections_Generic_HashSet_object__o *__this_01;
  code *pcVar8;
  ushort uVar13;
  ushort uVar14;
  int iVar9;
  World_WorldStats_o *pWVar10;
  System_Collections_Generic_List_UsageHint__o *__this_02;
  VirtualInvokeData *pVVar11;
  longlong lVar12;
  Il2CppObject *item;
  uint uVar15;
  ulonglong uVar16;
  float fVar17;
  
  pSVar4 = this->_bossMomentsToSpawnOffspringIn;
  if (pSVar4 != (System_Collections_Generic_HashSet_SpawnRandomBoss_Event__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar4,
               _Method_System_Collections_Generic_HashSet<SpawnRandomBoss_Event>_Clear__);
    pWVar10 = World_WorldStats__get_Instance();
    if (pWVar10 != (World_WorldStats_o *)0x0) {
      if ((pWVar10->fields)._SpawnOffSpringWithBosses_k__BackingField == false) {
        return;
      }
      pWVar10 = World_WorldStats__get_Instance();
      if ((pWVar10 != (World_WorldStats_o *)0x0) &&
         (__this_00 = this->_bossGeneratorRandomValue,
         __this_00 != (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)) {
        fVar1 = (pWVar10->fields)._ChanceToSpawn2OffSpringInRun_k__BackingField;
        fVar17 = SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                           (__this_00,0.0,1.0);
        pWVar10 = World_WorldStats__get_Instance();
        if (pWVar10 != (World_WorldStats_o *)0x0) {
          bVar2 = (pWVar10->fields)._SpawnMultipleBossesOnLastRegularBossFight_k__BackingField;
          __this_02 = (System_Collections_Generic_List_UsageHint__o *)
                      HashSetBasedSpawningPool__Get<GridCellId>
                                (_Method_ListBasedSpawningPool_Get<SpawnRandomBoss_Event>__);
          uVar16 = 0;
          uVar15 = 0;
          if (moments != (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)0x0) {
            do {
              pSVar5 = moments->klass;
              uVar14._0_1_ = (pSVar5->_2).rank;
              uVar14._1_1_ = (pSVar5->_2).minimumAlignment;
              if (uVar14 != 0) {
                pIVar6 = (pSVar5->_1).interfaceOffsets;
                uVar13 = 0;
                do {
                  if (pIVar6[uVar13].interfaceType ==
                      (Il2CppClass *)
                      System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo) {
                    pVVar11 = pSVar5->vtable + pIVar6[uVar13].offset;
                    goto code_r0x000180706046;
                  }
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar14);
              }
              pVVar11 = (VirtualInvokeData *)
                        FUN_18044cf50(moments,
                                      System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo
                                      ,0);
code_r0x000180706046:
              iVar9 = (*pVVar11->methodPtr)(moments,pVVar11->method);
              if (iVar9 <= (int)uVar15) {
                if (__this_02 != (System_Collections_Generic_List_UsageHint__o *)0x0)
                goto code_r0x000180706160;
                break;
              }
              pSVar5 = moments->klass;
              uVar13._0_1_ = (pSVar5->_2).rank;
              uVar13._1_1_ = (pSVar5->_2).minimumAlignment;
              if (uVar13 != 0) {
                pIVar6 = (pSVar5->_1).interfaceOffsets;
                uVar14 = 0;
                do {
                  if (pIVar6[uVar14].interfaceType ==
                      (Il2CppClass *)
                      System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo) {
                    pVVar11 = pSVar5->vtable + pIVar6[uVar14].offset;
                    goto code_r0x0001807060a6;
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar14 < uVar13);
              }
              pVVar11 = (VirtualInvokeData *)
                        FUN_18044cf50(moments,
                                      System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo
                                      ,0);
code_r0x0001807060a6:
              lVar12 = (*pVVar11->methodPtr)(moments,uVar16);
              if (lVar12 == 0) break;
              plVar7 = *(longlong **)(lVar12 + 0x18);
              if (plVar7 != (longlong *)0x0) {
                bVar3 = (World_Events_SpawnRandomBoss_Event_TypeInfo->_2).naturalAligment;
                if (((bVar3 <= *(byte *)(*plVar7 + 0x130)) &&
                    (*(World_Events_SpawnRandomBoss_Event_c **)
                      (*(longlong *)(*plVar7 + 200) + -8 + (ulonglong)bVar3 * 8) ==
                     World_Events_SpawnRandomBoss_Event_TypeInfo)) &&
                   ((*(byte *)(plVar7 + 4) & bVar2) == 0)) {
                  if (__this_02 == (System_Collections_Generic_List_UsageHint__o *)0x0) break;
                  FUN_1800036f0();
                }
              }
              uVar15 = (int)uVar16 + 1;
              uVar16 = (ulonglong)uVar15;
            } while( true );
          }
        }
      }
    }
  }
code_r0x000180706201:
  /*NullRef*/ THROW();
  return;
code_r0x000180706160:
  if ((__this_02->fields)._size < 1) {
code_r0x0001807061d1:
    ListBasedSpawningPool__Return<KeyValuePair<object__float>>
              ((System_Collections_Generic_List_T__o *)__this_02,
               _Method_ListBasedSpawningPool_Return<SpawnRandomBoss_Event>__);
    return;
  }
  pSVar4 = this->_bossMomentsToSpawnOffspringIn;
  if (pSVar4 == (System_Collections_Generic_HashSet_SpawnRandomBoss_Event__o *)0x0)
  goto code_r0x000180706201;
  if ((int)((fVar17 <= fVar1) + 1) <= (pSVar4->fields)._count) goto code_r0x0001807061d1;
  SeededRandom_ShuffleHelper__ShuffleDeterministic<object>
            ((System_Collections_Generic_List_T__o *)__this_02,
             (SeededRandom_IRandomIntProvider_o *)this->_bossGeneratorRandomValue,
             _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<SpawnRandomBoss_Event>__);
  item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                   ((System_Collections_Generic_List_object__o *)__this_02,0,
                    _Method_System_Collections_Generic_List<SpawnRandomBoss_Event>_get_Item__);
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              this->_bossMomentsToSpawnOffspringIn;
  if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0) goto code_r0x000180706201;
  System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
            (__this_01,item,_Method_System_Collections_Generic_HashSet<SpawnRandomBoss_Event>_Add__)
  ;
  System_Collections_Generic_List<CustomModifiers>__RemoveAt
            (__this_02,0,_Method_System_Collections_Generic_List<SpawnRandomBoss_Event>_RemoveAt__);
  goto code_r0x000180706160;
}


// RVA 0x703a30


void World_Characters_Enemies_EnemyDirector__BanBossByItsGroup
               (World_Characters_Enemies_EnemyDirector_o *__this,int32_t boss,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  World_Characters_Bosses_BossTierData_o *__this_00;
  System_Collections_Generic_HashSet_EBossGroup__o *__this_01;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  System_Int32_array *pSVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  int32_t iVar8;
  uint uVar9;
  GlobalGameDataHolder_o *pGVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_02;
  System_String_o *message;
  uint uVar13;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar14;
  uint uVar15;
  int iVar16;
  
  pGVar10 = GlobalGameDataHolder__get_Instance();
  if ((pGVar10 != (GlobalGameDataHolder_o *)0x0) &&
     (__this_00 = (pGVar10->fields)._bossTierData,
     __this_00 != (World_Characters_Bosses_BossTierData_o *)0x0)) {
    iVar8 = World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                      (__this_00,boss);
    __this_01 = this->_bannedBossGroups;
    if (__this_01 != (System_Collections_Generic_HashSet_EBossGroup__o *)0x0) {
      lVar5 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)(_Method_System_Collections_Generic_HashSet<EBossGroup>_Add__ + 0x20)
                 + 0xc0) + 0xa8);
      if (((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->_buckets ==
          (System_Int32_array *)0x0) {
        FUN_180200c20(__this_01,0,
                      *(undefined8 *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      pSVar3 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->_comparer;
      if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
        lVar11 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0xb0) +
                      0x20) + 0xc0) + 0x20);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        uVar9 = FUN_180004190(1,lVar11,pSVar3,iVar8);
        pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->_buckets;
        if (pSVar4 != (System_Int32_array *)0x0) {
          uVar9 = uVar9 & 0x7fffffff;
          uVar13 = (int)uVar9 % (int)pSVar4->max_length;
          if (uVar13 < (uint)pSVar4->max_length) {
            uVar15 = pSVar4->m_Items[(int)uVar13] - 1;
            pSVar14 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->_slots;
            if (-1 < (int)uVar15) {
              if (pSVar14 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
              goto LAB_181befbc2;
              iVar16 = 0;
              do {
                if ((uint)pSVar14->max_length <= uVar15) goto LAB_181befbbc;
                if ((&pSVar14->m_Items[0].fields.hashCode)[(ulonglong)uVar15 * 3] == uVar9) {
                  pSVar3 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
                           _comparer;
                  if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
                  goto LAB_181befbc2;
                  uVar2 = *(undefined4 *)
                           ((longlong)&pSVar14->m_Items[0].fields.value + (ulonglong)uVar15 * 0xc);
                  lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
                  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                    lVar11 = FUN_18044d630(lVar11);
                  }
                  cVar7 = FUN_1800058d0(0,lVar11,pSVar3,uVar2,iVar8);
                  if (cVar7 != '\0') {
                    return;
                  }
                }
                if ((int)pSVar14->max_length <= iVar16) {
                  uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
                  __this_02 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
                  message = (System_String_o *)
                            func_0x00018044faf0(&
                                                Str_Operations_that_change_non_concurrent_collections_must_have_
                                               );
                  System_InvalidOperationException___ctor(__this_02,message);
                  FUN_18044fd80(__this_02,lVar5);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
                if ((uint)pSVar14->max_length <= uVar15) goto LAB_181befbbc;
                iVar16 = iVar16 + 1;
                uVar15 = (&pSVar14->m_Items[0].fields.next)[(ulonglong)uVar15 * 3];
              } while (-1 < (int)uVar15);
            }
            if (pSVar14 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
            goto LAB_181befbc2;
            if (((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->_freeList < 0)
            {
              if (((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->_lastIndex
                  == (int)pSVar14->max_length) {
                System_Collections_Generic_HashSet<Int32Enum>__IncreaseCapacity
                          ((System_Collections_Generic_HashSet_T__o *)__this_01,
                           *(MethodInfo_1BF7C50 **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x1a8));
                pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
                         _buckets;
                if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181befbc2;
                pSVar14 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
                          _slots;
                uVar13 = (int)uVar9 % (int)pSVar4->max_length;
              }
              uVar15 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
                       _lastIndex;
              piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
                        _lastIndex;
              *piVar1 = *piVar1 + 1;
              if (pSVar14 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
              goto LAB_181befbc2;
            }
            else {
              uVar15 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
                       _freeList;
              if ((uint)pSVar14->max_length <= uVar15) goto LAB_181befbbc;
              ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->_freeList =
                   (&pSVar14->m_Items[0].fields.next)[(longlong)(int)uVar15 * 3];
            }
            if ((uVar15 < (uint)pSVar14->max_length) &&
               ((&pSVar14->m_Items[0].fields.hashCode)[(longlong)(int)uVar15 * 3] = uVar9,
               uVar15 < (uint)pSVar14->max_length)) {
              *(int32_t *)
               ((longlong)&pSVar14->m_Items[0].fields.value + (longlong)(int)uVar15 * 0xc) = iVar8;
              pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
                       _buckets;
              if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181befbc2;
              if ((uVar13 < (uint)pSVar4->max_length) && (uVar15 < (uint)pSVar14->max_length)) {
                (&pSVar14->m_Items[0].fields.next)[(longlong)(int)uVar15 * 3] =
                     pSVar4->m_Items[(int)uVar13] + -1;
                pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
                         _buckets;
                if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181befbc2;
                if (uVar13 < (uint)pSVar4->max_length) {
                  pSVar4->m_Items[(int)uVar13] = uVar15 + 1;
                  piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
                            _count;
                  *piVar1 = *piVar1 + 1;
                  piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_01->fields)->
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x704b30


void World_Characters_Enemies_EnemyDirector__ClearBannedBossesOnEndless
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_EBossGroup__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  pSVar2 = this->_bannedBossGroups;
  if (pSVar2 != (System_Collections_Generic_HashSet_EBossGroup__o *)0x0) {
    if (0 < (pSVar2->fields)._lastIndex) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._slots,0,(pSVar2->fields)._lastIndex);
      pSVar3 = (pSVar2->fields)._buckets;
      if (pSVar3 == (System_Int32_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,(int32_t)pSVar3->max_length);
      (pSVar2->fields)._freeList = -1;
      (pSVar2->fields)._count = 0;
      (pSVar2->fields)._lastIndex = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x709fc0


void World_Characters_Enemies_EnemyDirector__TickActiveBossUpdate
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  System_Collections_Generic_List_BossEntity__o *pSVar3;
  Helpers_Events_Event_float__o *__this_00;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar4;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  World_MapGeneration_MapGenerator_o *pWVar7;
  World_Characters_PlayerCharacter_o *character;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar8;
  World_MapGeneration_GridCellId_Fields cellId;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  longlong lVar12;
  World_Characters_Bosses_BossEntity_o *__this_01;
  VirtualInvokeData *pVVar13;
  MoreMountains_TopDownEngine_Health_o *__this_02;
  System_Type_o *arg0;
  System_String_o *message;
  Il2CppObject *pIVar14;
  ushort uVar15;
  byte bVar16;
  float fVar17;
  float fVar18;
  
  lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  if (**(longlong **)(lVar12 + 0xb8) == 0) goto LAB_18070a4dd;
  if (*(char *)(**(longlong **)(lVar12 + 0xb8) + 0x78) == '\0') {
    return;
  }
  bVar10 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (!bVar10) {
    return;
  }
  pSVar3 = this->_currentActiveBosses;
  if (pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) goto LAB_18070a4dd;
  if ((pSVar3->fields)._size == 0) {
    return;
  }
  fVar17 = UnityEngine_Time__get_time();
  fVar17 = (fVar17 - this->_BossSpawnedTime_k__BackingField) /
           this->_AutoTimeoutDuration_k__BackingField;
  if (fVar17 < 0.0) {
    fVar17 = 0.0;
  }
  else if (1.0 < fVar17) {
    fVar17 = 1.0;
  }
  __this_00 = this->BossEnclosedTimeTicked;
  if (__this_00 != (Helpers_Events_Event_float__o *)0x0) {
    Helpers_Events_Event<float>__Invoke
              (__this_00,fVar17,_Method_Helpers_Events_Event<float>_Invoke__);
  }
  fVar18 = UnityEngine_Time__get_time();
  bVar10 = this->_autoTimeoutTime <= fVar18;
  pSVar3 = this->_currentActiveBosses;
  if (pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) goto LAB_18070a4dd;
  iVar2 = (pSVar3->fields)._size;
  bVar16 = 0;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    pSVar3 = this->_currentActiveBosses;
    if (((pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) ||
        (__this_01 = (World_Characters_Bosses_BossEntity_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar3,iVar2,
                                _Method_System_Collections_Generic_List<BossEntity>_get_Item__),
        __this_01 == (World_Characters_Bosses_BossEntity_o *)0x0)) ||
       (pWVar4 = (__this_01->fields)._StatCharacter_k__BackingField,
       pWVar4 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) goto LAB_18070a4dd;
    pWVar5 = pWVar4->klass;
    uVar15 = 0;
    uVar1._0_1_ = (pWVar5->_2).rank;
    uVar1._1_1_ = (pWVar5->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar6 = (pWVar5->_1).interfaceOffsets;
      do {
        if (pIVar6[uVar15].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
          pVVar13 = pWVar5->vtable + (pIVar6[uVar15].offset + 3);
          goto LAB_18070a205;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar1);
    }
    pVVar13 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo);
LAB_18070a205:
    __this_02 = (MoreMountains_TopDownEngine_Health_o *)(*pVVar13->methodPtr)(pWVar4);
    if (__this_02 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto LAB_18070a4dd;
    bVar11 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_02);
    if (bVar11) {
      World_Characters_Bosses_BossEntity__TickActiveBossUpdate(__this_01,fVar17);
      if (bVar10 != false) {
        bVar10 = World_Characters_Bosses_BossEntity__get_CanMoveToNextEnragementStage
                           (__this_01);
      }
      bVar16 = 1;
    }
  }
  fVar17 = UnityEngine_Time__get_time();
  if ((fVar17 < this->_autoTimeoutTime) ||
     (this->_AutoTimeoutOrDeathResult_k__BackingField == 3)) {
LAB_18070a32f:
    pWVar7 = this->_mapGenerator;
    if (pWVar7 == (World_MapGeneration_MapGenerator_o *)0x0) {
LAB_18070a4dd:
      /*NullRef*/ THROW();
      return;
    }
    bVar10 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay(pWVar7)
    ;
    if (bVar10) {
      character = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (((character == (World_Characters_PlayerCharacter_o *)0x0) ||
          (pWVar8 = (character->fields).super._gridCellTrackable,
          pWVar8 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) ||
         (pWVar7 = this->_mapGenerator,
         pWVar7 == (World_MapGeneration_MapGenerator_o *)0x0)) goto LAB_18070a4dd;
      cellId = (pWVar8->fields)._currentGridCellId.fields;
      bVar10 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                         (pWVar7,(World_MapGeneration_GridCellId_o)cellId);
      if (!bVar10) {
        pWVar7 = this->_mapGenerator;
        if (pWVar7 == (World_MapGeneration_MapGenerator_o *)0x0) goto LAB_18070a4dd;
        bVar10 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                           (pWVar7,(World_MapGeneration_GridCellId_o)cellId);
        if (!bVar10) {
          if ((bool)DAT_184bde934 == bVar10) {
            il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
            DAT_184bde934 = '\x01';
          }
          if ((this->_blockingBrambleId != 0) &&
             (bVar10 = AMonoBehaviourSingleton<object>__get_IsSpawned
                                 (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__),
             bVar10)) {
            pWVar7 = this->_mapGenerator;
            if (pWVar7 == (World_MapGeneration_MapGenerator_o *)0x0) goto LAB_18070a4dd;
            World_MapGeneration_MapGenerator__DestroyBlockingBramble
                      (pWVar7,this->_blockingBrambleId);
            this->_blockingBrambleId = 0;
          }
          pSVar3 = this->_currentActiveBosses;
          if (pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) goto LAB_18070a4dd;
          iVar2 = (pSVar3->fields)._size;
          while (iVar2 = iVar2 + -1, -1 < iVar2) {
            pSVar3 = this->_currentActiveBosses;
            if (((pSVar3 == (System_Collections_Generic_List_BossEntity__o *)0x0) ||
                (pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar3,iVar2,
                                      _Method_System_Collections_Generic_List<BossEntity>_get_Item__
                                     ), pIVar14 == (Il2CppObject *)0x0)) ||
               ((World_AI_AIDetectionController_o *)pIVar14[0x14].monitor ==
                (World_AI_AIDetectionController_o *)0x0)) goto LAB_18070a4dd;
            World_AI_AIDetectionController__FocusAggroOnCharacter
                      ((World_AI_AIDetectionController_o *)pIVar14[0x14].monitor,
                       (World_Characters_IAttackableEntity_o *)character);
            if ((World_AI_AIDetectionController_o *)pIVar14[0x14].monitor ==
                (World_AI_AIDetectionController_o *)0x0) goto LAB_18070a4dd;
            World_AI_AIDetectionController__AddAggro
                      ((World_AI_AIDetectionController_o *)pIVar14[0x14].monitor,
                       (World_Characters_IAttackableEntity_o *)character,1000.0);
          }
        }
      }
    }
  }
  else {
    if ((bVar10 & bVar16) == 0) {
      fVar17 = UnityEngine_Time__get_time();
      if (fVar17 < this->_autoTimeoutTime + 15.0) goto LAB_18070a32f;
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      message = System_String__Format
                          (_Str___0___Forced_to_end_boss_fight_due_to_grossly_exceeding_time,
                           (Il2CppObject *)arg0);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
    }
    World_Characters_Enemies_EnemyDirector__TriggerBossTimeout(__this);
  }
  return;
}


// RVA 0x70a4f0


void World_Characters_Enemies_EnemyDirector__TriggerBossTimeout
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  World_AI_AIDetectionController_o *__this_00;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  SaveSystem_BossesDefeatedSaveData_o *__this_01;
  Helpers_Events_Event_BossEntity__o *__this_02;
  Helpers_Events_Event_T0__T1__T2__o *__this_03;
  System_Collections_Generic_List_BossSpawnInfo__o *pSVar3;
  SaveSystem_CodexSaveDataSnapshot_o *__this_04;
  UnityEngine_ILogger_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  System_Type_o *pSVar7;
  System_String_o *pSVar8;
  System_Collections_Generic_List_BossEntity__o *pSVar9;
  World_Characters_Bosses_BossEntity_o *__this_05;
  SaveSystem_SaveManager_o *pSVar10;
  Il2CppObject *pIVar11;
  AudioManager_o *__this_06;
  longlong lVar12;
  UnityEngine_Component_o *__this_07;
  UnityEngine_Transform_o *__this_08;
  UnityEngine_Vector2_Fields *pUVar13;
  UnityEngine_Gyroscope_o *__this_09;
  int iVar14;
  System_String_o *apSStack_18 [2];
  
  if (DAT_184bde929 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<BossEntity>_Invoke__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>_Invoke__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossEntity>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossSpawnInfo>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossEntity>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossEntity>_get_Item__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___0___Bosses_already_killed_when_timeout_happened__Earlying_);
    il2cpp_init_metadata(&Str___0___Boss_timed_out__Removing_Bramble);
    DAT_184bde929 = '\x01';
  }
  if (this->_triggerRealBossState == 4) {
    pSVar7 = System_Object__GetType((Il2CppObject *)__this);
    pSVar8 = System_String__Format
                       (_Str___0___Bosses_already_killed_when_timeout_happened__Earlying_,
                        (Il2CppObject *)pSVar7);
    pUVar4 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar4 != (UnityEngine_ILogger_o *)0x0) {
      apSStack_18[0] = pSVar8;
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar4,2);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  if (this->_AutoTimeoutOrDeathResult_k__BackingField == 3) {
    return;
  }
  pSVar7 = System_Object__GetType((Il2CppObject *)__this);
  pSVar8 = System_String__Format
                     (_Str___0___Boss_timed_out__Removing_Bramble,(Il2CppObject *)pSVar7);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
  World_Characters_Enemies_EnemyDirector__DestroyBramble(__this);
  pSVar9 = this->_currentActiveBosses;
  iVar14 = 0;
  if (pSVar9 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
    while (iVar14 < (pSVar9->fields)._size) {
      pSVar9 = this->_currentActiveBosses;
      if ((pSVar9 == (System_Collections_Generic_List_BossEntity__o *)0x0) ||
         (__this_05 = (World_Characters_Bosses_BossEntity_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar9,iVar14,
                                 _Method_System_Collections_Generic_List<BossEntity>_get_Item__),
         __this_05 == (World_Characters_Bosses_BossEntity_o *)0x0)) goto LAB_18070aac5;
      bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
      if (bVar6) {
        __this_00 = (__this_05->fields)._aiDetectionController;
        if (__this_00 == (World_AI_AIDetectionController_o *)0x0) goto LAB_18070aac5;
        World_AI_AIDetectionController__ForgetAboutCharacter
                  (__this_00,
                   (World_Characters_IAttackableEntity_o *)
                   World_Characters_PlayerCharacter_TypeInfo->static_fields->
                   _Instance_k__BackingField);
      }
      pSVar10 = SaveSystem_SaveManager__get_Instance();
      if (((pSVar10 == (SaveSystem_SaveManager_o *)0x0) ||
          (pSVar2 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField,
          pSVar2 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) ||
         (__this_01 = (pSVar2->fields).BossesDefeated,
         __this_01 == (SaveSystem_BossesDefeatedSaveData_o *)0x0)) goto LAB_18070aac5;
      SaveSystem_BossesDefeatedSaveData__TriggerBossTimedOut
                (__this_01,(__this_05->fields)._BossArchetype_k__BackingField);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_02 = World_WorldEvents_TypeInfo->static_fields->BossSurvived;
      if (__this_02 != (Helpers_Events_Event_BossEntity__o *)0x0) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)__this_05,
                   _Method_Helpers_Events_Event<BossEntity>_Invoke__);
      }
      bVar6 = World_Characters_Enemies_EnemyDirector__get_ShouldTriggerWinOnTimeout
                        (__this);
      if ((!bVar6) &&
         (bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)__this_05), bVar6)) {
        World_Characters_Bosses_BossEntity__ReduceBossVisibility(__this_05);
      }
      World_Characters_Enemies_EnemyDirector__ClearBossBindings(__this,__this_05);
      pSVar9 = this->_currentActiveBosses;
      iVar14 = iVar14 + 1;
      if (pSVar9 == (System_Collections_Generic_List_BossEntity__o *)0x0) goto LAB_18070aac5;
    }
    pIVar11 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                        );
    if ((pIVar11 != (Il2CppObject *)0x0) && (pIVar11[2].monitor != (void *)0x0)) {
      if (DAT_184bde888 == '\0') {
        il2cpp_init_metadata(&
                      Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__
                     );
        il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                     );
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        DAT_184bde888 = '\x01';
      }
      bVar6 = MoreMountains_Tools_MMPersistentSingleton<object>__get_HasInstance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__
                        );
      if (bVar6) {
        bVar6 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
        if (bVar6) {
          __this_06 = (AudioManager_o *)
                      MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                                (
                                _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                                );
          if (__this_06 == (AudioManager_o *)0x0) goto LAB_18070aac5;
          AudioManager__ClearMinibossMusic(__this_06);
        }
      }
      bVar6 = World_Characters_Enemies_EnemyDirector__get_ShouldTriggerWinOnTimeout
                        (__this);
      if (!bVar6) {
        lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar12 + 0xb8) ==
            (World_TimeManagement_TimeManager_o *)0x0) goto LAB_18070aac5;
        bVar6 = World_TimeManagement_TimeManager__get_IsInEndlessMode
                          ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar12 + 0xb8));
        if (!bVar6) {
          pSVar9 = this->_currentActiveBosses;
          if (((pSVar9 == (System_Collections_Generic_List_BossEntity__o *)0x0) ||
              (__this_07 = (UnityEngine_Component_o *)
                           System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar9,0,
                                      _Method_System_Collections_Generic_List<BossEntity>_get_Item__
                                     ), __this_07 == (UnityEngine_Component_o *)0x0)) ||
             (__this_08 = UnityEngine_Component__get_transform(__this_07),
             __this_08 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070aac5;
          pUVar13 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)apSStack_18,__this_08);
          World_Characters_Enemies_EnemyDirector__DropBossFruit
                    (__this,(UnityEngine_Vector2_o)*pUVar13);
        }
      }
      pSVar9 = this->_currentActiveBosses;
      if (pSVar9 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
        iVar14 = (pSVar9->fields)._size;
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar9->fields)._size = 0;
        if (0 < iVar14) {
          System_Array__Clear((System_Array_o *)(pSVar9->fields)._items,0,iVar14);
        }
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_03 = (Helpers_Events_Event_T0__T1__T2__o *)
                    World_WorldEvents_TypeInfo->static_fields->BossFightEnded;
        if (__this_03 != (Helpers_Events_Event_T0__T1__T2__o *)0x0) {
          Helpers_Events_Event<object__Int32Enum__int>__Invoke
                    (__this_03,(Il2CppObject *)this->_currentFightBosses,2,
                     this->_bossFightIndex,
                     _Method_Helpers_Events_Event<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>_Invoke__
                    );
        }
        pSVar3 = this->_currentFightBosses;
        if (pSVar3 != (System_Collections_Generic_List_BossSpawnInfo__o *)0x0) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar3->fields)._size = 0;
          pSVar10 = SaveSystem_SaveManager__get_Instance();
          if ((pSVar10 != (SaveSystem_SaveManager_o *)0x0) &&
             (__this_04 = (pSVar10->fields)._CurrentCodexSaveData_k__BackingField,
             __this_04 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
            SaveSystem_CodexSaveDataSnapshot__MarkSurvivedARegularBossEncounter
                      (__this_04);
            bVar6 = World_Characters_Enemies_EnemyDirector__get_ShouldTriggerWinOnTimeout
                              (__this);
            if (!bVar6) {
              return;
            }
            if (DAT_184bde92c == '\0') {
              il2cpp_init_metadata(&
                            World_Characters_Enemies_EnemyDirector_<CoExecuteTimeOutWin>d__226_TypeInfo
                           );
              DAT_184bde92c = '\x01';
            }
            __this_09 = (UnityEngine_Gyroscope_o *)
                        func_0x00018044fd60(
                                           World_Characters_Enemies_EnemyDirector_<CoExecuteTimeOutWin>d__226_TypeInfo
                                           );
            BehaviorSelection_<EnableBehavior>d__24___ctor(__this_09,0);
            if (__this_09 != (UnityEngine_Gyroscope_o *)0x0) {
              __this_09[1].monitor = __this;
              func_0x00018044ee10(&__this_09[1].monitor,__this);
              UnityEngine_MonoBehaviour__StartCoroutine
                        ((UnityEngine_MonoBehaviour_o *)__this,
                         (System_Collections_IEnumerator_o *)__this_09);
              return;
            }
          }
        }
      }
    }
  }
LAB_18070aac5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x709940


void World_Characters_Enemies_EnemyDirector__SpawnBosses
               (World_Characters_Enemies_EnemyDirector_o *__this,
               System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *bosses,
               int32_t bossTimeOutOrDeathResult,float timeoutDuration,
               System_Nullable_GridCellId__o *targetCenterOfArena,bool isWildBoss,
               System_Action_BossEntity__o *OnSpawned,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_BossSpawnInfo__o *pSVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  UnityEngine_Vector2Int_o UVar6;
  UnityEngine_Gyroscope_o *__this_00;
  System_Type_o *pSVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  System_Exception_o *__this_01;
  UnityEngine_Vector2Int_Fields UStackX_10;
  
  if (bosses == (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)0x0) {
DAT_180709c36:
    pSVar7 = System_Object__GetType((Il2CppObject *)__this);
    pSVar8 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Invalid_number_of_bosses_to_spawn__Must_be_at_least_1);
    pSVar8 = System_String__Format(pSVar8,(Il2CppObject *)pSVar7);
    uVar9 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar9);
    System_Exception___ctor(__this_01,pSVar8);
    uVar9 = func_0x00018044faf0(&Method_World_Characters_Enemies_EnemyDirector_SpawnBosses__);
    FUN_18044fd80(__this_01,uVar9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar4 = FUN_180003600(0);
  if (iVar4 == 0) goto DAT_180709c36;
  lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
  if (lVar5 == 0) goto code_r0x000180709ca3;
  if (*(char *)(lVar5 + 0x78) == '\0') {
    pSVar7 = System_Object__GetType((Il2CppObject *)__this);
    pSVar8 = System_String__Format
                       (_Str___0___Boss_trying_to_spawn_while_game_not_running_,
                        (Il2CppObject *)pSVar7);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8);
    if (!isWildBoss) {
      this->_triggerRealBossState = 0;
    }
    if (OnSpawned != (System_Action_BossEntity__o *)0x0) {
      (*(code *)(OnSpawned->fields).super.super.invoke_impl)
                ((OnSpawned->fields).super.super.method_code,0,
                 (OnSpawned->fields).super.super.method);
    }
  }
  else {
    if (!isWildBoss) {
      piVar1 = &this->_bossFightIndex;
      *piVar1 = *piVar1 + 1;
      pSVar2 = this->_currentFightBosses;
      this->_triggerRealBossState = 2;
      if (pSVar2 == (System_Collections_Generic_List_BossSpawnInfo__o *)0x0)
      goto code_r0x000180709ca3;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      pSVar2 = this->_currentFightBosses;
      if (pSVar2 == (System_Collections_Generic_List_BossSpawnInfo__o *)0x0)
      goto code_r0x000180709ca3;
      System_Collections_Generic_List<BossSpawnInfo>__AddRange
                (pSVar2,(System_Collections_Generic_IEnumerable_T__o *)bosses,
                 _Method_System_Collections_Generic_List<BossSpawnInfo>_AddRange__);
    }
    if ((targetCenterOfArena->fields).hasValue == false) {
      lVar5 = FUN_1805a2f60(0);
      if ((lVar5 == 0) || (*(longlong *)(lVar5 + 0x180) == 0)) {
        /*NullRef*/ THROW();
        return;
      }
      uVar9 = *(undefined8 *)(*(longlong *)(lVar5 + 0x180) + 0x28);
      UStackX_10.m_X = 0;
      UStackX_10.m_Y = 0;
      DebugHelpers_ForcedEvolutionPickerData___ctor
                ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&UStackX_10,(int32_t)uVar9,
                 (int)((ulonglong)uVar9 >> 0x20) + 7);
      System_Nullable<GridCellId>___ctor
                ((System_Nullable_Vector2Int__o *)targetCenterOfArena,
                 (UnityEngine_Vector2Int_o)UStackX_10,_Method_System_Nullable<GridCellId>__ctor__);
    }
    UVar6 = System_Nullable<GridCellId>__get_Value
                      ((System_Nullable_Vector2Int__o *)targetCenterOfArena,
                       _Method_System_Nullable<GridCellId>_get_Value__);
    __this_00 = (UnityEngine_Gyroscope_o *)
                func_0x00018044fd60(
                                   World_Characters_Enemies_EnemyDirector_<CoDoSpawnBosses>d__225_TypeInfo
                                   );
    BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
    if (__this_00 == (UnityEngine_Gyroscope_o *)0x0) {
code_r0x000180709ca3:
      /*NullRef*/ THROW();
      return;
    }
    *(World_Characters_Enemies_EnemyDirector_o **)&__this_00[1].fields = __this;
    func_0x00018044ee10(&__this_00[1].fields,__this);
    *(System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o **)&__this_00[2].fields = bosses;
    func_0x00018044ee10(&__this_00[2].fields,bosses);
    __this_00[3].klass = (UnityEngine_Gyroscope_c *)OnSpawned;
    *(float *)((longlong)&__this_00[2].klass + 4) = timeoutDuration;
    *(int32_t *)&__this_00[2].klass = bossTimeOutOrDeathResult;
    __this_00[2].monitor = (void *)UVar6.fields;
    *(bool *)&__this_00[1].monitor = isWildBoss;
    func_0x00018044ee10(__this_00 + 3);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)__this_00);
  }
  return;
}


// RVA 0x70ce40


bool World_Characters_Enemies_EnemyDirector__get_WasFinalBossDeathCausedByMeteor
               (UnityEngine_UI_InputField_o *__this,MethodInfo *method)

{
  return this->m_AllowInput;
}


// RVA 0x7084b0


void World_Characters_Enemies_EnemyDirector__set_WasFinalBossDeathCausedByMeteor
               (World_Characters_Enemies_EnemyDirector_o *__this,bool wasByMeteor,MethodInfo *method
               )

{
  this->_WasFinalBossDeathCausedByMeteor_k__BackingField = wasByMeteor;
  return;
}


// RVA 0x704c60


System_Collections_IEnumerator_o *
World_Characters_Enemies_EnemyDirector__CoDoSpawnBosses
          (World_Characters_Enemies_EnemyDirector_o *__this,
          System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *bosses,
          int32_t bossTimeOutOrDeathResult,float timeoutDuration,
          World_MapGeneration_GridCellId_o targetSpawnCell,bool isWildBoss,
          System_Action_BossEntity__o *OnSpawned,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_Characters_Enemies_EnemyDirector_<CoDoSpawnBosses>d__225_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    *(World_Characters_Enemies_EnemyDirector_o **)&__this_00[1].fields = __this;
    func_0x00018044ee10(&__this_00[1].fields,__this);
    *(System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o **)&__this_00[2].fields = bosses;
    func_0x00018044ee10(&__this_00[2].fields,bosses);
    __this_00[2].monitor = (void *)targetSpawnCell.fields;
    *(bool *)&__this_00[1].monitor = isWildBoss;
    *(float *)((longlong)&__this_00[2].klass + 4) = timeoutDuration;
    *(int32_t *)&__this_00[2].klass = bossTimeOutOrDeathResult;
    __this_00[3].klass = (UnityEngine_Gyroscope_c *)OnSpawned;
    func_0x00018044ee10(__this_00 + 3);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x704d30


System_Collections_IEnumerator_o *
World_Characters_Enemies_EnemyDirector__CoExecuteTimeOutWin
          (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_Characters_Enemies_EnemyDirector_<CoExecuteTimeOutWin>d__226_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x70b970


void World_Characters_Enemies_EnemyDirector__TryTriggerWin
               (World_Characters_Enemies_EnemyDirector_o *__this,int32_t winReason,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  
  if (this->_AutoTimeoutOrDeathResult_k__BackingField != 0) {
    lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar2 + 0xb8) == (World_WorldGuiManager_o *)0x0
       ) {
      /*NullRef*/ THROW();
      return;
    }
    World_WorldGuiManager__TryStartWinFlow
              ((World_WorldGuiManager_o *)**(undefined8 **)(lVar2 + 0xb8),winReason);
  }
  return;
}


// RVA 0x7081c0


void World_Characters_Enemies_EnemyDirector__MarkBossDead
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Bosses_BossEntity_o *boss,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  SaveSystem_BossesDefeatedSaveData_o *__this_01;
  SaveSystem_CodexSaveDataSnapshot_o *__this_02;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  System_Action_T0__T1__T2__T3__o *listener;
  SaveSystem_SaveManager_o *pSVar5;
  System_Collections_Generic_List_BossEntity__o *pSVar6;
  Il2CppObject *pIVar7;
  MoreMountains_TopDownEngine_Health_o *__this_03;
  float fVar8;
  
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)boss,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  if (boss != (World_Characters_Bosses_BossEntity_o *)0x0) {
    if ((boss->fields)._IsWildBoss_k__BackingField != bVar3) {
      return;
    }
    pSVar6 = this->_currentActiveBosses;
    if (pSVar6 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
      bVar3 = System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)boss,
                         _Method_System_Collections_Generic_List<BossEntity>_Contains__);
      if (!bVar3) {
        return;
      }
      if (this->_triggerRealBossState != 3) {
        return;
      }
      if ((boss->fields)._StatCharacter_k__BackingField !=
          (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
        __this_00 = this->_bossEventBinder;
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 FUN_180003600(0x20,World_Characters_IStatCharacter_TypeInfo);
        listener = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<IStatCharacter>_TypeInfo);
        System_Action<object>___ctor();
        if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (__this_00,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<IStatCharacter>__);
          pSVar5 = SaveSystem_SaveManager__get_Instance();
          if ((pSVar5 != (SaveSystem_SaveManager_o *)0x0) &&
             (pSVar1 = (pSVar5->fields)._CurrentCoreSaveData_k__BackingField,
             pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
            __this_01 = (pSVar1->fields).BossesDefeated;
            fVar8 = UnityEngine_Time__get_time();
            iVar4 = FUN_1805bab20(fVar8 - this->_BossSpawnedTime_k__BackingField,0);
            if (__this_01 != (SaveSystem_BossesDefeatedSaveData_o *)0x0) {
              SaveSystem_BossesDefeatedSaveData__TriggerBossKilled
                        (__this_01,(boss->fields)._BossArchetype_k__BackingField,(float)iVar4);
              pSVar6 = this->_currentActiveBosses;
              iVar4 = 0;
              if (pSVar6 != (System_Collections_Generic_List_BossEntity__o *)0x0) {
                while (iVar4 < (pSVar6->fields)._size) {
                  pSVar6 = this->_currentActiveBosses;
                  if ((((pSVar6 == (System_Collections_Generic_List_BossEntity__o *)0x0) ||
                       (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                           ((System_Collections_Generic_List_object__o *)pSVar6,
                                            iVar4,
                                            _Method_System_Collections_Generic_List<BossEntity>_get_Item__
                                           ), pIVar7 == (Il2CppObject *)0x0)) ||
                      (pIVar7[0x13].monitor == (void *)0x0)) ||
                     (__this_03 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3),
                     __this_03 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto DAT_1807084a1;
                  bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive
                                    (__this_03);
                  if (bVar3) {
                    return;
                  }
                  pSVar6 = this->_currentActiveBosses;
                  iVar4 = iVar4 + 1;
                  if (pSVar6 == (System_Collections_Generic_List_BossEntity__o *)0x0)
                  goto DAT_1807084a1;
                }
                this->_triggerRealBossState = 4;
                pIVar7 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                                   (
                                   _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                                   );
                if ((pIVar7 != (Il2CppObject *)0x0) &&
                   ((World_Characters_Bosses_BossMusicChanger_o *)pIVar7[2].monitor !=
                    (World_Characters_Bosses_BossMusicChanger_o *)0x0)) {
                  World_Characters_Bosses_BossMusicChanger__PlayDeathMusicState
                            ((World_Characters_Bosses_BossMusicChanger_o *)pIVar7[2].monitor);
                  World_Characters_Enemies_EnemyDirector__DestroyBramble(__this);
                  pSVar5 = SaveSystem_SaveManager__get_Instance();
                  if ((pSVar5 != (SaveSystem_SaveManager_o *)0x0) &&
                     (__this_02 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField,
                     __this_02 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
                    SaveSystem_CodexSaveDataSnapshot__MarkKilledARegularBossEncounter
                              (__this_02);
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
DAT_1807084a1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7066c0


void World_Characters_Enemies_EnemyDirector__DropBossFruit
               (World_Characters_Enemies_EnemyDirector_o *__this,UnityEngine_Vector2_o position,
               MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_o dropRadius;
  UnityEngine_Vector2_Fields worldPos;
  bool bVar2;
  longlong lVar3;
  System_Type_o *pSVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector2_Fields UStackX_20;
  UnityEngine_Vector2_Fields aUStack_68 [2];
  UnityEngine_Vector2_Fields UStack_58;
  
  fVar9 = position.fields.x;
  UStack_58 = position.fields;
  UStackX_20.x = 0.0;
  UStackX_20.y = 0.0;
  if (this->_ForcePreventDroppingBossFruit_k__BackingField == false) {
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) ==
        (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
LAB_180706b05:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                       **(undefined8 **)(lVar3 + 0xb8),0xf);
    if (!bVar2) {
      fVar10 = this->_bossFruitDropRadius;
      bVar2 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                        (position,fVar10,(UnityEngine_Vector2_o *)&UStackX_20,false);
      if (!bVar2) {
        pSVar4 = System_Object__GetType((Il2CppObject *)__this);
        aUStack_68[0] = position.fields;
        pIVar5 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,aUStack_68);
        fStackX_8 = this->_bossFruitDropRadius;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,&fStackX_8);
        pSVar7 = System_String__Format
                           (_Str___0___Unable_to_drop_boss_fruit_at_position____1__with_dropr,
                            (Il2CppObject *)pSVar4,pIVar5,pIVar6);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
        fVar10 = this->_bossFruitDropRadius;
        fVar10 = fVar10 + fVar10;
        fVar11 = this->_bossFruitDropRadius * 5.0;
        dropRadius.fields.y = fVar11;
        dropRadius.fields.x = fVar10;
        bVar2 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                          (position,dropRadius,(UnityEngine_Vector2_o *)&UStackX_20,false,
                           (System_Func_Vector2__bool__o *)0x0);
        if (!bVar2) {
          pSVar4 = System_Object__GetType((Il2CppObject *)__this);
          aUStack_68[0] = position.fields;
          pIVar5 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,aUStack_68);
          fStackX_8 = fVar10;
          fStackX_c = fVar11;
          pIVar6 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&fStackX_8);
          pSVar7 = System_String__Format
                             (_Str___0___Unable_to_drop_boss_fruit_at_position____1__with_bigge,
                              (Il2CppObject *)pSVar4,pIVar5,pIVar6);
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
          bVar2 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
          if (bVar2) {
            __this_01 = (UnityEngine_Component_o *)FUN_1805a2f60(0);
            if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
               (__this_02 = UnityEngine_Component__get_transform(__this_01),
               __this_02 == (UnityEngine_Transform_o *)0x0)) goto LAB_180706b05;
            pUVar8 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)aUStack_68,__this_02);
            fVar9 = (pUVar8->fields).x;
            UStackX_20.y = (pUVar8->fields).y;
          }
          else {
            UStackX_20.y = UStack_58.y;
          }
          UStackX_20.x = fVar9;
        }
      }
      worldPos = UStackX_20;
      World_Items_FoodSpawningHelpers__CreateBossFruit
                ((UnityEngine_Vector2_o)worldPos);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = World_WorldEvents_TypeInfo->static_fields->BossFruitDropped;
      if (__this_00 == (Helpers_Events_Event_o *)0x0) {
        return;
      }
      Helpers_Events_Event__Invoke(__this_00);
      return;
    }
  }
  pSVar4 = System_Object__GetType((Il2CppObject *)__this);
  pSVar7 = System_String__Format
                     (_Str___0___Prevented_from_dropping_boss_fruit,(Il2CppObject *)pSVar4);
  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
  return;
}


// RVA 0x703ba0


void World_Characters_Enemies_EnemyDirector__BossDefeatedAnimationFinished
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_IStatCharacter_o *statCharacter,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_BossEntity__o *pSVar2;
  Helpers_Events_Event_BossEntity__o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__o *__this_00;
  System_Collections_Generic_List_BossSpawnInfo__o *pSVar4;
  UnityEngine_ILogger_o *pUVar5;
  code *pcVar6;
  UnityEngine_Vector2_o position;
  bool bVar7;
  UnityEngine_GameObject_o *gameObject;
  World_Characters_Bosses_BossEntity_o *bossEntity;
  Il2CppObject *pIVar8;
  longlong lVar9;
  World_TimeManagement_TimeManager_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar10;
  System_Type_o *arg0;
  System_String_o *pSVar11;
  int32_t winReason;
  System_String_o *apSStack_18 [2];
  
  if (cRam0000000184bde930 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<BossEntity>_Invoke__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>_Invoke__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossSpawnInfo>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossEntity>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossEntity>_get_Count__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<BossEntity>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___0___Invalid_stat_character_not_containing_BossEntity___1_);
    cRam0000000184bde930 = '\x01';
  }
  if (statCharacter == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180703ffe;
  gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
  bossEntity = (World_Characters_Bosses_BossEntity_o *)
               NonAllocExtensions__GetComponentNonAlloc<object>
                         (gameObject,_Method_NonAllocExtensions_GetComponentNonAlloc<BossEntity>__);
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)bossEntity,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    lVar9 = FUN_180003600(1,IMonoBehaviour_TypeInfo,statCharacter);
    if (lVar9 != 0) {
      pIVar8 = (Il2CppObject *)func_0x00018347d990(lVar9,0);
      pSVar11 = System_String__Format
                          (_Str___0___Invalid_stat_character_not_containing_BossEntity___1_,
                           (Il2CppObject *)arg0,pIVar8);
      pUVar5 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar5 == (UnityEngine_ILogger_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      apSStack_18[0] = pSVar11;
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar5,0);
      return;
    }
    goto code_r0x000180703ffe;
  }
  World_Characters_Enemies_EnemyDirector__ClearBossBindings(__this,bossEntity);
  pSVar2 = this->_currentActiveBosses;
  if (pSVar2 == (System_Collections_Generic_List_BossEntity__o *)0x0) goto code_r0x000180703ffe;
  bVar7 = System_Collections_Generic_List<object>__Remove
                    ((System_Collections_Generic_List_object__o *)pSVar2,(Il2CppObject *)bossEntity,
                     _Method_System_Collections_Generic_List<BossEntity>_Remove__);
  if (!bVar7) {
    return;
  }
  bVar7 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar7) {
    pHVar3 = World_WorldEvents_TypeInfo->static_fields->BossKilled;
    if (pHVar3 != (Helpers_Events_Event_BossEntity__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)pHVar3,(Il2CppObject *)bossEntity,
                 _Method_Helpers_Events_Event<BossEntity>_Invoke__);
    }
  }
  pSVar2 = this->_currentActiveBosses;
  if (pSVar2 == (System_Collections_Generic_List_BossEntity__o *)0x0) goto code_r0x000180703ffe;
  if ((pSVar2->fields)._size != 0) goto code_r0x000180703f3d;
  pIVar8 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                     );
  if ((pIVar8 == (Il2CppObject *)0x0) ||
     ((World_Characters_Bosses_BossMusicChanger_o *)pIVar8[2].monitor ==
      (World_Characters_Bosses_BossMusicChanger_o *)0x0)) goto code_r0x000180703ffe;
  World_Characters_Bosses_BossMusicChanger__ClearMusicState
            ((World_Characters_Bosses_BossMusicChanger_o *)pIVar8[2].monitor);
  bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (bVar7) {
    lVar9 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    if (lVar9 == 0) goto code_r0x000180703ffe;
    if (*(char *)(lVar9 + 0x78) != '\0') {
      __this_01 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (__this_01 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x000180703ffe;
      bVar7 = World_TimeManagement_TimeManager__get_IsInEndlessMode(__this_01);
      if ((!bVar7) &&
         (bVar7 = World_Characters_Enemies_EnemyDirector__get_ShouldTriggerWinOnDeath
                            (__this), !bVar7)) {
        if ((bossEntity == (World_Characters_Bosses_BossEntity_o *)0x0) ||
           (__this_02 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)bossEntity),
           __this_02 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180703ffe;
        pUVar10 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)apSStack_18,__this_02);
        position.fields.y = (pUVar10->fields).y + 8.0;
        position.fields.x = (pUVar10->fields).x;
        World_Characters_Enemies_EnemyDirector__DropBossFruit(__this,position);
      }
    }
  }
  bVar7 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar7) {
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_00 = (Helpers_Events_Event_T0__T1__T2__o *)
                World_WorldEvents_TypeInfo->static_fields->BossFightEnded;
    if (__this_00 != (Helpers_Events_Event_T0__T1__T2__o *)0x0) {
      Helpers_Events_Event<object__Int32Enum__int>__Invoke
                (__this_00,(Il2CppObject *)this->_currentFightBosses,1,
                 this->_bossFightIndex,
                 _Method_Helpers_Events_Event<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>_Invoke__
                );
    }
    if (this->_AutoTimeoutOrDeathResult_k__BackingField == 3) {
      winReason = (this->_WasFinalBossDeathCausedByMeteor_k__BackingField != false) + 2;
    }
    else {
      bVar7 = World_Characters_Enemies_EnemyDirector__get_ShouldTriggerWinOnDeath
                        (__this);
      if (!bVar7) goto code_r0x000180703f23;
      winReason = 2;
    }
    World_Characters_Enemies_EnemyDirector__TryTriggerWin(__this,winReason);
  }
code_r0x000180703f23:
  pSVar4 = this->_currentFightBosses;
  if (pSVar4 != (System_Collections_Generic_List_BossSpawnInfo__o *)0x0) {
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
code_r0x000180703f3d:
    pHVar3 = World_WorldEvents_TypeInfo->static_fields->BossRemoved;
    if (pHVar3 != (Helpers_Events_Event_BossEntity__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)pHVar3,(Il2CppObject *)bossEntity,
                 _Method_Helpers_Events_Event<BossEntity>_Invoke__);
    }
    return;
  }
code_r0x000180703ffe:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x704b80


void World_Characters_Enemies_EnemyDirector__ClearBossBindings
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Bosses_BossEntity_o *bossEntity,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong lVar6;
  char cVar7;
  Il2CppClass *pIVar8;
  undefined8 uVar9;
  Il2CppObject *item;
  int index;
  
  if ((bossEntity != (World_Characters_Bosses_BossEntity_o *)0x0) &&
     ((bossEntity->fields)._StatCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    pHVar2 = this->_bossEventBinder;
    pIVar8 = (Il2CppClass *)FUN_180003600(0x20,World_Characters_IStatCharacter_TypeInfo);
    uVar9 = func_0x00018044fd60(System_Action<IStatCharacter>_TypeInfo);
    System_Action<object>___ctor();
    lVar6 = _Method_Helpers_Events_EventBinder_UnBind<IStatCharacter>__;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      if (*(longlong *)(_Method_Helpers_Events_EventBinder_UnBind<IStatCharacter>__ + 0x38) == 0) {
        FUN_18044d6b0(_Method_Helpers_Events_EventBinder_UnBind<IStatCharacter>__);
      }
      if (DAT_184be19b0 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Remove__
                      ,pIVar8,uVar9,*(undefined8 *)(*(longlong *)(lVar6 + 0x38) + 0x10));
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                     );
        DAT_184be19b0 = '\x01';
      }
      pSVar3 = (pHVar2->fields).m_Listeners;
      if (pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
LAB_180ab7656:
        /*NullRef*/ THROW();
        return;
      }
      iVar1 = (pSVar3->fields)._size;
      index = 0;
      if (0 < iVar1) {
        do {
          pSVar3 = (pHVar2->fields).m_Listeners;
          if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                   _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                  ), item == (Il2CppObject *)0x0)) goto LAB_180ab7656;
          if (item[1].klass == pIVar8) {
            plVar4 = (longlong *)item[1].monitor;
            if (plVar4 == (longlong *)0x0) goto LAB_180ab7656;
            cVar7 = (**(code **)(*plVar4 + 0x138))(plVar4,uVar9,*(undefined8 *)(*plVar4 + 0x140));
            if (cVar7 != '\0') {
              (*item->klass->vtable[5].methodPtr)(item,item->klass->vtable[5].method);
              pSVar3 = (pHVar2->fields).m_Listeners;
              if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)
                            0x0) {
                System_Collections_Generic_List<object>__Remove
                          ((System_Collections_Generic_List_object__o *)pSVar3,item,
                           _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Remove__
                          );
                return;
              }
              goto LAB_180ab7656;
            }
          }
          index = index + 1;
        } while (index < iVar1);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x704170


void World_Characters_Enemies_EnemyDirector__CHEAT_SetNormalizedProgressTime
               (World_Characters_Enemies_EnemyDirector_o *__this,float normalizedProgressTime,
               MethodInfo *method)

{
  float fVar1;
  Helpers_Events_Event_float__o *__this_00;
  float fVar2;
  
  if (normalizedProgressTime < 0.0) {
    normalizedProgressTime = 0.0;
  }
  else if (1.0 < normalizedProgressTime) {
    normalizedProgressTime = 1.0;
  }
  fVar1 = this->_AutoTimeoutDuration_k__BackingField;
  fVar2 = UnityEngine_Time__get_time();
  __this_00 = this->BossEnclosedTimeTicked;
  this->_BossSpawnedTime_k__BackingField = fVar2 - (1.0 - normalizedProgressTime) * fVar1
  ;
  if (__this_00 != (Helpers_Events_Event_float__o *)0x0) {
    Helpers_Events_Event<float>__Invoke
              (__this_00,normalizedProgressTime,_Method_Helpers_Events_Event<float>_Invoke__);
  }
  return;
}


// RVA 0x70aad0


bool World_Characters_Enemies_EnemyDirector__TryConvertToSuitableBossSpawnInfo
               (World_Characters_Enemies_EnemyDirector_o *__this,
               World_Characters_Enemies_EnemySpawnInfo_o *spawnInfo,MethodInfo *method)

{
  int32_t iVar1;
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_List_ETerrainType__o *pSVar2;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar3;
  System_Collections_Generic_IReadOnlyDictionary_EBoss__AnimationCurve__o *pSVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar5;
  longlong *plVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  int iVar11;
  longlong lVar12;
  World_MapGeneration_Regions_Region_o *pWVar13;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *pWVar14;
  World_WorldStats_o *pWVar15;
  World_TimeManagement_TimeManager_o *__this_02;
  System_Collections_Generic_List_T__o *list;
  undefined8 *puVar16;
  int32_t *piVar17;
  ushort uVar18;
  float fVar19;
  float fVar20;
  longlong *plStackX_20;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_a8;
  undefined8 uStack_a0;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStack_98;
  System_Collections_Generic_List_T__o *pSStack_90;
  undefined8 uStack_80;
  longlong **pplStack_78;
  undefined4 uStack_70;
  int32_t iStack_6c;
  World_MapGeneration_GridCellId_Fields WStack_68;
  
  if (cRam0000000184bde933 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EBoss>__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EBoss__AnimationCurve>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EBoss__AnimationCurve>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<KeyValuePair<EBoss__AnimationCurve>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EBoss__float>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EBoss__AnimationCurve>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EBoss__AnimationCurve>_get_Value__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EBoss__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<EBoss__float>>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EBoss__float>>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EBoss__float>>_get_Count__);
    cRam0000000184bde933 = '\x01';
  }
  pWStack_a8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  plStackX_20 = (longlong *)0x0;
  pWStack_98 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  iVar11 = (spawnInfo->fields).Archetype;
  if (iVar11 - 1000U < 1000) {
    return false;
  }
  lVar12 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar12 + 0xb8) !=
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    bVar7 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                       **(undefined8 **)(lVar12 + 0xb8),8);
    if (!bVar7) {
      return false;
    }
    bVar7 = false;
    if (this->_HasSpawnedInitialWaveOfEnemies_k__BackingField == false) {
      __this_00 = this->_mapGenerator;
      if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x00018070b092;
      pWVar13 = World_MapGeneration_MapGenerator__GetRegionFromGridCellId
                          (__this_00,
                           (World_MapGeneration_GridCellId_o)(spawnInfo->fields).GridCellId.fields,
                           false);
      if (pWVar13 == (World_MapGeneration_Regions_Region_o *)0x0) {
        return false;
      }
      if ((pWVar13->fields)._RegionState_k__BackingField == 3) {
        return false;
      }
    }
    iVar1 = (spawnInfo->fields).Archetype;
    pWVar14 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
    if (pWVar14 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
      bVar8 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                        (pWVar14,iVar1,&pWStack_a8);
      if (!bVar8) {
        return false;
      }
      pWVar15 = World_WorldStats__get_Instance();
      if ((pWStack_a8 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) &&
         ((pWStack_a8->fields)._supportedTerrainsToSpawnIn !=
          (System_Collections_Generic_List_ETerrainType__o *)0x0)) {
        iVar11 = FUN_180003600(0,
                               System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo
                              );
        if (iVar11 == 1) {
          if ((pWStack_a8 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) ||
             (pSVar2 = (pWStack_a8->fields)._supportedTerrainsToSpawnIn,
             pSVar2 == (System_Collections_Generic_List_ETerrainType__o *)0x0))
          goto code_r0x00018070b092;
          iVar11 = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<ETerrainType>_TypeInfo,
                                 pSVar2,0);
          bVar7 = iVar11 == 3;
        }
        if (pWVar15 != (World_WorldStats_o *)0x0) {
          if (bVar7 == false) {
            fVar20 = (pWVar15->fields)._ChanceToReplaceLandEnemyWithBoss_k__BackingField;
          }
          else {
            fVar20 = (pWVar15->fields)._ChanceToReplaceWaterOnlyEnemyWithBoss_k__BackingField;
          }
          pSVar3 = this->_enemyToBossGeneratorRandomValue;
          if (pSVar3 != (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0) {
            fVar19 = SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                               (pSVar3,1.0);
            if (fVar20 <= fVar19) {
              return false;
            }
            pSVar4 = (&(pWVar15->fields)._LandBossSpawnChances_k__BackingField)[bVar7];
            if (pSVar4 != (System_Collections_Generic_IReadOnlyDictionary_EBoss__AnimationCurve__o *
                          )0x0) {
              iVar11 = FUN_180003600(0,
                                     System_Collections_Generic_IReadOnlyCollection<KeyValuePair<EBoss__AnimationCurve>>_TypeInfo
                                     ,pSVar4);
              if (iVar11 == 0) {
                return false;
              }
              __this_02 = (World_TimeManagement_TimeManager_o *)
                          Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__)
              ;
              if (__this_02 != (World_TimeManagement_TimeManager_o *)0x0) {
                fVar20 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                                   (__this_02);
                list = HashSetBasedSpawningPool__Get<GridCellId>
                                 (_Method_ListBasedSpawningPool_Get<KeyValuePair<EBoss__float>>__);
                pSStack_90 = list;
                plStackX_20 = (longlong *)
                              FUN_180003600(0,
                                            System_Collections_Generic_IEnumerable<KeyValuePair<EBoss__AnimationCurve>>_TypeInfo
                                            ,pSVar4);
                uStack_80 = 0;
                pplStack_78 = &plStackX_20;
code_r0x00018070ae43:
                if (plStackX_20 != (longlong *)0x0) {
                  cVar9 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
                  plVar6 = plStackX_20;
                  if (cVar9 != '\0') {
                    if (plStackX_20 != (longlong *)0x0) {
                      lVar12 = *plStackX_20;
                      uVar18 = 0;
                      if (*(ushort *)(lVar12 + 0x12e) != 0) {
                        do {
                          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EBoss__AnimationCurve___c
                                **)(*(longlong *)(lVar12 + 0xb0) + (ulonglong)uVar18 * 0x10) ==
                              System_Collections_Generic_IEnumerator<KeyValuePair<EBoss__AnimationCurve>>_TypeInfo
                             ) {
                            puVar16 = (undefined8 *)
                                      ((longlong)
                                       *(int *)(*(longlong *)(lVar12 + 0xb0) + 8 +
                                               (ulonglong)uVar18 * 0x10) * 0x10 + 0x138 + lVar12);
                            goto code_r0x00018070aec6;
                          }
                          uVar18 = uVar18 + 1;
                        } while (uVar18 < *(ushort *)(lVar12 + 0x12e));
                      }
                      puVar16 = (undefined8 *)
                                FUN_18044cf50(plStackX_20,
                                              System_Collections_Generic_IEnumerator<KeyValuePair<EBoss__AnimationCurve>>_TypeInfo
                                              ,0);
code_r0x00018070aec6:
                      piVar17 = (int32_t *)(*(code *)*puVar16)(&uStack_70,plVar6,puVar16[1]);
                      iVar1 = *piVar17;
                      __this_01 = *(UnityEngine_AnimationCurve_o **)(piVar17 + 2);
                      pWVar14 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                          ();
                      if (pWVar14 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
                      goto code_r0x00018070aeea;
                      goto code_r0x00018070b07c;
                    }
                    goto code_r0x00018070b081;
                  }
                  if (plStackX_20 != (longlong *)0x0) {
                    FUN_180002010(0,System_IDisposable_TypeInfo,plStackX_20);
                  }
                  if (list != (System_Collections_Generic_List_T__o *)0x0) {
                    if ((list->fields)._size == 0) {
                      return false;
                    }
                    pSVar3 = this->_enemyToBossGeneratorRandomValue;
                    iStack_6c = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                          ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                            *)list,(SeededRandom_IRandomFloatProvider_o *)pSVar3,
                                           _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EBoss>__
                                          );
                    WStack_68 = (spawnInfo->fields).GridCellId.fields;
                    uStack_70 = 2;
                    (spawnInfo->fields).Rank = 2;
                    (spawnInfo->fields).Archetype = iStack_6c;
                    (spawnInfo->fields).GridCellId.fields = WStack_68;
                    (spawnInfo->fields).ShinyState = 0;
                    ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                              (list,
                               _Method_ListBasedSpawningPool_Return<KeyValuePair<EBoss__float>>__);
                    return true;
                  }
                  goto code_r0x00018070b092;
                }
code_r0x00018070b086:
                FUN_18044fdc0();
                FUN_18044bb50();
                pcVar5 = (code *)swi(3);
                uVar10 = (*pcVar5)();
                return (bool)uVar10;
              }
            }
          }
        }
      }
    }
  }
code_r0x00018070b092:
  /*NullRef*/ THROW();
  return (bool)uVar10;
code_r0x00018070aeea:
  bVar7 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                    (pWVar14,iVar1,&pWStack_98);
  if (bVar7) {
    if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar19 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar20);
      if (fVar19 <= 0.0) goto code_r0x00018070ae43;
      uStack_a0 = 0;
      System_ValueTuple<int__float>___ctor
                ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&uStack_a0,iVar1,fVar19,
                 _Method_System_Collections_Generic_KeyValuePair<EBoss__float>__ctor__);
      if (list != (System_Collections_Generic_List_T__o *)0x0) {
        FUN_180004de0(list,uStack_a0,
                      _Method_System_Collections_Generic_List<KeyValuePair<EBoss__float>>_Add__);
        goto code_r0x00018070ae43;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
code_r0x00018070b07c:
    FUN_18044fdc0();
code_r0x00018070b081:
    FUN_18044fdc0();
    goto code_r0x00018070b086;
  }
  goto code_r0x00018070ae43;
}


// RVA 0x705de0


void World_Characters_Enemies_EnemyDirector__DestroyBramble
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (this->_blockingBrambleId != 0) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
    if (bVar2) {
      __this_00 = this->_mapGenerator;
      if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_MapGeneration_MapGenerator__DestroyBlockingBramble
                (__this_00,this->_blockingBrambleId);
      this->_blockingBrambleId = 0;
    }
  }
  return;
}


// RVA 0x70ca40


bool World_Characters_Enemies_EnemyDirector__get_IsInFinalBossFight
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  return this->_IsInFinalBossFight_k__BackingField;
}


// RVA 0x70cea0


void World_Characters_Enemies_EnemyDirector__set_IsInFinalBossFight
               (World_Characters_Enemies_EnemyDirector_o *__this,bool value,MethodInfo *method)

{
  this->_IsInFinalBossFight_k__BackingField = value;
  return;
}


// RVA 0x70bd00


bool World_Characters_Enemies_EnemyDirector__UpdateBossTimerAndEnemiesOnScreen_PriorityBasedUpdate
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_float__o *__this_00;
  System_String_o *pSVar1;
  System_Type_o *arg0;
  bool bVar2;
  float fVar3;
  float fVar4;
  System_Nullable_GridCellId__Fields aSStack_38 [4];
  
  if (this->_triggerRealBossState == 1) {
    fVar4 = this->_remainingTimeBeforeForceSpawningBoss;
    fVar3 = UnityEngine_Time__get_deltaTime();
    fVar4 = fVar4 - fVar3;
    this->_remainingTimeBeforeForceSpawningBoss = fVar4;
    if (fVar4 <= 0.0) {
      pSVar1 = System_String__Join<BossSpawnInfo>
                         (_Str___,(System_Collections_Generic_IEnumerable_T__o *)
                                  this->_bossesToTrigger,
                          _Method_System_String_Join<BossSpawnInfo>__);
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      pSVar1 = System_String__Format
                         (_Str___0___Force_spawning__1__due_to_exceeding_time,(Il2CppObject *)arg0,
                          (Il2CppObject *)pSVar1);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar1);
      aSStack_38[0].hasValue = false;
      aSStack_38[0]._1_3_ = 0;
      aSStack_38[0].value.fields.X = 0;
      aSStack_38[0].value.fields.Y = 0;
      World_Characters_Enemies_EnemyDirector__SpawnBosses
                (__this,this->_bossesToTrigger,this->_bossTimeOutOrDeathResult
                 ,this->_bossTimeoutDuration,(System_Nullable_GridCellId__o *)aSStack_38,
                 false,(System_Action_BossEntity__o *)0x0);
      bVar2 = true;
      goto code_r0x00018070be50;
    }
  }
  bVar2 = false;
code_r0x00018070be50:
  fVar4 = this->_timeSinceLastCalculatingOnScreenEnemies;
  fVar3 = UnityEngine_Time__get_deltaTime();
  fVar3 = fVar3 + fVar4;
  this->_timeSinceLastCalculatingOnScreenEnemies = fVar3;
  if ((0.2 <= fVar3) || (this->_isDirty != false)) {
    World_Characters_Enemies_EnemyDirector__CalculateTotalEnemiesOnScreen(__this);
  }
  if (this->_isBossCountdownTicking != false) {
    fVar4 = UnityEngine_Time__get_time();
    fVar4 = (fVar4 - this->_bossRequestStartTime) / 14.0;
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
    else if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    __this_00 = this->BossRequestCountdownTicked;
    if (__this_00 != (Helpers_Events_Event_float__o *)0x0) {
      Helpers_Events_Event<float>__Invoke
                (__this_00,fVar4,_Method_Helpers_Events_Event<float>_Invoke__);
    }
    return true;
  }
  return bVar2;
}


// RVA 0x7093a0


bool World_Characters_Enemies_EnemyDirector__RunBehaviourTreeUpdates_PriorityBasedUpdate
               (World_Characters_Enemies_EnemyDirector_o *__this,int32_t updateType,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  BehaviorDesigner_Runtime_BehaviorManager_o *__this_00;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar3;
  BehaviorDesigner_Runtime_ExternalBehavior_o *x;
  System_Collections_Generic_List_object__o *__this_01;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  Il2CppObject *item;
  MoreMountains_TopDownEngine_Health_o *__this_02;
  BehaviorDesigner_Runtime_Behavior_o *behavior;
  World_AI_AIDetectionController_o *__this_03;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_04;
  World_MapGeneration_Regions_Region_o *pWVar8;
  longlong lVar9;
  float fVar10;
  
  __this_00 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  this->_numTreesUpdatedLastFrame = 0;
  fVar10 = UnityEngine_Time__get_time();
code_r0x000180709490:
  do {
    do {
      do {
        do {
          pSVar3 = this->_activeEnemies;
          if (pSVar3 == (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
code_r0x000180709685:
            /*NullRef*/ THROW();
            return (bool)uVar7;
          }
          if ((pSVar3->fields)._size <= this->_lastIndexUpdated) {
            return true;
          }
          item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)
                            this->_activeEnemies,this->_lastIndexUpdated,
                            _Method_System_Collections_Generic_List<IEnemyCharacter>_get_Item__);
          piVar1 = &this->_lastIndexUpdated;
          *piVar1 = *piVar1 + 1;
          if ((item == (Il2CppObject *)0x0) ||
             (__this_02 = (MoreMountains_TopDownEngine_Health_o *)
                          FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,item),
             __this_02 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x000180709685;
          bVar5 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_02);
        } while ((!bVar5) || (cVar6 = FUN_180003600(2,IMonoBehaviour_TypeInfo,item), cVar6 == '\0'))
        ;
        behavior = (BehaviorDesigner_Runtime_Behavior_o *)
                   FUN_180003600(1,World_Characters_Enemies_IEnemyCharacter_TypeInfo,item);
        __this_03 = (World_AI_AIDetectionController_o *)FUN_180003600(4);
        if (__this_03 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180709685;
        bVar5 = World_AI_AIDetectionController__get_HasInitializedBt(__this_03);
      } while (!bVar5);
      if (behavior == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto code_r0x000180709685;
      x = (behavior->fields).externalBehavior;
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    } while (bVar5);
    __this_01 = (System_Collections_Generic_List_object__o *)this->_enemiesOnScreen;
    if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x000180709685;
    bVar5 = System_Collections_Generic_List<object>__Contains
                      (__this_01,item,
                       _Method_System_Collections_Generic_List<IEnemyCharacter>_Contains__);
    if (!bVar5) {
      __this_04 = (World_MapGeneration_WorldMapGridCellTrackable_o *)FUN_180003600(0x19);
      if ((__this_04 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
         (pWVar8 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                             (__this_04),
         pWVar8 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x000180709685;
      iVar2 = (pWVar8->fields)._RegionState_k__BackingField;
      bVar5 = (updateType & 1U) != 0;
      if (((iVar2 != 3) &&
          ((bVar5 = (updateType & 2U) != 0, iVar2 != 1 &&
           (bVar5 = (updateType & 4U) != 0, iVar2 != 2)))) || (!bVar5)) goto code_r0x000180709490;
    }
    if (__this_00 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x000180709685;
    BehaviorDesigner_Runtime_BehaviorManager__Tick(__this_00,behavior);
    piVar1 = &this->_numTreesUpdatedLastFrame;
    *piVar1 = *piVar1 + 1;
    lVar9 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,item);
    if (lVar9 == 0) goto code_r0x000180709685;
    *(float *)(lVar9 + 0x98) = fVar10;
    if (4 < this->_numTreesUpdatedLastFrame) {
      return false;
    }
  } while( true );
}


// RVA 0x70c070


void World_Characters_Enemies_EnemyDirector___ctor
               (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  System_Collections_Generic_HashSet_object__o *pSVar3;
  System_Collections_Generic_Dictionary_IEnemyCharacter__Region__o *__this_00;
  Helpers_Events_EventBinder_o *pHVar4;
  Helpers_Events_Event_o *pHVar5;
  World_Characters_Enemies_EnemyDirector_EnemyAI_PUMA_o *__this_01;
  System_Collections_Generic_List_AIDetectionController__o *__this_02;
  System_Diagnostics_Stopwatch_o *__this_03;
  System_Int32_array *pSVar6;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar7;
  System_Collections_Generic_HashSet_EBossGroup__o *__this_04;
  
  if (cRam0000000184bde937 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EnemyDirector_EnemyAI_PUMA_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<IEnemyCharacter>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<float>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<float>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<SpawnRandomBoss_Event>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IEnemyCharacter>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBossGroup>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<SpawnRandomBoss_Event>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EBossGroup>_TypeInfo);
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossEntity>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEnemyCharacter>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BossSpawnInfo>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<AIDetectionController>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<BossEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<BossSpawnInfo>_TypeInfo);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&System_Diagnostics_Stopwatch_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_A3EF5F4EBBA7CA6E1C2C59B58DA7066C1DF97C61ABEF0E2F1851D15DB9E1052C
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_F2C6D135F01FD35E6A0C84F278A266B2825684EDA674D3F8DE6325886F645CE1
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_F3063F2B28845913E9191AC55B440728FF68B4D27F936E7B313B210BA0F5C484
                 );
    cRam0000000184bde937 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IEnemyCharacter>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar1,0x41,_Method_System_Collections_Generic_List<IEnemyCharacter>__ctor__);
  this->_activeEnemies = (System_Collections_Generic_List_IEnemyCharacter__o *)pSVar1;
  func_0x00018044ee10(&this->_activeEnemies,pSVar1);
  this->_extinctionLevelToForceAttackPlayerOnSight = 1;
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<IEnemyCharacter>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<IEnemyCharacter>__ctor__);
  this->OnEnemyDespawned = (Helpers_Events_Event_IEnemyCharacter__o *)pHVar2;
  func_0x00018044ee10(&this->OnEnemyDespawned,pHVar2);
  pSVar1 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IEnemyCharacter>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar1,0x41,_Method_System_Collections_Generic_List<IEnemyCharacter>__ctor__);
  this->_enemiesOnScreen = (System_Collections_Generic_List_IEnemyCharacter__o *)pSVar1;
  func_0x00018044ee10(&this->_enemiesOnScreen,pSVar1);
  pSVar3 = (System_Collections_Generic_HashSet_object__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<IEnemyCharacter>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (pSVar3,0x3c,_Method_System_Collections_Generic_HashSet<IEnemyCharacter>__ctor__);
  this->_enemiesOnScreenHashSet =
       (System_Collections_Generic_HashSet_IEnemyCharacter__o *)pSVar3;
  func_0x00018044ee10(&this->_enemiesOnScreenHashSet,pSVar3);
  __this_00 = (System_Collections_Generic_Dictionary_IEnemyCharacter__Region__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<IEnemyCharacter__Region>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__Region>__ctor__);
  this->CurrentRegionAssociatedToEnemy = __this_00;
  func_0x00018044ee10(&this->CurrentRegionAssociatedToEnemy);
  this->_isDirty = true;
  pHVar4 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar4);
  this->_eventBinder = pHVar4;
  func_0x00018044ee10(&this->_eventBinder);
  pHVar5 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar5);
  this->OnBossCountdownStarted = pHVar5;
  func_0x00018044ee10(&this->OnBossCountdownStarted);
  pHVar5 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar5);
  this->OnBossStartTriggered = pHVar5;
  func_0x00018044ee10(&this->OnBossStartTriggered);
  __this_01 = (World_Characters_Enemies_EnemyDirector_EnemyAI_PUMA_o *)
              func_0x00018044fd60(World_Characters_Enemies_EnemyDirector_EnemyAI_PUMA_TypeInfo);
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_01,(MethodInfo *)0x0
            );
  this->_enemyAI_PUMA = __this_01;
  func_0x00018044ee10(&this->_enemyAI_PUMA,__this_01);
  this->_pursueDynamicLookAheadLimitedRangeDuringBossCombat = 1.5;
  __this_02 = (System_Collections_Generic_List_AIDetectionController__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AIDetectionController>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
  this->_aiNeedingBtsEnabled = __this_02;
  func_0x00018044ee10(&this->_aiNeedingBtsEnabled);
  this->_playerMovementPredictionStrength = 1.0;
  __this_03 = (System_Diagnostics_Stopwatch_o *)
              func_0x00018044fd60(System_Diagnostics_Stopwatch_TypeInfo);
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_03,(MethodInfo *)0x0
            );
  this->_spawningStopwatch = __this_03;
  func_0x00018044ee10(&this->_spawningStopwatch,__this_03);
  pSVar1 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_TypeInfo
                              );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar1,0x79,
             _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__ctor__
            );
  this->_queuedEnemySpawnRequests =
       (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)pSVar1;
  func_0x00018044ee10(&this->_queuedEnemySpawnRequests,pSVar1);
  pSVar1 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>_TypeInfo
                              );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar1,0x3c,
             _Method_System_Collections_Generic_List<EnemyDirector_EnemySpawnInfoWithCallback>__ctor__
            );
  this->_queuedForcedEnemySpawnRequests =
       (System_Collections_Generic_List_EnemyDirector_EnemySpawnInfoWithCallback__o *)pSVar1;
  func_0x00018044ee10(&this->_queuedForcedEnemySpawnRequests,pSVar1);
  pSVar6 = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar6,
             _Field_<PrivateImplementationDetails>_F3063F2B28845913E9191AC55B440728FF68B4D27F936E7B313B210BA0F5C484
             );
  pSVar7 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
           func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor(pSVar7,pSVar6);
  this->_bossGeneratorRandomValue = pSVar7;
  func_0x00018044ee10(&this->_bossGeneratorRandomValue,pSVar7);
  pSVar6 = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar6,
             _Field_<PrivateImplementationDetails>_F2C6D135F01FD35E6A0C84F278A266B2825684EDA674D3F8DE6325886F645CE1
             );
  pSVar7 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
           func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor(pSVar7,pSVar6);
  this->_enemyToBossGeneratorRandomValue = pSVar7;
  func_0x00018044ee10(&this->_enemyToBossGeneratorRandomValue,pSVar7);
  pSVar6 = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,3);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar6,
             _Field_<PrivateImplementationDetails>_A3EF5F4EBBA7CA6E1C2C59B58DA7066C1DF97C61ABEF0E2F1851D15DB9E1052C
             );
  pSVar7 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
           func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor(pSVar7,pSVar6);
  this->_terraformingRandomValue = pSVar7;
  func_0x00018044ee10(&this->_terraformingRandomValue,pSVar7);
  __this_04 = (System_Collections_Generic_HashSet_EBossGroup__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EBossGroup>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_04,
             _Method_System_Collections_Generic_HashSet<EBossGroup>__ctor__);
  this->_bannedBossGroups = __this_04;
  func_0x00018044ee10(&this->_bannedBossGroups,__this_04);
  this->_fightingAreaGridCellsWidth = 8;
  this->_fightingAreaGridCellsHeight = 8;
  this->_bossFruitDropRadius = 1.0;
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<float>__ctor__);
  this->BossRequestCountdownTicked = (Helpers_Events_Event_float__o *)pHVar2;
  func_0x00018044ee10(&this->BossRequestCountdownTicked,pHVar2);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<float>__ctor__);
  this->BossEnclosedTimeTicked = (Helpers_Events_Event_float__o *)pHVar2;
  func_0x00018044ee10(&this->BossEnclosedTimeTicked,pHVar2);
  pSVar1 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<BossEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar1,2,_Method_System_Collections_Generic_List<BossEntity>__ctor__);
  this->_currentActiveBosses = (System_Collections_Generic_List_BossEntity__o *)pSVar1;
  func_0x00018044ee10(&this->_currentActiveBosses,pSVar1);
  this->_bossFightIndex = -1;
  pSVar1 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<BossSpawnInfo>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar1,2,_Method_System_Collections_Generic_List<BossSpawnInfo>__ctor__);
  this->_currentFightBosses = (System_Collections_Generic_List_BossSpawnInfo__o *)pSVar1;
  func_0x00018044ee10(&this->_currentFightBosses,pSVar1);
  pSVar3 = (System_Collections_Generic_HashSet_object__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<SpawnRandomBoss_Event>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (pSVar3,_Method_System_Collections_Generic_HashSet<SpawnRandomBoss_Event>__ctor__);
  this->_bossMomentsToSpawnOffspringIn =
       (System_Collections_Generic_HashSet_SpawnRandomBoss_Event__o *)pSVar3;
  func_0x00018044ee10(&this->_bossMomentsToSpawnOffspringIn);
  pHVar4 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar4);
  this->_bossEventBinder = pHVar4;
  func_0x00018044ee10(&this->_bossEventBinder,pHVar4);
  this->_timeBetweenAiUpdates = 0.1;
  return;
}


// RVA 0x70bf20


void World_Characters_Enemies_EnemyDirector___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Characters_Enemies_EnemyDirector_StaticFields *pWVar3;
  System_Collections_Generic_HashSet_EEnemyArchetype__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bde938 == '\0') {
    il2cpp_init_metadata(&World_Characters_Enemies_EnemyDirector_EBTUpdateType___TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EnemyDirector_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBoss>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEnemyArchetype>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEnemyArchetype>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EBoss>_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_631A4D0D9B5D7D2E125E5CA9F10222063A011A2537C35618989FF011E36A5440
                 );
    cRam0000000184bde938 = '\x01';
  }
  __this = (System_Collections_Generic_HashSet_EEnemyArchetype__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<EEnemyArchetype>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this,
             _Method_System_Collections_Generic_HashSet<EEnemyArchetype>__ctor__);
  World_Characters_Enemies_EnemyDirector_TypeInfo->static_fields->_bannedEnemies = __this;
  pWVar3 = World_Characters_Enemies_EnemyDirector_TypeInfo->static_fields;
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


