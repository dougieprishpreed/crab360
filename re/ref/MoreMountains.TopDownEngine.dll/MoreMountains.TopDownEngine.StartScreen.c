// RVA 0x20fd4a0


void MoreMountains_TopDownEngine_StartScreen__Awake
               (MoreMountains_TopDownEngine_StartScreen_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  pMVar1 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField;
  if (pMVar1 == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  FUN_180005210(2,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar1,0);
  UStack_18.x = 0.0;
  UStack_18.y = 0.0;
  UStack_18.z = 0.0;
  MoreMountains_Tools_MMFadeOutEvent__Trigger
            (this->FadeInDuration,this->Tween,0,true,
             (UnityEngine_Vector3_o *)&UStack_18);
  UnityEngine_Cursor__set_visible(true);
  if (this->AutoSkipDelay <= 1.0) {
    return;
  }
  this->FadeOutDuration = this->AutoSkipDelay;
  lVar5 = (*(__this->klass->vtable)._7_LoadFirstLevel.methodPtr)
                    (__this,(__this->klass->vtable)._7_LoadFirstLevel.method);
  if (lVar5 != 0) {
    if (__this == (MoreMountains_TopDownEngine_StartScreen_o *)0x0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      /*NullRef*/ THROW();
      return;
    }
    lVar2 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar4 = (*_DAT_184bf3238)(lVar2);
    if (cVar4 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar2 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar2,lVar5);
      return;
    }
    uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
    pSVar7 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar7);
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar6);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
  __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
  pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
  System_NullReferenceException___ctor(__this_00,pSVar7);
  uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_00,uVar6);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20fd660


void MoreMountains_TopDownEngine_StartScreen__Start
               (MoreMountains_TopDownEngine_StartScreen_o *__this,MethodInfo *method)

{
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_68;
  MoreMountains_TopDownEngine_StartScreen__Start_d__9_Fields MStack_48;
  
  if (cRam0000000184be73db == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<StartScreen_<Start>d__9>__
                 );
    cRam0000000184be73db = '\x01';
  }
  MStack_48.__1__state = 0;
  MStack_48._4_4_ = 0;
  MStack_48.__t__builder.fields.m_synchronizationContext =
       (System_Threading_SynchronizationContext_o *)0x0;
  MStack_48.__u__1.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  MStack_48.__t__builder.fields.m_coreState.fields.m_stateMachine =
       (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
  MStack_48.__t__builder.fields.m_coreState.fields.m_defaultContextAction = (System_Action_o *)0x0;
  MStack_48.__t__builder.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
  MStack_48.__4__this = (MoreMountains_TopDownEngine_StartScreen_o *)0x0;
  pSVar1 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                     (&SStack_68);
  MStack_48.__t__builder.fields.m_synchronizationContext = (pSVar1->fields).m_synchronizationContext
  ;
  MStack_48.__t__builder.fields.m_coreState.fields.m_stateMachine =
       (pSVar1->fields).m_coreState.fields.m_stateMachine;
  MStack_48.__t__builder.fields.m_coreState.fields.m_defaultContextAction =
       (pSVar1->fields).m_coreState.fields.m_defaultContextAction;
  MStack_48.__t__builder.fields.m_task = (pSVar1->fields).m_task;
  func_0x00018044ee10(&MStack_48.__t__builder,0);
  MStack_48.__4__this = __this;
  func_0x00018044ee10(&MStack_48.__4__this,__this);
  MStack_48.__1__state = -1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<StartScreen_<Start>d__9>
            (&MStack_48.__t__builder,
             (MoreMountains_TopDownEngine_StartScreen__Start_d__9_o *)&MStack_48,
             _Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<StartScreen_<Start>d__9>__
            );
  return;
}


// RVA 0x20fd710


void MoreMountains_TopDownEngine_StartScreen__Update
               (MoreMountains_TopDownEngine_StartScreen_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Input__GetButtonDown(_Str_Player1_Jump);
  if (bVar1) {
                                            (*(__this->klass->vtable)._6_ButtonPressed.methodPtr)
              (__this,(__this->klass->vtable)._6_ButtonPressed.method);
    return;
  }
  return;
}


// RVA 0x20fd590


void MoreMountains_TopDownEngine_StartScreen__ButtonPressed
               (MoreMountains_TopDownEngine_StartScreen_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  UnityEngine_Vector3_Fields UStack_18;
  
  UStack_18.x = 0.0;
  UStack_18.y = 0.0;
  UStack_18.z = 0.0;
  MoreMountains_Tools_MMFadeInEvent__Trigger
            (this->FadeOutDuration,this->Tween,0,true,
             (UnityEngine_Vector3_o *)&UStack_18);
  lVar4 = (*(__this->klass->vtable)._7_LoadFirstLevel.methodPtr)
                    (__this,(__this->klass->vtable)._7_LoadFirstLevel.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_TopDownEngine_StartScreen_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fd5f0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_StartScreen__LoadFirstLevel
          (MoreMountains_TopDownEngine_StartScreen_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_StartScreen_<LoadFirstLevel>d__12_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20fd770


void MoreMountains_TopDownEngine_StartScreen___ctor
               (MoreMountains_TopDownEngine_StartScreen_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  this->LoadingSceneName = _Str_;
  func_0x00018044ee10(&this->LoadingSceneName,_Str_);
  this->FadeInDuration = 1.0;
  this->FadeOutDuration = 1.0;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,6);
  this->Tween = __this_00;
  func_0x00018044ee10(&this->Tween,__this_00);
  return;
}


