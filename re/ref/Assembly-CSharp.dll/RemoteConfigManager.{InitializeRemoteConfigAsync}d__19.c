// RVA 0x5d9990


void RemoteConfigManager_<InitializeRemoteConfigAsync>d__19__MoveNext
               (RemoteConfigManager__InitializeRemoteConfigAsync_d__19_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  Unity_Services_Authentication_IAuthenticationService_c *pUVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  System_String_o *environmentName;
  System_String_o *id;
  Unity_Services_Core_InitializationOptions_o *pUVar8;
  System_Threading_Tasks_Task_o *__this_00;
  Unity_Services_Authentication_IAuthenticationService_o *pUVar9;
  VirtualInvokeData *pVVar10;
  UnityEngine_ParticleSystem_o *__this_01;
  ushort uVar11;
  System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
  SStackX_18;
  
  if (cRam0000000184bddae0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__RemoteConfigManager_<InitializeRemoteConfigAsync>d__19>__
                 );
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    il2cpp_init_metadata(&Unity_Services_Authentication_IAuthenticationService_TypeInfo);
    il2cpp_init_metadata(&Unity_Services_Core_InitializationOptions_TypeInfo);
    il2cpp_init_metadata(&EIC_Analytics_UgsAnalytics_TypeInfo);
    il2cpp_init_metadata(&Unity_Services_Core_UnityServices_TypeInfo);
    cRam0000000184bddae0 = '\x01';
  }
  SStackX_18.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
  iVar2 = this->__1__state;
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      environmentName = EIC_Analytics_UgsAnalytics__GetUnityServicesEnvironment();
      id = EIC_Analytics_UgsAnalytics__get_TelemetryId();
      pUVar8 = (Unity_Services_Core_InitializationOptions_o *)
               func_0x00018044fd60(Unity_Services_Core_InitializationOptions_TypeInfo);
      Unity_Services_Core_InitializationOptions___ctor(pUVar8);
      pUVar8 = Unity_Services_Core_Environments_EnvironmentsOptionsExtensions__SetEnvironmentName
                         (pUVar8,environmentName);
      pUVar8 = Unity_Services_Core_Analytics_AnalyticsOptionsExtensions__SetAnalyticsUserId
                         (pUVar8,id);
      __this_00 = Unity_Services_Core_UnityServices__InitializeAsync(pUVar8);
      if (__this_00 == (System_Threading_Tasks_Task_o *)0x0) goto code_r0x0001805d9d10;
      SStackX_18.fields.m_task =
           (System_Threading_Tasks_Task_TResult__o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)__this_00);
      bVar7 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                        (&SStackX_18,(MethodInfo_133E8B0 *)0x0);
      if (!bVar7) {
        this->__1__state = 0;
        this->__u__1.fields.m_task =
             (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
        func_0x00018044ee10(&this->__u__1,0);
        if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__CoreDiagnostics_<SendCoreDiagnosticsAsync>d__24>
                  (&this->__t__builder,
                   (System_Runtime_CompilerServices_TaskAwaiter_o *)&SStackX_18,__this,
                   _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__RemoteConfigManager_<InitializeRemoteConfigAsync>d__19>__
                  );
        return;
      }
      goto code_r0x0001805d9af1;
    }
    SStackX_18.fields.m_task =
         (System_Threading_Tasks_Task_TResult__o *)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
code_r0x0001805d9bbc:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_18);
code_r0x0001805d9bc9:
    this->__1__state = -2;
    if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60();
    }
    System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult
              (&this->__t__builder);
    return;
  }
  SStackX_18.fields.m_task =
       (System_Threading_Tasks_Task_TResult__o *)this->__u__1.fields.m_task;
  this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
  this->__1__state = -1;
code_r0x0001805d9af1:
  System_Runtime_CompilerServices_TaskAwaiter__GetResult
            ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
             &SStackX_18);
  pUVar9 = Unity_Services_Authentication_AuthenticationService__get_Instance();
  if (pUVar9 != (Unity_Services_Authentication_IAuthenticationService_o *)0x0) {
    cVar6 = FUN_180003600(0xc,Unity_Services_Authentication_IAuthenticationService_TypeInfo,pUVar9);
    if (cVar6 != '\0') goto code_r0x0001805d9bc9;
    pUVar9 = Unity_Services_Authentication_AuthenticationService__get_Instance();
    if (pUVar9 != (Unity_Services_Authentication_IAuthenticationService_o *)0x0) {
      pUVar3 = pUVar9->klass;
      uVar1._0_1_ = (pUVar3->_2).rank;
      uVar1._1_1_ = (pUVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        uVar11 = 0;
        pIVar4 = (pUVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar11].interfaceType ==
              (Il2CppClass *)Unity_Services_Authentication_IAuthenticationService_TypeInfo) {
            pVVar10 = pUVar3->vtable + (pIVar4[uVar11].offset + 0x17);
            goto code_r0x0001805d9b89;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar1);
      }
      pVVar10 = (VirtualInvokeData *)
                FUN_18044cf50(pUVar9,Unity_Services_Authentication_IAuthenticationService_TypeInfo,
                              0x17);
code_r0x0001805d9b89:
      __this_01 = (UnityEngine_ParticleSystem_o *)(*pVVar10->methodPtr)(pUVar9,0,pVVar10->method);
      if (__this_01 != (UnityEngine_ParticleSystem_o *)0x0) {
        SStackX_18.fields.m_task =
             (System_Threading_Tasks_Task_TResult__o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI(__this_01);
        bVar7 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                          (&SStackX_18,(MethodInfo_133E8B0 *)0x0);
        if (!bVar7) {
          this->__1__state = 1;
          this->__u__1.fields.m_task =
               (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
          func_0x00018044ee10(&this->__u__1,0);
          if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60();
          }
          System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__CoreDiagnostics_<SendCoreDiagnosticsAsync>d__24>
                    (&this->__t__builder,
                     (System_Runtime_CompilerServices_TaskAwaiter_o *)&SStackX_18,__this,
                     _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__RemoteConfigManager_<InitializeRemoteConfigAsync>d__19>__
                    );
          return;
        }
        goto code_r0x0001805d9bbc;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001805d9d10:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d9d20


void RemoteConfigManager_<InitializeRemoteConfigAsync>d__19__SetStateMachine
               (RemoteConfigManager__InitializeRemoteConfigAsync_d__19_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder_o *pSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_ArgumentNullException_o *__this_00;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_InvalidOperationException_o *__this_01;
  ulonglong uVar7;
  bool bVar8;
  
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60();
  }
  pSVar1 = &this->__t__builder;
  if (cRam0000000184be7d1d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<VoidTaskResult>_SetStateMachine__
                  ,stateMachine,0);
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<VoidTaskResult>_TypeInfo);
    cRam0000000184be7d1d = '\x01';
  }
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<VoidTaskResult>_TypeInfo->_2)
               .field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if (stateMachine == (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0) {
    uVar6 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar6);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_stateMachine);
    System_ArgumentNullException___ctor(__this_00,pSVar5);
    uVar6 = func_0x00018044faf0(&
                                Method_System_Runtime_CompilerServices_AsyncMethodBuilderCore_SetStateMachine__
                               );
    FUN_18044fd80(__this_00,uVar6);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((pSVar1->fields).m_builder.fields.m_coreState.fields.m_stateMachine !=
      (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0) {
    thing = (Unity_Collections_NativeText_ReadOnly_o *)
            func_0x00018044faf0(&Str_The_builder_was_not_properly_initialized_);
    pSVar5 = (System_String_o *)
             World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0);
    uVar6 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
    __this_01 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar6);
    System_InvalidOperationException___ctor(__this_01,pSVar5);
    uVar6 = func_0x00018044faf0(&
                                Method_System_Runtime_CompilerServices_AsyncMethodBuilderCore_SetStateMachine__
                               );
    FUN_18044fd80(__this_01,uVar6);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  (pSVar1->fields).m_builder.fields.m_coreState.fields.m_stateMachine = stateMachine;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)pSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)pSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


