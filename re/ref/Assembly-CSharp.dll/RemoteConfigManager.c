// RVA 0x5b9c60


int32_t RemoteConfigManager__get_Status(MethodInfo *method)

{
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  return RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField;
}


// RVA 0x5b9ed0


void RemoteConfigManager__set_Status(int32_t value,MethodInfo *method)

{
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField = value;
  return;
}


// RVA 0x5b9ad0


bool RemoteConfigManager__get_HasValidConfig(MethodInfo *method)

{
  if (RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField == 3) {
    return true;
  }
  if (RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField != 4) {
    return false;
  }
  return RemoteConfigManager_TypeInfo->static_fields->_OriginOfContent_k__BackingField != 0;
}


// RVA 0x5b9c10


int32_t RemoteConfigManager__get_OriginOfContent(MethodInfo *method)

{
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  return RemoteConfigManager_TypeInfo->static_fields->_OriginOfContent_k__BackingField;
}


// RVA 0x5b9e70


void RemoteConfigManager__set_OriginOfContent(int32_t value,MethodInfo *method)

{
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  RemoteConfigManager_TypeInfo->static_fields->_OriginOfContent_k__BackingField = value;
  return;
}


// RVA 0x5b9930


System_String_o * RemoteConfigManager__get_ConfigAssignmentHash(MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_RemoteConfig_RemoteConfigService_o *__this;
  Unity_Services_RemoteConfig_RuntimeConfig_o *pUVar2;
  System_String_o *pSVar3;
  
  __this = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
  if (__this != (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0) {
    pUVar2 = Unity_Services_RemoteConfig_RemoteConfigService__get_appConfig
                       (__this);
    if (pUVar2 != (Unity_Services_RemoteConfig_RuntimeConfig_o *)0x0) {
      return (pUVar2->fields)._configAssignmentHash_k__BackingField;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x5b7e90


void RemoteConfigManager__Start(RemoteConfigManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  TriggerWhenReadyEvent_o *pTVar5;
  System_Collections_Generic_List_Action__o *pSVar6;
  System_Action_array *pSVar7;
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
  pTVar5 = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->AnalyticsInitialized;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar5 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar5->fields).super._IsReady_k__BackingField != false) {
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
  pSVar6 = (pTVar5->fields)._callbacks;
  if (pSVar6 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar7 = (pSVar6->fields)._items;
  if (pSVar7 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar6->fields)._size;
  if (uVar3 < (uint)pSVar7->max_length) {
    (pSVar6->fields)._size = uVar3 + 1;
    if ((uint)pSVar7->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar7->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar7->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar7 = (pSVar6->fields)._items;
  if (pSVar7 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar6->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar7->max_length < (int)uVar13) {
    if (pSVar7->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar7->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar6,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar7 = (pSVar6->fields)._items;
  (pSVar6->fields)._size = uVar3 + 1;
  if (pSVar7 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar7->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar7->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar7->m_Items + (int)uVar3;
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


// RVA 0x5b7590


System_Threading_Tasks_Task_o *
RemoteConfigManager__InitializeFetching(RemoteConfigManager_o *__this,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  System_Threading_Tasks_Task_o *pSVar2;
  MethodInfo *in_R8;
  UnityEngine_Bounds_o UStack_58;
  RemoteConfigManager__DoInitializeFetching_d__17_Fields RStack_40;
  
  if (cRam0000000184bddaa2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<RemoteConfigManager_<DoInitializeFetching>d__17>__
                 );
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    cRam0000000184bddaa2 = '\x01';
  }
  RStack_40.__1__state = 0;
  RStack_40._4_4_ = 0;
  RStack_40.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
       (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
  RStack_40.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
       (System_Action_o *)0x0;
  RStack_40.__t__builder.fields.m_builder.fields.m_task =
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  RStack_40.__4__this = (RemoteConfigManager_o *)0x0;
  RStack_40.__u__1.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60();
  }
  pUVar1 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create
                     (&UStack_58,(TMPro_TMP_Text_o *)0x0,in_R8);
  RStack_40.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
       *(System_Runtime_CompilerServices_IAsyncStateMachine_o **)&(pUVar1->fields).m_Center.fields;
  RStack_40.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
       *(System_Action_o **)&(pUVar1->fields).m_Center.fields.z;
  RStack_40.__t__builder.fields.m_builder.fields.m_task =
       *(System_Threading_Tasks_Task_TResult__o **)&(pUVar1->fields).m_Extents.fields.y;
  func_0x00018044ee10(&RStack_40.__t__builder,0);
  RStack_40.__4__this = __this;
  func_0x00018044ee10(&RStack_40.__4__this,__this);
  RStack_40.__1__state = -1;
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start<RemoteConfigManager_<DoInitializeFetching>d__17>
            (&RStack_40.__t__builder,(RemoteConfigManager__DoInitializeFetching_d__17_o *)&RStack_40
             ,
             _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<RemoteConfigManager_<DoInitializeFetching>d__17>__
            );
  pSVar2 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task
                     (&RStack_40.__t__builder);
  return pSVar2;
}


// RVA 0x5b7710


void RemoteConfigManager__RefreshRemoteContent(MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  Unity_Services_RemoteConfig_RemoteConfigService_o *pUVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184bddaa3 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unity_Services_RemoteConfig_RemoteConfigService_FetchConfigs<RemoteConfigManager_userAttributes__RemoteConfigManager_appAttributes>__
                 );
    il2cpp_init_metadata(&Unity_Services_RemoteConfig_RemoteConfigService_TypeInfo);
    il2cpp_init_metadata(&Str__RemoteConfigManager__Unable_to_RefreshRemoteContent___while);
    cRam0000000184bddaa3 = '\x01';
  }
  if (RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField != 0) {
    RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField = 1;
    pTVar1 = RemoteConfigManager_TypeInfo->static_fields->OnRemoteConfigReady;
    if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
      (*(pTVar1->klass->vtable)._5_FullCleanse.methodPtr)
                (pTVar1,(pTVar1->klass->vtable)._5_FullCleanse.method);
      RemoteConfigManager__ResetBans();
      RemoteConfigManager__ResetCrediting();
      RemoteConfigManager__ResetDoomsdayClockEndDate();
      RemoteConfigManager__ResetXpData();
      RemoteConfigManager__ResetTwitchData();
      RemoteConfigManager__ResetVersionedData();
      if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(RemoteConfigManager_TypeInfo);
      }
      RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField = 2;
      pUVar5 = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
      if (pUVar5 != (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0) {
        uStack_18 = 0;
        uStack_38 = 0;
        uStack_30 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        Unity_Services_RemoteConfig_RemoteConfigService__FetchConfigs<RemoteConfigManager_userAttributes__RemoteConfigManager_appAttributes>
                  (pUVar5,0,&uStack_38,
                   _Method_Unity_Services_RemoteConfig_RemoteConfigService_FetchConfigs<RemoteConfigManager_userAttributes__RemoteConfigManager_appAttributes>__
                  );
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  uVar4 = _Str__RemoteConfigManager__Unable_to_RefreshRemoteContent___while;
  pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
    uStack_18 = uVar4;
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5b7660


System_Threading_Tasks_Task_o *
RemoteConfigManager__InitializeRemoteConfigAsync(RemoteConfigManager_o *__this,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  System_Threading_Tasks_Task_o *pSVar2;
  MethodInfo *in_R8;
  UnityEngine_Bounds_o UStack_48;
  RemoteConfigManager__InitializeRemoteConfigAsync_d__19_Fields RStack_30;
  
  if (cRam0000000184bddaa4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<RemoteConfigManager_<InitializeRemoteConfigAsync>d__19>__
                 );
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    cRam0000000184bddaa4 = '\x01';
  }
  RStack_30.__1__state = 0;
  RStack_30._4_4_ = 0;
  RStack_30.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
       (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
  RStack_30.__u__1.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  RStack_30.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
       (System_Action_o *)0x0;
  RStack_30.__t__builder.fields.m_builder.fields.m_task =
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60();
  }
  pUVar1 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create
                     (&UStack_48,(TMPro_TMP_Text_o *)0x0,in_R8);
  RStack_30.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
       *(System_Runtime_CompilerServices_IAsyncStateMachine_o **)&(pUVar1->fields).m_Center.fields;
  RStack_30.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
       *(System_Action_o **)&(pUVar1->fields).m_Center.fields.z;
  RStack_30.__t__builder.fields.m_builder.fields.m_task =
       *(System_Threading_Tasks_Task_TResult__o **)&(pUVar1->fields).m_Extents.fields.y;
  func_0x00018044ee10(&RStack_30.__t__builder,0);
  RStack_30.__1__state = -1;
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start<RemoteConfigManager_<InitializeRemoteConfigAsync>d__19>
            (&RStack_30.__t__builder,
             (RemoteConfigManager__InitializeRemoteConfigAsync_d__19_o *)&RStack_30,
             _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<RemoteConfigManager_<InitializeRemoteConfigAsync>d__19>__
            );
  pSVar2 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task
                     (&RStack_30.__t__builder);
  return pSVar2;
}


// RVA 0x5b6e00


void RemoteConfigManager__ApplyRemoteSettings
               (RemoteConfigManager_o *__this,
               Unity_Services_RemoteConfig_ConfigResponse_o *configResponse,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  TriggerWhenReadyEvent_o *pTVar3;
  System_Collections_Generic_List_Action__o *__this_00;
  code *pcVar4;
  System_Object_array *pSVar5;
  System_Type_o *pSVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  System_Collections_Generic_List_Action__o *pSVar11;
  int iVar12;
  int32_t aiStackX_10 [2];
  int32_t aiStackX_20 [2];
  int32_t aiStack_18 [4];
  
  iVar12 = (configResponse->fields).status;
  if ((iVar12 == 0) || (iVar12 == 1)) {
code_r0x0001805b6f62:
    RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField = 4;
  }
  else if (iVar12 == 2) {
    RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField = 3;
  }
  else {
    if (iVar12 != 3) goto code_r0x0001805b6f62;
    RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField = 2;
  }
  iVar2 = (configResponse->fields).requestOrigin;
  RemoteConfigManager_TypeInfo->static_fields->_OriginOfContent_k__BackingField = iVar2;
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  if (RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField != 3) {
    pSVar5 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
    pSVar6 = System_Object__GetType((Il2CppObject *)__this);
    if (pSVar5 == (System_Object_array *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((pSVar6 != (System_Type_o *)0x0) &&
       (lVar7 = func_0x00018044ee30(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0))
    {
      uVar10 = func_0x00018044f6f0();
      FUN_18044fd80(uVar10,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if ((int)pSVar5->max_length != 0) {
      pSVar5->m_Items[0] = (Il2CppObject *)pSVar6;
      func_0x00018044ee10(pSVar5->m_Items,pSVar6);
      aiStackX_10[0] = RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField;
      pIVar8 = (Il2CppObject *)func_0x00018044ede0(ERemoteConfigState_TypeInfo,aiStackX_10);
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar7 = func_0x00018044ee30(pIVar8,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)
         ) {
        uVar10 = func_0x00018044f6f0();
        FUN_18044fd80(uVar10,0);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (1 < (uint)pSVar5->max_length) {
        pSVar5->m_Items[1] = pIVar8;
        func_0x00018044ee10(pSVar5->m_Items + 1,pIVar8);
        aiStackX_20[0] = (configResponse->fields).status;
        pIVar8 = (Il2CppObject *)
                 func_0x00018044ede0(Unity_Services_RemoteConfig_ConfigRequestStatus_TypeInfo,
                                     aiStackX_20);
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar7 = func_0x00018044ee30(pIVar8,(((pSVar5->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar10 = func_0x00018044f6f0();
          FUN_18044fd80(uVar10,0);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (2 < (uint)pSVar5->max_length) {
          pSVar5->m_Items[2] = pIVar8;
          func_0x00018044ee10(pSVar5->m_Items + 2,pIVar8);
          if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(RemoteConfigManager_TypeInfo);
          }
          aiStack_18[0] =
               RemoteConfigManager_TypeInfo->static_fields->_OriginOfContent_k__BackingField;
          pIVar8 = (Il2CppObject *)
                   func_0x00018044ede0(Unity_Services_RemoteConfig_ConfigOrigin_TypeInfo,aiStack_18)
          ;
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar7 = func_0x00018044ee30(pIVar8,(((pSVar5->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar10 = func_0x00018044f6f0();
            FUN_18044fd80(uVar10,0);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if (3 < (uint)pSVar5->max_length) {
            pSVar5->m_Items[3] = pIVar8;
            func_0x00018044ee10(pSVar5->m_Items + 3,pIVar8);
            pSVar9 = System_String__Format
                               (_Str___0___Issue_with_fetching_Remote_config__State___1___RemoteS,
                                pSVar5);
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar9);
code_r0x0001805b7499:
            RemoteConfigManager__TryParseBansCreditingAndDdayData();
            RemoteConfigManager__TryParseXpCurveData();
            pTVar3 = RemoteConfigManager_TypeInfo->static_fields->OnRemoteConfigReady;
            if (pTVar3 == (TriggerWhenReadyEvent_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            if ((pTVar3->fields).super._IsReady_k__BackingField != false) {
              return;
            }
            pSVar11 = (pTVar3->fields)._callbacks;
            iVar12 = 0;
            (pTVar3->fields).super._IsReady_k__BackingField = true;
            if (pSVar11 != (System_Collections_Generic_List_Action__o *)0x0) {
              while (__this_00 = (pTVar3->fields)._callbacks, iVar12 < (pSVar11->fields)._size) {
                if ((__this_00 == (System_Collections_Generic_List_Action__o *)0x0) ||
                   (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)__this_00,
                                        iVar12,
                                        _Method_System_Collections_Generic_List<Action>_get_Item__),
                   pIVar8 == (Il2CppObject *)0x0)) goto DAT_1805cd1dc;
                (*(code *)pIVar8[1].monitor)(pIVar8[4].klass,pIVar8[2].monitor);
                pSVar11 = (pTVar3->fields)._callbacks;
                iVar12 = iVar12 + 1;
                if (pSVar11 == (System_Collections_Generic_List_Action__o *)0x0) goto DAT_1805cd1dc;
              }
              if (__this_00 != (System_Collections_Generic_List_Action__o *)0x0) {
                iVar2 = (__this_00->fields)._size;
                piVar1 = &(__this_00->fields)._version;
                *piVar1 = *piVar1 + 1;
                (__this_00->fields)._size = 0;
                if (iVar2 < 1) {
                  return;
                }
                System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar2);
                return;
              }
            }
DAT_1805cd1dc:
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar5 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
  pSVar6 = System_Object__GetType((Il2CppObject *)__this);
  if (pSVar5 == (System_Object_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar6 != (System_Type_o *)0x0) &&
     (lVar7 = func_0x00018044ee30(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
    uVar10 = func_0x00018044f6f0();
    FUN_18044fd80(uVar10,0);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((int)pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = (Il2CppObject *)pSVar6;
    func_0x00018044ee10(pSVar5->m_Items,pSVar6);
    aiStackX_10[0] = RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField;
    pIVar8 = (Il2CppObject *)func_0x00018044ede0(ERemoteConfigState_TypeInfo,aiStackX_10);
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar7 = func_0x00018044ee30(pIVar8,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0))
    {
      uVar10 = func_0x00018044f6f0();
      FUN_18044fd80(uVar10,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (1 < (uint)pSVar5->max_length) {
      pSVar5->m_Items[1] = pIVar8;
      func_0x00018044ee10(pSVar5->m_Items + 1,pIVar8);
      aiStackX_20[0] = (configResponse->fields).status;
      pIVar8 = (Il2CppObject *)
               func_0x00018044ede0(Unity_Services_RemoteConfig_ConfigRequestStatus_TypeInfo,
                                   aiStackX_20);
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar7 = func_0x00018044ee30(pIVar8,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)
         ) {
        uVar10 = func_0x00018044f6f0();
        FUN_18044fd80(uVar10,0);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (2 < (uint)pSVar5->max_length) {
        pSVar5->m_Items[2] = pIVar8;
        func_0x00018044ee10(pSVar5->m_Items + 2,pIVar8);
        if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(RemoteConfigManager_TypeInfo);
        }
        aiStack_18[0] =
             RemoteConfigManager_TypeInfo->static_fields->_OriginOfContent_k__BackingField;
        pIVar8 = (Il2CppObject *)
                 func_0x00018044ede0(Unity_Services_RemoteConfig_ConfigOrigin_TypeInfo,aiStack_18);
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar7 = func_0x00018044ee30(pIVar8,(((pSVar5->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar10 = func_0x00018044f6f0();
          FUN_18044fd80(uVar10,0);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (3 < (uint)pSVar5->max_length) {
          pSVar5->m_Items[3] = pIVar8;
          func_0x00018044ee10(pSVar5->m_Items + 3,pIVar8);
          pSVar9 = System_String__Format
                             (_Str___0___State___1___RemoteStatus__2___Origin__3___,pSVar5);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
          goto code_r0x0001805b7499;
        }
      }
    }
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x5b99e0


System_Nullable_DateTime__o *
RemoteConfigManager__get_DoomsdayClockEndDate
          (System_Nullable_DateTime__o *__return_storage_ptr__,MethodInfo *method)

{
  RemoteConfigManager_StaticFields *pRVar1;
  uint64_t uVar2;
  undefined7 uVar3;
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  pRVar1 = RemoteConfigManager_TypeInfo->static_fields;
  uVar3 = *(undefined7 *)&(pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.field_0x1;
  uVar2 = (pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.value.fields._dateData;
  (__return_storage_ptr__->fields).hasValue =
       (pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.hasValue;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x1 = uVar3;
  (__return_storage_ptr__->fields).value.fields._dateData = uVar2;
  return __return_storage_ptr__;
}


// RVA 0x5b9e10


void RemoteConfigManager__set_DoomsdayClockEndDate
               (System_Nullable_DateTime__o *value,MethodInfo *method)

{
  RemoteConfigManager_StaticFields *pRVar1;
  uint64_t uVar2;
  undefined7 uVar3;
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  pRVar1 = RemoteConfigManager_TypeInfo->static_fields;
  uVar3 = *(undefined7 *)&(value->fields).field_0x1;
  uVar2 = (value->fields).value.fields._dateData;
  (pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.hasValue = (value->fields).hasValue;
  *(undefined7 *)&(pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.field_0x1 = uVar3;
  (pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.value.fields._dateData = uVar2;
  return;
}


// RVA 0x5b9d50


UnityEngine_AnimationCurve_o *
RemoteConfigManager__get__globalXpOverrideAnimCurve(MethodInfo *method)

{
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  return RemoteConfigManager_TypeInfo->static_fields->__globalXpOverrideAnimCurve_k__BackingField;
}


// RVA 0x5ba010


void RemoteConfigManager__set__globalXpOverrideAnimCurve
               (UnityEngine_AnimationCurve_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_AnimationCurve_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  RemoteConfigManager_TypeInfo->static_fields->__globalXpOverrideAnimCurve_k__BackingField = value;
  ppUVar3 = &RemoteConfigManager_TypeInfo->static_fields->
             __globalXpOverrideAnimCurve_k__BackingField;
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


// RVA 0x5b9990


RemoteConfig_JsonMappings_Crediting_JsonData_o *
RemoteConfigManager__get_CreditingContent(MethodInfo *method)

{
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  return RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField;
}


// RVA 0x5b9da0


void RemoteConfigManager__set_CreditingContent
               (RemoteConfig_JsonMappings_Crediting_JsonData_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  RemoteConfig_JsonMappings_Crediting_JsonData_o **ppRVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField = value;
  ppRVar3 = &RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppRVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppRVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5b7f50


bool RemoteConfigManager__TryGetCreditFor1stDiscoveredShiny
               (int32_t enemyArchetype,System_String_o **creditor,MethodInfo *method)

{
  RemoteConfig_JsonMappings_Crediting_JsonData_o *pRVar1;
  RemoteConfig_JsonMappings_Contibutor_JsonData_array *pRVar2;
  System_String_o *str;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  
  *creditor = (System_String_o *)0x0;
  func_0x00018044ee10(creditor);
  if (enemyArchetype != 0) {
    if (RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField !=
        (RemoteConfig_JsonMappings_Crediting_JsonData_o *)0x0) {
      pRVar1 = RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField;
      if (pRVar1 != (RemoteConfig_JsonMappings_Crediting_JsonData_o *)0x0) {
        if ((pRVar1->fields).ShiniesFirstDiscoveredBy ==
            (RemoteConfig_JsonMappings_Contibutor_JsonData_array *)0x0) {
          return false;
        }
        uVar6 = 0;
        while( true ) {
          pRVar1 = RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField;
          if ((pRVar1 == (RemoteConfig_JsonMappings_Crediting_JsonData_o *)0x0) ||
             (pRVar2 = (pRVar1->fields).ShiniesFirstDiscoveredBy,
             pRVar2 == (RemoteConfig_JsonMappings_Contibutor_JsonData_array *)0x0)) break;
          if ((int)pRVar2->max_length <= (int)uVar6) {
            return false;
          }
          pRVar1 = RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField;
          if ((pRVar1 == (RemoteConfig_JsonMappings_Crediting_JsonData_o *)0x0) ||
             (pRVar2 = (pRVar1->fields).ShiniesFirstDiscoveredBy,
             pRVar2 == (RemoteConfig_JsonMappings_Contibutor_JsonData_array *)0x0)) break;
          if ((uint)pRVar2->max_length <= uVar6) {
            /*IndexOutOfRange*/ THROW();
            return (bool)uVar5;
          }
          if (pRVar2->m_Items[(int)uVar6].fields.Id == enemyArchetype) {
            str = pRVar2->m_Items[(int)uVar6].fields.Contributor;
            bVar4 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                              (str);
            if (!bVar4) {
              *creditor = str;
              func_0x00018044ee10(creditor,str);
              return true;
            }
          }
          uVar6 = uVar6 + 1;
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
  return false;
}


// RVA 0x5b81b0


bool RemoteConfigManager__TryGetGlobalXpOverride
               (UnityEngine_AnimationCurve_o **globalXpOverride,MethodInfo *method)

{
  *globalXpOverride =
       RemoteConfigManager_TypeInfo->static_fields->__globalXpOverrideAnimCurve_k__BackingField;
  func_0x00018044ee10(globalXpOverride);
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  return RemoteConfigManager_TypeInfo->static_fields->__globalXpOverrideAnimCurve_k__BackingField !=
         (UnityEngine_AnimationCurve_o *)0x0;
}


// RVA 0x5b9cb0


RemoteConfig_JsonMappings_Twitch_JsonData_o *
RemoteConfigManager__get_TwitchContent(MethodInfo *method)

{
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  return RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField;
}


// RVA 0x5b9f30


void RemoteConfigManager__set_TwitchContent
               (RemoteConfig_JsonMappings_Twitch_JsonData_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  RemoteConfig_JsonMappings_Twitch_JsonData_o **ppRVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField = value;
  ppRVar3 = &RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppRVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppRVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5b98a0


bool RemoteConfigManager__get_CanUseTwitch(MethodInfo *method)

{
  RemoteConfig_JsonMappings_Twitch_JsonData_o *pRVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pRVar1 = RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField;
  if (pRVar1 != (RemoteConfig_JsonMappings_Twitch_JsonData_o *)0x0) {
    return (pRVar1->fields).CanUseTwitch;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5b9a40


bool RemoteConfigManager__get_EnableTwitchLocalisation(MethodInfo *method)

{
  RemoteConfig_JsonMappings_Twitch_JsonData_o *pRVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pRVar1 = RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField;
  if (pRVar1 != (RemoteConfig_JsonMappings_Twitch_JsonData_o *)0x0) {
    return (pRVar1->fields).EnableLocalisation;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5b9790


System_String_array * RemoteConfigManager__get_AdditionalTwitchNames(MethodInfo *method)

{
  RemoteConfig_JsonMappings_Twitch_JsonData_o *pRVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  System_String_array **ppSVar5;
  System_String_array *pSVar6;
  
  lVar4 = _Method_System_Array_Empty<string>__;
  pRVar1 = RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField;
  if (pRVar1 != (RemoteConfig_JsonMappings_Twitch_JsonData_o *)0x0) {
    ppSVar5 = &(pRVar1->fields).AdditionalBaseNames;
    if (*ppSVar5 == (System_String_array *)0x0) {
      if (*(longlong *)(_Method_System_Array_Empty<string>__ + 0x38) == 0) {
        FUN_18044d6b0(_Method_System_Array_Empty<string>__);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x00018044fe60(lVar3);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      ppSVar5 = *(System_String_array ***)(lVar4 + 0xb8);
    }
    return *ppSVar5;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar6 = (System_String_array *)(*pcVar2)();
  return pSVar6;
}


// RVA 0x5b9d00


RemoteConfig_JsonMappings_VersionedData_JsonData_o *
RemoteConfigManager__get_VersionedData(MethodInfo *method)

{
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  return RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField;
}


// RVA 0x5b9fa0


void RemoteConfigManager__set_VersionedData
               (RemoteConfig_JsonMappings_VersionedData_JsonData_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  RemoteConfig_JsonMappings_VersionedData_JsonData_o **ppRVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField = value;
  ppRVar3 = &RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppRVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppRVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5b8290


bool RemoteConfigManager__TryGetVersionedPatchNotes
               (int32_t platformType,int32_t locale,System_String_o **patchNotesUrl,
               System_String_o **patchNotesVersion,MethodInfo *method)

{
  RemoteConfig_JsonMappings_VersionedData_JsonData_o *pRVar1;
  RemoteConfig_JsonMappings_VersionedDataEntry_JsonData_array *pRVar2;
  RemoteConfig_JsonMappings_VersionedDataEntry_JsonData_o *__this;
  System_String_o *str;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  System_String_o *__this_00;
  uint uVar7;
  int32_t aiStackX_18 [2];
  System_String_o *pSStackX_20;
  
  uVar7 = 0;
  aiStackX_18[0] = 0;
  pSStackX_20 = (System_String_o *)0x0;
  *patchNotesUrl = (System_String_o *)0x0;
  func_0x00018044ee10(patchNotesUrl);
  *patchNotesVersion = (System_String_o *)0x0;
  func_0x00018044ee10(patchNotesVersion);
  if (RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField ==
      (RemoteConfig_JsonMappings_VersionedData_JsonData_o *)0x0) {
    return false;
  }
  pRVar1 = RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField;
  if (pRVar1 != (RemoteConfig_JsonMappings_VersionedData_JsonData_o *)0x0) {
    if ((pRVar1->fields).Entries ==
        (RemoteConfig_JsonMappings_VersionedDataEntry_JsonData_array *)0x0) {
      return false;
    }
    while( true ) {
      pRVar1 = RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField;
      if ((pRVar1 == (RemoteConfig_JsonMappings_VersionedData_JsonData_o *)0x0) ||
         (pRVar2 = (pRVar1->fields).Entries,
         pRVar2 == (RemoteConfig_JsonMappings_VersionedDataEntry_JsonData_array *)0x0)) break;
      if ((int)pRVar2->max_length <= (int)uVar7) goto LAB_1805b859c;
      pRVar1 = RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField;
      if ((pRVar1 == (RemoteConfig_JsonMappings_VersionedData_JsonData_o *)0x0) ||
         (pRVar2 = (pRVar1->fields).Entries,
         pRVar2 == (RemoteConfig_JsonMappings_VersionedDataEntry_JsonData_array *)0x0)) break;
      if ((uint)pRVar2->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar6;
      }
      __this = pRVar2->m_Items[(int)uVar7];
      if (__this == (RemoteConfig_JsonMappings_VersionedDataEntry_JsonData_o *)0x0) break;
      str = this->Version;
      bVar4 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                        (str);
      if (!bVar4) {
        __this_00 = UnityEngine_Application__get_version();
        if (__this_00 == (System_String_o *)0x0) break;
        bVar4 = System_String__StartsWith(__this_00,str);
        if (bVar4) {
          bVar4 = RemoteConfig_JsonMappings_VersionedDataEntry_JsonData__TryGetLanguageOverride
                            (__this,aiStackX_18);
          if (bVar4) {
            bVar4 = aiStackX_18[0] == locale;
            if (!bVar4) goto LAB_1805b8575;
          }
          else {
            bVar4 = false;
          }
          bVar5 = RemoteConfig_JsonMappings_VersionedDataEntry_JsonData__TryGetPatchNotesForPlatform
                            (__this,platformType,&pSStackX_20);
          if (bVar5) {
            *patchNotesUrl = pSStackX_20;
            func_0x00018044ee10(patchNotesUrl);
            *patchNotesVersion = str;
            func_0x00018044ee10(patchNotesVersion);
          }
          if (bVar4) {
            if (!bVar5) {
              *patchNotesUrl = (System_String_o *)0x0;
              func_0x00018044ee10(patchNotesUrl);
              *patchNotesVersion = (System_String_o *)0x0;
              func_0x00018044ee10(patchNotesVersion);
            }
LAB_1805b859c:
            bVar4 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                              (*patchNotesUrl);
            return !bVar4;
          }
        }
      }
LAB_1805b8575:
      uVar7 = uVar7 + 1;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x5b7c40


void RemoteConfigManager__ResetRemoteContent(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  RemoteConfig_JsonMappings_VersionedData_JsonData_o **ppRVar3;
  ulonglong uVar4;
  bool bVar5;
  
  RemoteConfigManager__ResetBans();
  RemoteConfigManager__ResetCrediting();
  RemoteConfigManager__ResetDoomsdayClockEndDate();
  RemoteConfigManager__ResetXpData();
  RemoteConfigManager__ResetTwitchData();
  RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField =
       (RemoteConfig_JsonMappings_VersionedData_JsonData_o *)0x0;
  ppRVar3 = &RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppRVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppRVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5b7cb0


void RemoteConfigManager__ResetTwitchData(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  RemoteConfig_JsonMappings_Twitch_JsonData_o **ppRVar3;
  ulonglong uVar4;
  bool bVar5;
  
  RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField =
       (RemoteConfig_JsonMappings_Twitch_JsonData_o *)0x0;
  ppRVar3 = &RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppRVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppRVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5b7df0


void RemoteConfigManager__ResetXpData(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_AnimationCurve_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  RemoteConfigManager_TypeInfo->static_fields->__globalXpOverrideAnimCurve_k__BackingField =
       (UnityEngine_AnimationCurve_o *)0x0;
  ppUVar3 = &RemoteConfigManager_TypeInfo->static_fields->
             __globalXpOverrideAnimCurve_k__BackingField;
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


// RVA 0x5b7960


void RemoteConfigManager__ResetBans(MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar2;
  System_Collections_Generic_HashSet_EChallenge__o *__this;
  System_Collections_Generic_HashSet_EGenetic__o *__this_00;
  System_Collections_Generic_HashSet_EEnemyArchetype__o *__this_01;
  System_Collections_Generic_HashSet_EBoss__o *__this_02;
  System_Collections_Generic_HashSet_EPointOfInterest__o *pSVar3;
  System_Int32_array *pSVar4;
  code *pcVar5;
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  pSVar2 = RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions;
  if (pSVar2 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar2,
               _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
    pSVar2 = RemoteConfigManager_TypeInfo->static_fields->BannedSpecialisations;
    if (pSVar2 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)pSVar2,
                 _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
      __this = RemoteConfigManager_TypeInfo->static_fields->BannedChallenges;
      if (__this != (System_Collections_Generic_HashSet_EChallenge__o *)0x0) {
        System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                  ((System_Collections_Generic_HashSet_T__o *)__this,
                   _Method_System_Collections_Generic_HashSet<EChallenge>_Clear__);
        __this_00 = RemoteConfigManager_TypeInfo->static_fields->BannedGenetics;
        if (__this_00 != (System_Collections_Generic_HashSet_EGenetic__o *)0x0) {
          System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                    ((System_Collections_Generic_HashSet_T__o *)__this_00,
                     _Method_System_Collections_Generic_HashSet<EGenetic>_Clear__);
          __this_01 = RemoteConfigManager_TypeInfo->static_fields->BannedEnemies;
          if (__this_01 != (System_Collections_Generic_HashSet_EEnemyArchetype__o *)0x0) {
            System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                      ((System_Collections_Generic_HashSet_T__o *)__this_01,
                       _Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Clear__);
            __this_02 = RemoteConfigManager_TypeInfo->static_fields->BannedBosses;
            if (__this_02 != (System_Collections_Generic_HashSet_EBoss__o *)0x0) {
              System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                        ((System_Collections_Generic_HashSet_T__o *)__this_02,
                         _Method_System_Collections_Generic_HashSet<EBoss>_Clear__);
              pSVar3 = RemoteConfigManager_TypeInfo->static_fields->BannedPOIs;
              if (pSVar3 != (System_Collections_Generic_HashSet_EPointOfInterest__o *)0x0) {
                if (0 < (pSVar3->fields)._lastIndex) {
                  System_Array__Clear((System_Array_o *)(pSVar3->fields)._slots,0,
                                      (pSVar3->fields)._lastIndex);
                  pSVar4 = (pSVar3->fields)._buckets;
                  if (pSVar4 == (System_Int32_array *)0x0) {
                    /*NullRef*/ THROW();
                    return;
                  }
                  System_Array__Clear((System_Array_o *)(pSVar3->fields)._buckets,0,
                                      (int32_t)pSVar4->max_length);
                  (pSVar3->fields)._freeList = -1;
                  (pSVar3->fields)._count = 0;
                  (pSVar3->fields)._lastIndex = 0;
                }
                piVar1 = &(pSVar3->fields)._version;
                *piVar1 = *piVar1 + 1;
                return;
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


// RVA 0x5b7af0


void RemoteConfigManager__ResetCrediting(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Core_Environments_Internal_Environments_o *__this;
  RemoteConfig_JsonMappings_Crediting_JsonData_o **ppRVar3;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (Unity_Services_Core_Environments_Internal_Environments_o *)
           func_0x00018044fd60(RemoteConfig_JsonMappings_Crediting_JsonData_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this);
  RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField =
       (RemoteConfig_JsonMappings_Crediting_JsonData_o *)__this;
  ppRVar3 = &RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppRVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppRVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5b7bb0


void RemoteConfigManager__ResetDoomsdayClockEndDate(MethodInfo *method)

{
  RemoteConfigManager_StaticFields *pRVar1;
  
  pRVar1 = RemoteConfigManager_TypeInfo->static_fields;
  *(undefined8 *)&(pRVar1->_DoomsdayClockEndDate_k__BackingField).fields = 0;
  (pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.value.fields._dateData = 0;
  return;
}


// RVA 0x5b7d50


void RemoteConfigManager__ResetVersionedData(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  RemoteConfig_JsonMappings_VersionedData_JsonData_o **ppRVar3;
  ulonglong uVar4;
  bool bVar5;
  
  RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField =
       (RemoteConfig_JsonMappings_VersionedData_JsonData_o *)0x0;
  ppRVar3 = &RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppRVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppRVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5b90a0


void RemoteConfigManager__TryParseXpCurveData(MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  Unity_Services_RemoteConfig_RemoteConfigService_o *__this;
  Unity_Services_RemoteConfig_RuntimeConfig_o *__this_00;
  System_String_o *value;
  RemoteConfig_JsonMappings_Remote_XP_Overrides_XpCurveOverride_JsonData_o *__this_01;
  
  if (cRam0000000184bddabd == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_Newtonsoft_Json_JsonConvert_DeserializeObject<XpCurveOverride_JsonData>__)
    ;
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    il2cpp_init_metadata(&Unity_Services_RemoteConfig_RemoteConfigService_TypeInfo);
    il2cpp_init_metadata(&Str_XP_Global);
    il2cpp_init_metadata(&Str___);
    il2cpp_init_metadata(&Str__RemoteConfigManager__Successfully_parsed_XP_Global);
    cRam0000000184bddabd = '\x01';
  }
  RemoteConfigManager__ResetXpData();
  __this = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
  if (__this != (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0) {
    __this_00 = Unity_Services_RemoteConfig_RemoteConfigService__get_appConfig
                          (__this);
    if (__this_00 == (Unity_Services_RemoteConfig_RuntimeConfig_o *)0x0) {
      FUN_18044fdc0();
    }
    else {
      value = Unity_Services_RemoteConfig_RuntimeConfig__GetJson
                        (__this_00,_Str_XP_Global,_Str___);
      bVar3 = System_String__IsNullOrWhiteSpace(value);
      if (bVar3) {
        return;
      }
      if (value != (System_String_o *)0x0) {
        if ((value->fields)._stringLength < 6) {
          return;
        }
        __this_01 = (RemoteConfig_JsonMappings_Remote_XP_Overrides_XpCurveOverride_JsonData_o *)
                    Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                              (value,
                               _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<XpCurveOverride_JsonData>__
                              );
        if (__this_01 ==
            (RemoteConfig_JsonMappings_Remote_XP_Overrides_XpCurveOverride_JsonData_o *)0x0) {
          return;
        }
        bVar3 = RemoteConfig_JsonMappings_Remote_XP_Overrides_XpCurveOverride_JsonData__get_IsEnabledAndValid
                          (__this_01);
        if (!bVar3) {
          return;
        }
        UnityEngine_Debug__Log
                  (_Str__RemoteConfigManager__Successfully_parsed_XP_Global);
        pUVar1 = (__this_01->fields).Curve;
        FUN_1805a2fb0(pUVar1,0);
        return;
      }
    }
    FUN_18044fdc0();
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5b85e0


void RemoteConfigManager__TryParseBansCreditingAndDdayData(MethodInfo *method)

{
  RemoteConfigManager_StaticFields *pRVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int64_t iVar5;
  bool bVar6;
  Unity_Services_RemoteConfig_RemoteConfigService_o *pUVar7;
  Unity_Services_RemoteConfig_RuntimeConfig_o *pUVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  RemoteConfig_JsonMappings_Crediting_JsonData_o *pRVar11;
  System_Globalization_CultureInfo_o *provider;
  System_DateTime_o value;
  RemoteConfig_JsonMappings_Twitch_JsonData_o *pRVar12;
  RemoteConfig_JsonMappings_VersionedData_JsonData_o *pRVar13;
  MethodInfo *method_00;
  System_DateTime_Fields SStackX_10;
  System_String_o *pSStackX_18;
  System_Data_SqlTypes_SqlMoney_Fields aSStack_58 [5];
  
  SStackX_10._dateData = 0;
  RemoteConfigManager__ResetBans();
  pUVar7 = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
  if (pUVar7 == (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0) {
code_r0x0001805b9061:
    FUN_18044fdc0();
code_r0x0001805b9067:
    FUN_18044fdc0();
code_r0x0001805b906c:
    FUN_18044fdc0();
code_r0x0001805b9072:
    FUN_18044fdc0();
code_r0x0001805b9077:
    FUN_18044fdc0();
code_r0x0001805b907c:
    FUN_18044fdc0();
code_r0x0001805b9082:
    FUN_18044fdc0();
code_r0x0001805b9087:
    FUN_18044fdc0();
  }
  else {
    pUVar8 = Unity_Services_RemoteConfig_RemoteConfigService__get_appConfig
                       (pUVar7);
    if (pUVar8 == (Unity_Services_RemoteConfig_RuntimeConfig_o *)0x0) {
code_r0x0001805b905c:
      FUN_18044fdc0();
      goto code_r0x0001805b9061;
    }
    pSVar9 = Unity_Services_RemoteConfig_RuntimeConfig__GetJson
                       (pUVar8,_Str_Bans,_Str___);
    pIVar10 = Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                        (pSVar9,
                         _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<Bans_JsonData>__);
    if (pIVar10 == (Il2CppObject *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001805b905c;
    }
    RemoteConfigManager__ParseEnumBasedData<Int32Enum>
              ((System_Collections_Generic_HashSet_TEnum__o *)
               RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions,
               (System_Collections_Generic_IReadOnlyList_int__o *)pIVar10[1].klass,
               _Method_RemoteConfigManager_ParseEnumBasedData<EEvolutionAbilityId>__);
    RemoteConfigManager__ParseEnumBasedData<Int32Enum>
              ((System_Collections_Generic_HashSet_TEnum__o *)
               RemoteConfigManager_TypeInfo->static_fields->BannedSpecialisations,
               (System_Collections_Generic_IReadOnlyList_int__o *)pIVar10[1].monitor,
               _Method_RemoteConfigManager_ParseEnumBasedData<EEvolutionAbilityId>__);
    RemoteConfigManager__ParseEnumBasedData<Int32Enum>
              ((System_Collections_Generic_HashSet_TEnum__o *)
               RemoteConfigManager_TypeInfo->static_fields->BannedChallenges,
               (System_Collections_Generic_IReadOnlyList_int__o *)pIVar10[2].monitor,
               _Method_RemoteConfigManager_ParseEnumBasedData<EChallenge>__);
    RemoteConfigManager__ParseEnumBasedData<Int32Enum>
              ((System_Collections_Generic_HashSet_TEnum__o *)
               RemoteConfigManager_TypeInfo->static_fields->BannedGenetics,
               (System_Collections_Generic_IReadOnlyList_int__o *)pIVar10[2].klass,
               _Method_RemoteConfigManager_ParseEnumBasedData<EGenetic>__);
    RemoteConfigManager__ParseEnumBasedData<Int32Enum>
              ((System_Collections_Generic_HashSet_TEnum__o *)
               RemoteConfigManager_TypeInfo->static_fields->BannedEnemies,
               (System_Collections_Generic_IReadOnlyList_int__o *)pIVar10[3].klass,
               _Method_RemoteConfigManager_ParseEnumBasedData<EEnemyArchetype>__);
    RemoteConfigManager__ParseEnumBasedData<Int32Enum>
              ((System_Collections_Generic_HashSet_TEnum__o *)
               RemoteConfigManager_TypeInfo->static_fields->BannedBosses,
               (System_Collections_Generic_IReadOnlyList_int__o *)pIVar10[3].monitor,
               _Method_RemoteConfigManager_ParseEnumBasedData<EBoss>__);
    RemoteConfigManager__ParseEnumBasedData<Int32Enum>
              ((System_Collections_Generic_HashSet_TEnum__o *)
               RemoteConfigManager_TypeInfo->static_fields->BannedPOIs,
               (System_Collections_Generic_IReadOnlyList_int__o *)pIVar10[4].klass,
               _Method_RemoteConfigManager_ParseEnumBasedData<EPointOfInterest>__);
    RemoteConfigManager__ResetCrediting();
    pUVar7 = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
    if (pUVar7 == (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0)
    goto code_r0x0001805b906c;
    pUVar8 = Unity_Services_RemoteConfig_RemoteConfigService__get_appConfig
                       (pUVar7);
    if (pUVar8 == (Unity_Services_RemoteConfig_RuntimeConfig_o *)0x0) goto code_r0x0001805b9067;
    pSVar9 = Unity_Services_RemoteConfig_RuntimeConfig__GetJson
                       (pUVar8,_Str_Crediting,_Str___);
    pRVar11 = (RemoteConfig_JsonMappings_Crediting_JsonData_o *)
              Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                        (pSVar9,
                         _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<Crediting_JsonData>__
                        );
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    RemoteConfigManager_TypeInfo->static_fields->_CreditingContent_k__BackingField = pRVar11;
    func_0x00018044ee10(&RemoteConfigManager_TypeInfo->static_fields->
                         _CreditingContent_k__BackingField);
    pSStackX_18 = (System_String_o *)0x0;
    RemoteConfigManager__ResetDoomsdayClockEndDate();
    pUVar7 = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
    if (pUVar7 == (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0)
    goto code_r0x0001805b907c;
    pUVar8 = Unity_Services_RemoteConfig_RemoteConfigService__get_appConfig
                       (pUVar7);
    if (pUVar8 == (Unity_Services_RemoteConfig_RuntimeConfig_o *)0x0) goto code_r0x0001805b9072;
    method_00 = (MethodInfo *)0x0;
    pSVar9 = Unity_Services_RemoteConfig_RuntimeConfig__GetJson
                       (pUVar8,_Str_DDay,_Str___);
    pSStackX_18 = pSVar9;
    bVar6 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                      (pSVar9);
    if (!bVar6) {
      if (pSVar9 != (System_String_o *)0x0) {
        if (3 < (pSVar9->fields)._stringLength) {
          provider = System_Globalization_CultureInfo__get_InvariantCulture();
          SStackX_10._dateData =
               (uint64_t)
               System_DateTime__Parse(pSVar9,(System_IFormatProvider_o *)provider)
          ;
          value = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_10)
          ;
          aSStack_58[0]._fNotNull = false;
          aSStack_58[0]._1_7_ = 0;
          aSStack_58[0]._value = 0;
          System_Nullable<DateTime>___ctor
                    ((System_Data_SqlTypes_SqlMoney_o *)aSStack_58,(int64_t)value.fields._dateData,
                     (int32_t)_Method_System_Nullable<DateTime>__ctor__,method_00);
          iVar5 = aSStack_58[0]._value;
          uVar3 = aSStack_58[0]._0_8_;
          uVar4 = aSStack_58[0]._0_8_;
          pRVar1 = RemoteConfigManager_TypeInfo->static_fields;
          aSStack_58[0]._fNotNull = SUB81(uVar3,0);
          aSStack_58[0]._1_7_ = SUB87(uVar3,1);
          (pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.hasValue = aSStack_58[0]._fNotNull;
          *(undefined7 *)&(pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.field_0x1 =
               aSStack_58[0]._1_7_;
          (pRVar1->_DoomsdayClockEndDate_k__BackingField).fields.value.fields._dateData = iVar5;
          aSStack_58[0]._0_8_ = uVar4;
        }
        goto code_r0x0001805b8c12;
      }
      goto code_r0x0001805b9077;
    }
code_r0x0001805b8c12:
    RemoteConfigManager__ResetTwitchData();
    pUVar7 = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
    if (pUVar7 == (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0)
    goto code_r0x0001805b9087;
    pUVar8 = Unity_Services_RemoteConfig_RemoteConfigService__get_appConfig
                       (pUVar7);
    if (pUVar8 == (Unity_Services_RemoteConfig_RuntimeConfig_o *)0x0) goto code_r0x0001805b9082;
    pSVar9 = Unity_Services_RemoteConfig_RuntimeConfig__GetJson
                       (pUVar8,_Str_Twitch,_Str___);
    pRVar12 = (RemoteConfig_JsonMappings_Twitch_JsonData_o *)
              Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                        (pSVar9,
                         _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<Twitch_JsonData>__);
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField = pRVar12;
    func_0x00018044ee10(&RemoteConfigManager_TypeInfo->static_fields->_TwitchContent_k__BackingField
                       );
    RemoteConfigManager__ResetVersionedData();
    pUVar7 = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
    if (pUVar7 == (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0)
    goto code_r0x0001805b9092;
    pUVar8 = Unity_Services_RemoteConfig_RemoteConfigService__get_appConfig
                       (pUVar7);
    if (pUVar8 != (Unity_Services_RemoteConfig_RuntimeConfig_o *)0x0) {
      pSVar9 = Unity_Services_RemoteConfig_RuntimeConfig__GetJson
                         (pUVar8,_Str_VersionedData,_Str___);
      pRVar13 = (RemoteConfig_JsonMappings_VersionedData_JsonData_o *)
                Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                          (pSVar9,
                           _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<VersionedData_JsonData>__
                          );
      if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(RemoteConfigManager_TypeInfo);
      }
      RemoteConfigManager_TypeInfo->static_fields->_VersionedData_k__BackingField = pRVar13;
      func_0x00018044ee10(&RemoteConfigManager_TypeInfo->static_fields->
                           _VersionedData_k__BackingField,pRVar13);
      return;
    }
  }
  FUN_18044fdc0();
code_r0x0001805b9092:
  FUN_18044fdc0();
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x5b9750


void RemoteConfigManager___ctor(RemoteConfigManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


// RVA 0x5b92d0


void RemoteConfigManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  TriggerWhenReadyEvent_o *__this;
  TriggerWhenReadyEvent_o **ppTVar3;
  ulonglong uVar4;
  bool bVar5;
  
  RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField = 0;
  RemoteConfigManager_TypeInfo->static_fields->_OriginOfContent_k__BackingField = 0;
  __this = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this);
  RemoteConfigManager_TypeInfo->static_fields->OnRemoteConfigReady = __this;
  ppTVar3 = &RemoteConfigManager_TypeInfo->static_fields->OnRemoteConfigReady;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppTVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppTVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


