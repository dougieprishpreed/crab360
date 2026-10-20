// RVA 0x5d96b0


void RemoteConfigManager_<DoInitializeFetching>d__17__MoveNext
               (RemoteConfigManager__DoInitializeFetching_d__17_o *__this,MethodInfo *method)

{
  RemoteConfigManager_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Threading_Tasks_Task_o *__this_01;
  Unity_Services_RemoteConfig_RemoteConfigService_o *__this_02;
  System_Action_ConfigResponse__o *value;
  System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
  SStackX_18;
  
  if (cRam0000000184bddade == '\0') {
    il2cpp_init_metadata(&System_Action<ConfigResponse>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__RemoteConfigManager_<DoInitializeFetching>d__17>__
                 );
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    il2cpp_init_metadata(&Method_RemoteConfigManager_ApplyRemoteSettings__);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bddade = '\x01';
  }
  SStackX_18.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
  __this_00 = this->__4__this;
  if (this->__1__state == 0) {
    SStackX_18.fields.m_task =
         (System_Threading_Tasks_Task_TResult__o *)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
code_r0x0001805d978f:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_18);
  }
  else {
    bVar2 = Unity_Services_RemoteConfig_Utilities__CheckForInternetConnection();
    if (bVar2) {
      if (__this_00 != (RemoteConfigManager_o *)0x0) {
        __this_01 = RemoteConfigManager__InitializeRemoteConfigAsync(__this_00);
        if (__this_01 != (System_Threading_Tasks_Task_o *)0x0) {
          SStackX_18.fields.m_task =
               (System_Threading_Tasks_Task_TResult__o *)
               UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                         ((UnityEngine_ParticleSystem_o *)__this_01);
          bVar2 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                            (&SStackX_18,(MethodInfo_133E8B0 *)0x0);
          if (!bVar2) {
            this->__1__state = 0;
            this->__u__1.fields.m_task =
                 (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
            func_0x00018044ee10(&this->__u__1,0);
            if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60();
            }
            System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__AuthenticationServiceInternal_<DeleteAccountAsync>d__121>
                      (&this->__t__builder,
                       (System_Runtime_CompilerServices_TaskAwaiter_o *)&SStackX_18,
                       (Unity_Services_Core_Internal_UnityServicesInternal__EnableInitializationAsync_d__36_o
                        *)__this,
                       _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__RemoteConfigManager_<DoInitializeFetching>d__17>__
                      );
            return;
          }
          goto code_r0x0001805d978f;
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
      goto code_r0x0001805d9923;
    }
  }
  __this_02 = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
  value = (System_Action_ConfigResponse__o *)
          func_0x00018044fd60(System_Action<ConfigResponse>_TypeInfo);
  System_Action<AsyncOperationHandle<LocalizedDatabase_TableEntryResult<object__object>>>___ctor();
  if (__this_02 != (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0) {
    Unity_Services_RemoteConfig_RemoteConfigService__add_FetchCompleted
              (__this_02,value);
    RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField = 1;
    RemoteConfigManager__RefreshRemoteContent();
    this->__1__state = -2;
    if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60();
    }
    System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult
              (&this->__t__builder);
    return;
  }
code_r0x0001805d9923:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d9930


void RemoteConfigManager_<DoInitializeFetching>d__17__SetStateMachine
               (RemoteConfigManager__DoInitializeFetching_d__17_o *__this,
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


