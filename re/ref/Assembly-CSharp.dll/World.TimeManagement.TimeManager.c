// RVA 0x622200


System_Collections_Generic_IReadOnlyList_EventMomentData__o *
World_TimeManagement_TimeManager__get_EventMomentDatas
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  World_TimeManagement_TimeManagementData_o *pWVar2;
  Unlockables_Difficulties_EventMomentsData_array *pUVar3;
  code *pcVar4;
  uint uVar5;
  Unlockables_Difficulties_EventMomentsData_o *pUVar6;
  System_Collections_Generic_IReadOnlyList_EventMomentData__o *pSVar7;
  
  if (this->_ExtinctionLevel_k__BackingField < 1) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
      pSVar7 = this->_initialRunEventMomentDatasOverrides;
      if (pSVar7 != (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)0x0) {
        return pSVar7;
      }
      pWVar2 = this->_timeManagementData;
      if (pWVar2 == (World_TimeManagement_TimeManagementData_o *)0x0) goto code_r0x0001806222f2;
      pUVar6 = (pWVar2->fields)._defaultEventMomentsData;
    }
    else {
      pUVar6 = this->_configModeEventMoments;
    }
  }
  else {
    pWVar2 = this->_timeManagementData;
    if ((pWVar2 == (World_TimeManagement_TimeManagementData_o *)0x0) ||
       (pUVar3 = (pWVar2->fields)._endlessEventMomentsData,
       pUVar3 == (Unlockables_Difficulties_EventMomentsData_array *)0x0)) goto code_r0x0001806222f2;
    uVar1 = this->_ExtinctionLevel_k__BackingField;
    if ((((int)uVar1 < 0) || (uVar5 = (int)pUVar3->max_length - 1, (int)uVar1 <= (int)uVar5)) &&
       (uVar5 = uVar1, (int)uVar1 < 0)) {
      uVar5 = 0;
    }
    pUVar3 = (pWVar2->fields)._endlessEventMomentsData;
    if ((uint)pUVar3->max_length <= uVar5) {
      FUN_18044fdb0();
      pcVar4 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)(*pcVar4)();
      return pSVar7;
    }
    pUVar6 = pUVar3->m_Items[(int)uVar5];
  }
  if (pUVar6 != (Unlockables_Difficulties_EventMomentsData_o *)0x0) {
    return (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)
           (pUVar6->fields)._eventMoments;
  }
code_r0x0001806222f2:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)(*pcVar4)();
  return pSVar7;
}


// RVA 0x6226e0


void World_TimeManagement_TimeManager__set_ManuallyExitedEndless
               (NavMeshPlus_Components_NavMeshSurface_o *__this,bool value,MethodInfo *method)

{
  this->m_IgnoreNavMeshAgent = value;
  return;
}


// RVA 0x622710


void World_TimeManagement_TimeManager__set_ProgressTime_TimePassedSoFar
               (UnityEngine_UIElements_PanelEventHandler_PointerEvent_o *__this,float value,
               MethodInfo *method)

{
  this->_deltaTime_k__BackingField = value;
  return;
}


// RVA 0x622390


float World_TimeManagement_TimeManager__get_ProgressTimeWithExtinction_TimePassedSoFar
                (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  return (float)(this->_ExtinctionLevel_k__BackingField * 0x3c0) +
         this->_ProgressTime_TimePassedSoFar_k__BackingField;
}


// RVA 0x622340


float World_TimeManagement_TimeManager__get_ProgressTimeWithExtinction_NormalizedTimePassedSoFar
                (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = this->_ProgressTime_TimePassedSoFar_k__BackingField / 960.0;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  else if (1.0 < fVar1) {
    return (float)this->_ExtinctionLevel_k__BackingField + 1.0;
  }
  return (float)this->_ExtinctionLevel_k__BackingField + fVar1;
}


// RVA 0x6215c0


int32_t World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                  (World_TimeManagement_TimeManager_o *__this,bool includeExtinctionProgress,
                  MethodInfo *method)

{
  double dVar1;
  float fVar2;
  
  fVar2 = this->_ProgressTime_TimePassedSoFar_k__BackingField;
  if (includeExtinctionProgress) {
    fVar2 = (float)(this->_ExtinctionLevel_k__BackingField * 0x3c0) + fVar2;
  }
  dVar1 = (double)func_0x0001804e3410((double)fVar2);
  return (int)dVar1;
}


// RVA 0x621540


int32_t World_TimeManagement_TimeManager__ProgressTime_CurrentMinute
                  (World_TimeManagement_TimeManager_o *__this,bool includeExtinctionProgress,
                  MethodInfo *method)

{
  double dVar1;
  float fVar2;
  
  fVar2 = this->_ProgressTime_TimePassedSoFar_k__BackingField;
  if (includeExtinctionProgress) {
    fVar2 = (float)(this->_ExtinctionLevel_k__BackingField * 0x3c0) + fVar2;
  }
  dVar1 = (double)func_0x0001804e3410((double)(fVar2 / 60.0));
  return (int)dVar1;
}


// RVA 0x6223b0


int32_t World_TimeManagement_TimeManager__get_ProgressTime_CurrentSecondOfCurrentMinute
                  (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)FUN_1804e2b20(this->_ProgressTime_TimePassedSoFar_k__BackingField,
                               0x42700000);
  dVar2 = (double)func_0x0001804e3410((double)fVar1);
  return (int)dVar2;
}


// RVA 0x622420


float World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = this->_ProgressTime_TimePassedSoFar_k__BackingField / 960.0;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  else if (1.0 < fVar1) {
    return 1.0;
  }
  return fVar1;
}


// RVA 0x622730


void World_TimeManagement_TimeManager__set_TotalRunTime_TimePassedSoFar
               (UnityEngine_ParticleSystem_Particle_o *__this,float value,MethodInfo *method)

{
  this->m_Lifetime = value;
  return;
}


// RVA 0x622660


int32_t World_TimeManagement_TimeManager__get_TotalRunTime_TotalSecondsPassedSoFar
                  (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  fVar1 = this->_TotalRunTime_TimePassedSoFar_k__BackingField;
  dVar2 = (double)func_0x0001804e3410((double)fVar1);
  return (int)dVar2;
}


// RVA 0x622530


int32_t World_TimeManagement_TimeManager__get_SegmentRunTime_TotalSecondsPassedSoFar
                  (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  fVar1 = this->_SegmentRunTime_TimePassedSoFar_k__BackingField;
  dVar2 = (double)func_0x0001804e3410((double)fVar1);
  return (int)dVar2;
}


// RVA 0x622590


int32_t World_TimeManagement_TimeManager__get_TotalRunTime_CurrentMinute
                  (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  fVar1 = this->_TotalRunTime_TimePassedSoFar_k__BackingField;
  dVar2 = (double)func_0x0001804e3410((double)(fVar1 / 60.0));
  return (int)dVar2;
}


// RVA 0x622450


int32_t World_TimeManagement_TimeManager__get_SegmentRunTime_CurrentMinute
                  (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  fVar1 = this->_SegmentRunTime_TimePassedSoFar_k__BackingField;
  dVar2 = (double)func_0x0001804e3410((double)(fVar1 / 60.0));
  return (int)dVar2;
}


// RVA 0x6225f0


int32_t World_TimeManagement_TimeManager__get_TotalRunTime_CurrentSecondOfCurrentMinute
                  (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)FUN_1804e2b20(this->_TotalRunTime_TimePassedSoFar_k__BackingField,
                               0x42700000);
  dVar2 = (double)func_0x0001804e3410((double)fVar1);
  return (int)dVar2;
}


// RVA 0x6224b0


int32_t World_TimeManagement_TimeManager__get_SegmentRunTime_CurrentSecondOfCurrentMinute
                  (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)FUN_1804e2b20(this->_SegmentRunTime_TimePassedSoFar_k__BackingField,
                               0x42700000);
  dVar2 = (double)func_0x0001804e3410((double)fVar1);
  return (int)dVar2;
}


// RVA 0x6226d0


void World_TimeManagement_TimeManager__set_GameIsRunning
               (Unity_Services_Analytics_AnalyticsServiceInstance_o *__this,bool value,
               MethodInfo *method)

{
  this->m_IsActive = value;
  return;
}


// RVA 0x6226c0


void World_TimeManagement_TimeManager__set_ExtinctionLevel
               (UnityEngine_Tilemaps_Tile_o *__this,int32_t value,MethodInfo *method)

{
  this->m_ColliderType = value;
  return;
}


// RVA 0x622320


bool World_TimeManagement_TimeManager__get_IsInEndlessMode
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  return 0 < this->_ExtinctionLevel_k__BackingField;
}


// RVA 0x621690


void World_TimeManagement_TimeManager__RestartTimer
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int iVar3;
  System_Single_array *pSVar4;
  World_TimeManagement_TimeManagementData_o *__this_00;
  Helpers_Events_Event_T0__T1__o *__this_01;
  World_Characters_PlayerCharacter_o *pWVar5;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  code *pcVar7;
  int32_t arg1;
  World_WorldStats_o *pWVar8;
  double dVar9;
  float fVar10;
  
  this->_GameIsRunning_k__BackingField = true;
  this->_ProgressTime_TimePassedSoFar_k__BackingField =
       this->_ProgressTimeBracketsStartOffset_k__BackingField;
  this->_SegmentRunTime_TimePassedSoFar_k__BackingField = 0.0;
  this->_lastTimeIndexRecalculatedFrom = -0x80000000;
  if (0 < this->_ExtinctionLevel_k__BackingField) {
    pWVar8 = World_WorldStats__get_Instance();
    if (pWVar8 == (World_WorldStats_o *)0x0) goto code_r0x000180621951;
    if (((pWVar8->fields)._timeProgressMultiplierWhenHittingEndlessLevels !=
         (System_Single_array *)0x0) &&
       (pSVar4 = (pWVar8->fields)._timeProgressMultiplierWhenHittingEndlessLevels,
       pSVar4->max_length != 0)) {
      iVar3 = (int)pSVar4->max_length;
      iVar2 = this->_ExtinctionLevel_k__BackingField;
      if (iVar3 + -1 <= iVar2 + -1) {
        iVar2 = iVar3;
      }
      fVar10 = this->_ProgressTimeMultiplier_k__BackingField /
               this->_endlessLevelTimeProgressMultiplierAppliedSoFar;
      this->_ProgressTimeMultiplier_k__BackingField = fVar10;
      pSVar4 = (pWVar8->fields)._timeProgressMultiplierWhenHittingEndlessLevels;
      if (pSVar4 == (System_Single_array *)0x0) goto code_r0x000180621951;
      if ((uint)pSVar4->max_length <= iVar2 - 1U) goto code_r0x000180621957;
      fVar1 = pSVar4->m_Items[(longlong)iVar2 + -1];
      this->_endlessLevelTimeProgressMultiplierAppliedSoFar = fVar1;
      this->_ProgressTimeMultiplier_k__BackingField = fVar1 * fVar10;
    }
    if (((pWVar8->fields)._entityStatProgressMultiplierWhenHittingEndlessLevels !=
         (System_Single_array *)0x0) &&
       (pSVar4 = (pWVar8->fields)._entityStatProgressMultiplierWhenHittingEndlessLevels,
       pSVar4->max_length != 0)) {
      iVar3 = (int)pSVar4->max_length;
      iVar2 = this->_ExtinctionLevel_k__BackingField;
      if (iVar3 + -1 <= iVar2 + -1) {
        iVar2 = iVar3;
      }
      (pWVar8->fields)._EntityStatProgressionTimeMultiplier_k__BackingField =
           (pWVar8->fields)._EntityStatProgressionTimeMultiplier_k__BackingField /
           this->_endlessLevelEntityStatProgressionMultiplierAppliedSoFar;
      pSVar4 = (pWVar8->fields)._entityStatProgressMultiplierWhenHittingEndlessLevels;
      if (pSVar4 == (System_Single_array *)0x0) goto code_r0x000180621951;
      if ((uint)pSVar4->max_length <= iVar2 - 1U) {
code_r0x000180621957:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar10 = pSVar4->m_Items[(longlong)iVar2 + -1];
      this->_endlessLevelEntityStatProgressionMultiplierAppliedSoFar = fVar10;
      (pWVar8->fields)._EntityStatProgressionTimeMultiplier_k__BackingField =
           fVar10 * (pWVar8->fields)._EntityStatProgressionTimeMultiplier_k__BackingField;
    }
  }
  __this_00 = this->_timeManagementData;
  if (__this_00 != (World_TimeManagement_TimeManagementData_o *)0x0) {
    World_TimeManagement_TimeManagementData__RecalculateCurrentMoment
              (__this_00,&this->CurrentSnapshot,
               (int)((float)(this->_ExtinctionLevel_k__BackingField * 0x3c0) +
                    this->_ProgressTime_TimePassedSoFar_k__BackingField),false,
               &this->_lastTimeIndexRecalculatedFrom);
    __this_01 = (Helpers_Events_Event_T0__T1__o *)this->SecondTicked;
    if (__this_01 != (Helpers_Events_Event_T0__T1__o *)0x0) {
      iVar3 = this->_ExtinctionLevel_k__BackingField;
      fVar10 = this->_ProgressTime_TimePassedSoFar_k__BackingField;
      arg1 = World_TimeManagement_TimeManager__get_ProgressTime_CurrentSecondOfCurrentMinute
                       (__this);
      dVar9 = (double)func_0x0001804e3410((double)(((float)(iVar3 * 0x3c0) + fVar10) / 60.0));
      Helpers_Events_Event<int__int>__Invoke
                (__this_01,(int)dVar9,arg1,_Method_Helpers_Events_Event<int__int>_Invoke__);
    }
    pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pMVar6 = (pWVar5->fields).super.super.CharacterHealth,
       pMVar6 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
                                              (*(pMVar6->klass->vtable)._37_ResetHealthToMaxHealth.methodPtr)
                (pMVar6,(pMVar6->klass->vtable)._37_ResetHealthToMaxHealth.method);
      return;
    }
  }
code_r0x000180621951:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x620df0


void World_TimeManagement_TimeManager__ContinueAwake
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  Helpers_Events_EventBinder_o *pHVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  TriggerWhenReadyEvent_o *pTVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  System_Action_o *pSVar13;
  System_Action_o **ppSVar14;
  uint uVar15;
  undefined8 unaff_RDI;
  ulonglong uVar16;
  longlong lVar17;
  bool bVar18;
  
  pHVar7 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerWon;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x000180620f92:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind<int>
            (pHVar7,pHVar8,pSVar13,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
  pHVar7 = this->_eventBinder;
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerLost;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180620f92;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar7,pHVar8,pSVar13,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
  pTVar9 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar9 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x000180620f92;
  lVar17 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar9->fields).super._IsReady_k__BackingField != false) {
    if (pSVar13 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar13->fields).super.super.invoke_impl)
                ((pSVar13->fields).super.super.method_code,(pSVar13->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar9->fields)._callbacks;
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
    pSVar6->m_Items[(int)uVar3] = pSVar13;
    ppSVar14 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar15 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar15) {
    if (pSVar6->max_length == 0) {
      lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x78);
      uVar11 = 4;
LAB_180e9f72f:
      uVar12 = uVar11;
    }
    else {
      uVar11 = (int)pSVar6->max_length * 2;
      uVar12 = 0x7fefffff;
      lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x78);
      if (uVar11 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar15 <= (int)uVar12) {
      uVar15 = uVar12;
    }
    func_0x0001800324b0(pSVar5,uVar15,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0xf0),
                        lVar17,unaff_RDI);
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
  pSVar6->m_Items[(int)uVar3] = pSVar13;
  ppSVar14 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar16 = (ulonglong)((uint)((ulonglong)ppSVar14 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar16 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar16 * 8 + 0x184c42760);
      LOCK();
      bVar18 = uVar4 == *puVar2;
      if (bVar18) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar14 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar18);
  }
  return;
}


// RVA 0x621c50


void World_TimeManagement_TimeManager__Update
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__o *pHVar1;
  Helpers_Events_Event_o *__this_00;
  code *pcVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int32_t iVar7;
  World_Characters_Enemies_EnemyDirector_o *__this_01;
  int iVar8;
  int arg1;
  int iVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  if (this->_GameIsRunning_k__BackingField != false) {
    bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
    if (bVar5) {
      fVar10 = UnityEngine_Time__get_deltaTime();
      this->_TotalRunTime_TimePassedSoFar_k__BackingField =
           fVar10 + this->_TotalRunTime_TimePassedSoFar_k__BackingField;
      this->_SegmentRunTime_TimePassedSoFar_k__BackingField =
           fVar10 + this->_SegmentRunTime_TimePassedSoFar_k__BackingField;
      if (this->_timeCanFlowWhenBossFightIsActive == false) {
        __this_01 = (World_Characters_Enemies_EnemyDirector_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
        if (__this_01 == (World_Characters_Enemies_EnemyDirector_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        bVar5 = World_Characters_Enemies_EnemyDirector__get_HasCurrentActiveBossesOrWaitingForOneToSpawn
                          (__this_01);
        if (bVar5) {
          return;
        }
      }
      fVar11 = this->_ProgressTime_TimePassedSoFar_k__BackingField;
      if (960.0 <= fVar11) {
        this->_ProgressTime_TimePassedSoFar_k__BackingField = 960.0;
        return;
      }
      iVar6 = this->_ExtinctionLevel_k__BackingField;
      cVar4 = DAT_184bddc9d;
      dVar12 = (double)func_0x0001804e3410((double)(((float)(iVar6 * 0x3c0) + fVar11) / 60.0));
      fVar11 = (float)FUN_1804e2b20();
      if (cVar4 == '\0') {
        il2cpp_init_metadata(&System_Math_TypeInfo);
        DAT_184bddc9d = '\x01';
      }
      dVar13 = (double)func_0x0001804e3410((double)fVar11);
      iVar6 = FUN_1805bab20();
      fVar10 = fVar10 * this->_ProgressTimeMultiplier_k__BackingField +
               this->_ProgressTime_TimePassedSoFar_k__BackingField;
      dVar14 = (double)func_0x0001804e3410((double)fVar10);
      if ((int)dVar14 == iVar6) {
        this->_ProgressTime_TimePassedSoFar_k__BackingField = fVar10;
      }
      else {
        iVar9 = (int)dVar13;
        iVar3 = (int)dVar12;
        while (iVar6 = iVar6 + 1, iVar6 <= (int)dVar14) {
          this->_ProgressTime_TimePassedSoFar_k__BackingField = (float)iVar6;
          iVar8 = this->_ExtinctionLevel_k__BackingField;
          cVar4 = DAT_184bddc9d;
          dVar12 = (double)func_0x0001804e3410((double)(((float)(iVar8 * 0x3c0) + (float)iVar6) /
                                                       60.0));
          iVar8 = (int)dVar12;
          fVar11 = (float)FUN_1804e2b20();
          if (cVar4 == '\0') {
            il2cpp_init_metadata(&System_Math_TypeInfo);
            DAT_184bddc9d = '\x01';
          }
          dVar12 = (double)func_0x0001804e3410((double)fVar11);
          arg1 = (int)dVar12;
          if (arg1 != iVar9) {
            World_TimeManagement_TimeManager__RecalculateCurrentActiveTimeBracket
                      (__this);
            iVar9 = FUN_1805bab20(this->_ProgressTime_TimePassedSoFar_k__BackingField /
                                  60.0);
            iVar7 = World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT();
            if (iVar9 <= iVar7) {
              World_TimeManagement_TimeManager__TryTriggerCurrentEvent(__this);
            }
            pHVar1 = (Helpers_Events_Event_T0__T1__o *)this->SecondTicked;
            iVar9 = arg1;
            if (pHVar1 != (Helpers_Events_Event_T0__T1__o *)0x0) {
              Helpers_Events_Event<int__int>__Invoke
                        (pHVar1,iVar8,arg1,_Method_Helpers_Events_Event<int__int>_Invoke__);
            }
          }
          if ((iVar8 != iVar3) &&
             (pHVar1 = (Helpers_Events_Event_T0__T1__o *)this->MinuteTicked,
             iVar3 = iVar8, pHVar1 != (Helpers_Events_Event_T0__T1__o *)0x0)) {
            Helpers_Events_Event<int__int>__Invoke
                      (pHVar1,iVar8,arg1,_Method_Helpers_Events_Event<int__int>_Invoke__);
          }
        }
        this->_ProgressTime_TimePassedSoFar_k__BackingField = fVar10;
        if (960.0 <= fVar10) {
          __this_00 = this->ReachedMaxTime;
          this->_ProgressTime_TimePassedSoFar_k__BackingField = 960.0;
          if (__this_00 != (Helpers_Events_Event_o *)0x0) {
            Helpers_Events_Event__Invoke(__this_00);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x621530


void World_TimeManagement_TimeManager__OnPlayerWon
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  this->_GameIsRunning_k__BackingField = false;
  return;
}


// RVA 0x620fd0


void World_TimeManagement_TimeManager__DumpCurrentTimeData
               (World_TimeManagement_TimeManager_o *__this,bool showDetails,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *__this_00;
  code *pcVar1;
  
  __this_00 = this->CurrentSnapshot;
  if (__this_00 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) {
    World_TimeManagement_TimeDataSnapshot__DumpCurrentTimeData
              (__this_00,showDetails);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6226f0


void World_TimeManagement_TimeManager__set_ProgressTimeBracketsStartOffset
               (World_AI_AIDetectionController_o *__this,float value,MethodInfo *method)

{
  this->_TimeLastDamagedByEnemy_k__BackingField = value;
  return;
}


// RVA 0x622700


void World_TimeManagement_TimeManager__set_ProgressTimeMultiplier
               (World_AI_AIDetectionController_o *__this,float value,MethodInfo *method)

{
  this->_TimeOfLastAIUpdate_k__BackingField = value;
  return;
}


// RVA 0x621630


void World_TimeManagement_TimeManager__RecalculateCurrentActiveTimeBracket
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeManagementData_o *__this_00;
  code *pcVar1;
  
  __this_00 = this->_timeManagementData;
  if (__this_00 != (World_TimeManagement_TimeManagementData_o *)0x0) {
    World_TimeManagement_TimeManagementData__RecalculateCurrentMoment
              (__this_00,&this->CurrentSnapshot,
               (int)((float)(this->_ExtinctionLevel_k__BackingField * 0x3c0) +
                    this->_ProgressTime_TimePassedSoFar_k__BackingField),false,
               &this->_lastTimeIndexRecalculatedFrom);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x621120


float World_TimeManagement_TimeManager__GetCurrentNormalizedMaxNumEnemiesAllowedOnMap
                (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  float fVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).NormalizedMaxEnemiesAllowed,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_NormalizedMaxEnemiesAllowed_TimeDataOverride_o
                *)0x0)) {
    return (pWVar2->fields)._normalizedMaxEnemiesAllowed;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x621150


UnityEngine_Vector2Int_o
World_TimeManagement_TimeManager__GetCurrentNumEnemiesToSpawnPerRegion
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  UnityEngine_Vector2Int_o UVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).NumEnemiesSpawned,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_NumEnemiesSpawned_TimeDataOverride_o *)0x0))
  {
    return (UnityEngine_Vector2Int_o)(pWVar2->fields)._numEnemiesPerRegion.fields;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2Int_Fields)(*pcVar3)();
  return (UnityEngine_Vector2Int_o)UVar4.fields;
}


// RVA 0x621030


World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *
World_TimeManagement_TimeManager__GetCurrentEnemyTypeSpawnWeights
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *pWVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).EnemyTypeSpawnRates,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRates_TimeDataOverride_o *)0x0)
     ) {
    return (pWVar2->fields)._weightedEnemyTypeSpawnRates;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar4 = (World_TimeManagement_TimeDataOverrides_EnemyTypeSpawnRatesMappings_o *)(*pcVar3)();
  return pWVar4;
}


// RVA 0x621000


World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *
World_TimeManagement_TimeManager__GetCurrentEnemyRankSpawnWeights
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *pWVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).EnemyRankSpawnRates,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRates_TimeDataOverride_o *)0x0)
     ) {
    return (pWVar2->fields)._weightedEnemyRankSpawnRates;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar4 = (World_TimeManagement_TimeDataOverrides_EnemyRankSpawnRatesMappings_o *)(*pcVar3)();
  return pWVar4;
}


// RVA 0x621060


General_RarityMapping_float__o *
World_TimeManagement_TimeManager__GetCurrentFoodRarityDropWeights
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  General_RarityMapping_float__o *pGVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).FoodRarityDropMultiplier,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *
               )0x0)) {
    return (General_RarityMapping_float__o *)(pWVar2->fields)._foodRarityToFloatDropMultiplier;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pGVar4 = (General_RarityMapping_float__o *)(*pcVar3)();
  return pGVar4;
}


// RVA 0x6210c0


UnityEngine_Vector2Int_o
World_TimeManagement_TimeManager__GetCurrentMaxFoodAtOneTimePerSpawner
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  UnityEngine_Vector2Int_o UVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).MaxFoodAtOneTimePerSpawner,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_MaxFoodAtOneTimePerSpawner_TimeDataOverride_o
                *)0x0)) {
    return (UnityEngine_Vector2Int_o)(pWVar2->fields)._maxFoodAtOneTime.fields;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2Int_Fields)(*pcVar3)();
  return (UnityEngine_Vector2Int_o)UVar4.fields;
}


// RVA 0x6210f0


UnityEngine_Vector2Int_o
World_TimeManagement_TimeManager__GetCurrentMaxLifetimeFoodPerSpawner
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  UnityEngine_Vector2Int_o UVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).MaxLifetimeFoodPerSpawner,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_MaxLifetimeFoodPerSpawner_TimeDataOverride_o
                *)0x0)) {
    return (UnityEngine_Vector2Int_o)(pWVar2->fields)._maxLifetimeFood.fields;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2Int_Fields)(*pcVar3)();
  return (UnityEngine_Vector2Int_o)UVar4.fields;
}


// RVA 0x621250


UnityEngine_Vector2_o
World_TimeManagement_TimeManager__GetCurrentTimeBetweenFoodProviderSpawns
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  UnityEngine_Vector2_o UVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).FoodProviderSpawnTimesTime,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_FoodProviderSpawnTimes_TimeDataOverride_o *)
               0x0)) {
    return (UnityEngine_Vector2_o)(pWVar2->fields)._spawnDelayRange.fields;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}


// RVA 0x6212f0


float World_TimeManagement_TimeManager__GetNumFoodProvidersPerRegion
                (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  int32_t iVar4;
  float fVar5;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).NumFoodProvidersPerRegion,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_NumFoodProvidersPerRegion_TimeDataOverride_o
                *)0x0)) {
    iVar4 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2Int_o)
                       (pWVar2->fields)._numFoodProvidersPerRegionRange.fields);
    return (float)iVar4;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar5 = (float)(*pcVar3)();
  return fVar5;
}


// RVA 0x6212c0


float World_TimeManagement_TimeManager__GetHpFoodPityTimerChanceIncrease
                (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
  *pWVar2;
  code *pcVar3;
  float fVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).HpFoodPityTimerIncrementalIncrease,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerIncrementalIncrease_TimeDataOverride_o
                *)0x0)) {
    return (pWVar2->fields)._hpFoodChanceIncrease;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x621290


float World_TimeManagement_TimeManager__GetHpFoodPityTimerCap
                (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  float fVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).HpFoodPityTimerCap,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_HpFoodPityTimerCap_TimeDataOverride_o *)0x0))
  {
    return (pWVar2->fields)._hpFoodPityTimerCap;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x6211f0


float World_TimeManagement_TimeManager__GetCurrentPointOfInterestSpawnChancePerRegion
                (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
  *pWVar2;
  code *pcVar3;
  float fVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).PointOfInterestSpawnChancePerRegion,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_PointOfInterestSpawnChancePerRegion_TimeDataOverride_o
                *)0x0)) {
    return (pWVar2->fields)._chanceToSpawnPoiInRegion;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x621220


World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *
World_TimeManagement_TimeManager__GetCurrentPointOfInterestTypeSpawnWeights
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *pWVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).PointOfInterestTypeSpawnRates,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                *)0x0)) {
    return (pWVar2->fields)._weightedPoiTypeSpawnRates;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar4 = (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *)
           (*pcVar3)();
  return pWVar4;
}


// RVA 0x621180


UnityEngine_Vector2Int_o
World_TimeManagement_TimeManager__GetCurrentNumMapElementsPerRegion
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  UnityEngine_Vector2Int_o UVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).NumMapElementsPerRegion,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_NumMapElementsPerRegion_TimeDataOverride_o *)
               0x0)) {
    return (UnityEngine_Vector2Int_o)(pWVar2->fields)._numMapElementsPerRegion.fields;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2Int_Fields)(*pcVar3)();
  return (UnityEngine_Vector2Int_o)UVar4.fields;
}


// RVA 0x621090


World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRatesMappings_o *
World_TimeManagement_TimeManager__GetCurrentMapElementsTypeSpawnRates
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRatesMappings_o *pWVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).MapElementsTypeSpawnRates,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRates_TimeDataOverride_o
                *)0x0)) {
    return (pWVar2->fields)._weightedMapElementTypeSpawnRates;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar4 = (World_TimeManagement_TimeDataOverrides_MapElementsTypeSpawnRatesMappings_o *)(*pcVar3)()
  ;
  return pWVar4;
}


// RVA 0x6211b0


UnityEngine_Vector2_o
World_TimeManagement_TimeManager__GetCurrentNumMushroomsToSpawnPerRegion
          (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataSnapshot_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *pWVar2;
  code *pcVar3;
  UnityEngine_Vector2_o UVar4;
  
  pWVar1 = this->CurrentSnapshot;
  if ((pWVar1 != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).NumMushroomsPerRegion,
     pWVar2 != (World_TimeManagement_TimeDataOverrides_NumMushroomsPerRegion_TimeDataOverride_o *)
               0x0)) {
    return (UnityEngine_Vector2_o)(pWVar2->fields)._numMushroomsPerRegion.fields;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}


// RVA 0x621960


void World_TimeManagement_TimeManager__StartNextEndlessRun
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_IReadOnlyList_EventMomentData__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  longlong *plVar4;
  code *pcVar5;
  ushort uVar6;
  int iVar7;
  System_Collections_Generic_IReadOnlyList_EventMomentData__o *moments;
  VirtualInvokeData *pVVar8;
  longlong lVar9;
  ushort uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  piVar1 = &this->_ExtinctionLevel_k__BackingField;
  *piVar1 = *piVar1 + 1;
  World_TimeManagement_TimeManager__RestartTimer(__this);
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar9 + 0xb8) ==
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  World_Characters_Enemies_EnemyDirector__ClearBannedBossesOnEndless
            ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar9 + 0xb8));
  moments = World_TimeManagement_TimeManager__get_EventMomentDatas(__this);
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar9 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    World_Characters_Enemies_EnemyDirector__DetermineWhichBossWillSpawnOffspring
              ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar9 + 0xb8),moments);
    if (moments != (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)0x0) {
      uVar12 = 0;
      uVar11 = 0;
      do {
        pSVar2 = moments->klass;
        uVar6._0_1_ = (pSVar2->_2).rank;
        uVar6._1_1_ = (pSVar2->_2).minimumAlignment;
        if (uVar6 != 0) {
          pIVar3 = (pSVar2->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar3[uVar10].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo) {
              pVVar8 = pSVar2->vtable + pIVar3[uVar10].offset;
              goto code_r0x000180621446;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar6);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(moments,
                               System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo
                               ,0);
code_r0x000180621446:
        iVar7 = (*pVVar8->methodPtr)(moments,pVVar8->method);
        if (iVar7 <= (int)uVar11) {
          return;
        }
        pSVar2 = moments->klass;
        uVar6 = 0;
        uVar10._0_1_ = (pSVar2->_2).rank;
        uVar10._1_1_ = (pSVar2->_2).minimumAlignment;
        if (uVar10 != 0) {
          pIVar3 = (pSVar2->_1).interfaceOffsets;
          do {
            if (pIVar3[uVar6].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo) {
              pVVar8 = pSVar2->vtable + pIVar3[uVar6].offset;
              goto code_r0x0001806214a2;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(moments,
                               System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo,0)
        ;
code_r0x0001806214a2:
        lVar9 = (*pVVar8->methodPtr)(moments,uVar12);
        if ((lVar9 == 0) || (plVar4 = *(longlong **)(lVar9 + 0x18), plVar4 == (longlong *)0x0))
        break;
        (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x621330


void World_TimeManagement_TimeManager__InitializeEvents
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IReadOnlyList_EventMomentData__c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  longlong *plVar3;
  code *pcVar4;
  ushort uVar5;
  ushort uVar9;
  int iVar6;
  System_Collections_Generic_IReadOnlyList_EventMomentData__o *moments;
  longlong lVar7;
  VirtualInvokeData *pVVar8;
  uint uVar10;
  ulonglong uVar11;
  
  moments = World_TimeManagement_TimeManager__get_EventMomentDatas(__this);
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar7 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    World_Characters_Enemies_EnemyDirector__DetermineWhichBossWillSpawnOffspring
              ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar7 + 0xb8),moments);
    if (moments != (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)0x0) {
      uVar11 = 0;
      uVar10 = 0;
      do {
        pSVar1 = moments->klass;
        uVar5._0_1_ = (pSVar1->_2).rank;
        uVar5._1_1_ = (pSVar1->_2).minimumAlignment;
        if (uVar5 != 0) {
          pIVar2 = (pSVar1->_1).interfaceOffsets;
          uVar9 = 0;
          do {
            if (pIVar2[uVar9].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo) {
              pVVar8 = pSVar1->vtable + pIVar2[uVar9].offset;
              goto code_r0x000180621446;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar5);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(moments,
                               System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo
                               ,0);
code_r0x000180621446:
        iVar6 = (*pVVar8->methodPtr)(moments,pVVar8->method);
        if (iVar6 <= (int)uVar10) {
          return;
        }
        pSVar1 = moments->klass;
        uVar5 = 0;
        uVar9._0_1_ = (pSVar1->_2).rank;
        uVar9._1_1_ = (pSVar1->_2).minimumAlignment;
        if (uVar9 != 0) {
          pIVar2 = (pSVar1->_1).interfaceOffsets;
          do {
            if (pIVar2[uVar5].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo) {
              pVVar8 = pSVar1->vtable + pIVar2[uVar5].offset;
              goto code_r0x0001806214a2;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar9);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(moments,
                               System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo,0)
        ;
code_r0x0001806214a2:
        lVar7 = (*pVVar8->methodPtr)(moments,uVar11);
        if ((lVar7 == 0) || (plVar3 = *(longlong **)(lVar7 + 0x18), plVar3 == (longlong *)0x0))
        break;
        (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x621a00


bool World_TimeManagement_TimeManager__TryTriggerCurrentEvent
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IReadOnlyList_EventMomentData__c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  longlong *plVar3;
  code *pcVar4;
  ushort uVar10;
  ushort uVar11;
  undefined1 uVar5;
  int iVar6;
  System_Collections_Generic_IReadOnlyList_EventMomentData__o *pSVar7;
  VirtualInvokeData *pVVar8;
  longlong lVar9;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  int iVar12;
  int iVar13;
  bool bVar14;
  int aiStackX_8 [2];
  
  pSVar7 = World_TimeManagement_TimeManager__get_EventMomentDatas(__this);
  if (pSVar7 != (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)0x0) {
    iVar12 = (int)this->_ProgressTime_TimePassedSoFar_k__BackingField;
    bVar14 = false;
    iVar13 = 0;
code_r0x000180621a82:
    do {
      pSVar1 = pSVar7->klass;
      uVar11._0_1_ = (pSVar1->_2).rank;
      uVar11._1_1_ = (pSVar1->_2).minimumAlignment;
      if (uVar11 != 0) {
        pIVar2 = (pSVar1->_1).interfaceOffsets;
        uVar10 = 0;
        do {
          if (pIVar2[uVar10].interfaceType ==
              (Il2CppClass *)
              System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo) {
            pVVar8 = pSVar1->vtable + pIVar2[uVar10].offset;
            goto code_r0x000180621ad6;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar11);
      }
      pVVar8 = (VirtualInvokeData *)
               FUN_18044cf50(pSVar7,
                             System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo
                             ,0);
code_r0x000180621ad6:
      iVar6 = (*pVVar8->methodPtr)(pSVar7,pVVar8->method);
      if (iVar6 <= iVar13) {
        return bVar14;
      }
      pSVar1 = pSVar7->klass;
      uVar10._0_1_ = (pSVar1->_2).rank;
      uVar10._1_1_ = (pSVar1->_2).minimumAlignment;
      if (uVar10 != 0) {
        pIVar2 = (pSVar1->_1).interfaceOffsets;
        uVar11 = 0;
        do {
          if (pIVar2[uVar11].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo) {
            pVVar8 = pSVar1->vtable + pIVar2[uVar11].offset;
            goto code_r0x000180621b36;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar10);
      }
      pVVar8 = (VirtualInvokeData *)
               FUN_18044cf50(pSVar7,
                             System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo,0);
code_r0x000180621b36:
      lVar9 = (*pVVar8->methodPtr)();
      if (lVar9 == 0) break;
      if (*(int *)(lVar9 + 0x10) == iVar12) {
        if (*(longlong *)(lVar9 + 0x18) == 0) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_8[0] = iVar12;
          arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
          message = System_String__Format
                              (_Str___0___Event_moment_at__1__is_null__Remove_or_setup_correctly,
                               (Il2CppObject *)arg0,arg1);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
          iVar13 = iVar13 + 1;
          goto code_r0x000180621a82;
        }
        plVar3 = *(longlong **)(lVar9 + 0x18);
        if (plVar3 == (longlong *)0x0) break;
        bVar14 = true;
        (**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
      }
      iVar13 = iVar13 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x622070


void World_TimeManagement_TimeManager___ctor
               (World_TimeManagement_TimeManager_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  Helpers_Events_Event_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  World_TimeManagement_TimeDataSnapshot_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_endlessLevelTimeProgressMultiplierAppliedSoFar = 1.0;
  this->_endlessLevelEntityStatProgressionMultiplierAppliedSoFar = 1.0;
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<int__int>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<int__int>__ctor__);
  this->SecondTicked = (Helpers_Events_Event_int__int__o *)pHVar1;
  func_0x00018044ee10(&this->SecondTicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<int__int>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<int__int>__ctor__);
  this->MinuteTicked = (Helpers_Events_Event_int__int__o *)pHVar1;
  func_0x00018044ee10(&this->MinuteTicked);
  __this_00 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_00);
  this->ReachedMaxTime = __this_00;
  func_0x00018044ee10(&this->ReachedMaxTime);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder);
  __this_02 = (World_TimeManagement_TimeDataSnapshot_o *)
              func_0x00018044fd60(World_TimeManagement_TimeDataSnapshot_TypeInfo);
  World_TimeManagement_TimeDataSnapshot___ctor(__this_02);
  this->CurrentSnapshot = __this_02;
  func_0x00018044ee10(&this->CurrentSnapshot,__this_02);
  this->_lastTimeIndexRecalculatedFrom = -0x80000000;
  this->_ProgressTimeMultiplier_k__BackingField = 1.0;
  return;
}


