// RVA 0x7d8190


System_Collections_Generic_IReadOnlyList_FpsCaptureData__o *
Helpers_DataTracker__get_LatestRunFpsSnapshots(MethodInfo *method)

{
  if (*(int *)&(Helpers_DataTracker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_DataTracker_TypeInfo);
  }
  return (System_Collections_Generic_IReadOnlyList_FpsCaptureData__o *)
         Helpers_DataTracker_TypeInfo->static_fields->_latestRunFpsSnapshots;
}


// RVA 0x7d7f10


void Helpers_DataTracker__Start(Helpers_DataTracker_o *__this,MethodInfo *method)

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


// RVA 0x7d7970


void Helpers_DataTracker__ContinueOnDestroy(Helpers_DataTracker_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int index;
  System_Collections_Generic_List_DataTrackedSnapshot__o *pSVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar5;
  code *pcVar6;
  Il2CppObject *pIVar7;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<DataTracker>_ContinueOnDestroy__,in_R8);
  pSVar3 = this->_dataTrackedSnapshots;
  if (pSVar3 != (System_Collections_Generic_List_DataTrackedSnapshot__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
    }
    pHVar4 = this->_globalEventBinder;
    if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar4);
      pHVar4 = this->_runEventBinder;
      if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
        if (DAT_184bdf181 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                       );
          DAT_184bdf181 = '\x01';
        }
        pSVar5 = (pHVar4->fields).m_Listeners;
        if (pSVar5 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
          index = (pSVar5->fields)._size;
          while (index = index + -1, -1 < index) {
            pSVar5 = (pHVar4->fields).m_Listeners;
            if ((pSVar5 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0
                ) || (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                         ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                          _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                         ), pIVar7 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
            (*pIVar7->klass->vtable[5].methodPtr)(pIVar7);
          }
          pSVar5 = (pHVar4->fields).m_Listeners;
          if (pSVar5 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
            iVar2 = (pSVar5->fields)._size;
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar5->fields)._size = 0;
            if (0 < iVar2) {
              System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2);
            }
            return;
          }
        }
LAB_1807d9f9c:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d7a10


void Helpers_DataTracker__LateUpdate(Helpers_DataTracker_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  uint uVar3;
  MoreMountains_Tools_MMFPSCounter_o *x;
  System_Collections_Generic_List_FpsCaptureData__o *__this_00;
  Helpers_FpsCaptureData_array *pHVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  int32_t iVar8;
  World_TimeManagement_TimeManager_o *__this_01;
  float fVar9;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_18;
  
  fVar9 = UnityEngine_Time__get_deltaTime();
  if (((0.0 < fVar9) &&
      (bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                         (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__), bVar7)) &&
     (fVar9 = UnityEngine_Time__get_time(),
     this->_timeToNextUpdate <= fVar9)) {
    this->_timeToNextUpdate = fVar9 + 1.0;
    x = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_Instance_k__BackingField;
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar7) {
      __this_01 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (__this_01 != (World_TimeManagement_TimeManager_o *)0x0) {
        iVar8 = FUN_1805bab20((__this_01->fields)._TotalRunTime_TimePassedSoFar_k__BackingField);
        fVar9 = World_TimeManagement_TimeManager__get_ProgressTimeWithExtinction_TimePassedSoFar
                          (__this_01);
        UStack_18.fields.y = FUN_1805bab20(fVar9,0);
        if (x != (MoreMountains_Tools_MMFPSCounter_o *)0x0) {
          iVar2 = (x->fields)._currentFPS;
          if (*(int *)&(Helpers_DataTracker_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Helpers_DataTracker_TypeInfo);
          }
          lVar6 = _Method_System_Collections_Generic_List<FpsCaptureData>_Add__;
          __this_00 = Helpers_DataTracker_TypeInfo->static_fields->_latestRunFpsSnapshots;
          if (__this_00 != (System_Collections_Generic_List_FpsCaptureData__o *)0x0) {
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            pHVar4 = (__this_00->fields)._items;
            if (pHVar4 != (Helpers_FpsCaptureData_array *)0x0) {
              uVar3 = (__this_00->fields)._size;
              if ((uint)pHVar4->max_length <= uVar3) {
                UStack_18.fields.x = iVar8;
                UStack_18.fields.z = iVar2;
                System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                          ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                           __this_00,&UStack_18,
                           *(MethodInfo_DF1C50 **)
                            (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
                return;
              }
              (__this_00->fields)._size = uVar3 + 1;
              if ((uint)pHVar4->max_length <= uVar3) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pHVar4->m_Items[(int)uVar3].fields.ActualTimeSinceStartOfRun = iVar8;
              pHVar4->m_Items[(int)uVar3].fields.CurrentProgressTime = UStack_18.fields.y;
              pHVar4->m_Items[(int)uVar3].fields.AverageFps = iVar2;
              return;
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x7d7e80


void Helpers_DataTracker__RebindToRun(Helpers_DataTracker_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_FpsCaptureData__o *pSVar2;
  code *pcVar3;
  float fVar4;
  
  fVar4 = UnityEngine_Time__get_time();
  this->_timeRunStarted = fVar4;
  this->_timeToNextUpdate = fVar4 + 1.0;
  if (*(int *)&(Helpers_DataTracker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_DataTracker_TypeInfo);
  }
  pSVar2 = Helpers_DataTracker_TypeInfo->static_fields->_latestRunFpsSnapshots;
  if (pSVar2 != (System_Collections_Generic_List_FpsCaptureData__o *)0x0) {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d7c60


void Helpers_DataTracker__OnSecondTicked
               (Helpers_DataTracker_o *__this,int32_t minute,int32_t second,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_DataTrackedSnapshot__o *__this_00;
  Helpers_DataTrackedSnapshot_array *pHVar3;
  Helpers_Events_Event_DataTrackedSnapshot__o *__this_01;
  code *pcVar4;
  int32_t iVar5;
  longlong lVar6;
  Helpers_DataTrackedSnapshot_o *item;
  Helpers_EnemiesExisting_DataTrackerCapture_o *__this_02;
  Helpers_EnemiesOnScreen_DataTrackerCapture_o *__this_03;
  Helpers_FoodExisting_DataTrackerCapture_o *__this_04;
  undefined4 in_register_00000014;
  MethodInfo *method_00;
  
  if (cRam0000000184bdf16c == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__,
                  CONCAT44(in_register_00000014,minute));
    il2cpp_init_metadata(&Helpers_DataTrackedSnapshot_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<DataTrackedSnapshot>_Invoke__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DataTrackedSnapshot>_Add__);
    cRam0000000184bdf16c = '\x01';
  }
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    method_00 = (MethodInfo *)0x0;
    iVar5 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar6 + 0xb8),true);
    item = (Helpers_DataTrackedSnapshot_o *)
           func_0x00018044fd60(Helpers_DataTrackedSnapshot_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)item,(System_Type_o *)0x0,
               method_00);
    (item->fields).SecondsIntoGameplay = iVar5;
    __this_02 = (Helpers_EnemiesExisting_DataTrackerCapture_o *)
                func_0x00018044fd60(Helpers_EnemiesExisting_DataTrackerCapture_TypeInfo);
    Helpers_AEnemyData_DataTrackerCapture___ctor
              ((Helpers_AEnemyData_DataTrackerCapture_o *)__this_02);
    (item->fields).EnemiesExisting = __this_02;
    func_0x00018044ee10(&(item->fields).EnemiesExisting);
    __this_03 = (Helpers_EnemiesOnScreen_DataTrackerCapture_o *)
                func_0x00018044fd60(Helpers_EnemiesOnScreen_DataTrackerCapture_TypeInfo);
    Helpers_AEnemyData_DataTrackerCapture___ctor
              ((Helpers_AEnemyData_DataTrackerCapture_o *)__this_03);
    (item->fields).EnemiesOnScreen = __this_03;
    func_0x00018044ee10(&(item->fields).EnemiesOnScreen);
    __this_04 = (Helpers_FoodExisting_DataTrackerCapture_o *)
                func_0x00018044fd60(Helpers_FoodExisting_DataTrackerCapture_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_04,
               (System_Type_o *)0x0,method_00);
    (*(((System_Configuration_ConfigurationCollectionAttribute_c *)__this_04->klass)->vtable).
      _5_Match.methodPtr)
              (__this_04,
               (((System_Configuration_ConfigurationCollectionAttribute_c *)__this_04->klass)->
               vtable)._5_Match.method);
    (item->fields).FoodExisting = __this_04;
    func_0x00018044ee10(&(item->fields).FoodExisting,__this_04);
    lVar6 = _Method_System_Collections_Generic_List<DataTrackedSnapshot>_Add__;
    __this_00 = this->_dataTrackedSnapshots;
    if (__this_00 != (System_Collections_Generic_List_DataTrackedSnapshot__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pHVar3 = (__this_00->fields)._items;
      if (pHVar3 != (Helpers_DataTrackedSnapshot_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pHVar3->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          if ((uint)pHVar3->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pHVar3->m_Items[(int)uVar2] = item;
          func_0x00018044ee10(pHVar3->m_Items + (int)uVar2,item);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
        __this_01 = this->OnNewDataTracked;
        if (__this_01 != (Helpers_Events_Event_DataTrackedSnapshot__o *)0x0) {
          Helpers_Events_Event<object>__Invoke
                    ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)item,
                     _Method_Helpers_Events_Event<DataTrackedSnapshot>_Invoke__);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d8060


void Helpers_DataTracker___ctor(Helpers_DataTracker_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DataTrackedSnapshot__o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_DataTrackedSnapshot__o *)
              func_0x00018044fd60(System_Collections_Generic_List<DataTrackedSnapshot>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<DataTrackedSnapshot>__ctor__);
  this->_dataTrackedSnapshots = __this_00;
  func_0x00018044ee10(&this->_dataTrackedSnapshots,__this_00);
  __this_01 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<DataTrackedSnapshot>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_01,_Method_Helpers_Events_Event<DataTrackedSnapshot>__ctor__);
  this->OnNewDataTracked = (Helpers_Events_Event_DataTrackedSnapshot__o *)__this_01;
  func_0x00018044ee10(&this->OnNewDataTracked);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_globalEventBinder = pHVar1;
  func_0x00018044ee10(&this->_globalEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_runEventBinder = pHVar1;
  func_0x00018044ee10(&this->_runEventBinder,pHVar1);
  return;
}


// RVA 0x7d7fd0


void Helpers_DataTracker___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_DataTracker_StaticFields *pHVar3;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<FpsCaptureData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this,0xb40,_Method_System_Collections_Generic_List<FpsCaptureData>__ctor__);
  Helpers_DataTracker_TypeInfo->static_fields->_latestRunFpsSnapshots =
       (System_Collections_Generic_List_FpsCaptureData__o *)__this;
  pHVar3 = Helpers_DataTracker_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pHVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pHVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


