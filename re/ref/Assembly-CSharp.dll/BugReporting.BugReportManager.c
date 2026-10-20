// RVA 0x7f0cd0


bool BugReporting_BugReportManager__get_IsAllowedBugReporting(MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = PlatformUtils__get_IsRunningOnSteamdeck();
  if (bVar1) {
    return false;
  }
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  bVar1 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__HasFlag
                    (_Str__DisableBugReporting,false);
  return !bVar1;
}


// RVA 0x7f08d0


void BugReporting_BugReportManager__ContinueAwake
               (BugReporting_BugReportManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  code *pcVar1;
  System_Action_o *listener;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<BugReportManager>_ContinueAwake__,in_R8);
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  source = World_UI_GameInput_TypeInfo->static_fields->BugReportStarted;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f0a30


void BugReporting_BugReportManager__OnStartBugReport
               (BugReporting_BugReportManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  
  bVar1 = PlatformUtils__get_IsRunningOnSteamdeck();
  if (!bVar1) {
    if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    method_00 = (MethodInfo *)0x0;
    bVar1 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__HasFlag
                      (_Str__DisableBugReporting,false);
    if (!bVar1) {
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(BugReporting_BugReportSnapshot_<GenerateBugReport>d__8_TypeInfo)
      ;
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,method_00);
      *(undefined4 *)&routine[1].klass = 0;
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,routine);
    }
  }
  return;
}


// RVA 0x7f0b30


void BugReporting_BugReportManager__Open
               (BugReporting_BugReportManager_o *__this,System_IO_FileInfo_o *zipFileInfo,
               MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar4;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar5;
  
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(BugReporting_BugReportManager_<DoOpen>d__8_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)zipFileInfo;
  func_0x00018044ee10(__this_00 + 2,zipFileInfo);
  if (__this_00 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    uVar4 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_01,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (BugReporting_BugReportManager_o *)0x0) {
    UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(UVar1.m_CachedPtr,__this_00);
      return;
    }
    uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_02,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f09c0


System_Collections_IEnumerator_o *
BugReporting_BugReportManager__DoOpen
          (BugReporting_BugReportManager_o *__this,System_IO_FileInfo_o *zipFileInfo,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(BugReporting_BugReportManager_<DoOpen>d__8_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)zipFileInfo;
  func_0x00018044ee10(__this_00 + 2,zipFileInfo);
  return __this_00;
}


// RVA 0x7f0bb0


void BugReporting_BugReportManager__SHChangeNotify
               (uint32_t wEventId,uint32_t uFlags,System_String_o *dwItem1,System_String_o *dwItem2,
               MethodInfo *method)

{
  uint16_t *puVar1;
  uint16_t *puVar2;
  undefined *puStack_58;
  undefined8 uStack_50;
  undefined *puStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  if (pcRam0000000184bdf2a8 == (code *)0x0) {
    uStack_50 = 0xb;
    puStack_58 = &UNK_18396acd8;
    uStack_40 = 0xe;
    puStack_48 = &UNK_18396acc8;
    uStack_38 = 0;
    uStack_34 = 1;
    uStack_30 = 0x18;
    uStack_2c = 0;
    pcRam0000000184bdf2a8 = (code *)func_0x00018044fe20(&puStack_58);
  }
  puVar1 = &(dwItem1->fields)._firstChar;
  if (dwItem1 == (System_String_o *)0x0) {
    puVar1 = (uint16_t *)0x0;
  }
  puVar2 = &(dwItem2->fields)._firstChar;
  if (dwItem2 == (System_String_o *)0x0) {
    puVar2 = (uint16_t *)0x0;
  }
  (*pcRam0000000184bdf2a8)(wEventId,uFlags,puVar1,puVar2);
  return;
}


// RVA 0x7f0c50


void BugReporting_BugReportManager___ctor
               (BugReporting_BugReportManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


