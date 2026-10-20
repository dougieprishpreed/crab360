// RVA 0x8225e0


int32_t EIC_Analytics_UgsAnalytics__get_TelemetryState(MethodInfo *method)

{
  if (*(int *)&(EIC_Analytics_UgsAnalytics_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(EIC_Analytics_UgsAnalytics_TypeInfo);
  }
  return EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->__telemetryState;
}


// RVA 0x822690


void EIC_Analytics_UgsAnalytics__set_TelemetryState(int32_t value,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  Helpers_Events_Event_o *__this_00;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->__telemetryState != value) {
    EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->__telemetryState = value;
    __this_00 = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->AnalyticsStateChanged;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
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
      if ((__this_00->fields).super.m_IsInvoking == false) {
        (__this_00->fields).super.m_IsInvoking = true;
        if ((__this_00->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_00);
        }
        if ((__this_00->fields).super.m_CachedListeners !=
            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
          for (index = 0; index < iVar2; index = index + 1) {
            __this = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                     (__this_00->fields).super.m_CachedListeners;
            if (__this == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
            {
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      (&UStack_20,__this,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      );
            (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                      (__this_00,UStack_20.fields.displayName,
                       (__this_00->klass->vtable)._4_InvokeImpl.method);
          }
          if (((__this_00->fields).super.m_SingleCallListeners !=
               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
             (pSVar3 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size))
          {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            length = (pSVar3->fields)._size;
            (pSVar3->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
            }
            (__this_00->fields).super.m_AreListenersDirty = true;
          }
        }
        if ((__this_00->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_00);
        }
        (__this_00->fields).super.m_IsInvoking = false;
      }
      else {
        UnityEngine_Debug__LogWarning
                  (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
      }
      return;
    }
  }
  return;
}


// RVA 0x822400


bool EIC_Analytics_UgsAnalytics__get_IsOptInConsentRequired(MethodInfo *method)

{
  if (*(int *)&(EIC_Analytics_UgsAnalytics_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(EIC_Analytics_UgsAnalytics_TypeInfo);
  }
  return EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->_IsOptInConsentRequired_k__BackingField
  ;
}


// RVA 0x822630


void EIC_Analytics_UgsAnalytics__set_IsOptInConsentRequired(bool value,MethodInfo *method)

{
  if (*(int *)&(EIC_Analytics_UgsAnalytics_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(EIC_Analytics_UgsAnalytics_TypeInfo);
  }
  EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->_IsOptInConsentRequired_k__BackingField =
       value;
  return;
}


// RVA 0x822380


bool EIC_Analytics_UgsAnalytics__get_IsInitialized(MethodInfo *method)

{
  return EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->__telemetryState != 0;
}


// RVA 0x822450


System_String_o * EIC_Analytics_UgsAnalytics__get_TelemetryId(MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  Unity_Services_Analytics_IAnalyticsService_c *pUVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  Il2CppObject *arg0;
  System_String_o *pSVar7;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar8;
  ushort uVar9;
  int32_t aiStackX_10 [6];
  
  iVar2 = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->__telemetryState;
  if (iVar2 == 0) {
    return _Str__Telemetry_Uninitialized_;
  }
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      if (*(int *)&(EIC_Analytics_UgsAnalytics_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(EIC_Analytics_UgsAnalytics_TypeInfo);
      }
      aiStackX_10[0] = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->__telemetryState;
      arg0 = (Il2CppObject *)
             func_0x00018044ede0(EIC_Analytics_UgsAnalytics_ETelemetryState_TypeInfo,aiStackX_10);
      pSVar7 = System_String__Format(_Str__Telemetry_UnknownState__0__,arg0);
      return pSVar7;
    }
    return _Str__Telemetry_OptedOut_;
  }
  pUVar8 = Unity_Services_Analytics_AnalyticsService__get_Instance();
  if (pUVar8 == (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar5)();
    return pSVar7;
  }
  pUVar3 = pUVar8->klass;
  uVar1._0_1_ = (pUVar3->_2).rank;
  uVar1._1_1_ = (pUVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pUVar3->_1).interfaceOffsets;
    uVar9 = 0;
    do {
      if (pIVar4[uVar9].interfaceType ==
          (Il2CppClass *)Unity_Services_Analytics_IAnalyticsService_TypeInfo) {
        pVVar6 = pUVar3->vtable + (pIVar4[uVar9].offset + 2);
        goto LAB_180003653;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_18044cf50(pUVar8,Unity_Services_Analytics_IAnalyticsService_TypeInfo,2);
LAB_180003653:
                                          pSVar7 = (System_String_o *)(*pVVar6->methodPtr)(pUVar8,pVVar6->method);
  return pSVar7;
}


// RVA 0x821ce0


System_String_o * EIC_Analytics_UgsAnalytics__GetUnityServicesEnvironment(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  Helpers_CommandLineArguments_CommandLineArgumentData_o HStack_18;
  
  HStack_18.fields.Flag = (System_String_o *)0x0;
  HStack_18.fields.ArgumentsData = (System_String_array *)0x0;
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  bVar2 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                    (_Str__customTelemetryEnvironment,&HStack_18,false);
  if (bVar2) {
    if (HStack_18.fields.ArgumentsData == (System_String_array *)0x0) goto code_r0x000180821dad;
    if ((HStack_18.fields.ArgumentsData)->max_length != 0) {
      if ((int)(HStack_18.fields.ArgumentsData)->max_length == 0) {
code_r0x000180821da7:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pSVar3 = (System_String_o *)(*pcVar1)();
        return pSVar3;
      }
      bVar2 = System_String__IsNullOrWhiteSpace
                        ((HStack_18.fields.ArgumentsData)->m_Items[0]);
      if (!bVar2) {
        if (HStack_18.fields.ArgumentsData != (System_String_array *)0x0) {
          if ((int)(HStack_18.fields.ArgumentsData)->max_length == 0) goto code_r0x000180821da7;
          if ((HStack_18.fields.ArgumentsData)->m_Items[0] != (System_String_o *)0x0) {
            pSVar3 = System_String__Trim((HStack_18.fields.ArgumentsData)->m_Items[0]);
            return pSVar3;
          }
        }
code_r0x000180821dad:
        FUN_18044fdc0();
        pcVar1 = (code *)swi(3);
        pSVar3 = (System_String_o *)(*pcVar1)();
        return pSVar3;
      }
    }
  }
  return _Str_production;
}


// RVA 0x8221f0


void EIC_Analytics_UgsAnalytics__Start(EIC_Analytics_UgsAnalytics_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  System_Action_array *pSVar4;
  ulonglong uVar5;
  TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *pTVar6;
  System_Collections_Generic_List_Action__o *pSVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  SaveSystem_SaveManager_o *pSVar11;
  System_Action_o *pSVar12;
  System_Action_o **ppSVar13;
  uint uVar14;
  undefined8 unaff_RDI;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  
  pSVar11 = SaveSystem_SaveManager__get_Instance();
  if (pSVar11 == (SaveSystem_SaveManager_o *)0x0) {
code_r0x000180822291:
    /*NullRef*/ THROW();
    return;
  }
  pTVar6 = (pSVar11->fields).OnLoadedSaveData;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar6 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) goto code_r0x000180822291;
  if (cRam0000000184be36db == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Action>_Add__,pSVar12,
                  _Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_TriggerWhenReady__);
    cRam0000000184be36db = '\x01';
  }
  lVar16 = _Method_System_Collections_Generic_List<Action>_Add__;
  if (pTVar6 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) {
code_r0x000181401bc7:
    /*NullRef*/ THROW();
    return;
  }
  if ((pTVar6->fields).super._IsReady_k__BackingField != false) {
    if (pSVar12 != (System_Action_o *)0x0) {
                                              (**(code **)((longlong)&(pSVar12->fields).super.super + 8))
                (*(intptr_t *)((longlong)&(pSVar12->fields).super.super + 0x30),
                 *(intptr_t *)((longlong)&(pSVar12->fields).super.super + 0x18));
      return;
    }
    goto code_r0x000181401bc7;
  }
  pSVar7 = (pTVar6->fields)._callbacks;
  if (pSVar7 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x000181401bc7;
  piVar1 = &(pSVar7->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar4 = (pSVar7->fields)._items;
  if (pSVar4 == (System_Action_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar3 = (pSVar7->fields)._size;
  if (uVar3 < (uint)pSVar4->max_length) {
    (pSVar7->fields)._size = uVar3 + 1;
    if ((uint)pSVar4->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar4->m_Items[(int)uVar3] = pSVar12;
    ppSVar13 = pSVar4->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x70);
  pSVar4 = (pSVar7->fields)._items;
  if (pSVar4 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar7->fields)._size;
  uVar14 = uVar3 + 1;
  if ((int)pSVar4->max_length < (int)uVar14) {
    if (pSVar4->max_length == 0) {
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar4->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar14 <= (int)uVar10) {
      uVar14 = uVar10;
    }
    func_0x0001800324b0(pSVar7,uVar14,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0xf0),
                        lVar16,unaff_RDI);
  }
  pSVar4 = (pSVar7->fields)._items;
  (pSVar7->fields)._size = uVar3 + 1;
  if (pSVar4 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar4->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar4->m_Items[(int)uVar3] = pSVar12;
  ppSVar13 = pSVar4->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar15 = (ulonglong)((uint)((ulonglong)ppSVar13 >> 0x12) & 0x7fff);
    do {
      uVar5 = *(ulonglong *)(uVar15 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar15 * 8 + 0x184c42760);
      LOCK();
      bVar17 = uVar5 == *puVar2;
      if (bVar17) {
        *puVar2 = uVar5 | 1L << ((uint)((ulonglong)ppSVar13 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar17);
  }
  return;
}


// RVA 0x821eb0


void EIC_Analytics_UgsAnalytics__OnLoadedSaveData
               (EIC_Analytics_UgsAnalytics_o *__this,MethodInfo *method)

{
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_58;
  EIC_Analytics_UgsAnalytics__InitialiseAnalytics_d__21_Fields EStack_38;
  
  UnityEngine_Debug__Log
            (_Str__UgsAnalytics__SaveData_ready__InitialiseAnalytics__);
  if (cRam0000000184bdf356 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UgsAnalytics_<InitialiseAnalytics>d__21>__
                 );
    cRam0000000184bdf356 = '\x01';
  }
  EStack_38.__1__state = 0;
  EStack_38._4_4_ = 0;
  EStack_38.__t__builder.fields.m_synchronizationContext =
       (System_Threading_SynchronizationContext_o *)0x0;
  EStack_38.__t__builder.fields.m_coreState.fields.m_stateMachine =
       (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
  EStack_38.__t__builder.fields.m_coreState.fields.m_defaultContextAction = (System_Action_o *)0x0;
  EStack_38.__t__builder.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
  EStack_38.__u__1.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  pSVar1 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                     (&SStack_58);
  EStack_38.__t__builder.fields.m_synchronizationContext = (pSVar1->fields).m_synchronizationContext
  ;
  EStack_38.__t__builder.fields.m_coreState.fields.m_stateMachine =
       (pSVar1->fields).m_coreState.fields.m_stateMachine;
  EStack_38.__t__builder.fields.m_coreState.fields.m_defaultContextAction =
       (pSVar1->fields).m_coreState.fields.m_defaultContextAction;
  EStack_38.__t__builder.fields.m_task = (pSVar1->fields).m_task;
  func_0x00018044ee10(&EStack_38.__t__builder,0);
  EStack_38.__1__state = -1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<UgsAnalytics_<InitialiseAnalytics>d__21>
            (&EStack_38.__t__builder,
             (EIC_Analytics_UgsAnalytics__InitialiseAnalytics_d__21_o *)&EStack_38,
             _Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UgsAnalytics_<InitialiseAnalytics>d__21>__
            );
  return;
}


// RVA 0x821e30


void EIC_Analytics_UgsAnalytics__InitialiseAnalytics
               (EIC_Analytics_UgsAnalytics_o *__this,MethodInfo *method)

{
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_58;
  EIC_Analytics_UgsAnalytics__InitialiseAnalytics_d__21_Fields EStack_38;
  
  if (cRam0000000184bdf356 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UgsAnalytics_<InitialiseAnalytics>d__21>__
                 );
    cRam0000000184bdf356 = '\x01';
  }
  EStack_38.__1__state = 0;
  EStack_38._4_4_ = 0;
  EStack_38.__t__builder.fields.m_synchronizationContext =
       (System_Threading_SynchronizationContext_o *)0x0;
  EStack_38.__t__builder.fields.m_coreState.fields.m_stateMachine =
       (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
  EStack_38.__t__builder.fields.m_coreState.fields.m_defaultContextAction = (System_Action_o *)0x0;
  EStack_38.__t__builder.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
  EStack_38.__u__1.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  pSVar1 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                     (&SStack_58);
  EStack_38.__t__builder.fields.m_synchronizationContext = (pSVar1->fields).m_synchronizationContext
  ;
  EStack_38.__t__builder.fields.m_coreState.fields.m_stateMachine =
       (pSVar1->fields).m_coreState.fields.m_stateMachine;
  EStack_38.__t__builder.fields.m_coreState.fields.m_defaultContextAction =
       (pSVar1->fields).m_coreState.fields.m_defaultContextAction;
  EStack_38.__t__builder.fields.m_task = (pSVar1->fields).m_task;
  func_0x00018044ee10(&EStack_38.__t__builder,0);
  EStack_38.__1__state = -1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<UgsAnalytics_<InitialiseAnalytics>d__21>
            (&EStack_38.__t__builder,
             (EIC_Analytics_UgsAnalytics__InitialiseAnalytics_d__21_o *)&EStack_38,
             _Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UgsAnalytics_<InitialiseAnalytics>d__21>__
            );
  return;
}


// RVA 0x821dc0


void EIC_Analytics_UgsAnalytics__GiveConsent(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar3;
  System_String_o *pSVar4;
  UnityEngine_UnityConsent_ConsentState_Fields UStackX_10;
  
  bVar2 = EIC_Analytics_UgsAnalytics__get_IsInitialized();
  if (bVar2) {
    UStackX_10.AdsIntent = 0;
    UStackX_10.AnalyticsIntent = 0;
    Unity_Hierarchy_HierarchyNode___ctor
              ((UnityEngine_UnityConsent_ConsentState_o)&UStackX_10);
    UStackX_10.AnalyticsIntent = 1;
    UnityEngine_UnityConsent_EndUserConsent__SetConsentState
              ((UnityEngine_UnityConsent_ConsentState_o)UStackX_10);
    pUVar3 = Unity_Services_Analytics_AnalyticsService__get_Instance();
    if (pUVar3 != (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
      pSVar4 = (System_String_o *)
               FUN_180003600(2,Unity_Services_Analytics_IAnalyticsService_TypeInfo);
      pSVar4 = System_String__Concat
                         (_Str__UgsAnalytics__Consent_has_been_provided__The_SDK_is_now_col,pSVar4);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
      EIC_Analytics_UgsAnalytics__set_TelemetryState(1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x821ad0


void EIC_Analytics_UgsAnalytics__DoGiveConsent(MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar2;
  System_String_o *pSVar3;
  UnityEngine_UnityConsent_ConsentState_Fields UStackX_10;
  
  UStackX_10.AdsIntent = 0;
  UStackX_10.AnalyticsIntent = 0;
  Unity_Hierarchy_HierarchyNode___ctor
            ((UnityEngine_UnityConsent_ConsentState_o)&UStackX_10);
  UStackX_10.AnalyticsIntent = 1;
  UnityEngine_UnityConsent_EndUserConsent__SetConsentState
            ((UnityEngine_UnityConsent_ConsentState_o)UStackX_10);
  pUVar2 = Unity_Services_Analytics_AnalyticsService__get_Instance();
  if (pUVar2 != (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
    pSVar3 = (System_String_o *)FUN_180003600(2,Unity_Services_Analytics_IAnalyticsService_TypeInfo)
    ;
    pSVar3 = System_String__Concat
                       (_Str__UgsAnalytics__Consent_has_been_provided__The_SDK_is_now_col,pSVar3);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
    EIC_Analytics_UgsAnalytics__set_TelemetryState(1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x822180


void EIC_Analytics_UgsAnalytics__OptOut(MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UnityConsent_ConsentState_Fields UStackX_10;
  
  bVar1 = EIC_Analytics_UgsAnalytics__get_IsInitialized();
  if (bVar1) {
    UStackX_10.AdsIntent = 0;
    UStackX_10.AnalyticsIntent = 0;
    if (EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->__telemetryState == 1) {
      Unity_Hierarchy_HierarchyNode___ctor
                ((UnityEngine_UnityConsent_ConsentState_o)&UStackX_10);
      UStackX_10.AnalyticsIntent = 2;
      UnityEngine_UnityConsent_EndUserConsent__SetConsentState
                ((UnityEngine_UnityConsent_ConsentState_o)UStackX_10);
    }
    UnityEngine_Debug__Log
              (_Str__UgsAnalytics__Consent_has_not_been_provided__The_SDK_is_not);
    EIC_Analytics_UgsAnalytics__set_TelemetryState(2);
    return;
  }
  return;
}


// RVA 0x821bd0


void EIC_Analytics_UgsAnalytics__DoOptOut(MethodInfo *method)

{
  UnityEngine_UnityConsent_ConsentState_Fields UStackX_10;
  
  UStackX_10.AdsIntent = 0;
  UStackX_10.AnalyticsIntent = 0;
  if (EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->__telemetryState == 1) {
    Unity_Hierarchy_HierarchyNode___ctor
              ((UnityEngine_UnityConsent_ConsentState_o)&UStackX_10);
    UStackX_10.AnalyticsIntent = 2;
    UnityEngine_UnityConsent_EndUserConsent__SetConsentState
              ((UnityEngine_UnityConsent_ConsentState_o)UStackX_10);
  }
  UnityEngine_Debug__Log
            (_Str__UgsAnalytics__Consent_has_not_been_provided__The_SDK_is_not);
  EIC_Analytics_UgsAnalytics__set_TelemetryState(2);
  return;
}


// RVA 0x821f80


void EIC_Analytics_UgsAnalytics__OptInGiveConsent(MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_UsageHint__o *__this;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Action_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar8;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar9;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar10;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar11;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar12;
  System_IO_FileInfo_o *pSVar13;
  System_IO_FileInfo_o *pSVar14;
  undefined8 uVar15;
  System_Exception_o *__this_01;
  SaveSystem_SaveManager_o *__this_02;
  MethodInfo *method_00;
  undefined1 auStackX_18 [8];
  System_Nullable_bool__Fields aSStackX_20 [4];
  undefined1 auStack_a8 [16];
  MethodInfo *pMStack_98;
  undefined1 auStack_90 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_88;
  MethodInfo *pMStack_80;
  SaveSystem_CodexSaveDataSnapshot_o *pSStack_78;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSStack_70;
  SaveSystem_CoreSaveDataSnapshot_o *pSStack_68;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSStack_60;
  SaveSystem_CodexSaveDataSnapshot_o *pSStack_58;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSStack_50;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSStack_48;
  
  bVar5 = EIC_Analytics_UgsAnalytics__get_IsInitialized();
  if (!bVar5) {
    return;
  }
  EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->_IsOptInConsentRequired_k__BackingField =
       false;
  EIC_Analytics_UgsAnalytics__DoGiveConsent();
  GameSettings_Settings__set_SendingTelemetry(true);
  __this_02 = SaveSystem_SaveManager__get_Instance();
  if (__this_02 == (SaveSystem_SaveManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf0e4 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__);
    il2cpp_init_metadata(&SaveSystem_ISaveDataUser_TypeInfo);
    il2cpp_init_metadata(&Str__SaveManager__Not_all_save_data_saved_correctly);
    cRam0000000184bdf0e4 = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_80 = (MethodInfo *)0x0;
  bVar5 = UnityEngine_Application__get_isPlaying();
  if (!bVar5) {
    uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar15);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
    System_Exception___ctor(__this_01,pSVar7);
    uVar15 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
    FUN_18044fd80(__this_01,uVar15);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pSVar8 = (__this_02->fields)._CurrentCoreSaveData_k__BackingField;
  pSVar9 = (__this_02->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
  pSStack_78 = (__this_02->fields)._CurrentCodexSaveData_k__BackingField;
  pSVar11 = (__this_02->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
  pSStack_70 = (__this_02->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
  pSStack_68 = pSVar8;
  pSStack_60 = pSVar9;
  pSStack_58 = pSStack_78;
  pSStack_50 = pSVar11;
  pSStack_48 = pSStack_70;
  if ((pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
     ((pSVar8->fields).CanCollectTelemetry.fields.hasValue == false)) {
    bVar5 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
    if (bVar5) {
      bVar5 = UnityEngine_Application__get_isPlaying();
      if (bVar5) {
        bVar5 = BetterPrefs__GetBool
                          (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
        auStackX_18[0] = bVar5;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
        pSVar7 = System_String__Format
                           (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                            _Str_SaveManager,pIVar6);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
        aSStackX_20[0].hasValue = false;
        aSStackX_20[0].value = false;
        System_Nullable<bool>___ctor
                  ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar5,
                   _Method_System_Nullable<bool>__ctor__);
        (pSVar8->fields).CanCollectTelemetry.fields = aSStackX_20[0];
      }
    }
  }
  if (cRam0000000184bdf0fb == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                 );
    cRam0000000184bdf0fb = '\x01';
  }
  if ((pSVar9 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
     (__this = (System_Collections_Generic_List_UsageHint__o *)(pSVar9->fields).ContextualDeathTips,
     __this != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
    iVar1 = this->_size;
    method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
    while (iVar1 = iVar1 + -1,
          _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
          -1 < iVar1) {
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this,iVar1,
                          _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                         );
      if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
      method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
      if (*(int *)&pIVar6[1].klass == 0) {
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (__this,iVar1,
                   _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                  );
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
      }
    }
    __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                (__this_02->fields)._saveDataListeners;
    if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
      System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_00,
                 (MethodInfo_1BF65C0 *)method_00);
      auStack_90 = (undefined1  [8])auStack_a8._0_8_;
      pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
      pMStack_80 = pMStack_98;
      auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
      while (bVar5 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90,
                                _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                               ), bVar5) {
        method_00 = pMStack_80;
        if (pMStack_80 != (MethodInfo *)0x0) {
          FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                 _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                 method_00);
      pSVar12 = pSStack_70;
      pSVar10 = pSStack_78;
      if (pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        (pSVar8->fields).super.SaveDataVersion = 1;
        (pSVar9->fields).super.SaveDataVersion = 1;
        if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
            ((pSStack_78->fields).super.SaveDataVersion = 1,
            pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
           ((pSVar11->fields).super.super.SaveDataVersion = 1,
           pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
          (pSStack_70->fields).super.super.SaveDataVersion = 1;
          pSVar8 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar8);
          (__this_02->fields)._LastKnownCoreSavedData_k__BackingField = pSVar8;
          func_0x00018044ee10(&(__this_02->fields)._LastKnownCoreSavedData_k__BackingField);
          pSVar9 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone(pSVar9);
          (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar9;
          func_0x00018044ee10(&(__this_02->fields).
                               _LastKnownContextualDeathTipsSaveData_k__BackingField);
          pSVar10 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar10);
          (__this_02->fields)._LastKnownCodexSaveData_k__BackingField = pSVar10;
          func_0x00018044ee10(&(__this_02->fields)._LastKnownCodexSaveData_k__BackingField);
          pSVar11 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar11);
          (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField = pSVar11;
          func_0x00018044ee10(&(__this_02->fields).
                               _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
          pSVar12 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar12);
          (__this_02->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField = pSVar12;
          func_0x00018044ee10(&(__this_02->fields).
                               _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,pSVar12);
          bVar5 = SaveSystem_SaveManager__SaveToDisk
                            (__this_02,(__this_02->fields)._LastKnownCoreSavedData_k__BackingField,
                             (__this_02->fields)._currentSaveSlot,false);
          pSVar9 = (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
          iVar1 = (__this_02->fields)._currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
          bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar9,iVar1,pSVar13,
                             pSVar14,false);
          if (bVar4) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedContextualDeathTipsData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code,
                         (pSVar2->fields).super.super.method);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
            bVar5 = false;
          }
          pSVar10 = (__this_02->fields)._LastKnownCodexSaveData_k__BackingField;
          iVar1 = (__this_02->fields)._currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
          bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar10,iVar1,pSVar13,
                             pSVar14,false);
          if (bVar4) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
            bVar5 = false;
          }
          pSVar11 = (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
          if (pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
            if ((pSVar11->fields).super.super._IsDirty_k__BackingField != false) {
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,0,1);
              pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,1,1);
              bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar11,iVar1,pSVar13,
                                 pSVar14,false);
              if (bVar4) {
                pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedLastRunCreatureCreationsData;
                if (pSVar2 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar2->fields).super.super.invoke_impl)
                            ((pSVar2->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar5 = false;
              }
            }
            pSVar12 = (__this_02->fields).
                      _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
            if (pSVar12 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
              if ((pSVar12->fields).super.super._IsDirty_k__BackingField != false) {
                iVar1 = (__this_02->fields)._currentSaveSlot;
                pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,0,1)
                ;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,1,1)
                ;
                bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar13
                                   ,pSVar14,false);
                if (bVar4) {
                  pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                           OnSavedFavouriteCreaturesCreationsData;
                  if (pSVar2 != (System_Action_o *)0x0) {
                    (*(code *)(pSVar2->fields).super.super.invoke_impl)
                              ((pSVar2->fields).super.super.method_code);
                  }
                }
                else {
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                  bVar5 = false;
                }
              }
              if (bVar5 == false) {
                UnityEngine_Debug__LogError
                          (_Str__SaveManager__Not_all_save_data_saved_correctly);
              }
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001807e861c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x822080


void EIC_Analytics_UgsAnalytics__OptInRefuseConsent(MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_UsageHint__o *__this;
  System_Collections_Generic_HashSet_ulong__o *__this_00;
  System_Action_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar8;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSVar9;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar10;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar11;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSVar12;
  System_IO_FileInfo_o *pSVar13;
  System_IO_FileInfo_o *pSVar14;
  undefined8 uVar15;
  System_Exception_o *__this_01;
  SaveSystem_SaveManager_o *__this_02;
  MethodInfo *method_00;
  undefined1 auStackX_18 [8];
  System_Nullable_bool__Fields aSStackX_20 [4];
  undefined1 auStack_a8 [16];
  MethodInfo *pMStack_98;
  undefined1 auStack_90 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_88;
  MethodInfo *pMStack_80;
  SaveSystem_CodexSaveDataSnapshot_o *pSStack_78;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSStack_70;
  SaveSystem_CoreSaveDataSnapshot_o *pSStack_68;
  SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *pSStack_60;
  SaveSystem_CodexSaveDataSnapshot_o *pSStack_58;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSStack_50;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *pSStack_48;
  
  bVar5 = EIC_Analytics_UgsAnalytics__get_IsInitialized();
  if (!bVar5) {
    return;
  }
  EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->_IsOptInConsentRequired_k__BackingField =
       false;
  EIC_Analytics_UgsAnalytics__DoOptOut();
  GameSettings_Settings__set_SendingTelemetry(false);
  __this_02 = SaveSystem_SaveManager__get_Instance();
  if (__this_02 == (SaveSystem_SaveManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf0e4 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__);
    il2cpp_init_metadata(&SaveSystem_ISaveDataUser_TypeInfo);
    il2cpp_init_metadata(&Str__SaveManager__Not_all_save_data_saved_correctly);
    cRam0000000184bdf0e4 = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_80 = (MethodInfo *)0x0;
  bVar5 = UnityEngine_Application__get_isPlaying();
  if (!bVar5) {
    uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar15);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_Trying_to_Save_while_game_is_not_playing);
    System_Exception___ctor(__this_01,pSVar7);
    uVar15 = func_0x00018044faf0(&Method_SaveSystem_SaveManager_Save__);
    FUN_18044fd80(__this_01,uVar15);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pSVar8 = (__this_02->fields)._CurrentCoreSaveData_k__BackingField;
  pSVar9 = (__this_02->fields)._CurrentContextualDeathTipsSaveData_k__BackingField;
  pSStack_78 = (__this_02->fields)._CurrentCodexSaveData_k__BackingField;
  pSVar11 = (__this_02->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
  pSStack_70 = (__this_02->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
  pSStack_68 = pSVar8;
  pSStack_60 = pSVar9;
  pSStack_58 = pSStack_78;
  pSStack_50 = pSVar11;
  pSStack_48 = pSStack_70;
  if ((pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
     ((pSVar8->fields).CanCollectTelemetry.fields.hasValue == false)) {
    bVar5 = BetterPrefs__HasKey(_Str_EIC_PrefsAnalytics_DataCollection);
    if (bVar5) {
      bVar5 = UnityEngine_Application__get_isPlaying();
      if (bVar5) {
        bVar5 = BetterPrefs__GetBool
                          (_Str_EIC_PrefsAnalytics_DataCollection,false,true);
        auStackX_18[0] = bVar5;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
        pSVar7 = System_String__Format
                           (_Str___0___Discovered_data_collection_was_set_in_PlayerPrefs__to_,
                            _Str_SaveManager,pIVar6);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
        aSStackX_20[0].hasValue = false;
        aSStackX_20[0].value = false;
        System_Nullable<bool>___ctor
                  ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_20,0),bVar5,
                   _Method_System_Nullable<bool>__ctor__);
        (pSVar8->fields).CanCollectTelemetry.fields = aSStackX_20[0];
      }
    }
  }
  if (cRam0000000184bdf0fb == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                 );
    cRam0000000184bdf0fb = '\x01';
  }
  if ((pSVar9 != (SaveSystem_ContextualDeathTipsSaveDataSnapshot_o *)0x0) &&
     (__this = (System_Collections_Generic_List_UsageHint__o *)(pSVar9->fields).ContextualDeathTips,
     __this != (System_Collections_Generic_List_UsageHint__o *)0x0)) {
    iVar1 = this->_size;
    method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
    while (iVar1 = iVar1 + -1,
          _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__ = method_00,
          -1 < iVar1) {
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this,iVar1,
                          _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_get_Item__
                         );
      if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001807e861c;
      method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
      if (*(int *)&pIVar6[1].klass == 0) {
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (__this,iVar1,
                   _Method_System_Collections_Generic_List<ContextualDeathTipSaveDataEntry>_RemoveAt__
                  );
        method_00 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_GetEnumerator__;
      }
    }
    __this_00 = (System_Collections_Generic_HashSet_ulong__o *)
                (__this_02->fields)._saveDataListeners;
    if (__this_00 != (System_Collections_Generic_HashSet_ulong__o *)0x0) {
      System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,__this_00,
                 (MethodInfo_1BF65C0 *)method_00);
      auStack_90 = (undefined1  [8])auStack_a8._0_8_;
      pSStack_88 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8._8_8_;
      pMStack_80 = pMStack_98;
      auStack_a8._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_a8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
      while (bVar5 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90,
                                _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_MoveNext__
                               ), bVar5) {
        method_00 = pMStack_80;
        if (pMStack_80 != (MethodInfo *)0x0) {
          FUN_1800043c0(0,SaveSystem_ISaveDataUser_TypeInfo);
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                 _Method_System_Collections_Generic_HashSet_Enumerator<ISaveDataUser>_Dispose__,
                 method_00);
      pSVar12 = pSStack_70;
      pSVar10 = pSStack_78;
      if (pSVar8 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        (pSVar8->fields).super.SaveDataVersion = 1;
        (pSVar9->fields).super.SaveDataVersion = 1;
        if (((pSStack_78 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) &&
            ((pSStack_78->fields).super.SaveDataVersion = 1,
            pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) &&
           ((pSVar11->fields).super.super.SaveDataVersion = 1,
           pSStack_70 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
          (pSStack_70->fields).super.super.SaveDataVersion = 1;
          pSVar8 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar8);
          (__this_02->fields)._LastKnownCoreSavedData_k__BackingField = pSVar8;
          func_0x00018044ee10(&(__this_02->fields)._LastKnownCoreSavedData_k__BackingField);
          pSVar9 = SaveSystem_ContextualDeathTipsSaveDataSnapshot__Clone(pSVar9);
          (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField = pSVar9;
          func_0x00018044ee10(&(__this_02->fields).
                               _LastKnownContextualDeathTipsSaveData_k__BackingField);
          pSVar10 = SaveSystem_CodexSaveDataSnapshot__Clone(pSVar10);
          (__this_02->fields)._LastKnownCodexSaveData_k__BackingField = pSVar10;
          func_0x00018044ee10(&(__this_02->fields)._LastKnownCodexSaveData_k__BackingField);
          pSVar11 = SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar11);
          (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField = pSVar11;
          func_0x00018044ee10(&(__this_02->fields).
                               _LastKnownLastRunsCreatureCreationsSaveData_k__BackingField);
          pSVar12 = SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot__Clone
                              (pSVar12);
          (__this_02->fields)._LastKnownFavouritesCreatureCaptureSaveData_k__BackingField = pSVar12;
          func_0x00018044ee10(&(__this_02->fields).
                               _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField,pSVar12);
          bVar5 = SaveSystem_SaveManager__SaveToDisk
                            (__this_02,(__this_02->fields)._LastKnownCoreSavedData_k__BackingField,
                             (__this_02->fields)._currentSaveSlot,false);
          pSVar9 = (__this_02->fields)._LastKnownContextualDeathTipsSaveData_k__BackingField;
          iVar1 = (__this_02->fields)._currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(1,iVar1,1,1);
          bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar9,iVar1,pSVar13,
                             pSVar14,false);
          if (bVar4) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedContextualDeathTipsData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code,
                         (pSVar2->fields).super.super.method);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
            bVar5 = false;
          }
          pSVar10 = (__this_02->fields)._LastKnownCodexSaveData_k__BackingField;
          iVar1 = (__this_02->fields)._currentSaveSlot;
          pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,0,1);
          pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(2,iVar1,1,1);
          bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                            (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar10,iVar1,pSVar13,
                             pSVar14,false);
          if (bVar4) {
            pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->OnSavedCodexData;
            if (pSVar2 != (System_Action_o *)0x0) {
              (*(code *)(pSVar2->fields).super.super.invoke_impl)
                        ((pSVar2->fields).super.super.method_code);
            }
          }
          else {
            SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
            bVar5 = false;
          }
          pSVar11 = (__this_02->fields)._LastKnownLastRunsCreatureCreationsSaveData_k__BackingField;
          if (pSVar11 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) {
            if ((pSVar11->fields).super.super._IsDirty_k__BackingField != false) {
              iVar1 = (__this_02->fields)._currentSaveSlot;
              pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,0,1);
              pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(3,iVar1,1,1);
              bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar11,iVar1,pSVar13,
                                 pSVar14,false);
              if (bVar4) {
                pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                         OnSavedLastRunCreatureCreationsData;
                if (pSVar2 != (System_Action_o *)0x0) {
                  (*(code *)(pSVar2->fields).super.super.invoke_impl)
                            ((pSVar2->fields).super.super.method_code);
                }
              }
              else {
                SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                bVar5 = false;
              }
            }
            pSVar12 = (__this_02->fields).
                      _LastKnownFavouritesCreatureCaptureSaveData_k__BackingField;
            if (pSVar12 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0) {
              if ((pSVar12->fields).super.super._IsDirty_k__BackingField != false) {
                iVar1 = (__this_02->fields)._currentSaveSlot;
                pSVar13 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,0,1)
                ;
                pSVar14 = SaveSystem_SaveManager__GetSaveDataFilePath(4,iVar1,1,1)
                ;
                bVar4 = SaveSystem_SaveManager__SaveToDiskWithBackup
                                  (__this_02,(SaveSystem_ASaveDataSnapshot_o *)pSVar12,iVar1,pSVar13
                                   ,pSVar14,false);
                if (bVar4) {
                  pSVar2 = SaveSystem_SaveManager_TypeInfo->static_fields->
                           OnSavedFavouriteCreaturesCreationsData;
                  if (pSVar2 != (System_Action_o *)0x0) {
                    (*(code *)(pSVar2->fields).super.super.invoke_impl)
                              ((pSVar2->fields).super.super.method_code);
                  }
                }
                else {
                  SaveSystem_SaveManager__ShowFailedToSaveNotification(__this_02);
                  bVar5 = false;
                }
              }
              if (bVar5 == false) {
                UnityEngine_Debug__LogError
                          (_Str__SaveManager__Not_all_save_data_saved_correctly);
              }
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001807e861c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8222a0


void EIC_Analytics_UgsAnalytics___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  EIC_Analytics_UgsAnalytics_StaticFields *pEVar3;
  TriggerWhenReadyEvent_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this);
  EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->AnalyticsInitialized = __this;
  pEVar3 = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pEVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pEVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


