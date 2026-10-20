// RVA 0x7aeed0


void GifMotion_GifCreator_<AddFrameAsync>d__22__MoveNext
               (GifMotion_GifCreator__AddFrameAsync_d__22_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  GifMotion_GifCreator_o *pGVar3;
  System_String_o *filePath;
  System_Threading_CancellationToken_Fields SVar4;
  code *pcVar5;
  bool bVar6;
  System_Drawing_Image_o *pSVar7;
  UnityEngine_Bounds_o *pUVar8;
  System_Threading_Tasks_Task_o *__this_00;
  MethodInfo *in_R8;
  int iStackX_18;
  System_Runtime_CompilerServices_TaskAwaiter_o SStackX_20;
  GifMotion_GifCreator__AddFrameAsync_d__21_Fields GStack_b8;
  UnityEngine_Bounds_o UStack_48;
  
  if (cRam0000000184bdef53 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__22>__
                 );
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    il2cpp_init_metadata(&GifMotion_Helper_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    cRam0000000184bdef53 = '\x01';
  }
  SStackX_20.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  iStackX_18 = this->__1__state;
  pGVar3 = this->__4__this;
  if (iStackX_18 != 0) {
    filePath = this->path;
    pSVar7 = GifMotion_Helper__LoadImage(filePath);
    this->_img_5__2 = pSVar7;
    func_0x00018044ee10(&this->_img_5__2);
  }
  if (iStackX_18 == 0) {
    SStackX_20.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    iStackX_18 = -1;
    this->__1__state = -1;
code_r0x0001807af151:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_20);
    if ((iStackX_18 < 0) && (this->_img_5__2 != (System_Drawing_Image_o *)0x0)) {
      FUN_180002010(0,System_IDisposable_TypeInfo,this->_img_5__2);
    }
    this->_img_5__2 = (System_Drawing_Image_o *)0x0;
    func_0x00018044ee10(&this->_img_5__2);
    this->__1__state = -2;
    if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60();
    }
    System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult
              (&this->__t__builder);
    return;
  }
  if (pGVar3 != (GifMotion_GifCreator_o *)0x0) {
    pSVar7 = this->_img_5__2;
    iVar1 = this->delay;
    iVar2 = this->quality;
    SVar4._source = this->cancellationToken.fields._source;
    if (cRam0000000184bdef4b == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<GifCreator_<AddFrameAsync>d__21>__
                   );
      il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
      cRam0000000184bdef4b = '\x01';
    }
    GStack_b8.__1__state = 0;
    GStack_b8._4_4_ = 0;
    GStack_b8.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
         (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
    GStack_b8.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
         (System_Action_o *)0x0;
    GStack_b8.__t__builder.fields.m_builder.fields.m_task =
         (System_Threading_Tasks_Task_TResult__o *)0x0;
    GStack_b8.image = (System_Drawing_Image_o *)0x0;
    GStack_b8.quality = 0;
    GStack_b8._44_4_ = 0;
    GStack_b8.__4__this = (GifMotion_GifCreator_o *)0x0;
    GStack_b8.cancellationToken.fields._source =
         (System_Threading_CancellationToken_Fields)
         (System_Threading_CancellationTokenSource_o *)0x0;
    GStack_b8.delay = 0;
    GStack_b8._68_4_ = 0;
    GStack_b8._gif_5__2 = (GifMotion_GifClass_o *)0x0;
    GStack_b8.__u__1.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
    if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60();
    }
    pUVar8 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create
                       (&UStack_48,(TMPro_TMP_Text_o *)0x0,in_R8);
    GStack_b8.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
         *(System_Runtime_CompilerServices_IAsyncStateMachine_o **)&(pUVar8->fields).m_Center.fields
    ;
    GStack_b8.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
         *(System_Action_o **)&(pUVar8->fields).m_Center.fields.z;
    GStack_b8.__t__builder.fields.m_builder.fields.m_task =
         *(System_Threading_Tasks_Task_TResult__o **)&(pUVar8->fields).m_Extents.fields.y;
    func_0x00018044ee10(&GStack_b8.__t__builder,0);
    GStack_b8.__4__this = pGVar3;
    func_0x00018044ee10(&GStack_b8.__4__this,pGVar3);
    GStack_b8.image = pSVar7;
    func_0x00018044ee10(&GStack_b8.image,pSVar7);
    GStack_b8.delay = iVar1;
    GStack_b8.quality = iVar2;
    GStack_b8.cancellationToken.fields._source =
         (System_Threading_CancellationToken_Fields)
         (System_Threading_CancellationToken_Fields)SVar4._source;
    func_0x00018044ee10(&GStack_b8.cancellationToken,0);
    GStack_b8.__1__state = -1;
    System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start<GifCreator_<AddFrameAsync>d__21>
              (&GStack_b8.__t__builder,(GifMotion_GifCreator__AddFrameAsync_d__21_o *)&GStack_b8,
               _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<GifCreator_<AddFrameAsync>d__21>__
              );
    __this_00 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task
                          (&GStack_b8.__t__builder);
    if (__this_00 != (System_Threading_Tasks_Task_o *)0x0) {
      SStackX_20.fields.m_task =
           (System_Runtime_CompilerServices_TaskAwaiter_Fields)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)__this_00);
      bVar6 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                        ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                          *)&SStackX_20,(MethodInfo_133E8B0 *)0x0);
      if (!bVar6) {
        this->__1__state = 0;
        this->__u__1.fields.m_task =
             (System_Threading_Tasks_Task_o *)SStackX_20.fields.m_task;
        func_0x00018044ee10(&this->__u__1,0);
        if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__AuthenticationServiceInternal_<SignInWithCodeAsync>d__16>
                  (&this->__t__builder,&SStackX_20,
                   (System_Net_WebRequestStream__WriteRequestAsync_d__38_o *)__this,
                   _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__22>__
                  );
        return;
      }
      goto code_r0x0001807af151;
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


// RVA 0x7af350


void GifMotion_GifCreator_<AddFrameAsync>d__22__SetStateMachine
               (GifMotion_GifCreator__AddFrameAsync_d__22_o *__this,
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


