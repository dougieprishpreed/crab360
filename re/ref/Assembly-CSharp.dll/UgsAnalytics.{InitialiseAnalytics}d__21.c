// RVA 0x8211a0


void EIC_Analytics_UgsAnalytics_<InitialiseAnalytics>d__21__MoveNext
               (EIC_Analytics_UgsAnalytics__InitialiseAnalytics_d__21_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  System_String_o *__this_00;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  int8_t iVar5;
  int32_t iVar6;
  Unity_Services_Core_InitializationOptions_o *__this_01;
  System_String_o *pSVar7;
  System_Threading_Tasks_Task_o *__this_02;
  SaveSystem_SaveManager_o *pSVar8;
  System_Globalization_RegionInfo_o *pSVar9;
  longlong lVar10;
  uint uVar11;
  Unity_Services_Core_InitializationOptions_o *pUVar12;
  int iStackX_18;
  System_Runtime_CompilerServices_TaskAwaiter_o SStackX_20;
  Helpers_CommandLineArguments_CommandLineArgumentData_o aHStack_88 [2];
  undefined4 uStack_68;
  EIC_Analytics_UgsAnalytics__InitialiseAnalytics_d__21_o *pEStack_60;
  
  pEStack_60 = __this;
  if (cRam0000000184bdf35e == '\0') {
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__UgsAnalytics_<InitialiseAnalytics>d__21>__
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Unity_Services_Core_InitializationOptions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<bool>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<bool>_get_Value__);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    il2cpp_init_metadata(&string___TypeInfo);
    il2cpp_init_metadata(&EIC_Analytics_UgsAnalytics_TypeInfo);
    il2cpp_init_metadata(&Unity_Services_Core_UnityServices_TypeInfo);
    il2cpp_init_metadata(&Str__UgsAnalytics__Initially_opting_in);
    il2cpp_init_metadata(&Str__UgsAnalytics__Need_to_check_for_consent);
    il2cpp_init_metadata(&Str_CHN);
    il2cpp_init_metadata(&Str_HKG);
    il2cpp_init_metadata(&Str_TWN);
    cRam0000000184bdf35e = '\x01';
  }
  pUVar12 = (Unity_Services_Core_InitializationOptions_o *)0x0;
  SStackX_20.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  uStack_68 = 0;
  iStackX_18 = this->__1__state;
  __this_01 = pUVar12;
  if (iStackX_18 == 0) {
code_r0x0001808213ea:
    aHStack_88[0].fields.Flag = (System_String_o *)0x0;
    aHStack_88[0].fields.ArgumentsData = (System_String_array *)&iStackX_18;
    if (iStackX_18 == 0) {
      SStackX_20.fields.m_task =
           (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task
      ;
      this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
      iStackX_18 = -1;
      this->__1__state = -1;
code_r0x00018082147d:
      System_Runtime_CompilerServices_TaskAwaiter__GetResult
                ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
                 &SStackX_20);
      pSVar8 = SaveSystem_SaveManager__get_Instance();
      if (pSVar8 != (SaveSystem_SaveManager_o *)0x0) {
        pSVar1 = (pSVar8->fields)._CurrentCoreSaveData_k__BackingField;
        if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
          if ((pSVar1->fields).CanCollectTelemetry.fields.hasValue == false) {
            pSVar9 = System_Globalization_RegionInfo__get_CurrentRegion();
            if (pSVar9 == (System_Globalization_RegionInfo_o *)0x0) goto code_r0x000180821895;
            pSVar7 = (System_String_o *)
                     (*(pSVar9->klass->vtable)._14_get_ThreeLetterISORegionName.methodPtr)
                               (pSVar9,(pSVar9->klass->vtable)._14_get_ThreeLetterISORegionName.
                                       method);
            lVar10 = func_0x00018044ee90(string___TypeInfo,3);
            if (lVar10 == 0) goto code_r0x000180821890;
            if (*(int *)(lVar10 + 0x18) == 0) goto code_r0x000180821872;
            *(undefined8 *)(lVar10 + 0x20) = _Str_CHN;
            func_0x00018044ee10(lVar10 + 0x20);
            if (*(uint *)(lVar10 + 0x18) < 2) goto code_r0x000180821877;
            *(undefined8 *)(lVar10 + 0x28) = _Str_TWN;
            func_0x00018044ee10(lVar10 + 0x28);
            if (*(uint *)(lVar10 + 0x18) < 3) goto code_r0x00018082187c;
            *(undefined8 *)(lVar10 + 0x30) = _Str_HKG;
            func_0x00018044ee10(lVar10 + 0x30);
            while( true ) {
              uVar11 = (uint)pUVar12;
              if ((int)*(uint *)(lVar10 + 0x18) <= (int)uVar11) break;
              if (*(uint *)(lVar10 + 0x18) <= uVar11) goto code_r0x000180821881;
              __this_00 = *(System_String_o **)(lVar10 + 0x20 + (longlong)(int)uVar11 * 8);
              if (__this_00 == (System_String_o *)0x0) goto code_r0x000180821886;
              bVar4 = System_String__Contains(__this_00,pSVar7,3);
              if (bVar4) goto code_r0x000180821636;
              pUVar12 = (Unity_Services_Core_InitializationOptions_o *)(ulonglong)(uVar11 + 1);
            }
            iVar6 = UnityEngine_Application__get_systemLanguage();
            if ((iVar6 - 0x28U < 2) || (iVar6 == 6)) {
code_r0x000180821636:
              UnityEngine_Debug__Log
                        (_Str__UgsAnalytics__Need_to_check_for_consent);
              FUN_18080afb0();
              EIC_Analytics_UgsAnalytics__DoOptOut();
            }
            else {
              UnityEngine_Debug__Log(_Str__UgsAnalytics__Initially_opting_in);
              EIC_Analytics_UgsAnalytics__DoGiveConsent();
              GameSettings_Settings__set_SendingTelemetry(true);
              pSVar8 = SaveSystem_SaveManager__get_Instance();
              if (pSVar8 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x00018082188b;
              SaveSystem_SaveManager__Save(pSVar8);
            }
          }
          else {
            iVar5 = System_Nullable<bool>__get_Value
                              ((System_Nullable_sbyte__o)((short)pSVar1 + 0x28),
                               _Method_System_Nullable<bool>_get_Value__);
            if (iVar5 == 0) {
              EIC_Analytics_UgsAnalytics__DoOptOut();
            }
            else {
              EIC_Analytics_UgsAnalytics__DoGiveConsent();
            }
          }
          if (-1 < iStackX_18) {
code_r0x0001808217fa:
            (pEStack_60->fields).__1__state = -2;
            System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult
                      (&this->__t__builder);
            return;
          }
          if (*(int *)&(EIC_Analytics_UgsAnalytics_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(EIC_Analytics_UgsAnalytics_TypeInfo);
          }
          pTVar2 = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->AnalyticsInitialized;
          if (pTVar2 != (TriggerWhenReadyEvent_o *)0x0) {
            TriggerWhenReadyEvent__MarkReady(pTVar2);
            goto code_r0x0001808217fa;
          }
          goto code_r0x0001808218af;
        }
        goto code_r0x00018082189a;
      }
      goto code_r0x00018082189f;
    }
    __this_02 = Unity_Services_Core_UnityServices__InitializeAsync(__this_01);
    if (__this_02 == (System_Threading_Tasks_Task_o *)0x0) goto code_r0x0001808218a4;
    SStackX_20.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_02);
    bVar4 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                      ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                        *)&SStackX_20,(MethodInfo_133E8B0 *)0x0);
    if (bVar4) goto code_r0x00018082147d;
    iStackX_18 = 0;
    this->__1__state = 0;
    this->__u__1.fields.m_task =
         (System_Threading_Tasks_Task_o *)SStackX_20.fields.m_task;
    func_0x00018044ee10(&this->__u__1,0);
    System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__UgsAnalytics_<InitialiseAnalytics>d__21>
              (&this->__t__builder,&SStackX_20,
               (Unity_Services_Core_Internal_UnityServicesInitializer__EnableServicesInitializationAsync_d__2_o
                *)__this,
               _Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__UgsAnalytics_<InitialiseAnalytics>d__21>__
              );
    if (-1 < iStackX_18) {
      return;
    }
    if (*(int *)&(EIC_Analytics_UgsAnalytics_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(EIC_Analytics_UgsAnalytics_TypeInfo);
    }
    pTVar2 = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->AnalyticsInitialized;
    if (pTVar2 != (TriggerWhenReadyEvent_o *)0x0) {
      TriggerWhenReadyEvent__MarkReady(pTVar2);
      return;
    }
  }
  else {
    bVar4 = EIC_Analytics_UgsAnalytics__get_IsInitialized();
    if (bVar4) goto code_r0x0001808217fa;
    __this_01 = (Unity_Services_Core_InitializationOptions_o *)
                func_0x00018044fd60(Unity_Services_Core_InitializationOptions_TypeInfo);
    Unity_Services_Core_InitializationOptions___ctor(__this_01);
    aHStack_88[0].fields.Flag = (System_String_o *)0x0;
    aHStack_88[0].fields.ArgumentsData = (System_String_array *)0x0;
    if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    bVar4 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                      (_Str__customTelemetryEnvironment,aHStack_88,false);
    pSVar7 = _Str_production;
    if (!bVar4) {
code_r0x0001808213d5:
      Unity_Services_Core_Environments_EnvironmentsOptionsExtensions__SetEnvironmentName
                (__this_01,pSVar7);
      goto code_r0x0001808213ea;
    }
    if (aHStack_88[0].fields.ArgumentsData != (System_String_array *)0x0) {
      if ((aHStack_88[0].fields.ArgumentsData)->max_length == 0) goto code_r0x0001808213d5;
      if ((int)(aHStack_88[0].fields.ArgumentsData)->max_length == 0) {
        FUN_18044fdb0();
code_r0x00018082185d:
        FUN_18044fdb0();
code_r0x000180821862:
        FUN_18044fdc0();
      }
      else {
        bVar4 = System_String__IsNullOrWhiteSpace
                          ((aHStack_88[0].fields.ArgumentsData)->m_Items[0]);
        pSVar7 = _Str_production;
        if (bVar4) goto code_r0x0001808213d5;
        if (aHStack_88[0].fields.ArgumentsData != (System_String_array *)0x0) {
          if ((int)(aHStack_88[0].fields.ArgumentsData)->max_length == 0) goto code_r0x00018082185d;
          if ((aHStack_88[0].fields.ArgumentsData)->m_Items[0] != (System_String_o *)0x0) {
            pSVar7 = System_String__Trim((aHStack_88[0].fields.ArgumentsData)->m_Items[0]);
            goto code_r0x0001808213d5;
          }
          goto code_r0x000180821862;
        }
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
code_r0x000180821872:
    FUN_18044fdb0();
code_r0x000180821877:
    FUN_18044fdb0();
code_r0x00018082187c:
    FUN_18044fdb0();
code_r0x000180821881:
    FUN_18044fdb0();
code_r0x000180821886:
    FUN_18044fdc0();
code_r0x00018082188b:
    FUN_18044fdc0();
code_r0x000180821890:
    FUN_18044fdc0();
code_r0x000180821895:
    FUN_18044fdc0();
code_r0x00018082189a:
    FUN_18044fdc0();
code_r0x00018082189f:
    FUN_18044fdc0();
code_r0x0001808218a4:
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001808218af:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x8218c0


void EIC_Analytics_UgsAnalytics_<InitialiseAnalytics>d__21__SetStateMachine
               (Unity_Services_Core_Components_ServicesInitialization__OnServicesReady_d__9_o
                *__this,System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  System_ArgumentNullException_o *__this_00;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_InvalidOperationException_o *__this_01;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (stateMachine == (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0) {
    uVar5 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar5);
    pSVar4 = (System_String_o *)func_0x00018044faf0(&Str_stateMachine);
    System_ArgumentNullException___ctor(__this_00,pSVar4);
    uVar5 = func_0x00018044faf0(&
                                Method_System_Runtime_CompilerServices_AsyncMethodBuilderCore_SetStateMachine__
                               );
    FUN_18044fd80(__this_00,uVar5);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pSVar6 = &this->__t__builder.fields.m_coreState;
  if ((pSVar6->fields).m_stateMachine != (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0
     ) {
    thing = (Unity_Collections_NativeText_ReadOnly_o *)
            func_0x00018044faf0(&Str_The_builder_was_not_properly_initialized_);
    pSVar4 = (System_String_o *)
             World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0);
    uVar5 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
    __this_01 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar5);
    System_InvalidOperationException___ctor(__this_01,pSVar4);
    uVar5 = func_0x00018044faf0(&
                                Method_System_Runtime_CompilerServices_AsyncMethodBuilderCore_SetStateMachine__
                               );
    FUN_18044fd80(__this_01,uVar5);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  (pSVar6->fields).m_stateMachine = stateMachine;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)pSVar6 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar2 == *puVar1;
      if (bVar8) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pSVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


