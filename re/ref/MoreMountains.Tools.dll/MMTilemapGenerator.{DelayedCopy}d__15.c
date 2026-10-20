// RVA 0x205bf60


void MoreMountains_Tools_MMTilemapGenerator_<DelayedCopy>d__15__MoveNext
               (MoreMountains_Tools_MMTilemapGenerator__DelayedCopy_d__15_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_MMTilemapGeneratorLayer_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Threading_Tasks_Task_o *__this_00;
  System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
  SStackX_18;
  
  if (cRam0000000184be6fb1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__MMTilemapGenerator_<DelayedCopy>d__15>__
                 );
    il2cpp_init_metadata(&System_Threading_Tasks_Task_TypeInfo);
    cRam0000000184be6fb1 = '\x01';
  }
  SStackX_18.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
  if (this->__1__state == 0) {
    SStackX_18.fields.m_task =
         (System_Threading_Tasks_Task_TResult__o *)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
  }
  else {
    __this_00 = System_Threading_Tasks_Task__Delay(500);
    if (__this_00 == (System_Threading_Tasks_Task_o *)0x0) goto code_r0x00018205c0ae;
    SStackX_18.fields.m_task =
         (System_Threading_Tasks_Task_TResult__o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_00);
    bVar3 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                      (&SStackX_18,(MethodInfo_133E8B0 *)0x0);
    if (!bVar3) {
      this->__1__state = 0;
      this->__u__1.fields.m_task =
           (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
      func_0x00018044ee10(&this->__u__1,0);
      System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__MMTilemapGenerator_<DelayedCopy>d__15>
                (&this->__t__builder,
                 (System_Runtime_CompilerServices_TaskAwaiter_o *)&SStackX_18,
                 (MoreMountains_TopDownEngine_StartScreen__Start_d__9_o *)__this,
                 _Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__MMTilemapGenerator_<DelayedCopy>d__15>__
                );
      return;
    }
  }
  System_Runtime_CompilerServices_TaskAwaiter__GetResult
            ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
             &SStackX_18);
  pMVar1 = this->layer;
  if (pMVar1 != (MoreMountains_Tools_MMTilemapGeneratorLayer_o *)0x0) {
    MoreMountains_Tools_MMTilemapShadow__Copy
              ((pMVar1->fields).CopyTilemap,(pMVar1->fields).TargetTilemap);
    this->__1__state = -2;
    System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult
              (&this->__t__builder);
    return;
  }
  FUN_18044fdc0();
code_r0x00018205c0ae:
  /*NullRef*/ THROW();
  return;
}


