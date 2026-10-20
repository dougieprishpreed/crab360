// RVA 0x20ffc30


void MoreMountains_TopDownEngine_StartScreen_<Start>d__9__MoveNext
               (MoreMountains_TopDownEngine_StartScreen__Start_d__9_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_StartScreen_o *pMVar1;
  MoreMountains_MMInterface_MMSwitch_o *pMVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  System_Threading_Tasks_Task_o *__this_00;
  Il2CppObject *pIVar6;
  System_Runtime_CompilerServices_TaskAwaiter_o SStackX_18;
  
  if (cRam0000000184be73e0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__StartScreen_<Start>d__9>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&System_Threading_Tasks_Task_TypeInfo);
    cRam0000000184be73e0 = '\x01';
  }
  SStackX_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  pMVar1 = this->__4__this;
  if (this->__1__state == 0) {
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
  }
  else {
    __this_00 = System_Threading_Tasks_Task__Delay(1);
    if (__this_00 == (System_Threading_Tasks_Task_o *)0x0) goto code_r0x0001820ffef0;
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_00);
    bVar5 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                      ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                        *)&SStackX_18,(MethodInfo_133E8B0 *)0x0);
    if (!bVar5) {
      this->__1__state = 0;
      this->__u__1.fields.m_task =
           (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
      func_0x00018044ee10(&this->__u__1,0);
      System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__MMTilemapGenerator_<DelayedCopy>d__15>
                (&this->__t__builder,&SStackX_18,__this,
                 _Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__StartScreen_<Start>d__9>__
                );
      return;
    }
  }
  System_Runtime_CompilerServices_TaskAwaiter__GetResult
            ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
             &SStackX_18);
  if (pMVar1 != (MoreMountains_TopDownEngine_StartScreen_o *)0x0) {
    pMVar2 = (pMVar1->fields).MusicSwitch;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pMVar2 = (pMVar1->fields).MusicSwitch;
      pIVar6 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__
                         );
      if (pIVar6 != (Il2CppObject *)0x0) {
        if (pIVar6[2].monitor != (void *)0x0) {
          lVar3 = *(longlong *)((longlong)pIVar6[2].monitor + 0x48);
          if (lVar3 != 0) {
            if (pMVar2 != (MoreMountains_MMInterface_MMSwitch_o *)0x0) {
              (pMVar2->fields)._CurrentSwitchState_k__BackingField =
                   (uint)(*(char *)(lVar3 + 0x48) != '\0');
              pMVar2 = (pMVar1->fields).MusicSwitch;
              if (pMVar2 != (MoreMountains_MMInterface_MMSwitch_o *)0x0) {
                (*(pMVar2->klass->vtable)._32_InitializeState.methodPtr)();
                goto code_r0x0001820ffda4;
              }
              FUN_18044fdc0();
            }
            FUN_18044fdc0();
          }
          FUN_18044fdc0();
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
code_r0x0001820ffed2:
      FUN_18044fdc0();
code_r0x0001820ffed7:
      FUN_18044fdc0();
code_r0x0001820ffedc:
      FUN_18044fdc0();
code_r0x0001820ffee1:
      FUN_18044fdc0();
    }
    else {
code_r0x0001820ffda4:
      pMVar2 = (pMVar1->fields).SfxSwitch;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if (!bVar5) {
code_r0x0001820ffe36:
        this->__1__state = -2;
        System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult
                  (&this->__t__builder);
        return;
      }
      pMVar2 = (pMVar1->fields).SfxSwitch;
      pIVar6 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__
                         );
      if (pIVar6 != (Il2CppObject *)0x0) {
        if (pIVar6[2].monitor != (void *)0x0) {
          lVar3 = *(longlong *)((longlong)pIVar6[2].monitor + 0x48);
          if (lVar3 != 0) {
            if (pMVar2 != (MoreMountains_MMInterface_MMSwitch_o *)0x0) {
              (pMVar2->fields)._CurrentSwitchState_k__BackingField =
                   (uint)(*(char *)(lVar3 + 0x54) != '\0');
              pMVar2 = (pMVar1->fields).SfxSwitch;
              if (pMVar2 != (MoreMountains_MMInterface_MMSwitch_o *)0x0) {
                (*(pMVar2->klass->vtable)._32_InitializeState.methodPtr)();
                goto code_r0x0001820ffe36;
              }
              goto code_r0x0001820ffed2;
            }
            goto code_r0x0001820ffed7;
          }
          goto code_r0x0001820ffedc;
        }
        goto code_r0x0001820ffee1;
      }
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001820ffef0:
  /*NullRef*/ THROW();
  return;
}


