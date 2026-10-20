// RVA 0x8830f0


void BehaviorDesigner_Runtime_BehaviorManager___ctor
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *__this_01;
  System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *pSVar1;
  System_Collections_Generic_List_int__o *__this_02;
  System_Collections_Generic_Dictionary_object__BehaviorManager_ThirdPartyTask__o *__this_03;
  System_Collections_Generic_IEqualityComparer_TKey__o *comparer;
  System_Collections_Generic_Dictionary_BehaviorManager_ThirdPartyTask__object__o *__this_04;
  BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *__this_05;
  MethodInfo *in_R8;
  MethodInfo *method_00;
  
  if (cRam0000000184bdf73d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<int>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<BehaviorManager_BehaviorTree>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTaskComparer_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_TypeInfo);
    cRam0000000184bdf73d = '\x01';
  }
  this->maxTaskExecutionsPerTick = 100;
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(UnityEngine_Object_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  this->lockObject = (UnityEngine_Object_o *)__this_00;
  func_0x00018044ee10(&this->lockObject,__this_00);
  __this_01 = (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<BehaviorManager_BehaviorTree>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>__ctor__);
  this->behaviorTrees = __this_01;
  func_0x00018044ee10(&this->behaviorTrees,__this_01);
  pSVar1 = (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>__ctor__
            );
  this->pausedBehaviorTrees = pSVar1;
  func_0x00018044ee10(&this->pausedBehaviorTrees,pSVar1);
  pSVar1 = (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>__ctor__
            );
  this->behaviorTreeMap = pSVar1;
  func_0x00018044ee10(&this->behaviorTreeMap,pSVar1);
  __this_02 = (System_Collections_Generic_List_int__o *)
              func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->conditionalParentIndexes = __this_02;
  func_0x00018044ee10(&this->conditionalParentIndexes,__this_02);
  __this_03 = (System_Collections_Generic_Dictionary_object__BehaviorManager_ThirdPartyTask__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
             _Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>__ctor__
            );
  this->objectTaskMap = __this_03;
  func_0x00018044ee10(&this->objectTaskMap);
  comparer = (System_Collections_Generic_IEqualityComparer_TKey__o *)
             func_0x00018044fd60(
                                BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTaskComparer_TypeInfo
                                );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)comparer,
             (System_Type_o *)0x0,in_R8);
  __this_04 = (System_Collections_Generic_Dictionary_BehaviorManager_ThirdPartyTask__object__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_TypeInfo
                                 );
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>__ctor__;
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_04,comparer,
             (MethodInfo_18333B0 *)
             _Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>__ctor__
            );
  this->taskObjectMap = __this_04;
  func_0x00018044ee10(&this->taskObjectMap);
  __this_05 = (BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_05,
             (System_Type_o *)0x0,method_00);
  this->thirdPartyTaskCompare = __this_05;
  func_0x00018044ee10(&this->thirdPartyTaskCompare,__this_05);
  return;
}


// RVA 0x8839d0


void BehaviorDesigner_Runtime_BehaviorManager__set_UpdateInterval
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,int32_t value,MethodInfo *method)

{
  float seconds;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_WaitForSeconds_o *__this_00;
  undefined8 uVar4;
  
  this->updateInterval = value;
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
  if (this->updateInterval == 0) {
    uVar4 = 1;
  }
  else if (this->updateInterval == 1) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      seconds = this->updateIntervalSeconds;
      __this_00 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_00,seconds);
      this->updateWait = __this_00;
      func_0x00018044ee10(&this->updateWait,__this_00);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,uVar4
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (__this != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8839c0


void BehaviorDesigner_Runtime_BehaviorManager__set_UpdateIntervalSeconds
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,float value,MethodInfo *method)

{
  float seconds;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_WaitForSeconds_o *__this_00;
  undefined8 uVar4;
  
  this->updateIntervalSeconds = value;
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
  if (this->updateInterval == 0) {
    uVar4 = 1;
  }
  else if (this->updateInterval == 1) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      seconds = this->updateIntervalSeconds;
      __this_00 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_00,seconds);
      this->updateWait = __this_00;
      func_0x00018044ee10(&this->updateWait,__this_00);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,uVar4
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (__this != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x883920


void BehaviorDesigner_Runtime_BehaviorManager__set_OnTaskBreakpoint
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *value,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *pBVar5;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *pBVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pBVar5 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)this->onTaskBreakpoint,
                      (System_Delegate_o *)value);
  if (pBVar5 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *)0x0) {
    this->onTaskBreakpoint =
         (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *)0x0;
  }
  else {
    pBVar6 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *)0x0;
    if (pBVar5->klass == BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_TypeInfo) {
      pBVar6 = pBVar5;
    }
    if (pBVar6 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *)0x0) {
      FUN_18044ee50(pBVar5,BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_TypeInfo)
      ;
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    this->onTaskBreakpoint = pBVar6;
    pBVar6 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *)0x0;
    if (pBVar5->klass == BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_TypeInfo) {
      pBVar6 = pBVar5;
    }
    if (pBVar6 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *)0x0) {
      FUN_18044ee50(pBVar5,BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_TypeInfo)
      ;
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  ppBVar1 = &this->onTaskBreakpoint;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x8834b0


bool BehaviorDesigner_Runtime_BehaviorManager__get_IsPlaying(MethodInfo *method)

{
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  return BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->isPlaying;
}


// RVA 0x8838c0


void BehaviorDesigner_Runtime_BehaviorManager__set_IsPlaying(bool value,MethodInfo *method)

{
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->isPlaying = value;
  return;
}


// RVA 0x883500


System_Reflection_MethodInfo_o *
BehaviorDesigner_Runtime_BehaviorManager__get_PlayMakerStopMethod(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Type_o *__this;
  System_Reflection_MethodInfo_o *pSVar3;
  
  bVar2 = System_Object__Equals
                    ((Unity_VisualScripting_Namespace_o *)
                     BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                     playMakerStopMethod,(Unity_VisualScripting_Namespace_o *)0x0)
  ;
  if (bVar2) {
    __this = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                       (_Str_BehaviorDesigner_Runtime_BehaviorManager_PlayMaker);
    if (__this == (System_Type_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_Reflection_MethodInfo_o *)(*pcVar1)();
      return pSVar3;
    }
    pSVar3 = System_Type__GetMethod(__this,_Str_StopPlayMaker);
    BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->playMakerStopMethod = pSVar3;
    func_0x00018044ee10(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                         playMakerStopMethod,pSVar3);
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  return BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->playMakerStopMethod;
}


// RVA 0x883640


System_Reflection_MethodInfo_o *
BehaviorDesigner_Runtime_BehaviorManager__get_UScriptStopMethod(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Type_o *__this;
  System_Reflection_MethodInfo_o *pSVar3;
  
  bVar2 = System_Object__Equals
                    ((Unity_VisualScripting_Namespace_o *)
                     BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                     uScriptStopMethod,(Unity_VisualScripting_Namespace_o *)0x0);
  if (bVar2) {
    __this = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                       (_Str_BehaviorDesigner_Runtime_BehaviorManager_uScript);
    if (__this == (System_Type_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_Reflection_MethodInfo_o *)(*pcVar1)();
      return pSVar3;
    }
    pSVar3 = System_Type__GetMethod(__this,_Str_StopuScript);
    BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->uScriptStopMethod = pSVar3;
    func_0x00018044ee10(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                         uScriptStopMethod,pSVar3);
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  return BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->uScriptStopMethod;
}


// RVA 0x883370


System_Reflection_MethodInfo_o *
BehaviorDesigner_Runtime_BehaviorManager__get_DialogueSystemStopMethod(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Type_o *__this;
  System_Reflection_MethodInfo_o *pSVar3;
  
  bVar2 = System_Object__Equals
                    ((Unity_VisualScripting_Namespace_o *)
                     BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                     dialogueSystemStopMethod,(Unity_VisualScripting_Namespace_o *)0x0);
  if (bVar2) {
    __this = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                       (_Str_BehaviorDesigner_Runtime_BehaviorManager_DialogueSystem);
    if (__this == (System_Type_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_Reflection_MethodInfo_o *)(*pcVar1)();
      return pSVar3;
    }
    pSVar3 = System_Type__GetMethod(__this,_Str_StopDialogueSystem);
    BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->dialogueSystemStopMethod =
         pSVar3;
    func_0x00018044ee10(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                         dialogueSystemStopMethod,pSVar3);
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  return BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->dialogueSystemStopMethod;
}


// RVA 0x883780


System_Reflection_MethodInfo_o *
BehaviorDesigner_Runtime_BehaviorManager__get_USequencerStopMethod(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Type_o *__this;
  System_Reflection_MethodInfo_o *pSVar3;
  
  bVar2 = System_Object__Equals
                    ((Unity_VisualScripting_Namespace_o *)
                     BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                     uSequencerStopMethod,(Unity_VisualScripting_Namespace_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar2) {
    __this = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                       (_Str_BehaviorDesigner_Runtime_BehaviorManager_uSequencer);
    if (__this == (System_Type_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_Reflection_MethodInfo_o *)(*pcVar1)();
      return pSVar3;
    }
    pSVar3 = System_Type__GetMethod(__this,_Str_StopuSequencer);
    BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->uSequencerStopMethod = pSVar3;
    func_0x00018044ee10(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                         uSequencerStopMethod,pSVar3);
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  return BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->uSequencerStopMethod;
}


// RVA 0x877040


void BehaviorDesigner_Runtime_BehaviorManager__Awake
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  float seconds;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_WaitForSeconds_o *__this_00;
  undefined8 uVar4;
  
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance = __this;
  func_0x00018044ee10(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields,__this);
  BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->isPlaying = true;
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
  if (this->updateInterval == 0) {
    uVar4 = 1;
  }
  else if (this->updateInterval == 1) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      seconds = this->updateIntervalSeconds;
      __this_00 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_00,seconds);
      this->updateWait = __this_00;
      func_0x00018044ee10(&this->updateWait,__this_00);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,uVar4
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (__this != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x882fd0


void BehaviorDesigner_Runtime_BehaviorManager__UpdateIntervalChanged
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  float seconds;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_WaitForSeconds_o *__this_00;
  undefined8 uVar4;
  
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
  if (this->updateInterval == 0) {
    uVar4 = 1;
  }
  else if (this->updateInterval == 1) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      seconds = this->updateIntervalSeconds;
      __this_00 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_00,seconds);
      this->updateWait = __this_00;
      func_0x00018044ee10(&this->updateWait,__this_00);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,uVar4
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (__this != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x87c980


void BehaviorDesigner_Runtime_BehaviorManager__OnDestroy
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  uint index;
  
  if (cRam0000000184bdf747 == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    cRam0000000184bdf747 = '\x01';
  }
  pSVar1 = this->behaviorTrees;
  if (pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) {
code_r0x00018087cab2:
    /*NullRef*/ THROW();
    return;
  }
  index = (pSVar1->fields)._size - 1;
  if (-1 < (int)index) {
    do {
      pSVar1 = this->behaviorTrees;
      if ((pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) ||
         (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,index,
                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                             ), pIVar3 == (Il2CppObject *)0x0)) goto code_r0x00018087cab2;
      BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
                (__this,(BehaviorDesigner_Runtime_Behavior_o *)pIVar3[8].klass,false,2);
      index = index - 1;
    } while (index < 0x80000000);
  }
  BehaviorDesigner_Runtime_ObjectPool__Clear();
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance =
       (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0;
  func_0x00018044ee10(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields,0);
  BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->isPlaying = false;
  return;
}


// RVA 0x87c8d0


void BehaviorDesigner_Runtime_BehaviorManager__OnApplicationQuit
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  uint index;
  
  if (cRam0000000184bdf748 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__);
    cRam0000000184bdf748 = '\x01';
  }
  pSVar1 = this->behaviorTrees;
  if (pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) {
code_r0x00018087c970:
    /*NullRef*/ THROW();
    return;
  }
  index = (pSVar1->fields)._size - 1;
  if (-1 < (int)index) {
    do {
      pSVar1 = this->behaviorTrees;
      if ((pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) ||
         (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,index,
                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                             ), pIVar3 == (Il2CppObject *)0x0)) goto code_r0x00018087c970;
      BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
                (__this,(BehaviorDesigner_Runtime_Behavior_o *)pIVar3[8].klass,false,2);
      index = index - 1;
    } while (index < 0x80000000);
  }
  return;
}


// RVA 0x879e20


void BehaviorDesigner_Runtime_BehaviorManager__EnableBehavior
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  BehaviorDesigner_Runtime_Behavior_o *pBVar3;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader_array *pBVar4;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *pSVar5;
  System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *__this_01;
  System_Collections_Generic_List_Task__o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  System_String_o *pSVar13;
  UnityEngine_Transform_o *pUVar14;
  System_Func_Behavior__GameObject__string__Transform__BehaviorManager_BehaviorTree__o *pSVar15;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader_o *item;
  System_Threading_ThreadStart_o *start;
  System_Threading_Thread_o *__this_02;
  System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *pSVar16;
  System_Collections_IEnumerator_o *__this_03;
  Il2CppObject *pIVar17;
  int index;
  MethodInfo *pMVar18;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBStackX_8;
  
  if (DAT_184bdf749 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_BehaviorManager_LoadBehavior__);
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader_LoadBehavior__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  System_Func<Behavior__GameObject__string__Transform__BehaviorManager_BehaviorTree>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_TypeInfo);
    il2cpp_init_metadata(&System_Threading_ThreadStart_TypeInfo);
    il2cpp_init_metadata(&System_Threading_Thread_TypeInfo);
    DAT_184bdf749 = '\x01';
  }
  pBStackX_8 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0;
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar10 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                          this->behaviorTreeMap,
                          _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                         ), 0 < iVar10)) {
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      if (behavior == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_18087a33c;
      if ((behavior->fields).executionStatus == 3) {
        return;
      }
    }
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->pausedBehaviorTrees;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)behavior,(Il2CppObject **)&pBStackX_8,
                       _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TryGetValue__
                      );
    if (bVar9) {
      pSVar5 = this->behaviorTrees;
      if (pSVar5 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) {
        FUN_1800036f0(pSVar5,pBStackX_8,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Add__);
        __this_01 = this->pausedBehaviorTrees;
        if ((__this_01 !=
             (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0)
           && (System_Collections_Generic_Dictionary<object__object>__Remove
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                          (Il2CppObject *)behavior,
                          _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Remove__
                         ), behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0)) {
          index = 0;
          (behavior->fields).executionStatus = 3;
          if (pBStackX_8 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) {
            while (pSVar6 = (pBStackX_8->fields).taskList,
                  pSVar6 != (System_Collections_Generic_List_Task__o *)0x0) {
              if ((pSVar6->fields)._size <= index) {
                return;
              }
              if (((pBStackX_8 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
                  (pSVar6 = (pBStackX_8->fields).taskList,
                  pSVar6 == (System_Collections_Generic_List_Task__o *)0x0)) ||
                 (pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar6,index,
                                       _Method_System_Collections_Generic_List<Task>_get_Item__),
                 pIVar17 == (Il2CppObject *)0x0)) break;
              (*pIVar17->klass->vtable[10].methodPtr)(pIVar17,0,pIVar17->klass->vtable[10].method);
              index = index + 1;
              if (pBStackX_8 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
              break;
            }
          }
        }
      }
    }
    else if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
      if ((behavior->fields).asynchronousLoad == bVar9) {
        pUVar11 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)behavior);
        pUVar12 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)behavior);
        if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
          pSVar13 = (System_String_o *)func_0x00018347d990(pUVar12);
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)behavior);
          pBStackX_8 = BehaviorDesigner_Runtime_BehaviorManager__LoadBehavior
                                 (__this,behavior,pUVar11,pSVar13,pUVar14);
          BehaviorDesigner_Runtime_BehaviorManager__LoadBehaviorComplete
                    (__this,behavior,pBStackX_8);
          return;
        }
      }
      else {
        pSVar15 = (System_Func_Behavior__GameObject__string__Transform__BehaviorManager_BehaviorTree__o
                   *)func_0x00018044fd60(
                                        System_Func<Behavior__GameObject__string__Transform__BehaviorManager_BehaviorTree>_TypeInfo
                                        );
        pMVar18 = _Method_BehaviorDesigner_Runtime_BehaviorManager_LoadBehavior__;
        System_Func<object__object__long__object__object>___ctor();
        item = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader_o *)
               func_0x00018044fd60(
                                  BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader_TypeInfo
                                  );
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)item,
                   (System_Type_o *)0x0,pMVar18);
        (item->fields).behavior = behavior;
        func_0x00018044ee10(&item->fields);
        pBVar3 = (item->fields).behavior;
        if (pBVar3 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
          pUVar11 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pBVar3);
          (item->fields).gameObject = pUVar11;
          func_0x00018044ee10(&(item->fields).gameObject,pUVar11);
          pUVar11 = (item->fields).gameObject;
          if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
            pSVar13 = (System_String_o *)func_0x00018347d990(pUVar11,0);
            (item->fields).gameObjectName = pSVar13;
            func_0x00018044ee10(&(item->fields).gameObjectName);
            pBVar3 = (item->fields).behavior;
            if (pBVar3 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
              pUVar14 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pBVar3);
              (item->fields).transform = pUVar14;
              func_0x00018044ee10(&(item->fields).transform,pUVar14);
              (item->fields).loadBehaviorAction = pSVar15;
              func_0x00018044ee10(&(item->fields).loadBehaviorAction,pSVar15);
              start = (System_Threading_ThreadStart_o *)
                      func_0x00018044fd60(System_Threading_ThreadStart_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              __this_02 = (System_Threading_Thread_o *)
                          func_0x00018044fd60(System_Threading_Thread_TypeInfo);
              System_Threading_Thread___ctor(__this_02,start);
              (item->fields).thread = __this_02;
              func_0x00018044ee10(&(item->fields).thread);
              if (__this_02 != (System_Threading_Thread_o *)0x0) {
                System_Threading_Thread__Start(__this_02);
                if (this->activeThreads ==
                    (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *)0x0)
                {
                  pSVar16 = (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o
                             *)func_0x00018044fd60(
                                                  System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_TypeInfo
                                                  );
                  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                            ((System_Collections_Generic_LowLevelList_T__o *)pSVar16,
                             _Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>__ctor__
                            );
                  this->activeThreads = pSVar16;
                  func_0x00018044ee10(&this->activeThreads,pSVar16);
                }
                lVar8 = 
                _Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_Add__;
                pSVar16 = this->activeThreads;
                if (pSVar16 !=
                    (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *)0x0)
                {
                  piVar1 = &(pSVar16->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pBVar4 = (pSVar16->fields)._items;
                  if (pBVar4 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader_array
                                 *)0x0) {
                    uVar2 = (pSVar16->fields)._size;
                    pMVar18 = (MethodInfo *)(longlong)(int)uVar2;
                    if (uVar2 < (uint)pBVar4->max_length) {
                      (pSVar16->fields)._size = uVar2 + 1;
                      if ((uint)pBVar4->max_length <= uVar2) {
                        /*IndexOutOfRange*/ THROW();
                        return;
                      }
                      pBVar4->m_Items[(longlong)pMVar18] = item;
                      func_0x00018044ee10(pBVar4->m_Items + (longlong)pMVar18);
                    }
                    else {
                      pMVar18 = *(MethodInfo **)
                                 (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70);
                      System_Collections_Generic_List<object>__AddWithResize
                                ((System_Collections_Generic_List_object__o *)pSVar16,
                                 (Il2CppObject *)item,(MethodInfo_E9F6C0 *)pMVar18);
                    }
                    if (this->threadLoaderCoroutine ==
                        (System_Collections_IEnumerator_o *)0x0) {
                      if (DAT_184bdf74a == '\0') {
                        il2cpp_init_metadata(&
                                      BehaviorDesigner_Runtime_BehaviorManager_<CheckThreadLoaders>c__Iterator0_TypeInfo
                                     );
                        DAT_184bdf74a = '\x01';
                      }
                      __this_03 = (System_Collections_IEnumerator_o *)
                                  func_0x00018044fd60(
                                                  BehaviorDesigner_Runtime_BehaviorManager_<CheckThreadLoaders>c__Iterator0_TypeInfo
                                                  );
                      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                 __this_03,(System_Type_o *)0x0,pMVar18);
                      if (__this_03 == (System_Collections_IEnumerator_o *)0x0) goto LAB_18087a33c;
                      __this_03[1].monitor = __this;
                      func_0x00018044ee10(&__this_03[1].monitor,__this);
                      this->threadLoaderCoroutine = __this_03;
                      func_0x00018044ee10(&this->threadLoaderCoroutine,__this_03);
                      UnityEngine_MonoBehaviour__StartCoroutine
                                ((UnityEngine_MonoBehaviour_o *)__this,
                                 this->threadLoaderCoroutine);
                    }
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18087a33c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8791e0


System_Collections_IEnumerator_o *
BehaviorDesigner_Runtime_BehaviorManager__CheckThreadLoaders
          (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_IEnumerator_o *pSVar2;
  MethodInfo *in_R8;
  
  if (DAT_184bdf74a == '\0') {
    il2cpp_init_metadata(&
                  BehaviorDesigner_Runtime_BehaviorManager_<CheckThreadLoaders>c__Iterator0_TypeInfo
                 );
    DAT_184bdf74a = '\x01';
  }
  pSVar2 = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(
                              BehaviorDesigner_Runtime_BehaviorManager_<CheckThreadLoaders>c__Iterator0_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar2,(System_Type_o *)0x0,
             in_R8);
  if (pSVar2 != (System_Collections_IEnumerator_o *)0x0) {
    pSVar2[1].monitor = __this;
    func_0x00018044ee10(&pSVar2[1].monitor,__this);
    return pSVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x87bca0


BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *
BehaviorDesigner_Runtime_BehaviorManager__LoadBehavior
          (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
          BehaviorDesigner_Runtime_Behavior_o *behavior,UnityEngine_GameObject_o *behaviorGameObject
          ,System_String_o *gameObjectName,UnityEngine_Transform_o *behaviorTransform,
          MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar3;
  System_Collections_Generic_List_T__o *pSVar4;
  code *pcVar5;
  int32_t iVar6;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBVar7;
  BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *data;
  System_Object_array *pSVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBStackX_8;
  BehaviorDesigner_Runtime_Behavior_o *pBStackX_10;
  UnityEngine_GameObject_o *pUStackX_18;
  System_String_o *pSStackX_20;
  bool bStack_78;
  bool abStack_77 [7];
  UnityEngine_Object_o *pUStack_70;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBStack_68;
  undefined8 uStack_58;
  bool *pbStack_50;
  UnityEngine_Object_o **ppUStack_48;
  
  pBStackX_8 = __this;
  pBStackX_10 = behavior;
  pUStackX_18 = behaviorGameObject;
  pSStackX_20 = gameObjectName;
  if (DAT_184bdf74b == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Add__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_BehaviorTree>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_TaskAddData>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_TaskAddData>__)
    ;
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str_The_behavior___0___on_GameObject___1___contains_a_root_task_);
    il2cpp_init_metadata(&Str_The_behavior___0___on_GameObject___1___cannot_find_the_refer);
    il2cpp_init_metadata(&Str_The_behavior___0___on_GameObject___1___contains_a_null_task_);
    il2cpp_init_metadata(&Str_The_behavior___0___on_GameObject___1___contains_a_parent_tas);
    il2cpp_init_metadata(&Str_The_behavior___0___on_GameObject___1___contains_no_root_task);
    il2cpp_init_metadata(&Str_The_behavior___0___on_GameObject___1___contains_a_Behavior_T);
    il2cpp_init_metadata(&Str_The_behavior___0___on_GameObject___1___contains_multiple_ext);
    DAT_184bdf74b = '\x01';
  }
  pUStack_70 = (UnityEngine_Object_o *)0x0;
  bStack_78 = false;
  abStack_77[0] = false;
  pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)
           BehaviorDesigner_Runtime_ObjectPool__Get<object>
                     (
                     _Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_BehaviorTree>__
                     );
  pUStack_70 = this->lockObject;
  bStack_78 = false;
  uStack_58 = 0;
  pbStack_50 = &bStack_78;
  ppUStack_48 = &pUStack_70;
  pBStack_68 = pBVar7;
  System_Threading_Monitor__Enter((Il2CppObject *)pUStack_70,&bStack_78);
  if (behavior == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_18087c5be;
  BehaviorDesigner_Runtime_Behavior__CheckForSerialization(behavior,false,true);
  if (bStack_78 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pUStack_70);
  }
  pBVar3 = (behavior->fields).mBehaviorSource;
  if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
LAB_18087c5b8:
    FUN_18044fdc0();
LAB_18087c5be:
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar5 = (code *)swi(3);
    pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
    return pBVar7;
  }
  pBStack_68 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(pBVar3->fields).mRootTask
  ;
  if (pBStack_68 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) {
    pBVar3 = (behavior->fields).mBehaviorSource;
    if ((pBVar3 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) &&
       (pSVar11 = System_String__Format
                            (_Str_The_behavior___0___on_GameObject___1___contains_no_root_task,
                             (Il2CppObject *)(pBVar3->fields).behaviorName,
                             (Il2CppObject *)gameObjectName),
       pBVar7 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)) {
      (pBVar7->fields).errorState = pSVar11;
      func_0x00018044ee10(&(pBVar7->fields).errorState,pSVar11);
      return pBVar7;
    }
    goto LAB_18087c5b8;
  }
  if (pBVar7 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) goto LAB_18087c5b8;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree__Initialize
            (pBVar7,behavior);
  lVar9 = _Method_System_Collections_Generic_List<int>_Add__;
  pSVar4 = (System_Collections_Generic_List_T__o *)(pBVar7->fields).parentIndex;
  if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_18087c5b8;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar8 = (pSVar4->fields)._items;
  if (pSVar8 == (System_Object_array *)0x0) goto LAB_18087c5b8;
  uVar2 = (pSVar4->fields)._size;
  if (uVar2 < (uint)pSVar8->max_length) {
    (pSVar4->fields)._size = uVar2 + 1;
    if ((uint)pSVar8->max_length <= uVar2) goto LAB_18087c6ae;
    *(undefined4 *)((longlong)pSVar8->m_Items + (longlong)(int)uVar2 * 4) = 0xffffffff;
  }
  else {
    System_Collections_Generic_List<int>__AddWithResize
              (pSVar4,0xffffffff,
               *(MethodInfo_E798A0 **)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
  }
  lVar9 = _Method_System_Collections_Generic_List<int>_Add__;
  pSVar4 = (System_Collections_Generic_List_T__o *)(pBVar7->fields).relativeChildIndex;
  if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_18087c5b8;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar8 = (pSVar4->fields)._items;
  if (pSVar8 == (System_Object_array *)0x0) goto LAB_18087c5b8;
  uVar2 = (pSVar4->fields)._size;
  if (uVar2 < (uint)pSVar8->max_length) {
    (pSVar4->fields)._size = uVar2 + 1;
    if ((uint)pSVar8->max_length <= uVar2) goto LAB_18087c6ae;
    *(undefined4 *)((longlong)pSVar8->m_Items + (longlong)(int)uVar2 * 4) = 0xffffffff;
  }
  else {
    System_Collections_Generic_List<int>__AddWithResize
              (pSVar4,0xffffffff,
               *(MethodInfo_E798A0 **)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
  }
  lVar9 = _Method_System_Collections_Generic_List<int>_Add__;
  pSVar4 = (System_Collections_Generic_List_T__o *)(pBVar7->fields).parentCompositeIndex;
  if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_18087c5b8;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar8 = (pSVar4->fields)._items;
  if (pSVar8 == (System_Object_array *)0x0) goto LAB_18087c5b8;
  uVar2 = (pSVar4->fields)._size;
  if (uVar2 < (uint)pSVar8->max_length) {
    (pSVar4->fields)._size = uVar2 + 1;
    if ((uint)pSVar8->max_length <= uVar2) {
LAB_18087c6ae:
      FUN_18044fdb0();
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    *(undefined4 *)((longlong)pSVar8->m_Items + (longlong)(int)uVar2 * 4) = 0xffffffff;
  }
  else {
    System_Collections_Generic_List<int>__AddWithResize
              (pSVar4,0xffffffff,
               *(MethodInfo_E798A0 **)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
  }
  data = (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *)
         BehaviorDesigner_Runtime_ObjectPool__Get<object>
                   (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_TaskAddData>__);
  if (data == (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *)0x0) goto LAB_18087c5b8;
  (data->fields).fromExternalTask = false;
  (data->fields).parentTask = (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0;
  func_0x00018044ee10(&(data->fields).parentTask);
  (data->fields).parentIndex = -1;
  (data->fields).depth = 0;
  (data->fields).compositeParentIndex = -1;
  (data->fields).overrideFields =
       (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
        *)0x0;
  func_0x00018044ee10(&(data->fields).overrideFields);
  pBStackX_8 = (BehaviorDesigner_Runtime_BehaviorManager_o *)(behavior->fields).externalBehavior;
  abStack_77[0] =
       UnityEngine_Object__op_Inequality
                 ((UnityEngine_Object_o *)pBStackX_8,(UnityEngine_Object_o *)0x0);
  iVar6 = BehaviorDesigner_Runtime_BehaviorManager__AddToTaskList
                    (__this,pBVar7,(BehaviorDesigner_Runtime_Tasks_Task_o *)pBStack_68,
                     behaviorGameObject,behaviorTransform,abStack_77,data);
  if (-1 < iVar6) goto LAB_18087c538;
  switch(iVar6) {
  case -6:
    pBVar3 = (behavior->fields).mBehaviorSource;
    if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_18087c5b8;
    pSVar11 = System_String__Format
                        (_Str_The_behavior___0___on_GameObject___1___contains_a_root_task_,
                         (Il2CppObject *)(pBVar3->fields).behaviorName,
                         (Il2CppObject *)gameObjectName);
    break;
  case -5:
    pSVar8 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
    pBVar3 = (behavior->fields).mBehaviorSource;
    if ((pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) ||
       (pSVar8 == (System_Object_array *)0x0)) {
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    pSVar11 = (pBVar3->fields).behaviorName;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((int)pSVar8->max_length == 0) {
code_r0x00018087c60a:
      FUN_18044fdb0();
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
    func_0x00018044ee10(pSVar8->m_Items,pSVar11);
    if ((gameObjectName != (System_String_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(gameObjectName,(((pSVar8->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((uint)pSVar8->max_length < 2) goto code_r0x00018087c60a;
    pSVar8->m_Items[1] = (Il2CppObject *)gameObjectName;
    func_0x00018044ee10(pSVar8->m_Items + 1,gameObjectName);
    pSVar11 = (data->fields).errorTaskName;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((uint)pSVar8->max_length < 3) goto code_r0x00018087c60a;
    pSVar8->m_Items[2] = (Il2CppObject *)pSVar11;
    func_0x00018044ee10(pSVar8->m_Items + 2,pSVar11);
    pBStackX_8 = (BehaviorDesigner_Runtime_BehaviorManager_o *)
                 CONCAT44(pBStackX_8._4_4_,(data->fields).errorTask);
    pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&pBStackX_8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = func_0x00018044ee30(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((uint)pSVar8->max_length < 4) goto code_r0x00018087c60a;
    pSVar8->m_Items[3] = pIVar10;
    func_0x00018044ee10(pSVar8->m_Items + 3,pIVar10);
    pSVar11 = _Str_The_behavior___0___on_GameObject___1___contains_a_Behavior_T;
    goto code_r0x00018087c517;
  case -4:
    pBVar3 = (behavior->fields).mBehaviorSource;
    if ((pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) ||
       (behaviorGameObject == (UnityEngine_GameObject_o *)0x0)) goto LAB_18087c5b8;
    pSVar11 = (pBVar3->fields).behaviorName;
    pIVar10 = (Il2CppObject *)func_0x00018347d990(behaviorGameObject,0);
    pSVar11 = System_String__Format
                        (_Str_The_behavior___0___on_GameObject___1___contains_multiple_ext,
                         (Il2CppObject *)pSVar11,pIVar10);
    break;
  case -3:
    pSVar8 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
    pBVar3 = (behavior->fields).mBehaviorSource;
    if ((pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) ||
       (pSVar8 == (System_Object_array *)0x0)) {
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    pSVar11 = (pBVar3->fields).behaviorName;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((int)pSVar8->max_length == 0) {
code_r0x00018087c656:
      FUN_18044fdb0();
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
    func_0x00018044ee10(pSVar8->m_Items,pSVar11);
    if ((gameObjectName != (System_String_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(gameObjectName,(((pSVar8->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((uint)pSVar8->max_length < 2) goto code_r0x00018087c656;
    pSVar8->m_Items[1] = (Il2CppObject *)gameObjectName;
    func_0x00018044ee10(pSVar8->m_Items + 1,gameObjectName);
    pSVar11 = (data->fields).errorTaskName;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((uint)pSVar8->max_length < 3) goto code_r0x00018087c656;
    pSVar8->m_Items[2] = (Il2CppObject *)pSVar11;
    func_0x00018044ee10(pSVar8->m_Items + 2,pSVar11);
    pBStackX_8 = (BehaviorDesigner_Runtime_BehaviorManager_o *)
                 CONCAT44(pBStackX_8._4_4_,(data->fields).errorTask);
    pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&pBStackX_8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = func_0x00018044ee30(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((uint)pSVar8->max_length < 4) goto code_r0x00018087c656;
    pSVar8->m_Items[3] = pIVar10;
    func_0x00018044ee10(pSVar8->m_Items + 3,pIVar10);
    pSVar11 = _Str_The_behavior___0___on_GameObject___1___contains_a_null_task_;
    goto code_r0x00018087c517;
  case -2:
    pBVar3 = (behavior->fields).mBehaviorSource;
    if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_18087c5b8;
    pSVar11 = System_String__Format
                        (_Str_The_behavior___0___on_GameObject___1___cannot_find_the_refer,
                         (Il2CppObject *)(pBVar3->fields).behaviorName,
                         (Il2CppObject *)gameObjectName);
    break;
  case -1:
    pSVar8 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
    pBVar3 = (behavior->fields).mBehaviorSource;
    if ((pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) ||
       (pSVar8 == (System_Object_array *)0x0)) {
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    pSVar11 = (pBVar3->fields).behaviorName;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((int)pSVar8->max_length == 0) {
code_r0x00018087c6a2:
      FUN_18044fdb0();
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
    func_0x00018044ee10(pSVar8->m_Items,pSVar11);
    if ((gameObjectName != (System_String_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(gameObjectName,(((pSVar8->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((uint)pSVar8->max_length < 2) goto code_r0x00018087c6a2;
    pSVar8->m_Items[1] = (Il2CppObject *)gameObjectName;
    func_0x00018044ee10(pSVar8->m_Items + 1,gameObjectName);
    pSVar11 = (data->fields).errorTaskName;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar9 = func_0x00018044ee30(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((uint)pSVar8->max_length < 3) goto code_r0x00018087c6a2;
    pSVar8->m_Items[2] = (Il2CppObject *)pSVar11;
    func_0x00018044ee10(pSVar8->m_Items + 2,pSVar11);
    pBStackX_8 = (BehaviorDesigner_Runtime_BehaviorManager_o *)
                 CONCAT44(pBStackX_8._4_4_,(data->fields).errorTask);
    pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&pBStackX_8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = func_0x00018044ee30(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar12 = func_0x00018044f6f0();
      FUN_18044fd80(uVar12,0);
      pcVar5 = (code *)swi(3);
      pBVar7 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)(*pcVar5)();
      return pBVar7;
    }
    if ((uint)pSVar8->max_length < 4) goto code_r0x00018087c6a2;
    pSVar8->m_Items[3] = pIVar10;
    func_0x00018044ee10(pSVar8->m_Items + 3,pIVar10);
    pSVar11 = _Str_The_behavior___0___on_GameObject___1___contains_a_parent_tas;
code_r0x00018087c517:
    pSVar11 = System_String__Format(pSVar11,pSVar8);
    break;
  default:
    goto LAB_18087c538;
  }
  (pBVar7->fields).errorState = pSVar11;
  func_0x00018044ee10(&(pBVar7->fields).errorState);
LAB_18087c538:
  BehaviorDesigner_Runtime_BehaviorManager_TaskAddData__Destroy(data);
  BehaviorDesigner_Runtime_ObjectPool__Return<object>
            ((Il2CppObject *)data,
             _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_TaskAddData>__);
  return pBVar7;
}


// RVA 0x87b4c0


void BehaviorDesigner_Runtime_BehaviorManager__LoadBehaviorComplete
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  BehaviorDesigner_Runtime_ExternalBehavior_o *pBVar3;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar4;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar5;
  System_Collections_Generic_List_Task__o *pSVar6;
  System_Collections_Generic_List_Stack_int___o *pSVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  System_Collections_Generic_List_TaskStatus__o *pSVar9;
  BehaviorDesigner_Runtime_Behavior_o *pBVar10;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *__this_00;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_array *pBVar11;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *pBVar12;
  System_Collections_Generic_HashSet_Task__o *__this_02;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar13;
  code *pcVar14;
  bool bVar15;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar16;
  System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *__this_03;
  System_Object_array *args;
  System_Decimal_o *pSVar17;
  Il2CppObject *pIVar18;
  longlong lVar19;
  System_Type_o *pSVar20;
  System_String_o *pSVar21;
  undefined8 uVar22;
  int iVar23;
  int aiStackX_10 [2];
  undefined4 auStack_48 [2];
  int32_t iStack_40;
  int32_t iStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  System_Decimal_o SStack_30;
  
  if (DAT_184bdf74c == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&System_Decimal_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskStatus>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Get<Stack<int>>__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Clear__);
    il2cpp_init_metadata(&Str__0___Task__1____2___index__3____4_);
    DAT_184bdf74c = '\x01';
  }
  bVar15 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                     );
  if ((bVar15) || (behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0))
  {
    return;
  }
  bVar15 = System_String__IsNullOrEmpty((behaviorTree->fields).errorState);
  if (!bVar15) {
    pSVar21 = (behaviorTree->fields).errorState;
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar21);
    return;
  }
  this->dirty = true;
  if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    pBVar3 = (behavior->fields).externalBehavior;
    bVar15 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar15) {
      pBVar3 = (behavior->fields).externalBehavior;
      if (((pBVar3 == (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) ||
          (pBVar4 = (pBVar3->fields).mBehaviorSource,
          pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)) ||
         (pBVar5 = (behavior->fields).mBehaviorSource,
         pBVar5 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)) goto LAB_18087bc94;
      (pBVar5->fields).mEntryTask = (pBVar4->fields).mEntryTask;
      func_0x00018044ee10(&(pBVar5->fields).mEntryTask);
    }
    pSVar6 = (behaviorTree->fields).taskList;
    if (pSVar6 != (System_Collections_Generic_List_Task__o *)0x0) {
      pBVar4 = (behavior->fields).mBehaviorSource;
      pBVar16 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar6,0,
                           _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (pBVar4 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
        (pBVar4->fields).mRootTask = pBVar16;
        func_0x00018044ee10(&(pBVar4->fields).mRootTask);
        if ((behavior->fields).resetValuesOnRestart != false) {
          BehaviorDesigner_Runtime_Behavior__SaveResetValues(behavior);
        }
        __this_03 = (System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *)
                    BehaviorDesigner_Runtime_ObjectPool__Get<object>
                              (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<Stack<int>>__);
        if (__this_03 != (System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *)0x0)
        {
          System_Collections_Generic_Stack<NativeArray<byte>>__Clear
                    (__this_03,_Method_System_Collections_Generic_Stack<int>_Clear__);
          pSVar7 = (behaviorTree->fields).activeStack;
          if (pSVar7 != (System_Collections_Generic_List_Stack_int___o *)0x0) {
            FUN_1800036f0(pSVar7,__this_03,_Method_System_Collections_Generic_List<Stack<int>>_Add__
                         );
            pSVar8 = (behaviorTree->fields).interruptionIndex;
            if (pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
              FUN_180003690(pSVar8,0xffffffff,_Method_System_Collections_Generic_List<int>_Add__);
              pSVar9 = (behaviorTree->fields).interruptionTaskStatus;
              if (pSVar9 != (System_Collections_Generic_List_TaskStatus__o *)0x0) {
                FUN_1800044a0(pSVar9,1,_Method_System_Collections_Generic_List<TaskStatus>_Add__);
                pSVar9 = (behaviorTree->fields).nonInstantTaskStatus;
                if (pSVar9 != (System_Collections_Generic_List_TaskStatus__o *)0x0) {
                  FUN_1800044a0(pSVar9,0);
                  pBVar10 = (behaviorTree->fields).behavior;
                  if (pBVar10 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                    if ((pBVar10->fields).logTaskChanges == false) {
LAB_18087ba19:
                      iVar23 = 0;
                      while (lVar19 = 
                             _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Add__
                            , pSVar6 = (behaviorTree->fields).taskList,
                            pSVar6 != (System_Collections_Generic_List_Task__o *)0x0) {
                        if ((pSVar6->fields)._size <= iVar23) {
                          __this_00 = this->behaviorTrees;
                          if (__this_00 ==
                              (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0
                             ) break;
                          piVar1 = &(__this_00->fields)._version;
                          *piVar1 = *piVar1 + 1;
                          pBVar11 = (__this_00->fields)._items;
                          if (pBVar11 ==
                              (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_array *)0x0)
                          break;
                          uVar2 = (__this_00->fields)._size;
                          if (uVar2 < (uint)pBVar11->max_length) {
                            (__this_00->fields)._size = uVar2 + 1;
                            if ((uint)pBVar11->max_length <= uVar2) {
                              /*IndexOutOfRange*/ THROW();
                              return;
                            }
                            pBVar11->m_Items[(int)uVar2] = behaviorTree;
                            func_0x00018044ee10(pBVar11->m_Items + (int)uVar2,behaviorTree);
                          }
                          else {
                            System_Collections_Generic_List<object>__AddWithResize
                                      ((System_Collections_Generic_List_object__o *)__this_00,
                                       (Il2CppObject *)behaviorTree,
                                       *(MethodInfo_E9F6C0 **)
                                        (*(longlong *)(*(longlong *)(lVar19 + 0x20) + 0xc0) + 0x70))
                            ;
                          }
                          __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                                      this->behaviorTreeMap;
                          if (__this_01 ==
                              (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
                          System_Collections_Generic_Dictionary<object__object>__Add
                                    (__this_01,(Il2CppObject *)behavior,(Il2CppObject *)behaviorTree
                                     ,
                                     _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Add__
                                    );
                          if (this->onEnableBehavior !=
                              (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *)
                              0x0) {
                            pBVar12 = this->onEnableBehavior;
                            (*(code *)(pBVar12->fields).super.super.invoke_impl)
                                      ((pBVar12->fields).super.super.method_code);
                          }
                          pSVar6 = (behaviorTree->fields).taskList;
                          if ((pSVar6 == (System_Collections_Generic_List_Task__o *)0x0) ||
                             (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                  ((System_Collections_Generic_List_object__o *)
                                                   pSVar6,0,
                                                  _Method_System_Collections_Generic_List<Task>_get_Item__
                                                  ), pIVar18 == (Il2CppObject *)0x0)) break;
                          if (*(char *)&pIVar18[4].monitor != '\0') {
                            return;
                          }
                          if ((behavior->fields).initialized == false) {
                            pBVar4 = (behavior->fields).mBehaviorSource;
                            if (pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) break;
                            BehaviorDesigner_Runtime_Behavior__CheckForEventMethods
                                      (behavior,(behavior->fields)._reusableTasksSet,
                                       (pBVar4->fields).mRootTask);
                            __this_02 = (behavior->fields)._reusableTasksSet;
                            if (__this_02 == (System_Collections_Generic_HashSet_Task__o *)0x0)
                            break;
                            System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                                      ((System_Collections_Generic_HashSet_T__o *)__this_02,
                                       _Method_System_Collections_Generic_HashSet<Task>_Clear__);
                            (behavior->fields).initialized = true;
                          }
                          if ((behavior->fields).OnBehaviorStart !=
                              (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)0x0) {
                            pBVar13 = (behavior->fields).OnBehaviorStart;
                            (*(code *)(pBVar13->fields).super.super.invoke_impl)
                                      ((pBVar13->fields).super.super.method_code,behavior);
                          }
                          (behavior->fields).executionStatus = 3;
                          BehaviorDesigner_Runtime_BehaviorManager__PushTask
                                    (__this,behaviorTree,0,0);
                          return;
                        }
                        pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar6,
                                             iVar23,
                                             _Method_System_Collections_Generic_List<Task>_get_Item__
                                            );
                        if (pIVar18 == (Il2CppObject *)0x0) break;
                        (*pIVar18->klass->vtable[4].methodPtr)
                                  (pIVar18,pIVar18->klass->vtable[4].method);
                        iVar23 = iVar23 + 1;
                      }
                    }
                    else {
                      iVar23 = 0;
                      while (pSVar6 = (behaviorTree->fields).taskList,
                            pSVar6 != (System_Collections_Generic_List_Task__o *)0x0) {
                        if ((pSVar6->fields)._size <= iVar23) goto LAB_18087ba19;
                        args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
                        pSVar17 = BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
                                            (&SStack_30,__this);
                        iStack_40 = (pSVar17->fields).flags;
                        iStack_3c = (pSVar17->fields).hi;
                        iStack_38 = (pSVar17->fields).lo;
                        iStack_34 = (pSVar17->fields).mid;
                        pIVar18 = (Il2CppObject *)
                                  func_0x00018044ede0(System_Decimal_TypeInfo,&iStack_40);
                        if (args == (System_Object_array *)0x0) {
LAB_18087bc88:
                          /*NullRef*/ THROW();
                          return;
                        }
                        if ((pIVar18 != (Il2CppObject *)0x0) &&
                           (lVar19 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).
                                                                 element_class), lVar19 == 0)) {
                          uVar22 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar22,0);
                          pcVar14 = (code *)swi(3);
                          (*pcVar14)();
                          return;
                        }
                        if ((int)args->max_length == 0) goto LAB_18087bc82;
                        args->m_Items[0] = pIVar18;
                        func_0x00018044ee10(args->m_Items,pIVar18);
                        pSVar6 = (behaviorTree->fields).taskList;
                        if ((pSVar6 == (System_Collections_Generic_List_Task__o *)0x0) ||
                           (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)pSVar6
                                                 ,iVar23,
                                                 _Method_System_Collections_Generic_List<Task>_get_Item__
                                                ), pIVar18 == (Il2CppObject *)0x0))
                        goto LAB_18087bc88;
                        pIVar18 = (Il2CppObject *)
                                  (*pIVar18->klass->vtable[0x1d].methodPtr)
                                            (pIVar18,pIVar18->klass->vtable[0x1d].method);
                        if ((pIVar18 != (Il2CppObject *)0x0) &&
                           (lVar19 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).
                                                                 element_class), lVar19 == 0)) {
                          uVar22 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar22,0);
                          pcVar14 = (code *)swi(3);
                          (*pcVar14)();
                          return;
                        }
                        if ((uint)args->max_length < 2) goto LAB_18087bc82;
                        args->m_Items[1] = pIVar18;
                        func_0x00018044ee10(args->m_Items + 1,pIVar18);
                        pSVar6 = (behaviorTree->fields).taskList;
                        if ((pSVar6 == (System_Collections_Generic_List_Task__o *)0x0) ||
                           (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)pSVar6
                                                 ,iVar23,
                                                 _Method_System_Collections_Generic_List<Task>_get_Item__
                                                ), pIVar18 == (Il2CppObject *)0x0))
                        goto LAB_18087bc88;
                        pSVar20 = System_Object__GetType(pIVar18);
                        if ((pSVar20 != (System_Type_o *)0x0) &&
                           (lVar19 = func_0x00018044ee30(pSVar20,(((args->obj).klass)->_1).
                                                                 element_class), lVar19 == 0)) {
                          uVar22 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar22,0);
                          pcVar14 = (code *)swi(3);
                          (*pcVar14)();
                          return;
                        }
                        if ((uint)args->max_length < 3) {
LAB_18087bc82:
                          /*IndexOutOfRange*/ THROW();
                          return;
                        }
                        args->m_Items[2] = (Il2CppObject *)pSVar20;
                        func_0x00018044ee10(args->m_Items + 2,pSVar20);
                        aiStackX_10[0] = iVar23;
                        pIVar18 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
                        if ((pIVar18 != (Il2CppObject *)0x0) &&
                           (lVar19 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).
                                                                 element_class), lVar19 == 0)) {
                          uVar22 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar22,0);
                          pcVar14 = (code *)swi(3);
                          (*pcVar14)();
                          return;
                        }
                        if ((uint)args->max_length < 4) goto LAB_18087bc82;
                        args->m_Items[3] = pIVar18;
                        func_0x00018044ee10(args->m_Items + 3,pIVar18);
                        pSVar6 = (behaviorTree->fields).taskList;
                        if ((pSVar6 == (System_Collections_Generic_List_Task__o *)0x0) ||
                           (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)pSVar6
                                                 ,iVar23,
                                                 _Method_System_Collections_Generic_List<Task>_get_Item__
                                                ), pIVar18 == (Il2CppObject *)0x0))
                        goto LAB_18087bc88;
                        auStack_48[0] =
                             (*pIVar18->klass->vtable[2].methodPtr)
                                       (pIVar18,pIVar18->klass->vtable[2].method);
                        pIVar18 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStack_48);
                        if ((pIVar18 != (Il2CppObject *)0x0) &&
                           (lVar19 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).
                                                                 element_class), lVar19 == 0)) {
                          uVar22 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar22,0);
                          pcVar14 = (code *)swi(3);
                          (*pcVar14)();
                          return;
                        }
                        if ((uint)args->max_length < 5) goto LAB_18087bc82;
                        args->m_Items[4] = pIVar18;
                        func_0x00018044ee10(args->m_Items + 4,pIVar18);
                        pSVar21 = System_String__Format
                                            (_Str__0___Task__1____2___index__3____4_,args);
                        UnityEngine_Debug__Log((Il2CppObject *)pSVar21);
                        iVar23 = iVar23 + 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18087bc94:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x875220


int32_t BehaviorDesigner_Runtime_BehaviorManager__AddToTaskList
                  (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
                  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
                  BehaviorDesigner_Runtime_Tasks_Task_o *task,
                  UnityEngine_GameObject_o *behaviorGameObject,
                  UnityEngine_Transform_o *behaviorTransform,bool *hasExternalBehavior,
                  BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *data,MethodInfo *method)

{
  int32_t *piVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  uint32_t item;
  BehaviorDesigner_Runtime_Tasks_Task_c *pBVar5;
  UnityEngine_Object_o *x;
  longlong lVar6;
  System_Collections_Generic_List_Task__o *pSVar7;
  BehaviorDesigner_Runtime_NodeData_o *pBVar8;
  BehaviorDesigner_Runtime_TaskSerializationData_o *taskData;
  void *pvVar9;
  BehaviorDesigner_Runtime_SharedVariable_T__o *pBVar10;
  System_Collections_Generic_List_SharedVariable__o *pSVar11;
  BehaviorDesigner_Runtime_Behavior_o *pBVar12;
  BehaviorDesigner_Runtime_SharedVariable_c *pBVar13;
  BehaviorDesigner_Runtime_Tasks_ParentTask_c *pBVar14;
  System_Collections_Generic_List_int__o *pSVar15;
  System_Collections_Generic_List_List_int___o *pSVar16;
  BehaviorDesigner_Runtime_NodeData_o *pBVar17;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  code *pcVar18;
  void *pvVar19;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBVar20;
  BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource;
  bool bVar21;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index_00;
  int32_t iVar22;
  longlong lVar23;
  UnityEngine_Vector2_Fields UVar24;
  longlong lVar25;
  System_String_o *pSVar26;
  System_Type_o *pSVar27;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar28;
  System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
  *pSVar29;
  Il2CppObject *pIVar30;
  Il2CppClass *pIVar31;
  Il2CppObject *pIVar32;
  System_Object_array *pSVar33;
  Il2CppClass *item_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar34;
  System_Collections_Generic_List_T__o *pSVar35;
  BehaviorDesigner_Runtime_Tasks_ParentTask_o *pBVar36;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar37;
  undefined8 uVar38;
  uint uVar39;
  uint uVar40;
  uint32_t item_01;
  MethodInfo *pMVar41;
  int iVar42;
  float in_XMM1_Da;
  float fVar43;
  float fVar44;
  bool abStack_158 [4];
  uint uStack_154;
  int32_t iStack_150;
  int32_t iStack_14c;
  Il2CppObject IStack_148;
  UnityEngine_Vector2_Fields UStack_138;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_130;
  Il2CppObject *pIStack_128;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBStack_120;
  int32_t iStack_118;
  int32_t iStack_114;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBStack_110;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBStack_108;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBStack_100;
  Il2CppObject *apIStack_f8 [2];
  BehaviorDesigner_Runtime_Tasks_ParentTask_o *pBStack_e8;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBStack_d8;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBStack_d0;
  undefined1 auStack_c0 [8];
  bool *pbStack_b8;
  Il2CppObject *pIStack_b0;
  MethodInfo *pMStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  Il2CppObject *pIStack_88;
  MethodInfo *pMStack_80;
  int32_t iStack_78;
  undefined4 uStack_74;
  
  if (DAT_184bdf74d == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_BehaviorReference_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorSource___TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Conditional_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<string__BehaviorManager_TaskAddData_OverrideFieldValue>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<string__BehaviorManager_TaskAddData_OverrideFieldValue>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<List<int>>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SharedVariable>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<List<int>>_get_Item__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorSource>__);
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
                 );
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Get<List<int>>__);
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_TaskAddData_OverrideFieldValue>__
                 );
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorSource>__);
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__);
    il2cpp_init_metadata(&Str___is_null);
    il2cpp_init_metadata(&Str___id_);
    il2cpp_init_metadata();
    DAT_184bdf74d = '\x01';
  }
  uVar39 = 0;
  IStack_148.klass = (Il2CppClass *)0x0;
  abStack_158[0] = false;
  pIStack_128 = (Il2CppObject *)0x0;
  apIStack_f8[0] = (Il2CppObject *)0x0;
  auStack_c0 = (undefined1  [8])0x0;
  pbStack_b8 = (bool *)0x0;
  pIStack_b0 = (Il2CppObject *)0x0;
  pMStack_a8 = (MethodInfo *)0x0;
  uStack_a0._0_4_ = 0;
  uStack_a0._4_4_ = 0;
  if (task == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
    return -3;
  }
  (task->fields).gameObject = behaviorGameObject;
  func_0x00018044ee10(&task->fields,behaviorGameObject);
  (task->fields).transform = behaviorTransform;
  func_0x00018044ee10(&(task->fields).transform,behaviorTransform);
  if (behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
  goto LAB_180877037;
  (task->fields).owner = (behaviorTree->fields).behavior;
  pBStack_120 = behaviorTree;
  func_0x00018044ee10(&(task->fields).owner);
  pBVar5 = task->klass;
  bVar3 = (BehaviorDesigner_Runtime_Tasks_BehaviorReference_TypeInfo->_2).naturalAligment;
  if ((bVar3 <= (pBVar5->_2).naturalAligment) &&
     ((pBVar5->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
      (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_BehaviorReference_TypeInfo)) {
    bVar3 = (BehaviorDesigner_Runtime_Tasks_BehaviorReference_TypeInfo->_2).naturalAligment;
    if ((bVar3 <= (pBVar5->_2).naturalAligment) &&
       (((pBVar5->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
         (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_BehaviorReference_TypeInfo &&
        (lVar23 = (*(code *)pBVar5[1]._1.image)(task,pBVar5[1]._1.gc_desc), lVar23 != 0)))) {
      UVar24 = (UnityEngine_Vector2_Fields)func_0x00018044ee90();
      IStack_148.monitor = task;
      UStack_138 = UVar24;
      for (; (int)uVar39 < *(int *)(lVar23 + 0x18); uVar39 = uVar39 + 1) {
        if (*(uint *)(lVar23 + 0x18) <= uVar39) goto LAB_180877031;
        x = *(UnityEngine_Object_o **)(lVar23 + 0x20 + (longlong)(int)uVar39 * 8);
        bVar21 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar21) {
          pSVar7 = (behaviorTree->fields).taskList;
          if ((pSVar7 == (System_Collections_Generic_List_Task__o *)0x0) ||
             (data == (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *)0x0))
          goto LAB_180877037;
          (data->fields).errorTask = (pSVar7->fields)._size;
          pSVar26 = (System_String_o *)(*(task->klass->vtable)._29_get_FriendlyName.methodPtr)(task)
          ;
          bVar21 = System_String__IsNullOrEmpty(pSVar26);
          if (bVar21) {
            pSVar27 = System_Object__GetType((Il2CppObject *)task);
            if (pSVar27 == (System_Type_o *)0x0) goto LAB_180877037;
            pSVar26 = (System_String_o *)
                      (*(pSVar27->klass->vtable)._3_ToString.methodPtr)
                                (pSVar27,(pSVar27->klass->vtable)._3_ToString.method);
          }
          else {
            pSVar26 = (System_String_o *)
                      (*(task->klass->vtable)._29_get_FriendlyName.methodPtr)
                                (task,(task->klass->vtable)._29_get_FriendlyName.method);
          }
          (data->fields).errorTaskName = pSVar26;
          func_0x00018044ee10(&(data->fields).errorTaskName,pSVar26);
          return -5;
        }
        if (*(uint *)(lVar23 + 0x18) <= uVar39) goto LAB_180877031;
        lVar6 = *(longlong *)(lVar23 + 0x20 + (longlong)(int)uVar39 * 8);
        if ((lVar6 == 0) || (UVar24 == (UnityEngine_Vector2_Fields)0x0)) goto LAB_180877037;
        lVar6 = *(longlong *)(lVar6 + 0x18);
        if ((lVar6 != 0) &&
           (lVar25 = func_0x00018044ee30(lVar6,*(undefined8 *)(*(longlong *)UVar24 + 0x40)),
           lVar25 == 0)) {
          uVar38 = func_0x00018044f6f0();
          FUN_18044fd80(uVar38,0);
          goto LAB_180876f56;
        }
        if (*(uint *)((longlong)UVar24 + 0x18) <= uVar39) goto LAB_180877031;
        ((longlong *)((longlong)UVar24 + 0x20))[(int)uVar39] = lVar6;
        func_0x00018044ee10((longlong *)((longlong)UVar24 + ((longlong)(int)uVar39 + 4) * 8),lVar6);
        if ((*(uint *)((longlong)UVar24 + 0x18) <= uVar39) || (*(uint *)(lVar23 + 0x18) <= uVar39))
        goto LAB_180877031;
        lVar6 = ((longlong *)((longlong)UVar24 + 0x20))[(int)uVar39];
        if (lVar6 == 0) goto LAB_180877037;
        *(undefined8 *)(lVar6 + 0x60) = *(undefined8 *)(lVar23 + 0x20 + (longlong)(int)uVar39 * 8);
        func_0x00018044ee10(lVar6 + 0x60);
      }
      if (UVar24 != (UnityEngine_Vector2_Fields)0x0) {
        if ((data != (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *)0x0) &&
           (pBVar8 = (task->fields).nodeData, pBVar8 != (BehaviorDesigner_Runtime_NodeData_o *)0x0))
        {
          pBStack_e8 = (data->fields).parentTask;
          iStack_150 = (data->fields).parentIndex;
          iStack_14c = (data->fields).compositeParentIndex;
          fVar43 = (pBVar8->fields).offset.fields.y;
          (data->fields).offset.fields.x = (pBVar8->fields).offset.fields.x;
          (data->fields).offset.fields.y = fVar43;
          piVar1 = &(data->fields).depth;
          *piVar1 = *piVar1 + 1;
          pBStack_d8 = task;
          pBStack_d0 = task;
          for (uVar39 = 0; uStack_154 = uVar39, (int)uVar39 < *(int *)((longlong)UVar24 + 0x18);
              uVar39 = uVar39 + 1) {
            pBVar28 = (BehaviorDesigner_Runtime_BehaviorSource_o *)
                      BehaviorDesigner_Runtime_ObjectPool__Get<object>
                                (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorSource>__);
            pBStack_110 = pBVar28;
            if (*(uint *)((longlong)UVar24 + 0x18) <= uVar39) goto LAB_180877031;
            if ((((longlong *)((longlong)UVar24 + 0x20))[(int)uVar39] == 0) ||
               (pBStack_108 = pBVar28, pBVar28 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0))
            goto LAB_180877037;
            (pBVar28->fields).mOwner =
                 *(BehaviorDesigner_Runtime_IBehavior_o **)
                  (((longlong *)((longlong)UVar24 + 0x20))[(int)uVar39] + 0x60);
            func_0x00018044ee10(&(pBVar28->fields).mOwner);
            IStack_148.klass = (Il2CppClass *)this->lockObject;
            abStack_158[0] = false;
            auStack_98._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            auStack_98._8_8_ = abStack_158;
            pIStack_88 = &IStack_148;
            System_Threading_Monitor__Enter
                      ((Il2CppObject *)IStack_148.klass,abStack_158);
            if (*(uint *)((longlong)UVar24 + 0x18) <= uVar39) goto LAB_180876f56;
            lVar23 = ((longlong *)((longlong)UVar24 + 0x20))[(int)uVar39];
            if (lVar23 == 0) goto LAB_180876f5c;
            behaviorSource = pBStack_108;
            if (*(longlong *)(lVar23 + 0x58) != 0) {
              (pBStack_108->fields).mHasSerialized = true;
              *(undefined1 *)(lVar23 + 0x50) = 1;
              if (*(longlong *)(lVar23 + 0x58) == 0) goto LAB_180876f61;
              bVar21 = System_String__IsNullOrEmpty
                                 (*(System_String_o **)(*(longlong *)(lVar23 + 0x58) + 0x30));
              taskData = *(BehaviorDesigner_Runtime_TaskSerializationData_o **)(lVar23 + 0x58);
              if (bVar21) {
                BinaryDeserialization__Load(taskData,behaviorSource,true);
              }
              else {
                if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c
                    == 0) {
                  func_0x00018044fe60();
                }
                BehaviorDesigner_Runtime_JSONDeserialization__Load
                          (taskData,behaviorSource,true);
              }
            }
            if (abStack_158[0] != false) {
              System_Threading_Monitor__Exit((Il2CppObject *)IStack_148.klass);
            }
            pvVar19 = IStack_148.monitor;
            pBStack_100 = (pBVar28->fields).mRootTask;
            if (pBStack_100 == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
              BehaviorDesigner_Runtime_ObjectPool__Return<object>
                        ((Il2CppObject *)pBVar28,
                         _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorSource>__);
              return -2;
            }
            bVar3 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
            if ((bVar3 <= (pBStack_100->klass->_2).naturalAligment) &&
               ((pBStack_100->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
                (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
              bVar3 = (BehaviorDesigner_Runtime_Tasks_BehaviorReference_TypeInfo->_2).
                      naturalAligment;
              if (((pBStack_d8->klass->_2).naturalAligment < bVar3) ||
                 ((pBStack_d8->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
                  (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_BehaviorReference_TypeInfo))
              goto LAB_180877037;
              pBVar8 = (pBStack_100->fields).nodeData;
              if (pBVar8 == (BehaviorDesigner_Runtime_NodeData_o *)0x0) goto LAB_180877037;
              pBVar37 = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
              if ((pBStack_d0->klass->_2).typeHierarchy
                  [(ulonglong)
                   (BehaviorDesigner_Runtime_Tasks_BehaviorReference_TypeInfo->_2).naturalAligment -
                   1] == (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_BehaviorReference_TypeInfo) {
                pBVar37 = task;
              }
              (pBVar8->fields).collapsed = *(bool *)&pBVar37[1].fields.gameObject;
            }
            (pBStack_100->fields).disabled = (task->fields).disabled;
            if (((BehaviorDesigner_Runtime_Tasks_Task_o *)((longlong)IStack_148.monitor + 0x50))->
                monitor != (void *)0x0) {
              uVar40 = 0;
              while( true ) {
                pvVar9 = ((BehaviorDesigner_Runtime_Tasks_Task_o *)((longlong)pvVar19 + 0x50))->
                         monitor;
                if (pvVar9 == (void *)0x0) goto LAB_180877037;
                pBVar28 = pBStack_110;
                uVar39 = uStack_154;
                if ((int)*(uint *)((longlong)pvVar9 + 0x18) <= (int)uVar40) break;
                if (*(uint *)((longlong)pvVar9 + 0x18) <= uVar40) goto LAB_180877031;
                if (*(longlong *)((longlong)pvVar9 + (longlong)(int)uVar40 * 8 + 0x20) == 0) {
LAB_18087615b:
                  uVar40 = uVar40 + 1;
                }
                else {
                  if ((data->fields).overrideFields ==
                      (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                       *)0x0) {
                    if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0)
                    {
                      func_0x00018044fe60();
                    }
                    pSVar29 = (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                               *)BehaviorDesigner_Runtime_ObjectPool__Get<object>
                                           (
                                           _Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
                                           );
                    (data->fields).overrideFields = pSVar29;
                    func_0x00018044ee10(&(data->fields).overrideFields,pSVar29);
                    pSVar29 = (data->fields).overrideFields;
                    if (pSVar29 ==
                        (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                         *)0x0) goto LAB_180877037;
                    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar29,
                               _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Clear__
                              );
                  }
                  pvVar9 = ((BehaviorDesigner_Runtime_Tasks_Task_o *)((longlong)pvVar19 + 0x50))->
                           monitor;
                  if (pvVar9 == (void *)0x0) goto LAB_180877037;
                  if (*(uint *)((longlong)pvVar9 + 0x18) <= uVar40) goto LAB_180877031;
                  pBVar10 = *(BehaviorDesigner_Runtime_SharedVariable_T__o **)
                             ((longlong)pvVar9 + (longlong)(int)uVar40 * 8 + 0x20);
                  if (pBVar10 == (BehaviorDesigner_Runtime_SharedVariable_T__o *)0x0)
                  goto LAB_180877037;
                  pSVar29 = (data->fields).overrideFields;
                  pIVar30 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                      (pBVar10,
                                       _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__
                                      );
                  if ((pIVar30 == (Il2CppObject *)0x0) ||
                     (pSVar29 ==
                      (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                       *)0x0)) goto LAB_180877037;
                  bVar21 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                      pSVar29,(Il2CppObject *)pIVar30[2].klass,
                                      _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_ContainsKey__
                                     );
                  if (bVar21) goto LAB_18087615b;
                  pIVar30 = BehaviorDesigner_Runtime_ObjectPool__Get<object>
                                      (
                                      _Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_TaskAddData_OverrideFieldValue>__
                                      );
                  pvVar9 = ((BehaviorDesigner_Runtime_Tasks_Task_o *)((longlong)pvVar19 + 0x50))->
                           monitor;
                  if (pvVar9 == (void *)0x0) goto LAB_180877037;
                  if (*(uint *)((longlong)pvVar9 + 0x18) <= uVar40) goto LAB_180877031;
                  pBVar10 = *(BehaviorDesigner_Runtime_SharedVariable_T__o **)
                             ((longlong)pvVar9 + (longlong)(int)uVar40 * 8 + 0x20);
                  if ((pBVar10 == (BehaviorDesigner_Runtime_SharedVariable_T__o *)0x0) ||
                     (pIVar31 = (Il2CppClass *)
                                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                          (pBVar10,
                                           _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__
                                          ), pIVar30 == (Il2CppObject *)0x0)) goto LAB_180877037;
                  iVar22 = (data->fields).depth;
                  pIVar30[1].klass = pIVar31;
                  func_0x00018044ee10(pIVar30 + 1,pIVar31);
                  *(int32_t *)&pIVar30[1].monitor = iVar22;
                  pvVar9 = ((BehaviorDesigner_Runtime_Tasks_Task_o *)((longlong)pvVar19 + 0x50))->
                           monitor;
                  if (pvVar9 == (void *)0x0) goto LAB_180877037;
                  if (*(uint *)((longlong)pvVar9 + 0x18) <= uVar40) goto LAB_180877031;
                  pBVar10 = *(BehaviorDesigner_Runtime_SharedVariable_T__o **)
                             ((longlong)pvVar9 + (longlong)(int)uVar40 * 8 + 0x20);
                  if (pBVar10 == (BehaviorDesigner_Runtime_SharedVariable_T__o *)0x0)
                  goto LAB_180877037;
                  pIVar32 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                      (pBVar10,
                                       _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__
                                      );
                  pvVar9 = ((BehaviorDesigner_Runtime_Tasks_Task_o *)((longlong)pvVar19 + 0x50))->
                           monitor;
                  if (pvVar9 == (void *)0x0) goto LAB_180877037;
                  if (pIVar32 == (Il2CppObject *)0x0) {
                    if (*(uint *)((longlong)pvVar9 + 0x18) <= uVar40) goto LAB_180877031;
                    pBVar10 = *(BehaviorDesigner_Runtime_SharedVariable_T__o **)
                               ((longlong)pvVar9 + (longlong)(int)uVar40 * 8 + 0x20);
                    if (pBVar10 == (BehaviorDesigner_Runtime_SharedVariable_T__o *)0x0)
                    goto LAB_180877037;
                    pIVar32 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                        (pBVar10,
                                         _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__
                                        );
                    if (pIVar32 != (Il2CppObject *)0x0) {
                      pvVar9 = ((BehaviorDesigner_Runtime_Tasks_Task_o *)((longlong)pvVar19 + 0x50))
                               ->monitor;
                      if (pvVar9 == (void *)0x0) goto LAB_180877037;
                      if (*(uint *)((longlong)pvVar9 + 0x18) <= uVar40) goto LAB_180877031;
                      pBVar10 = *(BehaviorDesigner_Runtime_SharedVariable_T__o **)
                                 ((longlong)pvVar9 + (longlong)(int)uVar40 * 8 + 0x20);
                      if ((pBVar10 == (BehaviorDesigner_Runtime_SharedVariable_T__o *)0x0) ||
                         (pIVar32 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                              (pBVar10,
                                               _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__
                                              ), pIVar32 == (Il2CppObject *)0x0))
                      goto LAB_180877037;
                      if (pIVar32[1].monitor != (void *)0x0) {
                        bVar21 = System_String__IsNullOrEmpty
                                           (*(System_String_o **)
                                             ((longlong)pIVar32[1].monitor + 0x18),(MethodInfo *)0x0
                                           );
                        if (bVar21) {
                          pSVar33 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
                          if (pSVar33 == (System_Object_array *)0x0) {
                            /*NullRef*/ THROW();
                            return iVar22;
                          }
                          if ((_Str_Warning__Named_variable_on_reference_task_ !=
                               (Il2CppObject *)0x0) &&
                             (lVar23 = func_0x00018044ee30(
                                                  _Str_Warning__Named_variable_on_reference_task_,
                                                  (((pSVar33->obj).klass)->_1).element_class),
                             lVar23 == 0)) {
                            uVar38 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar38,0);
                            pcVar18 = (code *)swi(3);
                            iVar22 = (*pcVar18)();
                            return iVar22;
                          }
                          pIVar30 = _Str_Warning__Named_variable_on_reference_task_;
                          if ((int)pSVar33->max_length == 0) {
LAB_180876f6d:
                            /*IndexOutOfRange*/ THROW();
                            return iVar22;
                          }
                          pSVar33->m_Items[0] = _Str_Warning__Named_variable_on_reference_task_;
                          func_0x00018044ee10(pSVar33->m_Items,pIVar30);
                          pIVar30 = (Il2CppObject *)
                                    (*((*(BehaviorDesigner_Runtime_Tasks_Task_c **)pvVar19)->vtable)
                                      ._29_get_FriendlyName.methodPtr)
                                              (pvVar19,((*(BehaviorDesigner_Runtime_Tasks_Task_c **)
                                                          pvVar19)->vtable)._29_get_FriendlyName.
                                                       method);
                          if ((pIVar30 != (Il2CppObject *)0x0) &&
                             (lVar23 = func_0x00018044ee30(pIVar30,(((pSVar33->obj).klass)->_1).
                                                                   element_class), lVar23 == 0)) {
                            uVar38 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar38,0);
                            pcVar18 = (code *)swi(3);
                            iVar22 = (*pcVar18)();
                            return iVar22;
                          }
                          if ((uint)pSVar33->max_length < 2) goto LAB_180876f6d;
                          pSVar33->m_Items[1] = pIVar30;
                          func_0x00018044ee10(pSVar33->m_Items + 1,pIVar30);
                          if ((_Str___id_ != (Il2CppObject *)0x0) &&
                             (lVar23 = func_0x00018044ee30(_Str___id_,
                                                           (((pSVar33->obj).klass)->_1).
                                                           element_class), lVar23 == 0)) {
                            uVar38 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar38,0);
                            pcVar18 = (code *)swi(3);
                            iVar22 = (*pcVar18)();
                            return iVar22;
                          }
                          pIVar30 = _Str___id_;
                          if ((uint)pSVar33->max_length < 3) goto LAB_180876f6d;
                          pSVar33->m_Items[2] = _Str___id_;
                          func_0x00018044ee10(pSVar33->m_Items + 2,pIVar30);
                          iStack_118 = ((BehaviorDesigner_Runtime_Tasks_Task_Fields *)
                                       ((longlong)pvVar19 + 0x10))->id;
                          pIVar30 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_118);
                          if ((pIVar30 != (Il2CppObject *)0x0) &&
                             (lVar23 = func_0x00018044ee30(pIVar30,(((pSVar33->obj).klass)->_1).
                                                                   element_class), lVar23 == 0)) {
                            uVar38 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar38,0);
                            pcVar18 = (code *)swi(3);
                            iVar22 = (*pcVar18)();
                            return iVar22;
                          }
                          if ((uint)pSVar33->max_length < 4) goto LAB_180876f6d;
                          pSVar33->m_Items[3] = pIVar30;
                          func_0x00018044ee10(pSVar33->m_Items + 3,pIVar30);
                          if ((_Str___is_null != (Il2CppObject *)0x0) &&
                             (lVar23 = func_0x00018044ee30(_Str___is_null,
                                                           (((pSVar33->obj).klass)->_1).
                                                           element_class), lVar23 == 0)) {
                            uVar38 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar38,0);
                            pcVar18 = (code *)swi(3);
                            iVar22 = (*pcVar18)();
                            return iVar22;
                          }
                          if ((uint)pSVar33->max_length < 5) goto LAB_180876f6d;
                          goto LAB_18087611f;
                        }
                        if ((pIVar32[1].monitor == (void *)0x0) ||
                           (pSVar34 = (System_Collections_Generic_Dictionary_object__object__o *)
                                      (data->fields).overrideFields,
                           pSVar34 == (System_Collections_Generic_Dictionary_object__object__o *)0x0
                           )) goto LAB_180877037;
                        bVar21 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                                           (pSVar34,*(Il2CppObject **)
                                                     ((longlong)pIVar32[1].monitor + 0x18),
                                            apIStack_f8,
                                            _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_TryGetValue__
                                           );
                        if (bVar21) {
                          pIVar30 = apIStack_f8[0];
                        }
                      }
                    }
                  }
                  else {
                    if (*(uint *)((longlong)pvVar9 + 0x18) <= uVar40) goto LAB_180877031;
                    pBVar10 = *(BehaviorDesigner_Runtime_SharedVariable_T__o **)
                               ((longlong)pvVar9 + (longlong)(int)uVar40 * 8 + 0x20);
                    if ((pBVar10 == (BehaviorDesigner_Runtime_SharedVariable_T__o *)0x0) ||
                       (pIVar32 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                            (pBVar10,
                                             _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__
                                            ), pIVar32 == (Il2CppObject *)0x0)) goto LAB_180877037;
                    bVar21 = System_String__IsNullOrEmpty
                                       ((System_String_o *)pIVar32[2].klass);
                    if (bVar21) {
                      pSVar33 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
                      if (pSVar33 != (System_Object_array *)0x0) {
                        if ((_Str_Warning__Named_variable_on_reference_task_ != (Il2CppObject *)0x0)
                           && (lVar23 = func_0x00018044ee30(
                                                  _Str_Warning__Named_variable_on_reference_task_,
                                                  (((pSVar33->obj).klass)->_1).element_class),
                              lVar23 == 0)) {
                          uVar38 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar38,0);
                          pcVar18 = (code *)swi(3);
                          iVar22 = (*pcVar18)();
                          return iVar22;
                        }
                        pIVar30 = _Str_Warning__Named_variable_on_reference_task_;
                        if ((int)pSVar33->max_length == 0) {
LAB_180877019:
                          /*IndexOutOfRange*/ THROW();
                          return iVar22;
                        }
                        pSVar33->m_Items[0] = _Str_Warning__Named_variable_on_reference_task_;
                        func_0x00018044ee10(pSVar33->m_Items,pIVar30);
                        pIVar30 = (Il2CppObject *)
                                  (*((*(BehaviorDesigner_Runtime_Tasks_Task_c **)pvVar19)->vtable).
                                    _29_get_FriendlyName.methodPtr)
                                            (pvVar19,((*(BehaviorDesigner_Runtime_Tasks_Task_c **)
                                                        pvVar19)->vtable)._29_get_FriendlyName.
                                                     method);
                        if ((pIVar30 != (Il2CppObject *)0x0) &&
                           (lVar23 = func_0x00018044ee30(pIVar30,(((pSVar33->obj).klass)->_1).
                                                                 element_class), lVar23 == 0)) {
                          uVar38 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar38,0);
                          pcVar18 = (code *)swi(3);
                          iVar22 = (*pcVar18)();
                          return iVar22;
                        }
                        if ((uint)pSVar33->max_length < 2) goto LAB_180877019;
                        pSVar33->m_Items[1] = pIVar30;
                        func_0x00018044ee10(pSVar33->m_Items + 1,pIVar30);
                        if ((_Str___id_ != (Il2CppObject *)0x0) &&
                           (lVar23 = func_0x00018044ee30(_Str___id_,
                                                         (((pSVar33->obj).klass)->_1).element_class)
                           , lVar23 == 0)) {
                          uVar38 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar38,0);
                          pcVar18 = (code *)swi(3);
                          iVar22 = (*pcVar18)();
                          return iVar22;
                        }
                        pIVar30 = _Str___id_;
                        if ((uint)pSVar33->max_length < 3) goto LAB_180877019;
                        pSVar33->m_Items[2] = _Str___id_;
                        func_0x00018044ee10(pSVar33->m_Items + 2,pIVar30);
                        iStack_114 = ((BehaviorDesigner_Runtime_Tasks_Task_Fields *)
                                     ((longlong)pvVar19 + 0x10))->id;
                        pIVar30 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_114);
                        if ((pIVar30 != (Il2CppObject *)0x0) &&
                           (lVar23 = func_0x00018044ee30(pIVar30,(((pSVar33->obj).klass)->_1).
                                                                 element_class), lVar23 == 0)) {
                          uVar38 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar38,0);
                          pcVar18 = (code *)swi(3);
                          iVar22 = (*pcVar18)();
                          return iVar22;
                        }
                        if ((uint)pSVar33->max_length < 4) goto LAB_180877019;
                        pSVar33->m_Items[3] = pIVar30;
                        func_0x00018044ee10(pSVar33->m_Items + 3,pIVar30);
                        if ((_Str___is_null != (Il2CppObject *)0x0) &&
                           (lVar23 = func_0x00018044ee30(_Str___is_null,
                                                         (((pSVar33->obj).klass)->_1).element_class)
                           , lVar23 == 0)) {
                          uVar38 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar38,0);
                          pcVar18 = (code *)swi(3);
                          iVar22 = (*pcVar18)();
                          return iVar22;
                        }
                        if ((uint)pSVar33->max_length < 5) goto LAB_180877019;
LAB_18087611f:
                        pSVar33->m_Items[4] = _Str___is_null;
                        func_0x00018044ee10(pSVar33->m_Items + 4);
                        pSVar26 = System_String__Concat(pSVar33);
                        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar26);
                        goto LAB_18087615b;
                      }
                      FUN_18044fdc0();
                      goto LAB_180877025;
                    }
                    if (pIVar32[1].monitor != (void *)0x0) {
                      pSVar34 = (System_Collections_Generic_Dictionary_object__object__o *)
                                (data->fields).overrideFields;
                      if (pSVar34 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                      goto LAB_180877037;
                      bVar21 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                                         (pSVar34,(Il2CppObject *)pIVar32[2].klass,&pIStack_128,
                                          _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_TryGetValue__
                                         );
                      if (bVar21) {
LAB_180875f32:
                        pIVar30 = pIStack_128;
                      }
                      else {
                        if (pIVar32[1].monitor == (void *)0x0) goto LAB_180877037;
                        bVar21 = System_String__IsNullOrEmpty
                                           (*(System_String_o **)
                                             ((longlong)pIVar32[1].monitor + 0x18),(MethodInfo *)0x0
                                           );
                        if (!bVar21) {
                          if ((pIVar32[1].monitor == (void *)0x0) ||
                             (pSVar34 = (System_Collections_Generic_Dictionary_object__object__o *)
                                        (data->fields).overrideFields,
                             pSVar34 ==
                             (System_Collections_Generic_Dictionary_object__object__o *)0x0))
                          goto LAB_180877037;
                          bVar21 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                                             (pSVar34,*(Il2CppObject **)
                                                       ((longlong)pIVar32[1].monitor + 0x18),
                                              &pIStack_128,
                                              _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_TryGetValue__
                                             );
                          if (bVar21) goto LAB_180875f32;
                        }
                      }
                    }
                  }
                  pvVar9 = ((BehaviorDesigner_Runtime_Tasks_Task_o *)((longlong)pvVar19 + 0x50))->
                           monitor;
                  if (pvVar9 == (void *)0x0) goto LAB_180877037;
                  if (*(uint *)((longlong)pvVar9 + 0x18) <= uVar40) goto LAB_180877031;
                  pBVar10 = *(BehaviorDesigner_Runtime_SharedVariable_T__o **)
                             ((longlong)pvVar9 + (longlong)(int)uVar40 * 8 + 0x20);
                  if (pBVar10 == (BehaviorDesigner_Runtime_SharedVariable_T__o *)0x0)
                  goto LAB_180877037;
                  pSVar34 = (System_Collections_Generic_Dictionary_object__object__o *)
                            (data->fields).overrideFields;
                  pIVar32 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                      (pBVar10,
                                       _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__
                                      );
                  if ((pIVar32 == (Il2CppObject *)0x0) ||
                     (pSVar34 == (System_Collections_Generic_Dictionary_object__object__o *)0x0))
                  goto LAB_180877037;
                  System_Collections_Generic_Dictionary<object__object>__Add
                            (pSVar34,(Il2CppObject *)pIVar32[2].klass,pIVar30,
                             _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Add__
                            );
                  uVar40 = uVar40 + 1;
                }
              }
            }
            if ((pBStack_108->fields).mVariables !=
                (System_Collections_Generic_List_SharedVariable__o *)0x0) {
              iVar42 = 0;
              while( true ) {
                pSVar11 = (pBVar28->fields).mVariables;
                if (pSVar11 == (System_Collections_Generic_List_SharedVariable__o *)0x0)
                goto LAB_180877037;
                uVar39 = uStack_154;
                if ((pSVar11->fields)._size <= iVar42) break;
                pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar11,iVar42,
                                     _Method_System_Collections_Generic_List<SharedVariable>_get_Item__
                                    );
                if (pIVar30 != (Il2CppObject *)0x0) {
                  pSVar11 = (pBVar28->fields).mVariables;
                  if (pSVar11 == (System_Collections_Generic_List_SharedVariable__o *)0x0)
                  goto LAB_180877037;
                  pBVar12 = (pBStack_120->fields).behavior;
                  pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar11,iVar42,
                                       _Method_System_Collections_Generic_List<SharedVariable>_get_Item__
                                      );
                  if ((pIVar30 == (Il2CppObject *)0x0) ||
                     (pBVar12 == (BehaviorDesigner_Runtime_Behavior_o *)0x0)) goto LAB_180877037;
                  pIVar31 = (Il2CppClass *)
                            BehaviorDesigner_Runtime_Behavior__GetVariable
                                      (pBVar12,(System_String_o *)pIVar30[1].monitor);
                  pSVar11 = (pBVar28->fields).mVariables;
                  if (pSVar11 == (System_Collections_Generic_List_SharedVariable__o *)0x0)
                  goto LAB_180877037;
                  item_00 = (Il2CppClass *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar11,iVar42,
                                       _Method_System_Collections_Generic_List<SharedVariable>_get_Item__
                                      );
                  if (pIVar31 == (Il2CppClass *)0x0) {
                    if ((item_00 == (Il2CppClass *)0x0) ||
                       (pBVar12 = (pBStack_120->fields).behavior,
                       pBVar12 == (BehaviorDesigner_Runtime_Behavior_o *)0x0)) goto LAB_180877037;
                    BehaviorDesigner_Runtime_Behavior__SetVariable
                              (pBVar12,(System_String_o *)(item_00->_1).namespaze,
                               (BehaviorDesigner_Runtime_SharedVariable_o *)item_00);
                  }
                  else {
                    pBVar13 = (BehaviorDesigner_Runtime_SharedVariable_c *)(pIVar31->_1).image;
                    uVar38 = (*(code *)pBVar13[1]._1.image)(pIVar31,pBVar13[1]._1.gc_desc);
                    if (item_00 == (Il2CppClass *)0x0) goto LAB_180877037;
                    pBVar13 = (BehaviorDesigner_Runtime_SharedVariable_c *)(item_00->_1).image;
                    (*(code *)pBVar13[1]._1.name)(item_00,uVar38,pBVar13[1]._1.namespaze);
                    item_00 = pIVar31;
                  }
                  if ((data->fields).overrideFields ==
                      (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                       *)0x0) {
                    if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0)
                    {
                      func_0x00018044fe60();
                    }
                    pSVar29 = (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                               *)BehaviorDesigner_Runtime_ObjectPool__Get<object>
                                           (
                                           _Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
                                           );
                    (data->fields).overrideFields = pSVar29;
                    func_0x00018044ee10(&(data->fields).overrideFields,pSVar29);
                    pSVar29 = (data->fields).overrideFields;
                    if ((pSVar29 ==
                         (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                          *)0x0) ||
                       (System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar29,
                                   _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Clear__
                                  ), item_00 == (Il2CppClass *)0x0)) goto LAB_180877037;
                  }
                  pSVar29 = (data->fields).overrideFields;
                  if (pSVar29 ==
                      (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                       *)0x0) goto LAB_180877037;
                  bVar21 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                      pSVar29,(Il2CppObject *)(item_00->_1).namespaze,
                                      _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_ContainsKey__
                                     );
                  if (!bVar21) {
                    if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0)
                    {
                      func_0x00018044fe60();
                    }
                    pIVar30 = BehaviorDesigner_Runtime_ObjectPool__Get<object>
                                        (
                                        _Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_TaskAddData_OverrideFieldValue>__
                                        );
                    if (pIVar30 == (Il2CppObject *)0x0) goto LAB_180877037;
                    iVar22 = (data->fields).depth;
                    pIVar30[1].klass = item_00;
                    func_0x00018044ee10(pIVar30 + 1,item_00);
                    *(int32_t *)&pIVar30[1].monitor = iVar22;
                    pSVar34 = (System_Collections_Generic_Dictionary_object__object__o *)
                              (data->fields).overrideFields;
                    if (pSVar34 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                    goto LAB_180877037;
                    System_Collections_Generic_Dictionary<object__object>__Add
                              (pSVar34,(Il2CppObject *)(item_00->_1).namespaze,pIVar30,
                               _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Add__
                              );
                    pBVar28 = pBStack_110;
                  }
                }
                iVar42 = iVar42 + 1;
              }
            }
            pBVar37 = pBStack_100;
            pBVar28 = pBStack_108;
            BehaviorDesigner_Runtime_ObjectPool__Return<object>
                      ((Il2CppObject *)pBVar28,
                       _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorSource>__);
            if (0 < (int)uVar39) {
              (data->fields).parentTask = pBStack_e8;
              func_0x00018044ee10(&(data->fields).parentTask,pBStack_e8);
              (data->fields).parentIndex = iStack_150;
              (data->fields).compositeParentIndex = iStack_14c;
              if (((data->fields).parentTask == (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0)
                 || (pBVar36 = (data->fields).parentTask, pBVar14 = pBVar36->klass,
                    iVar42 = (*(pBVar14->vtable)._31_MaxChildren.methodPtr)
                                       (pBVar36,(pBVar14->vtable)._31_MaxChildren.method),
                    iVar42 <= (int)uVar39)) {
                return -4;
              }
              pSVar15 = (behaviorTree->fields).parentIndex;
              if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180877037;
              FUN_180003690(pSVar15,(data->fields).parentIndex,
                            _Method_System_Collections_Generic_List<int>_Add__);
              pBVar36 = (data->fields).parentTask;
              if (((pBVar36 == (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0) ||
                  (pSVar7 = (pBVar36->fields).children,
                  pSVar7 == (System_Collections_Generic_List_Task__o *)0x0)) ||
                 (pSVar15 = (behaviorTree->fields).relativeChildIndex,
                 pSVar15 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180877037;
              FUN_180003690(pSVar15,(pSVar7->fields)._size,
                            _Method_System_Collections_Generic_List<int>_Add__);
              pSVar15 = (behaviorTree->fields).parentCompositeIndex;
              if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180877037;
              FUN_180003690(pSVar15,(data->fields).compositeParentIndex,
                            _Method_System_Collections_Generic_List<int>_Add__);
              pSVar16 = (behaviorTree->fields).childrenIndex;
              if (pSVar16 == (System_Collections_Generic_List_List_int___o *)0x0)
              goto LAB_180877037;
              pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar16,
                                   (data->fields).parentIndex,
                                   _Method_System_Collections_Generic_List<List<int>>_get_Item__);
              pSVar7 = (behaviorTree->fields).taskList;
              if ((pSVar7 == (System_Collections_Generic_List_Task__o *)0x0) ||
                 (pIVar30 == (Il2CppObject *)0x0)) goto LAB_180877037;
              FUN_180003690(pIVar30,(pSVar7->fields)._size,
                            _Method_System_Collections_Generic_List<int>_Add__);
              pBVar36 = (data->fields).parentTask;
              if ((pBVar36 == (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0) ||
                 (pSVar7 = (pBVar36->fields).children,
                 pSVar7 == (System_Collections_Generic_List_Task__o *)0x0)) goto LAB_180877037;
              BehaviorDesigner_Runtime_Tasks_ParentTask__AddChild
                        ((data->fields).parentTask,pBVar37,(pSVar7->fields)._size)
              ;
            }
            *hasExternalBehavior = true;
            bVar21 = (data->fields).fromExternalTask;
            (data->fields).fromExternalTask = true;
            iVar22 = BehaviorDesigner_Runtime_BehaviorManager__AddToTaskList
                               (__this,behaviorTree,pBStack_100,behaviorGameObject,behaviorTransform
                                ,hasExternalBehavior,data);
            if (iVar22 < 0) {
              return iVar22;
            }
            (data->fields).fromExternalTask = bVar21;
            UVar24 = UStack_138;
          }
          if ((data->fields).overrideFields ==
              (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
               *)0x0) {
LAB_180876714:
            piVar1 = &(data->fields).depth;
            *piVar1 = *piVar1 + -1;
            return 0;
          }
          pSVar34 = (System_Collections_Generic_Dictionary_object__object__o *)
                    BehaviorDesigner_Runtime_ObjectPool__Get<object>
                              (
                              _Method_BehaviorDesigner_Runtime_ObjectPool_Get<Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
                              );
          if (pSVar34 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
            System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar34,
                       _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Clear__
                      );
            pSVar29 = (data->fields).overrideFields;
            if (pSVar29 !=
                (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                 *)0x0) {
              pMVar41 = 
              _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_GetEnumerator__
              ;
              System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_98,(System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar29
                         ,(MethodInfo_174BC60 *)
                          _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_GetEnumerator__
                        );
              auStack_c0 = (undefined1  [8])auStack_98._0_8_;
              pbStack_b8 = (bool *)auStack_98._8_8_;
              pIStack_b0 = pIStack_88;
              pMStack_a8 = pMStack_80;
              uStack_a0._0_4_ = iStack_78;
              uStack_a0._4_4_ = uStack_74;
              UStack_138.x = 0.0;
              UStack_138.y = 0.0;
              pSStack_130 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_c0;
              while (bVar21 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                          *)auStack_c0,
                                         _Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_MoveNext__
                                        ), bVar21) {
                if (pMStack_a8 == (MethodInfo *)0x0) {
LAB_180877025:
                  FUN_18044fdc0();
                  FUN_18044bb50();
                  pcVar18 = (code *)swi(3);
                  iVar22 = (*pcVar18)();
                  return iVar22;
                }
                pMVar41 = pMStack_a8;
                if (*(int *)&pMStack_a8->name != (data->fields).depth) {
                  System_Collections_Generic_Dictionary<object__object>__Add
                            (pSVar34,pIStack_b0,(Il2CppObject *)pMStack_a8,
                             _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Add__
                            );
                }
              }
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_c0,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Dispose__
                         ,pMVar41);
              pSVar29 = (data->fields).overrideFields;
              BehaviorDesigner_Runtime_ObjectPool__Return<object>
                        ((Il2CppObject *)pSVar29,
                         _Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
                        );
              (data->fields).overrideFields =
                   (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
                    *)pSVar34;
              func_0x00018044ee10(&(data->fields).overrideFields,pSVar34);
              goto LAB_180876714;
            }
          }
        }
        goto LAB_180877037;
      }
    }
    return -2;
  }
  pSVar7 = (behaviorTree->fields).taskList;
  if (pSVar7 != (System_Collections_Generic_List_Task__o *)0x0) {
    if (((pSVar7->fields)._size == 0) && ((task->fields).disabled != false)) {
      return -6;
    }
    (task->fields).referenceID = (pSVar7->fields)._size;
    pSVar7 = (behaviorTree->fields).taskList;
    if ((pSVar7 != (System_Collections_Generic_List_Task__o *)0x0) &&
       (FUN_1800036f0(pSVar7,task,_Method_System_Collections_Generic_List<Task>_Add__),
       data != (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *)0x0)) {
      if ((data->fields).overrideFields !=
          (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
           *)0x0) {
        BehaviorDesigner_Runtime_BehaviorManager__OverrideFields
                  (__this,behaviorTree,data,(Il2CppObject *)task);
      }
      if ((data->fields).fromExternalTask != false) {
        if ((data->fields).parentTask == (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0) {
          pBVar12 = (behaviorTree->fields).behavior;
          if ((((pBVar12 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) ||
               (pBVar28 = (pBVar12->fields).mBehaviorSource,
               pBVar28 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)) ||
              (pBVar37 = (pBVar28->fields).mRootTask,
              pBVar37 == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0)) ||
             ((pBVar8 = (pBVar37->fields).nodeData,
              pBVar8 == (BehaviorDesigner_Runtime_NodeData_o *)0x0 ||
              (pBVar17 = (task->fields).nodeData,
              pBVar17 == (BehaviorDesigner_Runtime_NodeData_o *)0x0)))) goto LAB_180877037;
          fVar43 = (pBVar8->fields).offset.fields.y;
          (pBVar17->fields).offset.fields.x = (pBVar8->fields).offset.fields.x;
          (pBVar17->fields).offset.fields.y = fVar43;
        }
        else {
          pSVar15 = (behaviorTree->fields).relativeChildIndex;
          if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180877037;
          index = System_Collections_Generic_List<Color32>__get_Item
                            ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                             (behaviorTree->fields).relativeChildIndex,(pSVar15->fields)._size + -1,
                             _Method_System_Collections_Generic_List<int>_get_Item__);
          pBVar36 = (data->fields).parentTask;
          if (pBVar36 == (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0) goto LAB_180877037;
          pMVar41 = (MethodInfo *)(ulonglong)(uint)index.fields;
          BehaviorDesigner_Runtime_Tasks_ParentTask__ReplaceAddChild
                    (pBVar36,task,(int32_t)index.fields);
          fVar43 = (data->fields).offset.fields.x;
          fVar44 = (data->fields).offset.fields.y;
          UStack_138 = (UnityEngine_Vector2_Fields)
                       UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                                 ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,
                                  pMVar41);
          fVar43 = fVar43 - UStack_138.x;
          fVar44 = fVar44 - UStack_138.y;
          if (9.9999994e-11 <= fVar44 * fVar44 + fVar43 * fVar43) {
            pBVar8 = (task->fields).nodeData;
            if (pBVar8 == (BehaviorDesigner_Runtime_NodeData_o *)0x0) goto LAB_180877037;
            fVar43 = (data->fields).offset.fields.y;
            (pBVar8->fields).offset.fields.x = (data->fields).offset.fields.x;
            (pBVar8->fields).offset.fields.y = fVar43;
            UStack_138 = (UnityEngine_Vector2_Fields)
                         UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                                   ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,
                                    pMVar41);
            (data->fields).offset.fields.x = UStack_138.x;
            (data->fields).offset.fields.y = UStack_138.y;
          }
        }
      }
      pBVar5 = task->klass;
      bVar3 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
      if (((pBVar5->_2).naturalAligment < bVar3) ||
         ((pBVar5->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
          (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
        pSVar16 = (behaviorTree->fields).childrenIndex;
        if (pSVar16 != (System_Collections_Generic_List_List_int___o *)0x0) {
          FUN_1800036f0(pSVar16,0,_Method_System_Collections_Generic_List<List<int>>_Add__);
          pSVar16 = (behaviorTree->fields).childConditionalIndex;
          if (pSVar16 != (System_Collections_Generic_List_List_int___o *)0x0) {
            FUN_1800036f0(pSVar16,0,_Method_System_Collections_Generic_List<List<int>>_Add__);
            bVar3 = (BehaviorDesigner_Runtime_Tasks_Conditional_TypeInfo->_2).naturalAligment;
            if ((bVar3 <= (task->klass->_2).naturalAligment) &&
               ((task->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
                (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Conditional_TypeInfo)) {
              pSVar7 = (behaviorTree->fields).taskList;
              if ((pSVar7 == (System_Collections_Generic_List_Task__o *)0x0) ||
                 (__this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                              (behaviorTree->fields).parentCompositeIndex,
                 __this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
              goto LAB_180877037;
              iVar42 = (pSVar7->fields)._size;
              index_00 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                         System_Collections_Generic_List<Color32>__get_Item
                                   (__this_00,iVar42 + -1,
                                    _Method_System_Collections_Generic_List<int>_get_Item__);
              if (index_00 !=
                  (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff) {
                pSVar16 = (behaviorTree->fields).childConditionalIndex;
                if ((pSVar16 == (System_Collections_Generic_List_List_int___o *)0x0) ||
                   (pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar16,
                                         (int32_t)index_00,
                                         _Method_System_Collections_Generic_List<List<int>>_get_Item__
                                        ), pIVar30 == (Il2CppObject *)0x0)) goto LAB_180877037;
                FUN_180003690(pIVar30,iVar42 + -1,_Method_System_Collections_Generic_List<int>_Add__
                             );
              }
            }
            return 0;
          }
        }
      }
      else {
        bVar3 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
        if ((bVar3 <= (pBVar5->_2).naturalAligment) &&
           ((pBVar5->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
            (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
          if ((task[1].klass == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) ||
             (*(int *)&((task[1].klass)->_1).namespaze == 0)) {
            pSVar7 = (behaviorTree->fields).taskList;
            if (pSVar7 != (System_Collections_Generic_List_Task__o *)0x0) {
              iVar42 = (pSVar7->fields)._size + -1;
              (data->fields).errorTask = iVar42;
              pSVar7 = (behaviorTree->fields).taskList;
              if ((pSVar7 != (System_Collections_Generic_List_Task__o *)0x0) &&
                 (pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar7,iVar42,
                                       _Method_System_Collections_Generic_List<Task>_get_Item__),
                 pIVar30 != (Il2CppObject *)0x0)) {
                pSVar26 = (System_String_o *)(*pIVar30->klass->vtable[0x1d].methodPtr)(pIVar30);
                bVar21 = System_String__IsNullOrEmpty(pSVar26);
                pSVar7 = (behaviorTree->fields).taskList;
                if (pSVar7 != (System_Collections_Generic_List_Task__o *)0x0) {
                  iVar22 = (data->fields).errorTask;
                  if (bVar21) {
                    pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar7,iVar22,
                                         _Method_System_Collections_Generic_List<Task>_get_Item__);
                    if ((pIVar30 != (Il2CppObject *)0x0) &&
                       (pSVar27 = System_Object__GetType(pIVar30),
                       pSVar27 != (System_Type_o *)0x0)) {
                      pSVar26 = (System_String_o *)
                                (*(pSVar27->klass->vtable)._3_ToString.methodPtr)
                                          (pSVar27,(pSVar27->klass->vtable)._3_ToString.method);
LAB_180876e38:
                      (data->fields).errorTaskName = pSVar26;
                      func_0x00018044ee10(&(data->fields).errorTaskName,pSVar26);
                      return -1;
                    }
                  }
                  else {
                    pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar7,iVar22,
                                         _Method_System_Collections_Generic_List<Task>_get_Item__);
                    if (pIVar30 != (Il2CppObject *)0x0) {
                      pSVar26 = (System_String_o *)
                                (*pIVar30->klass->vtable[0x1d].methodPtr)
                                          (pIVar30,pIVar30->klass->vtable[0x1d].method);
                      goto LAB_180876e38;
                    }
                  }
                }
              }
            }
          }
          else {
            pSVar7 = (behaviorTree->fields).taskList;
            if (pSVar7 != (System_Collections_Generic_List_Task__o *)0x0) {
              iVar42 = (pSVar7->fields)._size;
              pIVar30 = BehaviorDesigner_Runtime_ObjectPool__Get<object>
                                  (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<List<int>>__);
              if (pIVar30 != (Il2CppObject *)0x0) {
                piVar2 = (int *)((longlong)&pIVar30[1].monitor + 4);
                *piVar2 = *piVar2 + 1;
                *(undefined4 *)&pIVar30[1].monitor = 0;
                pSVar16 = (behaviorTree->fields).childrenIndex;
                if (pSVar16 != (System_Collections_Generic_List_List_int___o *)0x0) {
                  FUN_1800036f0(pSVar16,pIVar30,
                                _Method_System_Collections_Generic_List<List<int>>_Add__);
                  pIVar30 = BehaviorDesigner_Runtime_ObjectPool__Get<object>
                                      (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<List<int>>__)
                  ;
                  if (pIVar30 != (Il2CppObject *)0x0) {
                    piVar2 = (int *)((longlong)&pIVar30[1].monitor + 4);
                    *piVar2 = *piVar2 + 1;
                    *(undefined4 *)&pIVar30[1].monitor = 0;
                    pSVar16 = (behaviorTree->fields).childConditionalIndex;
                    if (pSVar16 != (System_Collections_Generic_List_List_int___o *)0x0) {
                      FUN_1800036f0(pSVar16,pIVar30,
                                    _Method_System_Collections_Generic_List<List<int>>_Add__);
                      if (task[1].klass != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
                        iVar4 = *(int *)&((task[1].klass)->_1).namespaze;
                        if (iVar4 < 1) {
                          return 0;
                        }
                        item_01 = iVar42 - 1;
                        while (pBVar20 = pBStack_120,
                              lVar23 = _Method_System_Collections_Generic_List<int>_Add__,
                              pSVar35 = (System_Collections_Generic_List_T__o *)
                                        (pBStack_120->fields).parentIndex,
                              pSVar35 != (System_Collections_Generic_List_T__o *)0x0) {
                          piVar1 = &(pSVar35->fields)._version;
                          *piVar1 = *piVar1 + 1;
                          pSVar33 = (pSVar35->fields)._items;
                          if (pSVar33 == (System_Object_array *)0x0) break;
                          uVar40 = (pSVar35->fields)._size;
                          if (uVar40 < (uint)pSVar33->max_length) {
                            (pSVar35->fields)._size = uVar40 + 1;
                            if ((uint)pSVar33->max_length <= uVar40) {
LAB_180877031:
                              /*IndexOutOfRange*/ THROW();
                              return iVar22;
                            }
                            *(uint32_t *)((longlong)pSVar33->m_Items + (longlong)(int)uVar40 * 4) =
                                 item_01;
                          }
                          else {
                            System_Collections_Generic_List<int>__AddWithResize
                                      (pSVar35,item_01,
                                       *(MethodInfo_E798A0 **)
                                        (*(longlong *)(*(longlong *)(lVar23 + 0x20) + 0xc0) + 0x70))
                            ;
                          }
                          lVar23 = _Method_System_Collections_Generic_List<int>_Add__;
                          pSVar35 = (System_Collections_Generic_List_T__o *)
                                    (pBVar20->fields).relativeChildIndex;
                          if (pSVar35 == (System_Collections_Generic_List_T__o *)0x0) break;
                          piVar1 = &(pSVar35->fields)._version;
                          *piVar1 = *piVar1 + 1;
                          pSVar33 = (pSVar35->fields)._items;
                          if (pSVar33 == (System_Object_array *)0x0) break;
                          uVar40 = (pSVar35->fields)._size;
                          if (uVar40 < (uint)pSVar33->max_length) {
                            (pSVar35->fields)._size = uVar40 + 1;
                            if ((uint)pSVar33->max_length <= uVar40) goto LAB_180877031;
                            *(uint *)((longlong)pSVar33->m_Items + (longlong)(int)uVar40 * 4) =
                                 uVar39;
                          }
                          else {
                            System_Collections_Generic_List<int>__AddWithResize
                                      (pSVar35,uVar39,
                                       *(MethodInfo_E798A0 **)
                                        (*(longlong *)(*(longlong *)(lVar23 + 0x20) + 0xc0) + 0x70))
                            ;
                          }
                          pSVar16 = (pBVar20->fields).childrenIndex;
                          if (pSVar16 == (System_Collections_Generic_List_List_int___o *)0x0) break;
                          pSVar35 = (System_Collections_Generic_List_T__o *)
                                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                                              ((System_Collections_Generic_List_object__o *)pSVar16,
                                               item_01,
                                               _Method_System_Collections_Generic_List<List<int>>_get_Item__
                                              );
                          lVar23 = _Method_System_Collections_Generic_List<int>_Add__;
                          pSVar7 = (pBVar20->fields).taskList;
                          if ((pSVar7 == (System_Collections_Generic_List_Task__o *)0x0) ||
                             (pSVar35 == (System_Collections_Generic_List_T__o *)0x0)) break;
                          item = (pSVar7->fields)._size;
                          piVar1 = &(pSVar35->fields)._version;
                          *piVar1 = *piVar1 + 1;
                          pSVar33 = (pSVar35->fields)._items;
                          if (pSVar33 == (System_Object_array *)0x0) break;
                          uVar40 = (pSVar35->fields)._size;
                          if (uVar40 < (uint)pSVar33->max_length) {
                            (pSVar35->fields)._size = uVar40 + 1;
                            if ((uint)pSVar33->max_length <= uVar40) goto LAB_180877031;
                            *(uint32_t *)((longlong)pSVar33->m_Items + (longlong)(int)uVar40 * 4) =
                                 item;
                          }
                          else {
                            System_Collections_Generic_List<int>__AddWithResize
                                      (pSVar35,item,
                                       *(MethodInfo_E798A0 **)
                                        (*(longlong *)(*(longlong *)(lVar23 + 0x20) + 0xc0) + 0x70))
                            ;
                          }
                          bVar3 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).
                                  naturalAligment;
                          if (((task->klass->_2).naturalAligment < bVar3) ||
                             ((task->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
                              (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
                            bVar21 = false;
                          }
                          else {
                            bVar21 = true;
                          }
                          pBVar36 = (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0;
                          if (bVar21) {
                            pBVar36 = (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)task;
                          }
                          (data->fields).parentTask = pBVar36;
                          bVar3 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).
                                  naturalAligment;
                          if (((task->klass->_2).naturalAligment < bVar3) ||
                             ((task->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
                              (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
                            bVar21 = false;
                          }
                          else {
                            bVar21 = true;
                          }
                          pBVar37 = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
                          if (bVar21) {
                            pBVar37 = task;
                          }
                          func_0x00018044ee10(&(data->fields).parentTask,pBVar37);
                          (data->fields).parentIndex = item_01;
                          bVar3 = (BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo->_2).
                                  naturalAligment;
                          if ((bVar3 <= (task->klass->_2).naturalAligment) &&
                             ((task->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
                              (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo)) {
                            (data->fields).compositeParentIndex = item_01;
                          }
                          pSVar15 = (pBStack_120->fields).parentCompositeIndex;
                          if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) break;
                          FUN_180003690(pSVar15,(data->fields).compositeParentIndex,
                                        _Method_System_Collections_Generic_List<int>_Add__);
                          if (task[1].klass == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) break;
                          pBVar37 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                                              ((System_Collections_Generic_List_object__o *)
                                               task[1].klass,uVar39,
                                               _Method_System_Collections_Generic_List<Task>_get_Item__
                                              );
                          iVar22 = BehaviorDesigner_Runtime_BehaviorManager__AddToTaskList
                                             (__this,behaviorTree,pBVar37,behaviorGameObject,
                                              behaviorTransform,hasExternalBehavior,data);
                          if (iVar22 < 0) {
                            if (iVar22 != -3) {
                              return iVar22;
                            }
                            (data->fields).errorTask = item_01;
                            pSVar7 = (behaviorTree->fields).taskList;
                            if ((pSVar7 == (System_Collections_Generic_List_Task__o *)0x0) ||
                               (pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                    ((System_Collections_Generic_List_object__o *)
                                                     pSVar7,item_01,
                                                                                                          
                                                  _Method_System_Collections_Generic_List<Task>_get_Item__
                                                  ), pIVar30 == (Il2CppObject *)0x0)) break;
                            pSVar26 = (System_String_o *)
                                      (*pIVar30->klass->vtable[0x1d].methodPtr)(pIVar30);
                            bVar21 = System_String__IsNullOrEmpty(pSVar26);
                            pSVar7 = (behaviorTree->fields).taskList;
                            if (pSVar7 == (System_Collections_Generic_List_Task__o *)0x0) break;
                            iVar22 = (data->fields).errorTask;
                            if (bVar21) {
                              pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                  ((System_Collections_Generic_List_object__o *)
                                                   pSVar7,iVar22,
                                                                                                      
                                                  _Method_System_Collections_Generic_List<Task>_get_Item__
                                                  );
                              if ((pIVar30 == (Il2CppObject *)0x0) ||
                                 (pSVar27 = System_Object__GetType(pIVar30),
                                 pSVar27 == (System_Type_o *)0x0)) break;
                              pSVar26 = (System_String_o *)
                                        (*(pSVar27->klass->vtable)._3_ToString.methodPtr)
                                                  (pSVar27,(pSVar27->klass->vtable)._3_ToString.
                                                           method);
                            }
                            else {
                              pIVar30 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                  ((System_Collections_Generic_List_object__o *)
                                                   pSVar7,iVar22,
                                                                                                      
                                                  _Method_System_Collections_Generic_List<Task>_get_Item__
                                                  );
                              if (pIVar30 == (Il2CppObject *)0x0) break;
                              pSVar26 = (System_String_o *)
                                        (*pIVar30->klass->vtable[0x1d].methodPtr)
                                                  (pIVar30,pIVar30->klass->vtable[0x1d].method);
                            }
                            (data->fields).errorTaskName = pSVar26;
                            func_0x00018044ee10(&(data->fields).errorTaskName,pSVar26);
                            return -3;
                          }
                          uVar39 = uVar39 + 1;
                          if (iVar4 <= (int)uVar39) {
                            return 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180877037:
  /*NullRef*/ THROW();
  return iVar22;
LAB_180876f56:
  FUN_18044fdb0();
LAB_180876f5c:
  FUN_18044fdc0();
LAB_180876f61:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar18 = (code *)swi(3);
  iVar22 = (*pcVar18)();
  return iVar22;
}


// RVA 0x87cac0


void BehaviorDesigner_Runtime_BehaviorManager__OverrideFields
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *data,Il2CppObject *obj,
               MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  byte bVar1;
  System_Reflection_FieldInfo_o *pSVar2;
  System_Collections_Generic_HashSet_object__o *pSVar3;
  code *pcVar4;
  Il2CppType *pIVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  System_Type_o *pSVar9;
  System_Reflection_FieldInfo_array *pSVar10;
  BehaviorDesigner_Runtime_SharedVariable_o *item;
  undefined8 uVar11;
  longlong *plVar12;
  System_Type_o *fieldType;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar13;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar14;
  longlong lVar15;
  Il2CppObject *pIVar16;
  int iVar17;
  uint uVar18;
  uint uVar20;
  Il2CppObject *obj_00;
  Il2CppObject *pIVar21;
  Il2CppObject *pIVar19;
  
  if ((obj != (Il2CppObject *)0x0) &&
     (bVar6 = System_Object__Equals
                        ((Unity_VisualScripting_Namespace_o *)obj,
                         (Unity_VisualScripting_Namespace_o *)0x0), !bVar6)) {
    pSVar9 = System_Object__GetType(obj);
    pSVar10 = BehaviorDesigner_Runtime_TaskUtility__GetSerializableFields(pSVar9);
    if (pSVar10 == (System_Reflection_FieldInfo_array *)0x0) {
LAB_18087d587:
      /*NullRef*/ THROW();
      return;
    }
    uVar20 = 0;
    while ((int)uVar20 < (int)pSVar10->max_length) {
      if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
      pSVar2 = pSVar10->m_Items[(int)uVar20];
      if (pSVar2 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18087d587;
      item = (BehaviorDesigner_Runtime_SharedVariable_o *)
             (*(pSVar2->klass->vtable)._29_unknown.methodPtr)
                       (pSVar2,obj,(pSVar2->klass->vtable)._29_unknown.method);
      pIVar5 = BehaviorDesigner_Runtime_SharedVariable_var;
      if (item == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
LAB_18087d556:
        uVar20 = uVar20 + 1;
      }
      else {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar9 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)pIVar5);
        if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
        pSVar2 = pSVar10->m_Items[(int)uVar20];
        if ((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
           (uVar11 = (*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                               (pSVar2,(pSVar2->klass->vtable)._17_unknown.method),
           pSVar9 == (System_Type_o *)0x0)) goto LAB_18087d587;
        cVar7 = (*(pSVar9->klass->vtable)._22_IsAssignableFrom.methodPtr)
                          (pSVar9,uVar11,(pSVar9->klass->vtable)._22_IsAssignableFrom.method);
        pIVar5 = System_Collections_IList_var;
        if (cVar7 == '\0') {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          pSVar9 = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)pIVar5);
          if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
          pSVar2 = pSVar10->m_Items[(int)uVar20];
          if ((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
             ((*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                        (pSVar2,(pSVar2->klass->vtable)._17_unknown.method),
             pSVar9 == (System_Type_o *)0x0)) goto LAB_18087d587;
          cVar7 = (*(pSVar9->klass->vtable)._22_IsAssignableFrom.methodPtr)(pSVar9);
          pIVar5 = BehaviorDesigner_Runtime_SharedVariable_var;
          if (cVar7 == '\0') {
            if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
            if ((pSVar10->m_Items[(int)uVar20] == (System_Reflection_FieldInfo_o *)0x0) ||
               (pSVar9 = (System_Type_o *)
                         (*(pSVar10->m_Items[(int)uVar20]->klass->vtable)._17_unknown.methodPtr)(),
               pSVar9 == (System_Type_o *)0x0)) goto LAB_18087d587;
            bVar6 = System_Type__get_IsClass(pSVar9);
            if (bVar6) {
              if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
              if (pSVar10->m_Items[(int)uVar20] == (System_Reflection_FieldInfo_o *)0x0)
              goto LAB_18087d587;
              plVar12 = (longlong *)
                        (*(pSVar10->m_Items[(int)uVar20]->klass->vtable)._17_unknown.methodPtr)();
              handle.fields.value = (System_RuntimeTypeHandle_Fields)(_DAT_184bf8bd0 + 0x20);
              if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                func_0x00018044fe60();
              }
              System_Type__GetTypeFromHandle(handle);
              if (plVar12 == (longlong *)0x0) goto LAB_18087d587;
              cVar7 = (**(code **)(*plVar12 + 0x988))(plVar12);
              pIVar5 = System_Delegate_var;
              if (cVar7 == '\0') {
                if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                  func_0x00018044fe60();
                }
                pSVar9 = System_Type__GetTypeFromHandle
                                   ((System_RuntimeTypeHandle_o)pIVar5);
                if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
                pSVar2 = pSVar10->m_Items[(int)uVar20];
                if ((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
                   ((*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                              (pSVar2,(pSVar2->klass->vtable)._17_unknown.method),
                   pSVar9 == (System_Type_o *)0x0)) goto LAB_18087d587;
                cVar7 = (*(pSVar9->klass->vtable)._22_IsAssignableFrom.methodPtr)(pSVar9);
                if (cVar7 == '\0') {
                  if ((data == (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *)0x0) ||
                     (pSVar3 = (data->fields).overiddenFields,
                     pSVar3 == (System_Collections_Generic_HashSet_object__o *)0x0))
                  goto LAB_18087d587;
                  bVar6 = System_Collections_Generic_HashSet<object>__Contains
                                    (pSVar3,(Il2CppObject *)item,
                                     _Method_System_Collections_Generic_HashSet<object>_Contains__);
                  if (!bVar6) {
                    pSVar3 = (data->fields).overiddenFields;
                    if (pSVar3 == (System_Collections_Generic_HashSet_object__o *)0x0)
                    goto LAB_18087d587;
                    System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                              (pSVar3,(Il2CppObject *)item,
                               _Method_System_Collections_Generic_HashSet<object>_Add__);
                    BehaviorDesigner_Runtime_BehaviorManager__OverrideFields
                              (__this,behaviorTree,data,(Il2CppObject *)item);
                    pSVar3 = (data->fields).overiddenFields;
                    if (pSVar3 == (System_Collections_Generic_HashSet_object__o *)0x0)
                    goto LAB_18087d587;
                    System_Collections_Generic_HashSet<object>__Remove
                              (pSVar3,(Il2CppObject *)item,
                               _Method_System_Collections_Generic_HashSet<object>_Remove__);
                  }
                }
              }
            }
          }
          else {
            if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
              func_0x00018044fe60();
            }
            pSVar9 = System_Type__GetTypeFromHandle
                               ((System_RuntimeTypeHandle_o)pIVar5);
            if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
            pSVar2 = pSVar10->m_Items[(int)uVar20];
            if (((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
                (plVar12 = (longlong *)
                           (*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                                     (pSVar2,(pSVar2->klass->vtable)._17_unknown.method),
                plVar12 == (longlong *)0x0)) ||
               (fieldType = (System_Type_o *)
                            (**(code **)(*plVar12 + 0x428))
                                      (plVar12,*(undefined8 *)(*plVar12 + 0x430)),
               pSVar9 == (System_Type_o *)0x0)) goto LAB_18087d587;
            cVar7 = (*(pSVar9->klass->vtable)._22_IsAssignableFrom.methodPtr)(pSVar9,fieldType);
            if (cVar7 == '\0') {
              if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
              pSVar2 = pSVar10->m_Items[(int)uVar20];
              if ((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
                 (plVar12 = (longlong *)
                            (*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                                      (pSVar2,(pSVar2->klass->vtable)._17_unknown.method),
                 plVar12 == (longlong *)0x0)) goto LAB_18087d587;
              cVar7 = (**(code **)(*plVar12 + 0x3b8))(plVar12);
              pIVar5 = BehaviorDesigner_Runtime_SharedVariable_var;
              if (cVar7 != '\0') {
                if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                  func_0x00018044fe60();
                }
                pSVar9 = System_Type__GetTypeFromHandle
                                   ((System_RuntimeTypeHandle_o)pIVar5);
                if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
                pSVar2 = pSVar10->m_Items[(int)uVar20];
                if (((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
                    (plVar12 = (longlong *)
                               (*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                                         (pSVar2,(pSVar2->klass->vtable)._17_unknown.method),
                    plVar12 == (longlong *)0x0)) ||
                   (lVar15 = (**(code **)(*plVar12 + 0x468))
                                       (plVar12,*(undefined8 *)(*plVar12 + 0x470)), lVar15 == 0))
                goto LAB_18087d587;
                if (*(int *)(lVar15 + 0x18) == 0) goto LAB_18087d581;
                if (pSVar9 == (System_Type_o *)0x0) goto LAB_18087d587;
                fieldType = *(System_Type_o **)(lVar15 + 0x20);
                cVar7 = (*(pSVar9->klass->vtable)._22_IsAssignableFrom.methodPtr)(pSVar9);
                if (cVar7 != '\0') goto LAB_18087d0a0;
              }
            }
            else {
LAB_18087d0a0:
              lVar15 = func_0x00018044ee30(item);
              if (lVar15 != 0) {
                iVar17 = 0;
                iVar8 = FUN_180003600();
                if (0 < iVar8) {
                  do {
                    pBVar13 = (BehaviorDesigner_Runtime_SharedVariable_o *)
                              FUN_180004190(0,System_Collections_IList_TypeInfo,lVar15,iVar17);
                    pBVar14 = pBVar13;
                    if (pBVar13 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
                      bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment
                      ;
                      if (((pBVar13->klass->_2).naturalAligment < bVar1) ||
                         ((pBVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                          (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
                        bVar6 = false;
                      }
                      else {
                        bVar6 = true;
                      }
                      pBVar14 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
                      if (bVar6) {
                        pBVar14 = pBVar13;
                      }
                    }
                    pBVar14 = BehaviorDesigner_Runtime_BehaviorManager__OverrideSharedVariable
                                        (__this,behaviorTree,data,fieldType,pBVar14);
                    if (pBVar14 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
                      FUN_180004d50(1,System_Collections_IList_TypeInfo,lVar15,iVar17,pBVar14);
                    }
                    iVar17 = iVar17 + 1;
                    iVar8 = FUN_180003600();
                  } while (iVar17 < iVar8);
                }
              }
            }
          }
        }
        else {
          if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
          pSVar2 = pSVar10->m_Items[(int)uVar20];
          if (pSVar2 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18087d587;
          pSVar9 = (System_Type_o *)
                   (*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                             (pSVar2,(pSVar2->klass->vtable)._17_unknown.method);
          bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
          if (((((Il2CppClass *)item->klass)->_2).naturalAligment < bVar1) ||
             ((((Il2CppClass *)item->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
          pBVar14 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
          if (bVar6) {
            pBVar14 = item;
          }
          pBVar14 = BehaviorDesigner_Runtime_BehaviorManager__OverrideSharedVariable
                              (__this,behaviorTree,data,pSVar9,pBVar14);
          if (pBVar14 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
            if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
            if (pSVar10->m_Items[(int)uVar20] == (System_Reflection_FieldInfo_o *)0x0)
            goto LAB_18087d587;
            System_Reflection_FieldInfo__SetValue
                      (pSVar10->m_Items[(int)uVar20],obj,(Il2CppObject *)pBVar14);
          }
        }
        pIVar5 = BehaviorDesigner_Runtime_Tasks_InspectTaskAttribute_var;
        if ((uint)pSVar10->max_length <= uVar20) {
LAB_18087d581:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar2 = pSVar10->m_Items[(int)uVar20];
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar9 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)pIVar5);
        bVar6 = BehaviorDesigner_Runtime_TaskUtility__HasAttribute(pSVar2,pSVar9);
        pIVar5 = System_Collections_IList_var;
        if (!bVar6) goto LAB_18087d556;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar9 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)pIVar5);
        if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
        pSVar2 = pSVar10->m_Items[(int)uVar20];
        if ((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
           (uVar11 = (*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                               (pSVar2,(pSVar2->klass->vtable)._17_unknown.method),
           pSVar9 == (System_Type_o *)0x0)) goto LAB_18087d587;
        cVar7 = (*(pSVar9->klass->vtable)._22_IsAssignableFrom.methodPtr)
                          (pSVar9,uVar11,(pSVar9->klass->vtable)._22_IsAssignableFrom.method);
        pIVar5 = BehaviorDesigner_Runtime_Tasks_Task_var;
        if (cVar7 != '\0') {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          pSVar9 = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)pIVar5);
          if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
          pSVar2 = pSVar10->m_Items[(int)uVar20];
          if (((pSVar2 != (System_Reflection_FieldInfo_o *)0x0) &&
              (plVar12 = (longlong *)
                         (*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                                   (pSVar2,(pSVar2->klass->vtable)._17_unknown.method),
              plVar12 != (longlong *)0x0)) &&
             (uVar11 = (**(code **)(*plVar12 + 0x428))(plVar12,*(undefined8 *)(*plVar12 + 0x430)),
             pSVar9 != (System_Type_o *)0x0)) {
            cVar7 = (*(pSVar9->klass->vtable)._22_IsAssignableFrom.methodPtr)
                              (pSVar9,uVar11,(pSVar9->klass->vtable)._22_IsAssignableFrom.method);
            if ((cVar7 != '\0') &&
               (lVar15 = func_0x00018044ee30(item,System_Collections_IList_TypeInfo), lVar15 != 0))
            {
              pIVar21 = (Il2CppObject *)0x0;
              iVar8 = FUN_180003600(1,System_Collections_ICollection_TypeInfo,lVar15);
              pIVar19 = pIVar21;
              if (0 < iVar8) {
                do {
                  pIVar16 = (Il2CppObject *)
                            FUN_180004190(0,System_Collections_IList_TypeInfo,lVar15,pIVar19);
                  obj_00 = pIVar21;
                  if (pIVar16 != (Il2CppObject *)0x0) {
                    bVar1 = (BehaviorDesigner_Runtime_Tasks_Task_TypeInfo->_2).naturalAligment;
                    if (((pIVar16->klass->_2).naturalAligment < bVar1) ||
                       (bVar6 = true,
                       (pIVar16->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                       (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Task_TypeInfo)) {
                      bVar6 = false;
                    }
                    if (bVar6) {
                      obj_00 = pIVar16;
                    }
                  }
                  BehaviorDesigner_Runtime_BehaviorManager__OverrideFields
                            (__this,behaviorTree,data,obj_00);
                  uVar18 = (int)pIVar19 + 1;
                  pIVar19 = (Il2CppObject *)(ulonglong)uVar18;
                  iVar8 = FUN_180003600(1,System_Collections_ICollection_TypeInfo,lVar15);
                } while ((int)uVar18 < iVar8);
              }
            }
            goto LAB_18087d556;
          }
          goto LAB_18087d587;
        }
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar9 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)pIVar5);
        if ((uint)pSVar10->max_length <= uVar20) goto LAB_18087d581;
        pSVar2 = pSVar10->m_Items[(int)uVar20];
        if ((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
           (uVar11 = (*(pSVar2->klass->vtable)._17_unknown.methodPtr)
                               (pSVar2,(pSVar2->klass->vtable)._17_unknown.method),
           pSVar9 == (System_Type_o *)0x0)) goto LAB_18087d587;
        cVar7 = (*(pSVar9->klass->vtable)._22_IsAssignableFrom.methodPtr)
                          (pSVar9,uVar11,(pSVar9->klass->vtable)._22_IsAssignableFrom.method);
        if (cVar7 == '\0') goto LAB_18087d556;
        BehaviorDesigner_Runtime_BehaviorManager__OverrideFields
                  (__this,behaviorTree,data,(Il2CppObject *)item);
        uVar20 = uVar20 + 1;
      }
    }
  }
  return;
}


// RVA 0x87d590


BehaviorDesigner_Runtime_SharedVariable_o *
BehaviorDesigner_Runtime_BehaviorManager__OverrideSharedVariable
          (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
          BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
          BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *data,System_Type_o *fieldType,
          BehaviorDesigner_Runtime_SharedVariable_o *sharedVariable,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_SharedVariable_c *pBVar2;
  longlong lVar3;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  void *pvVar4;
  Il2CppClass **ppIVar5;
  BehaviorDesigner_Runtime_Behavior_o *pBVar6;
  System_String_o *name;
  code *pcVar7;
  BehaviorDesigner_Runtime_NamedVariable_c *pBVar8;
  Il2CppType *handle;
  bool bVar9;
  char cVar10;
  longlong *plVar11;
  longlong *plVar12;
  Il2CppClass *pIVar13;
  BehaviorDesigner_Runtime_GlobalVariables_o *__this_01;
  Il2CppClass *pIVar14;
  System_Type_o *pSVar15;
  System_Type_o *pSVar16;
  Il2CppObject *pIVar17;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar18;
  BehaviorDesigner_Runtime_SharedVariable_T__o *__this_02;
  MethodInfo_1283EC0 *method_00;
  Il2CppObject *apIStack_38 [2];
  
  if (DAT_184bdf74f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_TryGetValue__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_GenericVariable_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_NamedVariable_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GenericVariable>_get_Value__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_var);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_TypeInfo);
    DAT_184bdf74f = '\x01';
  }
  apIStack_38[0] = (Il2CppObject *)0x0;
  if (sharedVariable == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  pBVar2 = sharedVariable->klass;
  bVar1 = (BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo->_2).naturalAligment;
  if (((pBVar2->_2).naturalAligment < bVar1) ||
     ((pBVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo)) {
    bVar1 = (BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo->_2).naturalAligment;
    pBVar18 = sharedVariable;
    if ((bVar1 <= (pBVar2->_2).naturalAligment) &&
       ((pBVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo)) {
      ppIVar5 = (sharedVariable->klass->_2).typeHierarchy;
      if (ppIVar5[(ulonglong)
                  (BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo->_2).naturalAligment - 1]
          != (Il2CppClass *)BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo)
      goto LAB_18087dce0;
      pBVar18 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
      if (ppIVar5[(ulonglong)
                  (BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo->_2).naturalAligment - 1]
          == (Il2CppClass *)BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo) {
        pBVar18 = sharedVariable;
      }
      plVar11 = (longlong *)
                (*(code *)pBVar18->klass[1]._1.image)(pBVar18,pBVar18->klass[1]._1.gc_desc);
      pBVar8 = BehaviorDesigner_Runtime_NamedVariable_TypeInfo;
      goto joined_r0x00018087d781;
    }
  }
  else {
    bVar1 = (BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo->_2).naturalAligment;
    if (((pBVar2->_2).naturalAligment < bVar1) ||
       ((pBVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo)) goto LAB_18087dce0;
    pBVar18 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    if ((sharedVariable->klass->_2).typeHierarchy
        [(ulonglong)(BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo->_2).naturalAligment -
         1] == (Il2CppClass *)BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo) {
      pBVar18 = sharedVariable;
    }
    plVar11 = (longlong *)
              (*(code *)pBVar18->klass[1]._1.image)(pBVar18,pBVar18->klass[1]._1.gc_desc);
    pBVar8 = (BehaviorDesigner_Runtime_NamedVariable_c *)
             BehaviorDesigner_Runtime_GenericVariable_TypeInfo;
joined_r0x00018087d781:
    if (plVar11 == (longlong *)0x0) goto LAB_18087dce0;
    bVar1 = (pBVar8->_2).naturalAligment;
    if ((*(byte *)(*plVar11 + 0x130) < bVar1) ||
       (lVar3 = *(longlong *)(*plVar11 + 200),
       *(BehaviorDesigner_Runtime_NamedVariable_c **)(lVar3 + -8 + (ulonglong)bVar1 * 8) != pBVar8))
    goto LAB_18087dce0;
    plVar12 = (longlong *)0x0;
    if (*(BehaviorDesigner_Runtime_NamedVariable_c **)
         (lVar3 + -8 + (ulonglong)(pBVar8->_2).naturalAligment * 8) == pBVar8) {
      plVar12 = plVar11;
    }
    pBVar18 = (BehaviorDesigner_Runtime_SharedVariable_o *)plVar12[3];
    if ((BehaviorDesigner_Runtime_SharedVariable_o *)plVar12[3] ==
        (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
      return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    }
  }
  bVar9 = System_String__IsNullOrEmpty((pBVar18->fields).mName);
  if (bVar9) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if ((data == (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *)0x0) ||
     (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (data->fields).overrideFields,
     __this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0))
  goto LAB_18087dce0;
  bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    (__this_00,(Il2CppObject *)(pBVar18->fields).mName,apIStack_38,
                     _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_TryGetValue__
                    );
  if (!bVar9) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if (apIStack_38[0] == (Il2CppObject *)0x0) goto LAB_18087dce0;
  if (apIStack_38[0][1].klass == (Il2CppClass *)0x0) {
LAB_18087da80:
    pIVar14 = (Il2CppClass *)0x0;
  }
  else {
    pvVar4 = ((apIStack_38[0][1].klass)->_1).image;
    bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
    if ((*(byte *)((longlong)pvVar4 + 0x130) < bVar1) ||
       (*(BehaviorDesigner_Runtime_SharedVariable_c **)
         (*(longlong *)((longlong)pvVar4 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
      pvVar4 = ((apIStack_38[0][1].klass)->_1).image;
      bVar1 = (BehaviorDesigner_Runtime_NamedVariable_TypeInfo->_2).naturalAligment;
      if ((*(byte *)((longlong)pvVar4 + 0x130) < bVar1) ||
         (*(BehaviorDesigner_Runtime_NamedVariable_c **)
           (*(longlong *)((longlong)pvVar4 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          BehaviorDesigner_Runtime_NamedVariable_TypeInfo)) {
        pvVar4 = ((apIStack_38[0][1].klass)->_1).image;
        bVar1 = (BehaviorDesigner_Runtime_GenericVariable_TypeInfo->_2).naturalAligment;
        if ((*(byte *)((longlong)pvVar4 + 0x130) < bVar1) ||
           (*(BehaviorDesigner_Runtime_GenericVariable_c **)
             (*(longlong *)((longlong)pvVar4 + 200) + -8 + (ulonglong)bVar1 * 8) !=
            BehaviorDesigner_Runtime_GenericVariable_TypeInfo)) goto LAB_18087da80;
        lVar3 = *(longlong *)((longlong)((apIStack_38[0][1].klass)->_1).image + 200);
        if (*(BehaviorDesigner_Runtime_GenericVariable_c **)
             (lVar3 + -8 +
             (ulonglong)(BehaviorDesigner_Runtime_GenericVariable_TypeInfo->_2).naturalAligment * 8)
            != BehaviorDesigner_Runtime_GenericVariable_TypeInfo) goto LAB_18087dce0;
        pIVar14 = (Il2CppClass *)0x0;
        if (*(BehaviorDesigner_Runtime_GenericVariable_c **)
             (lVar3 + -8 +
             (ulonglong)(BehaviorDesigner_Runtime_GenericVariable_TypeInfo->_2).naturalAligment * 8)
            == BehaviorDesigner_Runtime_GenericVariable_TypeInfo) {
          pIVar14 = apIStack_38[0][1].klass;
        }
        pIVar14 = (Il2CppClass *)(pIVar14->_1).namespaze;
        if (pIVar14 == (Il2CppClass *)0x0) goto LAB_18087dce0;
        cVar10 = ((BehaviorDesigner_Runtime_SharedVariable_Fields *)&(pIVar14->_1).name)->mIsGlobal;
      }
      else {
        if ((apIStack_38[0] == (Il2CppObject *)0x0) ||
           (pIVar14 = apIStack_38[0][1].klass, pIVar14 == (Il2CppClass *)0x0)) goto LAB_18087dce0;
        pvVar4 = (pIVar14->_1).image;
        bVar1 = (BehaviorDesigner_Runtime_NamedVariable_TypeInfo->_2).naturalAligment;
        if ((*(byte *)((longlong)pvVar4 + 0x130) < bVar1) ||
           (*(BehaviorDesigner_Runtime_NamedVariable_c **)
             (*(longlong *)((longlong)pvVar4 + 200) + -8 + (ulonglong)bVar1 * 8) !=
            BehaviorDesigner_Runtime_NamedVariable_TypeInfo)) goto LAB_18087dce0;
        pIVar13 = (Il2CppClass *)0x0;
        if (*(BehaviorDesigner_Runtime_NamedVariable_c **)
             (*(longlong *)((longlong)(pIVar14->_1).image + 200) + -8 +
             (ulonglong)(BehaviorDesigner_Runtime_NamedVariable_TypeInfo->_2).naturalAligment * 8)
            == BehaviorDesigner_Runtime_NamedVariable_TypeInfo) {
          pIVar13 = pIVar14;
        }
        pIVar14 = (Il2CppClass *)(pIVar13->_1).namespaze;
        if (pIVar14 == (Il2CppClass *)0x0) goto LAB_18087dce0;
        cVar10 = ((BehaviorDesigner_Runtime_SharedVariable_Fields *)&(pIVar14->_1).name)->mIsGlobal;
      }
      if (cVar10 == '\0') {
        if (((BehaviorDesigner_Runtime_SharedVariable_Fields *)&(pIVar14->_1).name)->mIsShared !=
            false) {
          if ((behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
             (pBVar6 = (behaviorTree->fields).behavior,
             pBVar6 == (BehaviorDesigner_Runtime_Behavior_o *)0x0)) goto LAB_18087dce0;
          pIVar14 = (Il2CppClass *)
                    BehaviorDesigner_Runtime_Behavior__GetVariable
                              (pBVar6,(System_String_o *)(pIVar14->_1).namespaze);
        }
      }
      else {
        __this_01 = BehaviorDesigner_Runtime_GlobalVariables__get_Instance();
        if (__this_01 == (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) goto LAB_18087dce0;
        pIVar14 = (Il2CppClass *)
                  BehaviorDesigner_Runtime_GlobalVariables__GetVariable
                            (__this_01,(System_String_o *)(pIVar14->_1).namespaze)
        ;
      }
    }
    else {
      if (apIStack_38[0] == (Il2CppObject *)0x0) goto LAB_18087dce0;
      pIVar14 = apIStack_38[0][1].klass;
      if (pIVar14 == (Il2CppClass *)0x0) goto LAB_18087da80;
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_c *)(pIVar14->_1).image;
      bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
      if (((pBVar2->_2).naturalAligment < bVar1) ||
         ((pBVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
        pIVar14 = (Il2CppClass *)0x0;
      }
    }
  }
  handle = BehaviorDesigner_Runtime_SharedVariable_var;
  pBVar2 = sharedVariable->klass;
  bVar1 = (BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo->_2).naturalAligment;
  if ((((pBVar2->_2).naturalAligment < bVar1) ||
      ((pBVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo)) &&
     ((bVar1 = (BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo->_2).naturalAligment,
      (pBVar2->_2).naturalAligment < bVar1 ||
      ((pBVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo)))) {
    if (pIVar14 != (Il2CppClass *)0x0) {
      return (BehaviorDesigner_Runtime_SharedVariable_o *)pIVar14;
    }
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar15 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (fieldType == (System_Type_o *)0x0) goto LAB_18087dce0;
  cVar10 = (*(fieldType->klass->vtable)._133_Equals.methodPtr)
                     (fieldType,pSVar15,(fieldType->klass->vtable)._133_Equals.method);
  if (cVar10 == '\0') {
    if (pIVar14 == (Il2CppClass *)0x0) goto LAB_18087dce0;
    pSVar15 = System_Object__GetType((Il2CppObject *)pIVar14);
    pSVar16 = System_Object__GetType((Il2CppObject *)pBVar18);
    if (pSVar15 == (System_Type_o *)0x0) goto LAB_18087dce0;
    cVar10 = (*(pSVar15->klass->vtable)._133_Equals.methodPtr)
                       (pSVar15,pSVar16,(pSVar15->klass->vtable)._133_Equals.method);
    if (cVar10 == '\0') {
      return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    }
  }
  bVar1 = (BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo->_2).naturalAligment;
  if (((sharedVariable->klass->_2).naturalAligment < bVar1) ||
     ((sharedVariable->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo)) {
    bVar1 = (BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (sharedVariable->klass->_2).naturalAligment) &&
       (ppIVar5 = (sharedVariable->klass->_2).typeHierarchy,
       ppIVar5[(ulonglong)bVar1 - 1] ==
       (Il2CppClass *)BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo)) {
      if (ppIVar5[(ulonglong)
                  (BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo->_2).naturalAligment - 1]
          != (Il2CppClass *)BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo)
      goto LAB_18087dce0;
      bVar9 = (sharedVariable->klass->_2).typeHierarchy
              [(ulonglong)
               (BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo->_2).naturalAligment - 1] ==
              (Il2CppClass *)BehaviorDesigner_Runtime_SharedGenericVariable_TypeInfo;
      method_00 = _Method_BehaviorDesigner_Runtime_SharedVariable<GenericVariable>_get_Value__;
      goto LAB_18087dc58;
    }
  }
  else {
    bVar1 = (BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo->_2).naturalAligment;
    if (((sharedVariable->klass->_2).naturalAligment < bVar1) ||
       ((sharedVariable->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo)) goto LAB_18087dce0;
    bVar9 = (sharedVariable->klass->_2).typeHierarchy
            [(ulonglong)(BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo->_2).naturalAligment
             - 1] == (Il2CppClass *)BehaviorDesigner_Runtime_SharedNamedVariable_TypeInfo;
    method_00 = _Method_BehaviorDesigner_Runtime_SharedVariable<NamedVariable>_get_Value__;
LAB_18087dc58:
    __this_02 = (BehaviorDesigner_Runtime_SharedVariable_T__o *)0x0;
    if (bVar9) {
      __this_02 = (BehaviorDesigner_Runtime_SharedVariable_T__o *)sharedVariable;
    }
    pIVar17 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value(__this_02,method_00);
    if (pIVar17 == (Il2CppObject *)0x0) goto LAB_18087dce0;
    pIVar17[1].monitor = pIVar14;
    func_0x00018044ee10(&pIVar17[1].monitor,pIVar14);
  }
  if ((behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
     (pIVar14 != (Il2CppClass *)0x0)) {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_c *)(pIVar14->_1).image;
    pBVar6 = (behaviorTree->fields).behavior;
    name = (pBVar18->fields).mName;
    pIVar17 = (Il2CppObject *)(*(code *)pBVar2[1]._1.image)(pIVar14,pBVar2[1]._1.gc_desc);
    if (pBVar6 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
      BehaviorDesigner_Runtime_Behavior__SetVariableValue(pBVar6,name,pIVar17);
      return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    }
  }
LAB_18087dce0:
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pBVar18 = (BehaviorDesigner_Runtime_SharedVariable_o *)(*pcVar7)();
  return pBVar18;
}


// RVA 0x8798f0


void BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
            (__this,behavior,false,2);
  return;
}


// RVA 0x879910


void BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,bool paused,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
            (__this,behavior,paused,2);
  return;
}


// RVA 0x879930


void BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,bool paused,int32_t executionStatus,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *pSVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *__this_00;
  Il2CppClass *x;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_Decimal_o *pSVar6;
  Il2CppObject *arg0;
  Il2CppObject *arg2;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *pSVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  Il2CppObject *pIStackX_8;
  int32_t iStack_48;
  int32_t iStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  
  if (DAT_184bdf750 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&System_Decimal_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_RemoveAt__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_get_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str_Disabling);
    il2cpp_init_metadata(&Str__0____1___2_);
    il2cpp_init_metadata(&Str_Pausing);
    DAT_184bdf750 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap ==
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) ||
     (iVar5 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), iVar5 < 1)) {
LAB_180879a9b:
    pSVar1 = this->pausedBehaviorTrees;
    if (pSVar1 == (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *
                  )0x0) goto LAB_180879da7;
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)behavior,
                       _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_ContainsKey__
                      );
    if ((!bVar4) || (paused)) {
      if (this->activeThreads ==
          (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *)0x0) {
        return;
      }
      if (((this->activeThreads)->fields)._size < 1) {
        return;
      }
      pSVar9 = this->activeThreads;
      iVar12 = 0;
      do {
        if ((pSVar9->fields)._size <= iVar12) {
          return;
        }
        pSVar9 = this->activeThreads;
        if ((pSVar9 == (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *)
                       0x0) ||
           (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar9,iVar12,
                                _Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_get_Item__
                               ), pIVar8 == (Il2CppObject *)0x0)) break;
        x = pIVar8[1].klass;
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)behavior);
        pSVar9 = this->activeThreads;
        if (bVar4) {
          if (((pSVar9 != (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *
                          )0x0) &&
              (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar9,iVar12,
                                   _Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_get_Item__
                                  ), pIVar8 != (Il2CppObject *)0x0)) &&
             ((System_Threading_Thread_o *)pIVar8[3].monitor != (System_Threading_Thread_o *)0x0)) {
            System_Threading_Thread__Abort
                      ((System_Threading_Thread_o *)pIVar8[3].monitor);
            __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                        this->activeThreads;
            if (__this_01 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
              System_Collections_Generic_List<CustomModifiers>__RemoveAt
                        (__this_01,iVar12,
                         _Method_System_Collections_Generic_List<BehaviorManager_BehaviorThreadLoader>_RemoveAt__
                        );
              return;
            }
          }
          break;
        }
        iVar12 = iVar12 + 1;
      } while (pSVar9 != (System_Collections_Generic_List_BehaviorManager_BehaviorThreadLoader__o *)
                         0x0);
      goto LAB_180879da7;
    }
    BehaviorDesigner_Runtime_BehaviorManager__EnableBehavior(__this,behavior);
    if (behavior == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_180879da7;
  }
  else {
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (!bVar4) goto LAB_180879a9b;
    if (behavior == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_180879da7;
    if ((behavior->fields).executionStatus != 3) goto LAB_180879a9b;
  }
  if ((behavior->fields).logTaskChanges != false) {
    pSVar6 = BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
                       ((System_Decimal_o *)&stack0xffffffffffffffc8,__this);
    iStack_48 = (pSVar6->fields).flags;
    iStack_44 = (pSVar6->fields).hi;
    iStack_40 = (pSVar6->fields).lo;
    iStack_3c = (pSVar6->fields).mid;
    arg0 = (Il2CppObject *)func_0x00018044ede0(System_Decimal_TypeInfo,&iStack_48);
    pSVar7 = _Str__0____1___2_;
    pIVar8 = _Str_Disabling;
    if (paused) {
      pIVar8 = _Str_Pausing;
    }
    arg2 = (Il2CppObject *)
           (*(behavior->klass->vtable)._3_ToString.methodPtr)
                     (behavior,(behavior->klass->vtable)._3_ToString.method);
    pSVar7 = System_String__Format(pSVar7,arg0,pIVar8,arg2);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
  }
  if (!paused) {
    BehaviorDesigner_Runtime_BehaviorManager__DestroyBehavior
              (__this,behavior,executionStatus);
    return;
  }
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
           this->behaviorTreeMap;
  if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar2,(Il2CppObject *)behavior,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TryGetValue__
                      );
    if (!bVar4) {
      return;
    }
    pSVar1 = this->pausedBehaviorTrees;
    if (pSVar1 != (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *
                  )0x0) {
      bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                         (Il2CppObject *)behavior,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_ContainsKey__
                        );
      if (bVar4) {
        return;
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               this->pausedBehaviorTrees;
      if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        System_Collections_Generic_Dictionary<object__object>__Add
                  (pSVar2,(Il2CppObject *)behavior,pIStackX_8,
                   _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Add__
                  );
        uVar11 = 0;
        uVar10 = 0;
        (behavior->fields).executionStatus = 0;
        if (pIStackX_8 != (Il2CppObject *)0x0) {
          while (pIStackX_8[1].klass != (Il2CppClass *)0x0) {
            if (*(int *)&((pIStackX_8[1].klass)->_1).namespaze <= (int)uVar11) {
              __this_00 = this->behaviorTrees;
              if (__this_00 !=
                  (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) {
                System_Collections_Generic_List<object>__Remove
                          ((System_Collections_Generic_List_object__o *)__this_00,pIStackX_8,
                           _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Remove__
                          );
                return;
              }
              break;
            }
            if ((pIStackX_8 == (Il2CppObject *)0x0) || (pIStackX_8[1].klass == (Il2CppClass *)0x0))
            break;
            iVar12 = (int)uVar10;
            pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIStackX_8[1].klass,
                                iVar12,_Method_System_Collections_Generic_List<Task>_get_Item__);
            if (pIVar8 == (Il2CppObject *)0x0) break;
            (*pIVar8->klass->vtable[10].methodPtr)
                      (pIVar8,CONCAT71((int7)(uVar10 >> 8),1),pIVar8->klass->vtable[10].method);
            uVar11 = iVar12 + 1;
            uVar10 = (ulonglong)uVar11;
            if (pIStackX_8 == (Il2CppObject *)0x0) break;
          }
        }
      }
    }
  }
LAB_180879da7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8798e0


void BehaviorDesigner_Runtime_BehaviorManager__DestroyBehavior
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *pSVar2;
  System_Collections_Generic_List_Task__o *pSVar3;
  System_Collections_Generic_List_Stack_int___o *pSVar4;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o *pSVar5;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  System_Collections_Generic_List_UsageHint__o *__this_02;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *__this_03;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar6;
  code *pcVar7;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBVar8;
  bool bVar9;
  UnityEngine_UIElements_TextureId_o taskIndex;
  Il2CppObject *pIVar10;
  System_Collections_Generic_Stack_TextureId__o *__this_04;
  int32_t iVar11;
  int index;
  uint uVar12;
  int32_t aiStackX_8 [2];
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBStackX_10;
  
  if (DAT_184bdf751 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_ContainsKey__
                  ,behavior,2,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    DAT_184bdf751 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->behaviorTreeMap;
  index = 0;
  pBStackX_10 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0;
  aiStackX_8[0] = 0;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)behavior,(Il2CppObject **)&pBStackX_10,
                       _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TryGetValue__
                      );
    if (!bVar9) {
      return;
    }
    if (pBStackX_10 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) {
      if ((pBStackX_10->fields).destroyBehavior != false) {
        return;
      }
      (pBStackX_10->fields).destroyBehavior = true;
      pSVar2 = this->pausedBehaviorTrees;
      if (pSVar2 != (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o
                     *)0x0) {
        bVar9 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                           (Il2CppObject *)behavior,
                           _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_ContainsKey__
                          );
        if (bVar9) {
          pSVar2 = this->pausedBehaviorTrees;
          if ((pSVar2 != (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o
                          *)0x0) &&
             (System_Collections_Generic_Dictionary<object__object>__Remove
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                         (Il2CppObject *)behavior,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Remove__
                        ), iVar11 = index,
             pBStackX_10 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)) {
            while (pSVar3 = (pBStackX_10->fields).taskList,
                  pSVar3 != (System_Collections_Generic_List_Task__o *)0x0) {
              if ((pSVar3->fields)._size <= iVar11) {
                if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                  (behavior->fields).executionStatus = 3;
                  goto LAB_1808794c4;
                }
                break;
              }
              if (((pBStackX_10 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
                  || (pSVar3 = (pBStackX_10->fields).taskList,
                     pSVar3 == (System_Collections_Generic_List_Task__o *)0x0)) ||
                 (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar3,iVar11,
                                       _Method_System_Collections_Generic_List<Task>_get_Item__),
                 pIVar10 == (Il2CppObject *)0x0)) break;
              (*pIVar10->klass->vtable[10].methodPtr)(pIVar10,0,pIVar10->klass->vtable[10].method);
              iVar11 = iVar11 + 1;
              if (pBStackX_10 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
              break;
            }
          }
        }
        else {
LAB_1808794c4:
          aiStackX_8[0] = 2;
          if ((pBStackX_10 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
             (pSVar4 = (pBStackX_10->fields).activeStack,
             pSVar4 != (System_Collections_Generic_List_Stack_int___o *)0x0)) {
            uVar12 = (pSVar4->fields)._size - 1;
            if (-1 < (int)uVar12) {
LAB_1808794f0:
              do {
                if (((pBStackX_10 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
                    || (pSVar4 = (pBStackX_10->fields).activeStack,
                       pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0)) ||
                   (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar4,uVar12,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ), pIVar10 == (Il2CppObject *)0x0)) goto LAB_1808798d2;
                if (0 < *(int *)&pIVar10[1].monitor) {
                  if (((pBStackX_10 ==
                        (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
                      (pSVar4 = (pBStackX_10->fields).activeStack,
                      pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0)) ||
                     ((pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                           ((System_Collections_Generic_List_object__o *)pSVar4,
                                            uVar12,
                                            _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                           ), pBVar8 = pBStackX_10, pIVar10 == (Il2CppObject *)0x0
                      || ((pBStackX_10 ==
                           (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0 ||
                          (pSVar4 = (pBStackX_10->fields).activeStack,
                          pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0))))))
                  goto LAB_1808798d2;
                  iVar1 = *(int *)&pIVar10[1].monitor;
                  __this_04 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar4,uVar12,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        );
                  if (__this_04 == (System_Collections_Generic_Stack_TextureId__o *)0x0)
                  goto LAB_1808798d2;
                  taskIndex = System_Collections_Generic_Stack<int>__Peek
                                        (__this_04,
                                         _Method_System_Collections_Generic_Stack<int>_Peek__);
                  BehaviorDesigner_Runtime_BehaviorManager__PopTask
                            (__this,pBVar8,(int32_t)taskIndex.fields.m_Index,uVar12,aiStackX_8,true,
                             false);
                  if (iVar1 != 1) goto LAB_1808794f0;
                }
                uVar12 = uVar12 - 1;
              } while (uVar12 < 0x80000000);
            }
            pBVar8 = pBStackX_10;
            if (DAT_184bdf762 == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                           );
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           );
              il2cpp_init_metadata(&
                            Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                           );
              il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
              DAT_184bdf762 = '\x01';
            }
            if ((pBVar8 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
               (pSVar5 = (pBVar8->fields).conditionalReevaluate,
               pSVar5 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                          *)0x0)) {
              uVar12 = (pSVar5->fields)._size - 1;
              if (-1 < (int)uVar12) {
                do {
                  pSVar5 = (pBVar8->fields).conditionalReevaluate;
                  if ((pSVar5 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                  *)0x0) ||
                     (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar5,
                                           uVar12,
                                           _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                          ), pIVar10 == (Il2CppObject *)0x0)) goto LAB_1808798d2;
                  if (*(int *)&pIVar10[1].monitor == -1) {
                    pSVar5 = (pBVar8->fields).conditionalReevaluate;
                    if (pSVar5 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                   *)0x0) goto LAB_1808798d2;
                    pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar5,uVar12,
                                         _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                        );
                    if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0)
                    {
                      func_0x00018044fe60();
                    }
                    BehaviorDesigner_Runtime_ObjectPool__Return<object>
                              (pIVar10,
                               _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                              );
                    pSVar5 = (pBVar8->fields).conditionalReevaluate;
                    if (((pSVar5 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                     *)0x0) ||
                        (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             ((System_Collections_Generic_List_object__o *)pSVar5,
                                              uVar12,
                                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                             ), pIVar10 == (Il2CppObject *)0x0)) ||
                       (__this_01 = (System_Collections_Generic_Dictionary_int__object__o *)
                                    (pBVar8->fields).conditionalReevaluateMap,
                       __this_01 == (System_Collections_Generic_Dictionary_int__object__o *)0x0))
                    goto LAB_1808798d2;
                    iVar11 = *(int32_t *)&pIVar10[1].klass;
                    System_Collections_Generic_Dictionary<int__object>__Remove
                              (__this_01,iVar11,
                               _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                              );
                    __this_02 = (System_Collections_Generic_List_UsageHint__o *)
                                (pBVar8->fields).conditionalReevaluate;
                    if (__this_02 == (System_Collections_Generic_List_UsageHint__o *)0x0)
                    goto LAB_1808798d2;
                    System_Collections_Generic_List<CustomModifiers>__RemoveAt
                              (__this_02,uVar12,
                               _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                              );
                    pSVar3 = (pBVar8->fields).taskList;
                    if (((pSVar3 == (System_Collections_Generic_List_Task__o *)0x0) ||
                        (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             ((System_Collections_Generic_List_object__o *)pSVar3,
                                              iVar11,
                                              _Method_System_Collections_Generic_List<Task>_get_Item__
                                             ), pIVar10 == (Il2CppObject *)0x0)) ||
                       (pIVar10[2].klass == (Il2CppClass *)0x0)) goto LAB_1808798d2;
                    *(undefined1 *)((longlong)&((pIVar10[2].klass)->_1).generic_class + 4) = 0;
                  }
                  uVar12 = uVar12 - 1;
                } while (uVar12 < 0x80000000);
              }
              if (pBStackX_10 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) {
                while (pSVar3 = (pBStackX_10->fields).taskList,
                      pSVar3 != (System_Collections_Generic_List_Task__o *)0x0) {
                  if ((pSVar3->fields)._size <= index) {
                    pSVar2 = this->behaviorTreeMap;
                    if (pSVar2 != (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o
                                   *)0x0) {
                      System_Collections_Generic_Dictionary<object__object>__Remove
                                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                                 (Il2CppObject *)behavior,
                                 _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Remove__
                                );
                      __this_03 = this->behaviorTrees;
                      if ((__this_03 !=
                           (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0)
                         && (System_Collections_Generic_List<object>__Remove
                                       ((System_Collections_Generic_List_object__o *)__this_03,
                                        (Il2CppObject *)pBStackX_10,
                                        _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Remove__
                                       ), pBVar8 = pBStackX_10,
                            pBStackX_10 !=
                            (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)) {
                        (pBStackX_10->fields).destroyBehavior = false;
                        if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c
                            == 0) {
                          func_0x00018044fe60();
                        }
                        BehaviorDesigner_Runtime_ObjectPool__Return<object>
                                  ((Il2CppObject *)pBVar8,
                                   _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree>__
                                  );
                        if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                          (behavior->fields).executionStatus = aiStackX_8[0];
                          if ((behavior->fields).OnBehaviorEnd ==
                              (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)0x0) {
                            return;
                          }
                          pBVar6 = (behavior->fields).OnBehaviorEnd;
                          (*(code *)(pBVar6->fields).super.super.invoke_impl)
                                    ((pBVar6->fields).super.super.method_code,behavior,
                                     (pBVar6->fields).super.super.method);
                          return;
                        }
                      }
                    }
                    break;
                  }
                  if (((pBStackX_10 ==
                        (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
                      (pSVar3 = (pBStackX_10->fields).taskList,
                      pSVar3 == (System_Collections_Generic_List_Task__o *)0x0)) ||
                     (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar3,index
                                           ,_Method_System_Collections_Generic_List<Task>_get_Item__
                                          ), pIVar10 == (Il2CppObject *)0x0)) break;
                  (*pIVar10->klass->vtable[0xf].methodPtr)
                            (pIVar10,pIVar10->klass->vtable[0xf].method);
                  index = index + 1;
                  if (pBStackX_10 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
                  break;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1808798d2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8792c0


void BehaviorDesigner_Runtime_BehaviorManager__DestroyBehavior
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,int32_t executionStatus,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *pSVar2;
  System_Collections_Generic_List_Task__o *pSVar3;
  System_Collections_Generic_List_Stack_int___o *pSVar4;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o *pSVar5;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  System_Collections_Generic_List_UsageHint__o *__this_02;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *__this_03;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar6;
  code *pcVar7;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBVar8;
  bool bVar9;
  UnityEngine_UIElements_TextureId_o taskIndex;
  Il2CppObject *pIVar10;
  System_Collections_Generic_Stack_TextureId__o *__this_04;
  int32_t iVar11;
  int index;
  uint uVar12;
  int32_t aiStackX_8 [2];
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBStackX_10;
  
  if (DAT_184bdf751 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    DAT_184bdf751 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->behaviorTreeMap;
  index = 0;
  pBStackX_10 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0;
  aiStackX_8[0] = 0;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)behavior,(Il2CppObject **)&pBStackX_10,
                       _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_TryGetValue__
                      );
    if (!bVar9) {
      return;
    }
    if (pBStackX_10 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) {
      if ((pBStackX_10->fields).destroyBehavior != false) {
        return;
      }
      (pBStackX_10->fields).destroyBehavior = true;
      pSVar2 = this->pausedBehaviorTrees;
      if (pSVar2 != (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o
                     *)0x0) {
        bVar9 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                           (Il2CppObject *)behavior,
                           _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_ContainsKey__
                          );
        if (bVar9) {
          pSVar2 = this->pausedBehaviorTrees;
          if ((pSVar2 != (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o
                          *)0x0) &&
             (System_Collections_Generic_Dictionary<object__object>__Remove
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                         (Il2CppObject *)behavior,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Remove__
                        ), iVar11 = index,
             pBStackX_10 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)) {
            while (pSVar3 = (pBStackX_10->fields).taskList,
                  pSVar3 != (System_Collections_Generic_List_Task__o *)0x0) {
              if ((pSVar3->fields)._size <= iVar11) {
                if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                  (behavior->fields).executionStatus = 3;
                  goto LAB_1808794c4;
                }
                break;
              }
              if (((pBStackX_10 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
                  || (pSVar3 = (pBStackX_10->fields).taskList,
                     pSVar3 == (System_Collections_Generic_List_Task__o *)0x0)) ||
                 (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar3,iVar11,
                                       _Method_System_Collections_Generic_List<Task>_get_Item__),
                 pIVar10 == (Il2CppObject *)0x0)) break;
              (*pIVar10->klass->vtable[10].methodPtr)(pIVar10,0,pIVar10->klass->vtable[10].method);
              iVar11 = iVar11 + 1;
              if (pBStackX_10 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
              break;
            }
          }
        }
        else {
LAB_1808794c4:
          aiStackX_8[0] = executionStatus;
          if ((pBStackX_10 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
             (pSVar4 = (pBStackX_10->fields).activeStack,
             pSVar4 != (System_Collections_Generic_List_Stack_int___o *)0x0)) {
            uVar12 = (pSVar4->fields)._size - 1;
            if (-1 < (int)uVar12) {
LAB_1808794f0:
              do {
                if (((pBStackX_10 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
                    || (pSVar4 = (pBStackX_10->fields).activeStack,
                       pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0)) ||
                   (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar4,uVar12,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ), pIVar10 == (Il2CppObject *)0x0)) goto LAB_1808798d2;
                if (0 < *(int *)&pIVar10[1].monitor) {
                  if (((pBStackX_10 ==
                        (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
                      (pSVar4 = (pBStackX_10->fields).activeStack,
                      pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0)) ||
                     ((pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                           ((System_Collections_Generic_List_object__o *)pSVar4,
                                            uVar12,
                                            _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                           ), pBVar8 = pBStackX_10, pIVar10 == (Il2CppObject *)0x0
                      || ((pBStackX_10 ==
                           (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0 ||
                          (pSVar4 = (pBStackX_10->fields).activeStack,
                          pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0))))))
                  goto LAB_1808798d2;
                  iVar1 = *(int *)&pIVar10[1].monitor;
                  __this_04 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar4,uVar12,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        );
                  if (__this_04 == (System_Collections_Generic_Stack_TextureId__o *)0x0)
                  goto LAB_1808798d2;
                  taskIndex = System_Collections_Generic_Stack<int>__Peek
                                        (__this_04,
                                         _Method_System_Collections_Generic_Stack<int>_Peek__);
                  BehaviorDesigner_Runtime_BehaviorManager__PopTask
                            (__this,pBVar8,(int32_t)taskIndex.fields.m_Index,uVar12,aiStackX_8,true,
                             false);
                  if (iVar1 != 1) goto LAB_1808794f0;
                }
                uVar12 = uVar12 - 1;
              } while (uVar12 < 0x80000000);
            }
            pBVar8 = pBStackX_10;
            if (DAT_184bdf762 == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                           );
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                           );
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           );
              il2cpp_init_metadata(&
                            Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                           );
              il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
              DAT_184bdf762 = '\x01';
            }
            if ((pBVar8 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
               (pSVar5 = (pBVar8->fields).conditionalReevaluate,
               pSVar5 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                          *)0x0)) {
              uVar12 = (pSVar5->fields)._size - 1;
              if (-1 < (int)uVar12) {
                do {
                  pSVar5 = (pBVar8->fields).conditionalReevaluate;
                  if ((pSVar5 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                  *)0x0) ||
                     (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar5,
                                           uVar12,
                                           _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                          ), pIVar10 == (Il2CppObject *)0x0)) goto LAB_1808798d2;
                  if (*(int *)&pIVar10[1].monitor == -1) {
                    pSVar5 = (pBVar8->fields).conditionalReevaluate;
                    if (pSVar5 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                   *)0x0) goto LAB_1808798d2;
                    pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar5,uVar12,
                                         _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                        );
                    if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0)
                    {
                      func_0x00018044fe60();
                    }
                    BehaviorDesigner_Runtime_ObjectPool__Return<object>
                              (pIVar10,
                               _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                              );
                    pSVar5 = (pBVar8->fields).conditionalReevaluate;
                    if (((pSVar5 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                     *)0x0) ||
                        (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             ((System_Collections_Generic_List_object__o *)pSVar5,
                                              uVar12,
                                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                             ), pIVar10 == (Il2CppObject *)0x0)) ||
                       (__this_01 = (System_Collections_Generic_Dictionary_int__object__o *)
                                    (pBVar8->fields).conditionalReevaluateMap,
                       __this_01 == (System_Collections_Generic_Dictionary_int__object__o *)0x0))
                    goto LAB_1808798d2;
                    iVar11 = *(int32_t *)&pIVar10[1].klass;
                    System_Collections_Generic_Dictionary<int__object>__Remove
                              (__this_01,iVar11,
                               _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                              );
                    __this_02 = (System_Collections_Generic_List_UsageHint__o *)
                                (pBVar8->fields).conditionalReevaluate;
                    if (__this_02 == (System_Collections_Generic_List_UsageHint__o *)0x0)
                    goto LAB_1808798d2;
                    System_Collections_Generic_List<CustomModifiers>__RemoveAt
                              (__this_02,uVar12,
                               _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                              );
                    pSVar3 = (pBVar8->fields).taskList;
                    if (((pSVar3 == (System_Collections_Generic_List_Task__o *)0x0) ||
                        (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             ((System_Collections_Generic_List_object__o *)pSVar3,
                                              iVar11,
                                              _Method_System_Collections_Generic_List<Task>_get_Item__
                                             ), pIVar10 == (Il2CppObject *)0x0)) ||
                       (pIVar10[2].klass == (Il2CppClass *)0x0)) goto LAB_1808798d2;
                    *(undefined1 *)((longlong)&((pIVar10[2].klass)->_1).generic_class + 4) = 0;
                  }
                  uVar12 = uVar12 - 1;
                } while (uVar12 < 0x80000000);
              }
              if (pBStackX_10 != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) {
                while (pSVar3 = (pBStackX_10->fields).taskList,
                      pSVar3 != (System_Collections_Generic_List_Task__o *)0x0) {
                  if ((pSVar3->fields)._size <= index) {
                    pSVar2 = this->behaviorTreeMap;
                    if (pSVar2 != (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o
                                   *)0x0) {
                      System_Collections_Generic_Dictionary<object__object>__Remove
                                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                                 (Il2CppObject *)behavior,
                                 _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_Remove__
                                );
                      __this_03 = this->behaviorTrees;
                      if ((__this_03 !=
                           (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0)
                         && (System_Collections_Generic_List<object>__Remove
                                       ((System_Collections_Generic_List_object__o *)__this_03,
                                        (Il2CppObject *)pBStackX_10,
                                        _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_Remove__
                                       ), pBVar8 = pBStackX_10,
                            pBStackX_10 !=
                            (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)) {
                        (pBStackX_10->fields).destroyBehavior = false;
                        if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c
                            == 0) {
                          func_0x00018044fe60();
                        }
                        BehaviorDesigner_Runtime_ObjectPool__Return<object>
                                  ((Il2CppObject *)pBVar8,
                                   _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree>__
                                  );
                        if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                          (behavior->fields).executionStatus = aiStackX_8[0];
                          if ((behavior->fields).OnBehaviorEnd ==
                              (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)0x0) {
                            return;
                          }
                          pBVar6 = (behavior->fields).OnBehaviorEnd;
                          (*(code *)(pBVar6->fields).super.super.invoke_impl)
                                    ((pBVar6->fields).super.super.method_code,behavior,
                                     (pBVar6->fields).super.super.method);
                          return;
                        }
                      }
                    }
                    break;
                  }
                  if (((pBStackX_10 ==
                        (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
                      (pSVar3 = (pBStackX_10->fields).taskList,
                      pSVar3 == (System_Collections_Generic_List_Task__o *)0x0)) ||
                     (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar3,index
                                           ,_Method_System_Collections_Generic_List<Task>_get_Item__
                                          ), pIVar10 == (Il2CppObject *)0x0)) break;
                  (*pIVar10->klass->vtable[0xf].methodPtr)
                            (pIVar10,pIVar10->klass->vtable[0xf].method);
                  index = index + 1;
                  if (pBStackX_10 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
                  break;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1808798d2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x880dc0


void BehaviorDesigner_Runtime_BehaviorManager__RestartBehavior
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_List_Stack_int___o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_UIElements_TextureId_o taskIndex;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  uint index;
  int32_t aiStackX_8 [2];
  
  if (cRam0000000184bdf752 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf752 = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar5 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar5)) {
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          behaviorTree = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)
                         System_Collections_Generic_Dictionary<object__long>__get_Item
                                   (__this_00,(Il2CppObject *)behavior,
                                    _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                                   );
          aiStackX_8[0] = 2;
          if ((behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
             (pSVar2 = (behaviorTree->fields).activeStack,
             pSVar2 != (System_Collections_Generic_List_Stack_int___o *)0x0)) {
            index = (pSVar2->fields)._size - 1;
            if (-1 < (int)index) {
code_r0x000180880f00:
              do {
                pSVar2 = (behaviorTree->fields).activeStack;
                if ((pSVar2 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                        _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                       ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_180880fe6;
                if (0 < *(int *)&pIVar6[1].monitor) {
                  pSVar2 = (behaviorTree->fields).activeStack;
                  if (((pSVar2 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
                      (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar2,index
                                           ,
                                           _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                          ), pIVar6 == (Il2CppObject *)0x0)) ||
                     (pSVar2 = (behaviorTree->fields).activeStack,
                     pSVar2 == (System_Collections_Generic_List_Stack_int___o *)0x0))
                  goto DAT_180880fe6;
                  iVar1 = *(int *)&pIVar6[1].monitor;
                  __this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        );
                  if (__this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)
                  goto DAT_180880fe6;
                  taskIndex = System_Collections_Generic_Stack<int>__Peek
                                        (__this_01,
                                         _Method_System_Collections_Generic_Stack<int>_Peek__);
                  BehaviorDesigner_Runtime_BehaviorManager__PopTask
                            (__this,behaviorTree,(int32_t)taskIndex.fields.m_Index,index,aiStackX_8,
                             true,false);
                  if (iVar1 != 1) goto code_r0x000180880f00;
                }
                index = index - 1;
              } while (index < 0x80000000);
            }
            BehaviorDesigner_Runtime_BehaviorManager__Restart(__this,behaviorTree)
            ;
            return;
          }
        }
      }
DAT_180880fe6:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x87b0c0


bool BehaviorDesigner_Runtime_BehaviorManager__IsBehaviorEnabled
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t iVar4;
  
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if (this->behaviorTreeMap !=
      (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) {
    iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                       this->behaviorTreeMap,
                       _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                      );
    if (0 < iVar4) {
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
          return (behavior->fields).executionStatus == 3;
        }
        /*NullRef*/ THROW();
        return (bool)uVar3;
      }
    }
  }
  return false;
}


// RVA 0x8830e0


void BehaviorDesigner_Runtime_BehaviorManager__Update
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *pSVar1;
  code *pcVar2;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree;
  int index;
  
  if (DAT_184bdf758 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Count__,
                  0);
    il2cpp_init_metadata();
    DAT_184bdf758 = '\x01';
  }
  index = 0;
  pSVar1 = this->behaviorTrees;
  while (pSVar1 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->behaviorTrees;
    if (pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) break;
    behaviorTree = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,index,
                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                             );
    BehaviorDesigner_Runtime_BehaviorManager__Tick(__this,behaviorTree);
    index = index + 1;
    pSVar1 = this->behaviorTrees;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x87b2b0


void BehaviorDesigner_Runtime_BehaviorManager__LateUpdate
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *pSVar1;
  void *pvVar2;
  code *pcVar3;
  UnityEngine_UIElements_TextureId_o index;
  Il2CppObject *pIVar4;
  System_Collections_Generic_Stack_TextureId__o *__this_00;
  uint index_00;
  int index_01;
  
  if (cRam0000000184bdf754 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata();
    cRam0000000184bdf754 = '\x01';
  }
  index_01 = 0;
  pSVar1 = this->behaviorTrees;
  while (pSVar1 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) {
    if ((pSVar1->fields)._size <= index_01) {
      return;
    }
    pSVar1 = this->behaviorTrees;
    if ((((pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) ||
         (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,index_01,
                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                             ), pIVar4 == (Il2CppObject *)0x0)) ||
        (pIVar4[8].klass == (Il2CppClass *)0x0)) ||
       (pvVar2 = ((pIVar4[8].klass)->_1).typeMetadataHandle, pvVar2 == (void *)0x0)) break;
    if (*(uint *)((longlong)pvVar2 + 0x18) < 10) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (*(char *)((longlong)pvVar2 + 0x29) != '\0') {
      pSVar1 = this->behaviorTrees;
      if (((pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) ||
          (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index_01,
                               _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                              ), pIVar4 == (Il2CppObject *)0x0)) ||
         (pIVar4[3].klass == (Il2CppClass *)0x0)) break;
      index_00 = *(int *)&((pIVar4[3].klass)->_1).namespaze - 1;
      if (-1 < (int)index_00) {
        do {
          pSVar1 = this->behaviorTrees;
          if (((pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) ||
              (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar1,index_01,
                                   _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                                  ), pIVar4 == (Il2CppObject *)0x0)) ||
             ((pIVar4[3].klass == (Il2CppClass *)0x0 ||
              (__this_00 = (System_Collections_Generic_Stack_TextureId__o *)
                           System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pIVar4[3].klass,
                                      index_00,
                                      _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                     ),
              __this_00 == (System_Collections_Generic_Stack_TextureId__o *)0x0))))
          goto code_r0x00018087b4a7;
          index = System_Collections_Generic_Stack<int>__Peek
                            (__this_00,_Method_System_Collections_Generic_Stack<int>_Peek__);
          pSVar1 = this->behaviorTrees;
          if ((((pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0)
               || (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar1,index_01,
                                       _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                                      ), pIVar4 == (Il2CppObject *)0x0)) ||
              (pIVar4[1].klass == (Il2CppClass *)0x0)) ||
             (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pIVar4[1].klass,
                                  (int32_t)index.fields.m_Index,
                                  _Method_System_Collections_Generic_List<Task>_get_Item__),
             pIVar4 == (Il2CppObject *)0x0)) goto code_r0x00018087b4a7;
          (*pIVar4->klass->vtable[7].methodPtr)(pIVar4,pIVar4->klass->vtable[7].method);
          index_00 = index_00 - 1;
        } while (index_00 < 0x80000000);
      }
    }
    index_01 = index_01 + 1;
    pSVar1 = this->behaviorTrees;
  }
code_r0x00018087b4a7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x87a660


void BehaviorDesigner_Runtime_BehaviorManager__FixedUpdate
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *pSVar1;
  void *pvVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree;
  int index;
  
  if (cRam0000000184bdf755 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Count__)
    ;
    il2cpp_init_metadata();
    cRam0000000184bdf755 = '\x01';
  }
  index = 0;
  pSVar1 = this->behaviorTrees;
  while (pSVar1 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->behaviorTrees;
    if ((((pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) ||
         (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,index,
                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                             ), pIVar4 == (Il2CppObject *)0x0)) ||
        (pIVar4[8].klass == (Il2CppClass *)0x0)) ||
       (pvVar2 = ((pIVar4[8].klass)->_1).typeMetadataHandle, pvVar2 == (void *)0x0)) break;
    if (*(uint *)((longlong)pvVar2 + 0x18) < 0xb) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (*(char *)((longlong)pvVar2 + 0x2a) != '\0') {
      pSVar1 = this->behaviorTrees;
      if (pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) break;
      behaviorTree = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                               );
      BehaviorDesigner_Runtime_BehaviorManager__FixedTick(__this,behaviorTree);
    }
    index = index + 1;
    pSVar1 = this->behaviorTrees;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x87a570


void BehaviorDesigner_Runtime_BehaviorManager__FixedTick
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               MethodInfo *method)

{
  System_Collections_Generic_List_Stack_int___o *pSVar1;
  System_Collections_Generic_List_Task__o *__this_00;
  code *pcVar2;
  UnityEngine_UIElements_TextureId_o index;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  Il2CppObject *pIVar3;
  uint index_00;
  
  if ((behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
     (pSVar1 = (behaviorTree->fields).activeStack,
     pSVar1 != (System_Collections_Generic_List_Stack_int___o *)0x0)) {
    index_00 = (pSVar1->fields)._size - 1;
    if (-1 < (int)index_00) {
      do {
        pSVar1 = (behaviorTree->fields).activeStack;
        if ((pSVar1 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
           (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar1,index_00,
                                   _Method_System_Collections_Generic_List<Stack<int>>_get_Item__),
           __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0))
        goto code_r0x00018087a64d;
        index = System_Collections_Generic_Stack<int>__Peek
                          (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__);
        __this_00 = (behaviorTree->fields).taskList;
        if ((__this_00 == (System_Collections_Generic_List_Task__o *)0x0) ||
           (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_00,
                                (int32_t)index.fields.m_Index,
                                _Method_System_Collections_Generic_List<Task>_get_Item__),
           pIVar3 == (Il2CppObject *)0x0)) goto code_r0x00018087a64d;
        (*pIVar3->klass->vtable[8].methodPtr)(pIVar3,pIVar3->klass->vtable[8].method);
        index_00 = index_00 - 1;
      } while (index_00 < 0x80000000);
    }
    return;
  }
code_r0x00018087a64d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x879250


System_Collections_IEnumerator_o *
BehaviorDesigner_Runtime_BehaviorManager__CoroutineUpdate
          (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_IEnumerator_o *pSVar2;
  MethodInfo *in_R8;
  
  pSVar2 = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(
                              BehaviorDesigner_Runtime_BehaviorManager_<CoroutineUpdate>c__Iterator1_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar2,(System_Type_o *)0x0,
             in_R8);
  if (pSVar2 != (System_Collections_IEnumerator_o *)0x0) {
    pSVar2[1].klass = (System_Collections_IEnumerator_c *)__this;
    func_0x00018044ee10(pSVar2 + 1,__this);
    return pSVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x882e90


void BehaviorDesigner_Runtime_BehaviorManager__Tick
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *pSVar1;
  code *pcVar2;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree;
  int index;
  
  if (DAT_184bdf758 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Count__)
    ;
    il2cpp_init_metadata();
    DAT_184bdf758 = '\x01';
  }
  index = 0;
  pSVar1 = this->behaviorTrees;
  while (pSVar1 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->behaviorTrees;
    if (pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) break;
    behaviorTree = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,index,
                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                             );
    BehaviorDesigner_Runtime_BehaviorManager__Tick(__this,behaviorTree);
    index = index + 1;
    pSVar1 = this->behaviorTrees;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x882f20


void BehaviorDesigner_Runtime_BehaviorManager__Tick
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree;
  
  if (cRam0000000184bdf759 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bdf759 = '\x01';
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0)
  ;
  if (!bVar2) {
    bVar2 = BehaviorDesigner_Runtime_BehaviorManager__IsBehaviorEnabled
                      (__this,behavior);
    if (bVar2) {
      __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  this->behaviorTreeMap;
      if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      behaviorTree = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)
                     System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               );
      BehaviorDesigner_Runtime_BehaviorManager__Tick(__this,behaviorTree);
    }
  }
  return;
}


// RVA 0x87a4c0


void BehaviorDesigner_Runtime_BehaviorManager__FixedTick
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree;
  
  if (cRam0000000184bdf75a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bdf75a = '\x01';
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0)
  ;
  if (!bVar2) {
    bVar2 = BehaviorDesigner_Runtime_BehaviorManager__IsBehaviorEnabled
                      (__this,behavior);
    if (bVar2) {
      __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  this->behaviorTreeMap;
      if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      behaviorTree = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)
                     System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               );
      BehaviorDesigner_Runtime_BehaviorManager__FixedTick(__this,behaviorTree);
    }
  }
  return;
}


// RVA 0x8828f0


void BehaviorDesigner_Runtime_BehaviorManager__Tick
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  System_Collections_Generic_List_Stack_int___o *pSVar4;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar5;
  System_Collections_Generic_List_T__o *__this_00;
  System_Collections_Generic_List_Task__o *pSVar6;
  Il2CppClass **ppIVar7;
  code *pcVar8;
  bool bVar9;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar10;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  UnityEngine_UIElements_TextureId_o UVar11;
  UnityEngine_UIElements_TextureId_o taskIndex;
  UnityEngine_UIElements_TextureId_o UVar12;
  System_Collections_Generic_Stack_TextureId__o *pSVar13;
  Il2CppObject *pIVar14;
  Il2CppObject *pIVar15;
  int index_00;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields aSStackX_10 [2];
  
  if (behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) {
    (behaviorTree->fields).executionCount = 0;
    BehaviorDesigner_Runtime_BehaviorManager__ReevaluateParentTasks
              (__this,behaviorTree);
    BehaviorDesigner_Runtime_BehaviorManager__ReevaluateConditionalTasks
              (__this,behaviorTree);
    pSVar4 = (behaviorTree->fields).activeStack;
    if (pSVar4 != (System_Collections_Generic_List_Stack_int___o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      pIVar14 = (Il2CppObject *)0x0;
      if (0 < iVar2) {
        do {
          pSVar5 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   (behaviorTree->fields).interruptionTaskStatus;
          SVar10.First = 3;
          SVar10.Last = 0;
          if (pSVar5 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto LAB_180882e7b;
          index_00 = (int)pIVar14;
          if (index_00 < (pSVar5->fields)._size) {
            SVar10 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     System_Collections_Generic_List<Color32>__get_Item
                               (pSVar5,index_00,
                                _Method_System_Collections_Generic_List<TaskStatus>_get_Item__);
            pSVar5 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (behaviorTree->fields).interruptionIndex;
            aSStackX_10[0] = SVar10;
            if (pSVar5 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            goto LAB_180882e7b;
            if ((index_00 < (pSVar5->fields)._size) &&
               (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                        System_Collections_Generic_List<Color32>__get_Item
                                  (pSVar5,index_00,
                                   _Method_System_Collections_Generic_List<int>_get_Item__),
               index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff
               )) {
              __this_00 = (System_Collections_Generic_List_T__o *)
                          (behaviorTree->fields).interruptionIndex;
              if (__this_00 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180882e7b;
              System_Collections_Generic_List<int>__set_Item
                        (__this_00,index_00,0xffffffff,
                         _Method_System_Collections_Generic_List<int>_set_Item__);
              do {
                pSVar4 = (behaviorTree->fields).activeStack;
                if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
                   (pSVar13 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar4,
                                         index_00,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                   pSVar13 == (System_Collections_Generic_Stack_TextureId__o *)0x0))
                goto LAB_180882e7b;
                SVar10 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                         System_Collections_Generic_Stack<int>__Peek
                                   (pSVar13,_Method_System_Collections_Generic_Stack<int>_Peek__);
                if (SVar10 == index) break;
                pSVar4 = (behaviorTree->fields).activeStack;
                if (((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
                    (pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                         ((System_Collections_Generic_List_object__o *)pSVar4,
                                          index_00,
                                          _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                         ), pIVar14 == (Il2CppObject *)0x0)) ||
                   (pSVar4 = (behaviorTree->fields).activeStack,
                   pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0))
                goto LAB_180882e7b;
                iVar3 = *(int *)&pIVar14[1].monitor;
                pSVar13 = (System_Collections_Generic_Stack_TextureId__o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,index_00,
                                     _Method_System_Collections_Generic_List<Stack<int>>_get_Item__)
                ;
                if (pSVar13 == (System_Collections_Generic_Stack_TextureId__o *)0x0)
                goto LAB_180882e7b;
                UVar11 = System_Collections_Generic_Stack<int>__Peek
                                   (pSVar13,_Method_System_Collections_Generic_Stack<int>_Peek__);
                BehaviorDesigner_Runtime_BehaviorManager__PopTask
                          (__this,behaviorTree,(int32_t)UVar11.fields.m_Index,index_00,
                           (int32_t *)aSStackX_10,true,true);
              } while (iVar3 != 1);
              pSVar4 = (behaviorTree->fields).activeStack;
              if (pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0)
              goto LAB_180882e7b;
              SVar10 = aSStackX_10[0];
              if (index_00 < (pSVar4->fields)._size) {
                pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,index_00,
                                     _Method_System_Collections_Generic_List<Stack<int>>_get_Item__)
                ;
                if (pIVar14 == (Il2CppObject *)0x0) goto LAB_180882e7b;
                SVar10 = aSStackX_10[0];
                if (0 < *(int *)&pIVar14[1].monitor) {
                  pSVar6 = (behaviorTree->fields).taskList;
                  if (pSVar6 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180882e7b;
                  pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar6,
                                       (int32_t)index,
                                       _Method_System_Collections_Generic_List<Task>_get_Item__);
                  pSVar4 = (behaviorTree->fields).activeStack;
                  if (pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0)
                  goto LAB_180882e7b;
                  pSVar6 = (behaviorTree->fields).taskList;
                  pSVar13 = (System_Collections_Generic_Stack_TextureId__o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar4,index_00,
                                       _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                      );
                  if ((pSVar13 == (System_Collections_Generic_Stack_TextureId__o *)0x0) ||
                     (UVar11 = System_Collections_Generic_Stack<int>__Peek
                                         (pSVar13,
                                          _Method_System_Collections_Generic_Stack<int>_Peek__),
                     pSVar6 == (System_Collections_Generic_List_Task__o *)0x0)) goto LAB_180882e7b;
                  pIVar15 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar6,
                                       (int32_t)UVar11.fields.m_Index,
                                       _Method_System_Collections_Generic_List<Task>_get_Item__);
                  SVar10 = aSStackX_10[0];
                  if (pIVar14 == pIVar15) {
                    pSVar6 = (behaviorTree->fields).taskList;
                    if (pSVar6 == (System_Collections_Generic_List_Task__o *)0x0)
                    goto LAB_180882e7b;
                    pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar6,
                                         (int32_t)index,
                                         _Method_System_Collections_Generic_List<Task>_get_Item__);
                    if (pIVar14 != (Il2CppObject *)0x0) {
                      bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).
                              naturalAligment;
                      if ((bVar1 <= (pIVar14->klass->_2).naturalAligment) &&
                         ((pIVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                          (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
                        pSVar6 = (behaviorTree->fields).taskList;
                        if ((pSVar6 == (System_Collections_Generic_List_Task__o *)0x0) ||
                           (pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)pSVar6
                                                 ,(int32_t)index,
                                                 _Method_System_Collections_Generic_List<Task>_get_Item__
                                                ), pIVar14 == (Il2CppObject *)0x0))
                        goto LAB_180882e7b;
                        bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).
                                naturalAligment;
                        if (((pIVar14->klass->_2).naturalAligment < bVar1) ||
                           (ppIVar7 = (pIVar14->klass->_2).typeHierarchy,
                           ppIVar7[(ulonglong)bVar1 - 1] !=
                           (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo))
                        goto LAB_180882e7b;
                        pIVar15 = (Il2CppObject *)0x0;
                        if (ppIVar7[(ulonglong)
                                    (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).
                                    naturalAligment - 1] ==
                            (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
                          pIVar15 = pIVar14;
                        }
                        aSStackX_10[0] =
                             (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                             (*pIVar15->klass->vtable[0x2a].methodPtr)
                                       (pIVar15,pIVar15->klass->vtable[0x2a].method);
                      }
                    }
                    BehaviorDesigner_Runtime_BehaviorManager__PopTask
                              (__this,behaviorTree,(int32_t)index,index_00,(int32_t *)aSStackX_10,
                               true,true);
                    SVar10 = aSStackX_10[0];
                  }
                }
              }
            }
          }
          UVar11.fields.m_Index = (UnityEngine_UIElements_TextureId_Fields)-1;
          if (SVar10 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x3) {
            while( true ) {
              pSVar4 = (behaviorTree->fields).activeStack;
              if (pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0)
              goto LAB_180882e7b;
              if ((pSVar4->fields)._size <= index_00) break;
              pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,index_00,
                                   _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
              if (pIVar14 == (Il2CppObject *)0x0) goto LAB_180882e7b;
              if (*(int *)&pIVar14[1].monitor < 1) break;
              pSVar4 = (behaviorTree->fields).activeStack;
              if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
                 (pSVar13 = (System_Collections_Generic_Stack_TextureId__o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar4,index_00,
                                       _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                      ),
                 pSVar13 == (System_Collections_Generic_Stack_TextureId__o *)0x0))
              goto LAB_180882e7b;
              taskIndex = System_Collections_Generic_Stack<int>__Peek
                                    (pSVar13,_Method_System_Collections_Generic_Stack<int>_Peek__);
              pSVar4 = (behaviorTree->fields).activeStack;
              if (pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0)
              goto LAB_180882e7b;
              if (index_00 < (pSVar4->fields)._size) {
                pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,index_00,
                                     _Method_System_Collections_Generic_List<Stack<int>>_get_Item__)
                ;
                if (pIVar14 == (Il2CppObject *)0x0) goto LAB_180882e7b;
                if (0 < *(int *)&pIVar14[1].monitor) {
                  pSVar4 = (behaviorTree->fields).activeStack;
                  if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
                     (pSVar13 = (System_Collections_Generic_Stack_TextureId__o *)
                                System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar4,
                                           index_00,
                                           _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                          ),
                     pSVar13 == (System_Collections_Generic_Stack_TextureId__o *)0x0))
                  goto LAB_180882e7b;
                  UVar12 = System_Collections_Generic_Stack<int>__Peek
                                     (pSVar13,_Method_System_Collections_Generic_Stack<int>_Peek__);
                  if (UVar11.fields.m_Index == UVar12.fields.m_Index) break;
                }
              }
              bVar9 = BehaviorDesigner_Runtime_BehaviorManager__IsBehaviorEnabled
                                (__this,(behaviorTree->fields).behavior);
              if ((!bVar9) ||
                 (SVar10 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           BehaviorDesigner_Runtime_BehaviorManager__RunTask
                                     (__this,behaviorTree,(int32_t)taskIndex.fields.m_Index,index_00
                                      ,(int32_t)SVar10), UVar11 = taskIndex,
                 SVar10 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x3))
              break;
            }
          }
          pIVar14 = (Il2CppObject *)(ulonglong)(index_00 + 1U);
        } while ((int)(index_00 + 1U) < iVar2);
      }
      return;
    }
  }
LAB_180882e7b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x87f5a0


void BehaviorDesigner_Runtime_BehaviorManager__ReevaluateConditionalTasks
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t index;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o *pSVar3;
  System_Collections_Generic_List_Task__o *pSVar4;
  BehaviorDesigner_Runtime_Behavior_o *pBVar5;
  System_Collections_Generic_List_Stack_int___o *pSVar6;
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  System_Collections_Generic_List_List_int___o *pSVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_02;
  Il2CppClass *pIVar9;
  code *pcVar10;
  bool bVar11;
  int iVar12;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar13;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar14;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar15;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar16;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar17;
  Il2CppObject *pIVar18;
  System_Object_array *args;
  System_Decimal_o *pSVar19;
  longlong lVar20;
  System_Type_o *pSVar21;
  System_String_o *message;
  System_Collections_Generic_Stack_TextureId__o *__this_03;
  Il2CppObject *pIVar22;
  Il2CppObject *pIVar23;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar24;
  undefined8 uVar25;
  int32_t index_00;
  int32_t index_01;
  uint uVar26;
  float fVar27;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields aSStackX_20 [2];
  int32_t iStack_68;
  int iStack_64;
  int32_t aiStack_60 [2];
  int32_t iStack_58;
  int32_t iStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  
  if (DAT_184bdf75c == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo);
    il2cpp_init_metadata(&System_Decimal_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<List<int>>_get_Item__);
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_TaskStatus_TypeInfo);
    il2cpp_init_metadata();
    DAT_184bdf75c = '\x01';
  }
  if (behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) {
    index_01 = 0;
    while (pSVar3 = (behaviorTree->fields).conditionalReevaluate,
          pSVar3 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                     *)0x0) {
      if ((pSVar3->fields)._size <= index_01) {
        return;
      }
      pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar3,index_01,
                           _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                          );
      if (pIVar18 == (Il2CppObject *)0x0) break;
      if (*(int *)&pIVar18[1].monitor != -1) {
        pSVar3 = (behaviorTree->fields).conditionalReevaluate;
        if (((pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                         *)0x0) ||
            (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar3,index_01,
                                  _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                 ), pIVar18 == (Il2CppObject *)0x0)) ||
           (pSVar4 = (behaviorTree->fields).taskList,
           pSVar4 == (System_Collections_Generic_List_Task__o *)0x0)) break;
        index = *(int32_t *)&pIVar18[1].klass;
        pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,index,
                             _Method_System_Collections_Generic_List<Task>_get_Item__);
        if (pIVar18 == (Il2CppObject *)0x0) break;
        iVar12 = (*pIVar18->klass->vtable[6].methodPtr)(pIVar18,pIVar18->klass->vtable[6].method);
        pSVar3 = (behaviorTree->fields).conditionalReevaluate;
        if ((pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                        *)0x0) ||
           (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,index_01,
                                 _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                ), pIVar18 == (Il2CppObject *)0x0)) break;
        if (iVar12 != *(int *)((longlong)&pIVar18[1].klass + 4)) {
          pBVar5 = (behaviorTree->fields).behavior;
          if (pBVar5 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) break;
          if ((pBVar5->fields).logTaskChanges != false) {
            pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (behaviorTree->fields).parentCompositeIndex;
            if (pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
LAB_1808806ae:
              /*NullRef*/ THROW();
              return;
            }
            SVar13 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     System_Collections_Generic_List<Color32>__get_Item
                               (pSVar24,index,
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,9);
            pSVar19 = BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
                                ((System_Decimal_o *)&stack0xffffffffffffffb8,__this);
            iStack_58 = (pSVar19->fields).flags;
            iStack_54 = (pSVar19->fields).hi;
            iStack_50 = (pSVar19->fields).lo;
            iStack_4c = (pSVar19->fields).mid;
            pIVar18 = (Il2CppObject *)func_0x00018044ede0(System_Decimal_TypeInfo,&iStack_58);
            if (args == (System_Object_array *)0x0) goto LAB_1808806ae;
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar20 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class),
               lVar20 == 0)) {
              uVar25 = func_0x00018044f6f0();
              FUN_18044fd80(uVar25,0);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            if ((int)args->max_length == 0) goto LAB_1808806a8;
            args->m_Items[0] = pIVar18;
            func_0x00018044ee10(args->m_Items,pIVar18);
            pBVar5 = (behaviorTree->fields).behavior;
            if (pBVar5 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_1808806ae;
            pIVar18 = (Il2CppObject *)
                      (*(pBVar5->klass->vtable)._3_ToString.methodPtr)
                                (pBVar5,(pBVar5->klass->vtable)._3_ToString.method);
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar20 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class),
               lVar20 == 0)) {
              uVar25 = func_0x00018044f6f0();
              FUN_18044fd80(uVar25,0);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            if ((uint)args->max_length < 2) goto LAB_1808806a8;
            args->m_Items[1] = pIVar18;
            func_0x00018044ee10(args->m_Items + 1,pIVar18);
            pSVar4 = (behaviorTree->fields).taskList;
            if ((pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) ||
               (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,
                                     (int32_t)SVar13,
                                     _Method_System_Collections_Generic_List<Task>_get_Item__),
               pIVar18 == (Il2CppObject *)0x0)) goto LAB_1808806ae;
            pIVar18 = (Il2CppObject *)
                      (*pIVar18->klass->vtable[0x1d].methodPtr)
                                (pIVar18,pIVar18->klass->vtable[0x1d].method);
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar20 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class),
               lVar20 == 0)) {
              uVar25 = func_0x00018044f6f0();
              FUN_18044fd80(uVar25,0);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            if ((uint)args->max_length < 3) goto LAB_1808806a8;
            args->m_Items[2] = pIVar18;
            func_0x00018044ee10(args->m_Items + 2,pIVar18);
            pSVar4 = (behaviorTree->fields).taskList;
            if ((pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) ||
               (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,
                                     (int32_t)SVar13,
                                     _Method_System_Collections_Generic_List<Task>_get_Item__),
               pIVar18 == (Il2CppObject *)0x0)) goto LAB_1808806ae;
            pSVar21 = System_Object__GetType(pIVar18);
            if ((pSVar21 != (System_Type_o *)0x0) &&
               (lVar20 = func_0x00018044ee30(pSVar21,(((args->obj).klass)->_1).element_class),
               lVar20 == 0)) {
              uVar25 = func_0x00018044f6f0();
              FUN_18044fd80(uVar25,0);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            if ((uint)args->max_length < 4) {
LAB_1808806a8:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            args->m_Items[3] = (Il2CppObject *)pSVar21;
            func_0x00018044ee10(args->m_Items + 3,pSVar21);
            aSStackX_20[0] = SVar13;
            pIVar18 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aSStackX_20);
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar20 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class),
               lVar20 == 0)) {
              uVar25 = func_0x00018044f6f0();
              FUN_18044fd80(uVar25,0);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            if ((uint)args->max_length < 5) goto LAB_1808806a8;
            args->m_Items[4] = pIVar18;
            func_0x00018044ee10(args->m_Items + 4,pIVar18);
            pSVar4 = (behaviorTree->fields).taskList;
            if ((pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) ||
               (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                     _Method_System_Collections_Generic_List<Task>_get_Item__),
               pIVar18 == (Il2CppObject *)0x0)) goto LAB_1808806ae;
            pIVar18 = (Il2CppObject *)
                      (*pIVar18->klass->vtable[0x1d].methodPtr)
                                (pIVar18,pIVar18->klass->vtable[0x1d].method);
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar20 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class),
               lVar20 == 0)) {
              uVar25 = func_0x00018044f6f0();
              FUN_18044fd80(uVar25,0);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            if ((uint)args->max_length < 6) goto LAB_1808806a8;
            args->m_Items[5] = pIVar18;
            func_0x00018044ee10(args->m_Items + 5,pIVar18);
            pSVar4 = (behaviorTree->fields).taskList;
            if ((pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) ||
               (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                     _Method_System_Collections_Generic_List<Task>_get_Item__),
               pIVar18 == (Il2CppObject *)0x0)) goto LAB_1808806ae;
            pSVar21 = System_Object__GetType(pIVar18);
            if ((pSVar21 != (System_Type_o *)0x0) &&
               (lVar20 = func_0x00018044ee30(pSVar21,(((args->obj).klass)->_1).element_class),
               lVar20 == 0)) {
              uVar25 = func_0x00018044f6f0();
              FUN_18044fd80(uVar25,0);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            if ((uint)args->max_length < 7) goto LAB_1808806a8;
            args->m_Items[6] = (Il2CppObject *)pSVar21;
            func_0x00018044ee10(args->m_Items + 6,pSVar21);
            iStack_68 = index;
            pIVar18 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_68);
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar20 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class),
               lVar20 == 0)) {
              uVar25 = func_0x00018044f6f0();
              FUN_18044fd80(uVar25,0);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            if ((uint)args->max_length < 8) goto LAB_1808806a8;
            args->m_Items[7] = pIVar18;
            func_0x00018044ee10(args->m_Items + 7,pIVar18);
            iStack_64 = iVar12;
            pIVar18 = (Il2CppObject *)
                      func_0x00018044ede0(BehaviorDesigner_Runtime_Tasks_TaskStatus_TypeInfo,
                                          &iStack_64);
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar20 = func_0x00018044ee30(pIVar18,(((args->obj).klass)->_1).element_class),
               lVar20 == 0)) {
              uVar25 = func_0x00018044f6f0();
              FUN_18044fd80(uVar25,0);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            if ((uint)args->max_length < 9) goto LAB_1808806a8;
            args->m_Items[8] = pIVar18;
            func_0x00018044ee10(args->m_Items + 8,pIVar18);
            message = System_String__Format
                                (_Str__0____1___Conditional_abort_with_task__2____3___index__4___b,
                                 args);
            UnityEngine_MonoBehaviour__print((Il2CppObject *)message);
          }
          pSVar3 = (behaviorTree->fields).conditionalReevaluate;
          if (((pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                           *)0x0) ||
              (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar3,index_01,
                                    _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                   ), pIVar18 == (Il2CppObject *)0x0)) ||
             (pSVar6 = (behaviorTree->fields).activeStack,
             pSVar6 == (System_Collections_Generic_List_Stack_int___o *)0x0)) break;
          SVar13 = *(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
                    &pIVar18[1].monitor;
          uVar26 = (pSVar6->fields)._size - 1;
          if (-1 < (int)uVar26) {
LAB_18087fc02:
            pSVar6 = (behaviorTree->fields).activeStack;
            if ((pSVar6 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
               (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar6,uVar26,
                                     _Method_System_Collections_Generic_List<Stack<int>>_get_Item__)
               , pIVar18 == (Il2CppObject *)0x0)) break;
            if (*(int *)&pIVar18[1].monitor < 1) goto LAB_18087fda5;
            pSVar6 = (behaviorTree->fields).activeStack;
            if ((pSVar6 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
               (__this_03 = (System_Collections_Generic_Stack_TextureId__o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar6,uVar26,
                                       _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                      ),
               __this_03 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
            SVar14 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     System_Collections_Generic_Stack<int>__Peek
                               (__this_03,_Method_System_Collections_Generic_Stack<int>_Peek__);
            SVar15 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     BehaviorDesigner_Runtime_BehaviorManager__FindLCA
                               (__this,behaviorTree,index,(int32_t)SVar14);
            SVar16 = SVar15;
            for (; SVar16 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                             0xffffffff;
                SVar16 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                         System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar24,(int32_t)SVar16,
                                    _Method_System_Collections_Generic_List<int>_get_Item__)) {
              if (SVar16 == SVar13) {
                pSVar6 = (behaviorTree->fields).activeStack;
                if (pSVar6 == (System_Collections_Generic_List_Stack_int___o *)0x0)
                goto LAB_1808806b4;
                iVar12 = (pSVar6->fields)._size;
                if (SVar14 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                              0xffffffff) goto LAB_18087fcf3;
                break;
              }
              pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                        (behaviorTree->fields).parentIndex;
              if (pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
              goto LAB_1808806b4;
            }
            goto LAB_18087fda5;
          }
LAB_18087fdb9:
          pSVar3 = (behaviorTree->fields).conditionalReevaluate;
          if (pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                         *)0x0) break;
          iVar12 = (pSVar3->fields)._size;
          while (iVar12 = iVar12 + -1, index_01 + -1 < iVar12) {
            pSVar3 = (behaviorTree->fields).conditionalReevaluate;
            if ((pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                            *)0x0) ||
               (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,iVar12,
                                     _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                    ), pIVar18 == (Il2CppObject *)0x0)) goto LAB_1808806b4;
            SVar16 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     BehaviorDesigner_Runtime_BehaviorManager__FindLCA
                               (__this,behaviorTree,(int32_t)SVar13,*(int32_t *)&pIVar18[1].klass);
            if (SVar16 == SVar13) {
              pSVar3 = (behaviorTree->fields).conditionalReevaluate;
              if (pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                             *)0x0) goto LAB_1808806b4;
              pSVar4 = (behaviorTree->fields).taskList;
              pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar3,iVar12,
                                   _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                  );
              if ((((pIVar18 == (Il2CppObject *)0x0) ||
                   (pSVar4 == (System_Collections_Generic_List_Task__o *)0x0)) ||
                  (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar4,
                                        *(int32_t *)&pIVar18[1].klass,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                  pIVar18 == (Il2CppObject *)0x0)) || (pIVar18[2].klass == (Il2CppClass *)0x0))
              goto LAB_1808806b4;
              *(undefined1 *)((longlong)&((pIVar18[2].klass)->_1).generic_class + 4) = 0;
              pSVar3 = (behaviorTree->fields).conditionalReevaluate;
              if (pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                             *)0x0) goto LAB_1808806b4;
              pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar3,iVar12,
                                   _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                  );
              BehaviorDesigner_Runtime_ObjectPool__Return<object>
                        (pIVar18,
                         _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                        );
              pSVar3 = (behaviorTree->fields).conditionalReevaluate;
              if (pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                             *)0x0) goto LAB_1808806b4;
              __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                          (behaviorTree->fields).conditionalReevaluateMap;
              pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar3,iVar12,
                                   _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                  );
              if ((pIVar18 == (Il2CppObject *)0x0) ||
                 (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0))
              goto LAB_1808806b4;
              System_Collections_Generic_Dictionary<int__object>__Remove
                        (__this_00,*(int32_t *)&pIVar18[1].klass,
                         _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                        );
              __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                          (behaviorTree->fields).conditionalReevaluate;
              if (__this_01 == (System_Collections_Generic_List_UsageHint__o *)0x0)
              goto LAB_1808806b4;
              System_Collections_Generic_List<CustomModifiers>__RemoveAt
                        (__this_01,iVar12,
                         _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                        );
            }
          }
          pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (behaviorTree->fields).parentCompositeIndex;
          if (pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          break;
          pSVar4 = (behaviorTree->fields).taskList;
          SVar17 = System_Collections_Generic_List<Color32>__get_Item
                             (pSVar24,index,_Method_System_Collections_Generic_List<int>_get_Item__)
          ;
          if (pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) break;
          pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar4,
                               (int32_t)SVar17.fields,
                               _Method_System_Collections_Generic_List<Task>_get_Item__);
          pIVar18 = (Il2CppObject *)0x0;
          if (pIVar22 != (Il2CppObject *)0x0) {
            bVar2 = (BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo->_2).naturalAligment;
            if (((pIVar22->klass->_2).naturalAligment < bVar2) ||
               (bVar11 = true,
               (pIVar22->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
               (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo)) {
              bVar11 = false;
            }
            if (bVar11) {
              pIVar18 = pIVar22;
            }
          }
          uVar26 = index_01 - 1;
          if (-1 < (int)uVar26) {
LAB_18087ffc0:
            pSVar3 = (behaviorTree->fields).conditionalReevaluate;
            if ((pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                            *)0x0) ||
               (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,uVar26,
                                     _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                    ), pIVar18 == (Il2CppObject *)0x0)) break;
            if (*(int *)&pIVar18[5].monitor != 2) {
LAB_1808800ca:
              if ((pIVar22 != (Il2CppObject *)0x0) &&
                 (pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                            (behaviorTree->fields).parentCompositeIndex,
                 pSVar24 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
                SVar16 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                         System_Collections_Generic_List<Color32>__get_Item
                                   (pSVar24,*(int32_t *)&pIVar22[1].klass,
                                    _Method_System_Collections_Generic_List<int>_get_Item__);
                pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                          (behaviorTree->fields).parentCompositeIndex;
                if (pSVar24 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                {
                  SVar14 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_List<Color32>__get_Item
                                     (pSVar24,index,
                                      _Method_System_Collections_Generic_List<int>_get_Item__);
                  if (SVar16 != SVar14) goto LAB_1808802c6;
                  index_00 = 0;
                  while( true ) {
                    pSVar7 = (behaviorTree->fields).childrenIndex;
                    if ((pSVar7 == (System_Collections_Generic_List_List_int___o *)0x0) ||
                       (pIVar23 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar7,
                                             (int32_t)SVar13,
                                             _Method_System_Collections_Generic_List<List<int>>_get_Item__
                                            ), pIVar23 == (Il2CppObject *)0x0)) goto LAB_1808806b4;
                    if (*(int *)&pIVar23[1].monitor <= index_00) goto LAB_1808802c6;
                    pSVar7 = (behaviorTree->fields).childrenIndex;
                    if ((pSVar7 == (System_Collections_Generic_List_List_int___o *)0x0) ||
                       (pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar7,
                                             (int32_t)SVar13,
                                             _Method_System_Collections_Generic_List<List<int>>_get_Item__
                                            ),
                       pSVar24 ==
                       (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
                    goto LAB_1808806b4;
                    SVar17 = System_Collections_Generic_List<Color32>__get_Item
                                       (pSVar24,index_00,
                                        _Method_System_Collections_Generic_List<int>_get_Item__);
                    bVar11 = BehaviorDesigner_Runtime_BehaviorManager__IsParentTask
                                       (__this,behaviorTree,(int32_t)SVar17.fields,
                                        *(int32_t *)&pIVar22[1].klass);
                    if (bVar11) break;
                    index_00 = index_00 + 1;
                  }
                  pSVar7 = (behaviorTree->fields).childrenIndex;
                  if ((pSVar7 != (System_Collections_Generic_List_List_int___o *)0x0) &&
                     (pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                                System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar7,
                                           (int32_t)SVar13,
                                           _Method_System_Collections_Generic_List<List<int>>_get_Item__
                                          ),
                     pSVar24 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0
                     )) {
                    do {
                      SVar17 = System_Collections_Generic_List<Color32>__get_Item
                                         (pSVar24,index_00,
                                          _Method_System_Collections_Generic_List<int>_get_Item__);
                      pSVar4 = (behaviorTree->fields).taskList;
                      if (pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) break;
                      pIVar23 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar4,
                                           (int32_t)SVar17.fields,
                                           _Method_System_Collections_Generic_List<Task>_get_Item__)
                      ;
                      if (pIVar23 != (Il2CppObject *)0x0) {
                        bVar2 = (BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo->_2).
                                naturalAligment;
                        if ((bVar2 <= (pIVar23->klass->_2).naturalAligment) &&
                           ((pIVar23->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
                            (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo))
                        goto LAB_180880278;
                      }
                      pSVar7 = (behaviorTree->fields).childrenIndex;
                      if (pSVar7 == (System_Collections_Generic_List_List_int___o *)0x0) break;
                      pIVar23 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar7,
                                           (int32_t)SVar17.fields,
                                           _Method_System_Collections_Generic_List<List<int>>_get_Item__
                                          );
                      if (pIVar23 == (Il2CppObject *)0x0) goto LAB_180880278;
                      pSVar7 = (behaviorTree->fields).childrenIndex;
                      if ((pSVar7 == (System_Collections_Generic_List_List_int___o *)0x0) ||
                         (pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *
                                    )System_Collections_Generic_List<DataPoint<int>>__get_Item
                                               ((System_Collections_Generic_List_object__o *)pSVar7,
                                                (int32_t)SVar17.fields,
                                                _Method_System_Collections_Generic_List<List<int>>_get_Item__
                                               ),
                         pSVar24 ==
                         (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
                      break;
                      index_00 = 0;
                    } while( true );
                  }
                }
              }
              break;
            }
            if ((pIVar22 == (Il2CppObject *)0x0) ||
               (pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                          (behaviorTree->fields).parentCompositeIndex,
               pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
            break;
            SVar16 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     System_Collections_Generic_List<Color32>__get_Item
                               (pSVar24,*(int32_t *)&pIVar22[1].klass,
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (behaviorTree->fields).parentCompositeIndex;
            if (pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            break;
            SVar14 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     System_Collections_Generic_List<Color32>__get_Item
                               (pSVar24,index,
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            if (SVar16 != SVar14) goto LAB_1808800ca;
            pSVar3 = (behaviorTree->fields).conditionalReevaluate;
            if (pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                           *)0x0) break;
            pSVar4 = (behaviorTree->fields).taskList;
            pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,uVar26,
                                 _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                );
            if ((((pIVar22 == (Il2CppObject *)0x0) ||
                 (pSVar4 == (System_Collections_Generic_List_Task__o *)0x0)) ||
                (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar4,
                                      *(int32_t *)&pIVar22[1].klass,
                                      _Method_System_Collections_Generic_List<Task>_get_Item__),
                pIVar22 == (Il2CppObject *)0x0)) || (pIVar22[2].klass == (Il2CppClass *)0x0)) break;
            *(undefined1 *)((longlong)&((pIVar22[2].klass)->_1).generic_class + 4) = 0;
            pSVar3 = (behaviorTree->fields).conditionalReevaluate;
            if ((pSVar3 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                            *)0x0) ||
               (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,uVar26,
                                     _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                    ), pIVar22 == (Il2CppObject *)0x0)) break;
            *(undefined4 *)&pIVar22[1].monitor = 0xffffffff;
            goto LAB_1808802c6;
          }
LAB_1808802d1:
          pSVar8 = this->conditionalParentIndexes;
          if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) break;
          piVar1 = &(pSVar8->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar8->fields)._size = 0;
          pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (behaviorTree->fields).parentIndex;
          if (pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          break;
          for (SVar16 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                        System_Collections_Generic_List<Color32>__get_Item
                                  (pSVar24,index,
                                   _Method_System_Collections_Generic_List<int>_get_Item__);
              SVar16 != SVar13;
              SVar16 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                       System_Collections_Generic_List<Color32>__get_Item
                                 (pSVar24,(int32_t)SVar16,
                                  _Method_System_Collections_Generic_List<int>_get_Item__)) {
            pSVar8 = this->conditionalParentIndexes;
            if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1808806b4;
            FUN_180003690(pSVar8,SVar16,_Method_System_Collections_Generic_List<int>_Add__);
            pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (behaviorTree->fields).parentIndex;
            if (pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            goto LAB_1808806b4;
          }
          pSVar8 = this->conditionalParentIndexes;
          if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) break;
          if ((pSVar8->fields)._size == 0) {
            pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (behaviorTree->fields).parentIndex;
            if (pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            break;
            SVar17 = System_Collections_Generic_List<Color32>__get_Item
                               (pSVar24,index,
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            FUN_180003690(pSVar8,SVar17.fields,_Method_System_Collections_Generic_List<int>_Add__);
          }
          pSVar4 = (behaviorTree->fields).taskList;
          if (pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) break;
          pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar4,(int32_t)SVar13,
                               _Method_System_Collections_Generic_List<Task>_get_Item__);
          if (pIVar18 == (Il2CppObject *)0x0) {
            pIVar22 = (Il2CppObject *)0x0;
          }
          else {
            bVar2 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
            if (((pIVar18->klass->_2).naturalAligment < bVar2) ||
               ((pIVar18->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
              bVar11 = false;
            }
            else {
              bVar11 = true;
            }
            pIVar22 = (Il2CppObject *)0x0;
            if (bVar11) {
              pIVar22 = pIVar18;
            }
          }
          pSVar8 = this->conditionalParentIndexes;
          if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) break;
          pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (behaviorTree->fields).relativeChildIndex;
          SVar17 = System_Collections_Generic_List<Color32>__get_Item
                             ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                              this->conditionalParentIndexes,(pSVar8->fields)._size + -1,
                              _Method_System_Collections_Generic_List<int>_get_Item__);
          if ((pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) ||
             (SVar17 = System_Collections_Generic_List<Color32>__get_Item
                                 (pSVar24,SVar17.fields,
                                  _Method_System_Collections_Generic_List<int>_get_Item__),
             pIVar22 == (Il2CppObject *)0x0)) break;
          (*pIVar22->klass->vtable[0x2b].methodPtr)
                    (pIVar22,(ulonglong)(uint)SVar17.fields,pIVar22->klass->vtable[0x2b].method);
          pSVar8 = this->conditionalParentIndexes;
          if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) break;
          uVar26 = (pSVar8->fields)._size - 1;
          if (-1 < (int)uVar26) {
            do {
              pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                        this->conditionalParentIndexes;
              if (pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
              goto LAB_1808806b4;
              pSVar4 = (behaviorTree->fields).taskList;
              SVar17 = System_Collections_Generic_List<Color32>__get_Item
                                 (pSVar24,uVar26,
                                  _Method_System_Collections_Generic_List<int>_get_Item__);
              if (pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_1808806b4;
              pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,
                                   (int32_t)SVar17.fields,
                                   _Method_System_Collections_Generic_List<Task>_get_Item__);
              if (pIVar18 == (Il2CppObject *)0x0) {
                pIVar22 = (Il2CppObject *)0x0;
              }
              else {
                bVar2 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
                if (((pIVar18->klass->_2).naturalAligment < bVar2) ||
                   ((pIVar18->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                    (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
                  bVar11 = false;
                }
                else {
                  bVar11 = true;
                }
                pIVar22 = (Il2CppObject *)0x0;
                if (bVar11) {
                  pIVar22 = pIVar18;
                }
              }
              pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                        (behaviorTree->fields).relativeChildIndex;
              if (uVar26 == 0) {
                if ((pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0
                    ) || (SVar17 = System_Collections_Generic_List<Color32>__get_Item
                                             (pSVar24,index,
                                              _Method_System_Collections_Generic_List<int>_get_Item__
                                             ), pIVar22 == (Il2CppObject *)0x0)) goto LAB_1808806b4;
                (*pIVar22->klass->vtable[0x2b].methodPtr)
                          (pIVar22,(ulonglong)(uint)SVar17.fields,
                           pIVar22->klass->vtable[0x2b].method);
                break;
              }
              __this_02 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                          this->conditionalParentIndexes;
              if (((__this_02 ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) ||
                  (SVar17 = System_Collections_Generic_List<Color32>__get_Item
                                      (__this_02,uVar26 - 1,
                                       _Method_System_Collections_Generic_List<int>_get_Item__),
                  pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
                 || (SVar17 = System_Collections_Generic_List<Color32>__get_Item
                                        (pSVar24,SVar17.fields,
                                         _Method_System_Collections_Generic_List<int>_get_Item__),
                    pIVar22 == (Il2CppObject *)0x0)) goto LAB_1808806b4;
              (*pIVar22->klass->vtable[0x2b].methodPtr)
                        (pIVar22,(ulonglong)(uint)SVar17.fields,pIVar22->klass->vtable[0x2b].method)
              ;
              uVar26 = uVar26 - 1;
            } while (uVar26 < 0x80000000);
          }
          pSVar4 = (behaviorTree->fields).taskList;
          if ((pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) ||
             (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                   _Method_System_Collections_Generic_List<Task>_get_Item__),
             pIVar18 == (Il2CppObject *)0x0)) break;
          pIVar9 = pIVar18[2].klass;
          fVar27 = UnityEngine_Time__get_realtimeSinceStartup();
          if (pIVar9 == (Il2CppClass *)0x0) break;
          *(float *)&(pIVar9->_1).generic_class = fVar27;
        }
      }
      index_01 = index_01 + 1;
    }
  }
LAB_1808806b4:
  /*NullRef*/ THROW();
  return;
  while( true ) {
    pSVar6 = (behaviorTree->fields).activeStack;
    if (pSVar6 == (System_Collections_Generic_List_Stack_int___o *)0x0) goto LAB_1808806b4;
    if ((pSVar6->fields)._size != iVar12) break;
    pSVar4 = (behaviorTree->fields).taskList;
    aiStack_60[0] = 1;
    if ((pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) ||
       (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,(int32_t)SVar14,
                             _Method_System_Collections_Generic_List<Task>_get_Item__),
       pIVar18 == (Il2CppObject *)0x0)) goto LAB_1808806b4;
    (*pIVar18->klass->vtable[0xb].methodPtr)(pIVar18,pIVar18->klass->vtable[0xb].method);
    BehaviorDesigner_Runtime_BehaviorManager__PopTask
              (__this,behaviorTree,(int32_t)SVar14,uVar26,aiStack_60,false,true);
    pSVar24 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
              (behaviorTree->fields).parentIndex;
    if (pSVar24 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto LAB_1808806b4;
    SVar14 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
             System_Collections_Generic_List<Color32>__get_Item
                       (pSVar24,(int32_t)SVar14,
                        _Method_System_Collections_Generic_List<int>_get_Item__);
    if (SVar14 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff)
    break;
LAB_18087fcf3:
    if (SVar14 == SVar15) break;
  }
LAB_18087fda5:
  uVar26 = uVar26 - 1;
  if (0x7fffffff < uVar26) goto LAB_18087fdb9;
  goto LAB_18087fc02;
LAB_180880278:
  pSVar4 = (behaviorTree->fields).taskList;
  if (pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_1808806b4;
  pIVar23 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSVar4,(int32_t)SVar17.fields,
                       _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar23 != (Il2CppObject *)0x0) {
    bVar2 = (BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo->_2).naturalAligment;
    if ((bVar2 <= (pIVar23->klass->_2).naturalAligment) &&
       ((pIVar23->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo)) {
      *(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)&pIVar22[1].monitor =
           SVar17.fields;
    }
  }
LAB_1808802c6:
  uVar26 = uVar26 - 1;
  if (0x7fffffff < uVar26) goto LAB_1808802d1;
  goto LAB_18087ffc0;
}


// RVA 0x8806c0


void BehaviorDesigner_Runtime_BehaviorManager__ReevaluateParentTasks
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  Il2CppClass *pIVar3;
  BehaviorDesigner_Runtime_Behavior_o *behavior;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o index;
  uint uVar7;
  int iVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  BehaviorDesigner_Runtime_Tasks_Task_o *task;
  System_Collections_Generic_List_Task__o *pSVar11;
  uint index_00;
  int32_t aiStackX_10 [2];
  
  if ((behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
     (pSVar2 = (behaviorTree->fields).parentReevaluate,
     pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
    index_00 = (pSVar2->fields)._size - 1;
    if (-1 < (int)index_00) {
      do {
        __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (behaviorTree->fields).parentReevaluate;
        if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_180880984;
        index = System_Collections_Generic_List<Color32>__get_Item
                          (__this_00,index_00,
                           _Method_System_Collections_Generic_List<int>_get_Item__);
        pSVar11 = (behaviorTree->fields).taskList;
        if (pSVar11 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180880984;
        pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar11,
                            (int32_t)index.fields,
                            _Method_System_Collections_Generic_List<Task>_get_Item__);
        if (pIVar9 == (Il2CppObject *)0x0) {
          pSVar11 = (behaviorTree->fields).taskList;
LAB_1808807ef:
          if (pSVar11 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180880984;
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar11,
                              (int32_t)index.fields,
                              _Method_System_Collections_Generic_List<Task>_get_Item__);
          if (pIVar9 != (Il2CppObject *)0x0) {
            bVar1 = (BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo->_2).naturalAligment;
            if ((bVar1 <= (pIVar9->klass->_2).naturalAligment) &&
               ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo)) {
              pSVar11 = (behaviorTree->fields).taskList;
              if (pSVar11 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180880984;
              pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar11,
                                  (int32_t)index.fields,
                                  _Method_System_Collections_Generic_List<Task>_get_Item__);
              if (pIVar9 == (Il2CppObject *)0x0) goto LAB_180880984;
              pIVar3 = pIVar9->klass;
              bVar1 = (BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo->_2).naturalAligment;
              if (((pIVar3->_2).naturalAligment < bVar1) ||
                 ((pIVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo))
              goto LAB_180880984;
              cVar6 = (*pIVar3->vtable[0x2c].methodPtr)(pIVar9,pIVar3->vtable[0x2c].method);
              if (cVar6 != '\0') {
                aiStackX_10[0] = 0;
                uVar7 = BehaviorDesigner_Runtime_BehaviorManager__RunParentTask
                                  (__this,behaviorTree,(int32_t)index.fields,aiStackX_10,0);
                (*pIVar9->klass->vtable[0x2d].methodPtr)
                          (pIVar9,(ulonglong)uVar7,pIVar9->klass->vtable[0x2d].method);
              }
            }
          }
        }
        else {
          bVar1 = (BehaviorDesigner_Runtime_Tasks_Decorator_TypeInfo->_2).naturalAligment;
          if (((pIVar9->klass->_2).naturalAligment < bVar1) ||
             (bVar5 = true,
             (pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Decorator_TypeInfo)) {
            bVar5 = false;
          }
          pSVar11 = (behaviorTree->fields).taskList;
          pIVar10 = (Il2CppObject *)0x0;
          if (bVar5) {
            pIVar10 = pIVar9;
          }
          if (pIVar10 == (Il2CppObject *)0x0) goto LAB_1808807ef;
          if (pSVar11 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180880984;
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar11,
                              (int32_t)index.fields,
                              _Method_System_Collections_Generic_List<Task>_get_Item__);
          if (pIVar9 == (Il2CppObject *)0x0) goto LAB_180880984;
          iVar8 = (*pIVar9->klass->vtable[6].methodPtr)(pIVar9,pIVar9->klass->vtable[6].method);
          if (iVar8 == 1) {
            pSVar11 = (behaviorTree->fields).taskList;
            if (pSVar11 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180880984;
            behavior = (behaviorTree->fields).behavior;
            task = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar11,
                              (int32_t)index.fields,
                              _Method_System_Collections_Generic_List<Task>_get_Item__);
            BehaviorDesigner_Runtime_BehaviorManager__Interrupt
                      (__this,behavior,task,task,0);
          }
        }
        index_00 = index_00 - 1;
      } while (index_00 < 0x80000000);
    }
    return;
  }
LAB_180880984:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x881840


int32_t BehaviorDesigner_Runtime_BehaviorManager__RunTask
                  (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
                  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
                  int32_t taskIndex,int32_t stackIndex,int32_t previousStatus,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_Task__o *pSVar2;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar3;
  BehaviorDesigner_Runtime_Behavior_o *pBVar4;
  Il2CppClass *pIVar5;
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar9;
  uint uVar10;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar11;
  int32_t iVar12;
  Il2CppObject *pIVar13;
  System_Object_array *args;
  System_Decimal_o *pSVar14;
  longlong lVar15;
  System_Type_o *pSVar16;
  System_String_o *message;
  undefined8 uVar17;
  Il2CppObject *pIVar18;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields aSStackX_10 [4];
  int32_t aiStackX_20 [2];
  int32_t aiStack_58 [2];
  int32_t iStack_50;
  int32_t iStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  System_Decimal_o SStack_40;
  
  aiStackX_20[0] = stackIndex;
  if ((behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
     (pSVar2 = (behaviorTree->fields).taskList,
     pSVar2 == (System_Collections_Generic_List_Task__o *)0x0)) goto LAB_180881f23;
  pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSVar2,taskIndex,
                       _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar13 == (Il2CppObject *)0x0) {
    return previousStatus;
  }
  if (*(char *)&pIVar13[4].monitor != '\0') {
    pBVar4 = (behaviorTree->fields).behavior;
    if (pBVar4 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_180881f23;
    if ((pBVar4->fields).logTaskChanges != false) {
      args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,6);
      pSVar14 = BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
                          (&SStack_40,__this);
      iStack_50 = (pSVar14->fields).flags;
      iStack_4c = (pSVar14->fields).hi;
      iStack_48 = (pSVar14->fields).lo;
      iStack_44 = (pSVar14->fields).mid;
      pIVar13 = (Il2CppObject *)func_0x00018044ede0(System_Decimal_TypeInfo,&iStack_50);
      if (args == (System_Object_array *)0x0) {
LAB_180881f8f:
        /*NullRef*/ THROW();
        return iVar12;
      }
      if ((pIVar13 != (Il2CppObject *)0x0) &&
         (lVar15 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).element_class), lVar15 == 0
         )) {
        uVar17 = func_0x00018044f6f0();
        FUN_18044fd80(uVar17,0);
        pcVar6 = (code *)swi(3);
        iVar12 = (*pcVar6)();
        return iVar12;
      }
      if ((int)args->max_length == 0) goto LAB_180881f89;
      args->m_Items[0] = pIVar13;
      func_0x00018044ee10(args->m_Items,pIVar13);
      pBVar4 = (behaviorTree->fields).behavior;
      if (pBVar4 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_180881f8f;
      pIVar13 = (Il2CppObject *)
                (*(pBVar4->klass->vtable)._3_ToString.methodPtr)
                          (pBVar4,(pBVar4->klass->vtable)._3_ToString.method);
      if ((pIVar13 != (Il2CppObject *)0x0) &&
         (lVar15 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).element_class), lVar15 == 0
         )) {
        uVar17 = func_0x00018044f6f0();
        FUN_18044fd80(uVar17,0);
        pcVar6 = (code *)swi(3);
        iVar12 = (*pcVar6)();
        return iVar12;
      }
      if ((uint)args->max_length < 2) goto LAB_180881f89;
      args->m_Items[1] = pIVar13;
      func_0x00018044ee10(args->m_Items + 1,pIVar13);
      pSVar2 = (behaviorTree->fields).taskList;
      if ((pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) ||
         (pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar2,taskIndex,
                               _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar13 == (Il2CppObject *)0x0)) goto LAB_180881f8f;
      pIVar13 = (Il2CppObject *)
                (*pIVar13->klass->vtable[0x1d].methodPtr)
                          (pIVar13,pIVar13->klass->vtable[0x1d].method);
      if ((pIVar13 != (Il2CppObject *)0x0) &&
         (lVar15 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).element_class), lVar15 == 0
         )) {
        uVar17 = func_0x00018044f6f0();
        FUN_18044fd80(uVar17,0);
        pcVar6 = (code *)swi(3);
        iVar12 = (*pcVar6)();
        return iVar12;
      }
      if ((uint)args->max_length < 3) goto LAB_180881f89;
      args->m_Items[2] = pIVar13;
      func_0x00018044ee10(args->m_Items + 2,pIVar13);
      pSVar2 = (behaviorTree->fields).taskList;
      if ((pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) ||
         (pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar2,taskIndex,
                               _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar13 == (Il2CppObject *)0x0)) goto LAB_180881f8f;
      pSVar16 = System_Object__GetType(pIVar13);
      if ((pSVar16 != (System_Type_o *)0x0) &&
         (lVar15 = func_0x00018044ee30(pSVar16,(((args->obj).klass)->_1).element_class), lVar15 == 0
         )) {
        uVar17 = func_0x00018044f6f0();
        FUN_18044fd80(uVar17,0);
        pcVar6 = (code *)swi(3);
        iVar12 = (*pcVar6)();
        return iVar12;
      }
      if ((uint)args->max_length < 4) {
LAB_180881f89:
        /*IndexOutOfRange*/ THROW();
        return iVar12;
      }
      args->m_Items[3] = (Il2CppObject *)pSVar16;
      func_0x00018044ee10(args->m_Items + 3,pSVar16);
      aSStackX_10[0] = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)taskIndex;
      pIVar13 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aSStackX_10);
      if ((pIVar13 != (Il2CppObject *)0x0) &&
         (lVar15 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).element_class), lVar15 == 0
         )) {
        uVar17 = func_0x00018044f6f0();
        FUN_18044fd80(uVar17,0);
        pcVar6 = (code *)swi(3);
        iVar12 = (*pcVar6)();
        return iVar12;
      }
      if ((uint)args->max_length < 5) goto LAB_180881f89;
      args->m_Items[4] = pIVar13;
      func_0x00018044ee10(args->m_Items + 4,pIVar13);
      aiStack_58[0] = stackIndex;
      pIVar13 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_58);
      if ((pIVar13 != (Il2CppObject *)0x0) &&
         (lVar15 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).element_class), lVar15 == 0
         )) {
        uVar17 = func_0x00018044f6f0();
        FUN_18044fd80(uVar17,0);
        pcVar6 = (code *)swi(3);
        iVar12 = (*pcVar6)();
        return iVar12;
      }
      if ((uint)args->max_length < 6) goto LAB_180881f89;
      args->m_Items[5] = pIVar13;
      func_0x00018044ee10(args->m_Items + 5,pIVar13);
      message = System_String__Format
                          (_Str__0____1___Skip_task__2____3___index__4___at_stack_index__5__,args);
      UnityEngine_MonoBehaviour__print((Il2CppObject *)message);
    }
    pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
             (behaviorTree->fields).parentIndex;
    if (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
      SVar9 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              System_Collections_Generic_List<Color32>__get_Item
                        (pSVar3,taskIndex,_Method_System_Collections_Generic_List<int>_get_Item__);
      if (SVar9 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff) {
        return previousStatus;
      }
      pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               (behaviorTree->fields).parentIndex;
      if (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
        pSVar2 = (behaviorTree->fields).taskList;
        SVar11 = System_Collections_Generic_List<Color32>__get_Item
                           (pSVar3,taskIndex,_Method_System_Collections_Generic_List<int>_get_Item__
                           );
        if ((pSVar2 != (System_Collections_Generic_List_Task__o *)0x0) &&
           (pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar2,
                                 (int32_t)SVar11.fields,
                                 _Method_System_Collections_Generic_List<Task>_get_Item__),
           pIVar13 != (Il2CppObject *)0x0)) {
          pIVar5 = pIVar13->klass;
          bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
          if ((bVar1 <= (pIVar5->_2).naturalAligment) &&
             ((pIVar5->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
            cVar8 = (*pIVar5->vtable[0x20].methodPtr)(pIVar13,pIVar5->vtable[0x20].method);
            if (cVar8 == '\0') {
              (*pIVar13->klass->vtable[0x25].methodPtr)
                        (pIVar13,0,pIVar13->klass->vtable[0x25].method);
              return previousStatus;
            }
            pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (behaviorTree->fields).relativeChildIndex;
            if (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
              SVar11 = System_Collections_Generic_List<Color32>__get_Item
                                 (pSVar3,taskIndex,
                                  _Method_System_Collections_Generic_List<int>_get_Item__);
              (*pIVar13->klass->vtable[0x26].methodPtr)(pIVar13,(ulonglong)(uint)SVar11.fields,0);
              BehaviorDesigner_Runtime_BehaviorManager__RemoveStack
                        (__this,behaviorTree,stackIndex);
              return previousStatus;
            }
          }
        }
      }
    }
    goto LAB_180881f23;
  }
  if (*(char *)&pIVar13[4].klass == '\0') {
    pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
             (behaviorTree->fields).nonInstantTaskStatus;
    if (pSVar3 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto LAB_180881f23;
    SVar9 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
            System_Collections_Generic_List<Color32>__get_Item
                      (pSVar3,stackIndex,
                       _Method_System_Collections_Generic_List<TaskStatus>_get_Item__);
    if (SVar9 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x1) {
      pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               (behaviorTree->fields).nonInstantTaskStatus;
      if (pSVar3 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
      goto LAB_180881f23;
      SVar9 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              System_Collections_Generic_List<Color32>__get_Item
                        (pSVar3,stackIndex,
                         _Method_System_Collections_Generic_List<TaskStatus>_get_Item__);
      if (SVar9 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x2)
      goto LAB_1808819db;
    }
    pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
             (behaviorTree->fields).nonInstantTaskStatus;
    if (pSVar3 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
LAB_180881f23:
      /*NullRef*/ THROW();
      return iVar12;
    }
    aSStackX_10[0] =
         (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
         System_Collections_Generic_List<Color32>__get_Item
                   (pSVar3,stackIndex,_Method_System_Collections_Generic_List<TaskStatus>_get_Item__
                   );
    BehaviorDesigner_Runtime_BehaviorManager__PopTask
              (__this,behaviorTree,taskIndex,stackIndex,(int32_t *)aSStackX_10,true,true);
  }
  else {
LAB_1808819db:
    BehaviorDesigner_Runtime_BehaviorManager__PushTask
              (__this,behaviorTree,taskIndex,stackIndex);
    pBVar4 = this->breakpointTree;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      aSStackX_10[0].First = 3;
      aSStackX_10[0].Last = 0;
    }
    else {
      pIVar5 = pIVar13->klass;
      bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
      if (((pIVar5->_2).naturalAligment < bVar1) ||
         ((pIVar5->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
        SVar9 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                (*pIVar5->vtable[6].methodPtr)(pIVar13,pIVar5->vtable[6].method);
      }
      else {
        bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
        if (((pIVar5->_2).naturalAligment < bVar1) ||
           ((pIVar5->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        pIVar18 = (Il2CppObject *)0x0;
        if (bVar7) {
          pIVar18 = pIVar13;
        }
        uVar10 = BehaviorDesigner_Runtime_BehaviorManager__RunParentTask
                           (__this,behaviorTree,taskIndex,aiStackX_20,previousStatus);
        if (pIVar18 == (Il2CppObject *)0x0) goto LAB_180881f23;
        SVar9 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                (*pIVar18->klass->vtable[0x29].methodPtr)
                          (pIVar18,(ulonglong)uVar10,pIVar18->klass->vtable[0x29].method);
        stackIndex = aiStackX_20[0];
      }
      aSStackX_10[0] = SVar9;
      if (SVar9 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x3) {
        if (*(char *)&pIVar13[4].klass == '\0') {
          __this_00 = (System_Collections_Generic_List_T__o *)
                      (behaviorTree->fields).nonInstantTaskStatus;
          if (__this_00 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180881f23;
          System_Collections_Generic_List<int>__set_Item
                    (__this_00,stackIndex,(uint32_t)SVar9,
                     _Method_System_Collections_Generic_List<TaskStatus>_set_Item__);
          aSStackX_10[0] = SVar9;
        }
        else {
          BehaviorDesigner_Runtime_BehaviorManager__PopTask
                    (__this,behaviorTree,taskIndex,stackIndex,(int32_t *)aSStackX_10,true,true);
        }
      }
    }
  }
  iVar12._0_2_ = aSStackX_10[0].First;
  iVar12._2_2_ = aSStackX_10[0].Last;
  return iVar12;
}


// RVA 0x8812c0


int32_t BehaviorDesigner_Runtime_BehaviorManager__RunParentTask
                  (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
                  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
                  int32_t taskIndex,int32_t *stackIndex,int32_t status,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_Task__o *__this_00;
  System_Collections_Generic_List_List_int___o *__this_01;
  System_Collections_Generic_List_Stack_int___o *pSVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Collections_Generic_List_TaskStatus__o *pSVar4;
  BehaviorDesigner_Runtime_Behavior_o *pBVar5;
  code *pcVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  int32_t iVar10;
  uint index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o taskIndex_00;
  int32_t iVar11;
  Il2CppObject *pIVar12;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_02;
  System_Decimal_o *pSVar13;
  Il2CppObject *pIVar14;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t *piVar15;
  uint uVar16;
  BehaviorDesigner_Runtime_Behavior_o *pBStackX_10;
  int32_t iStackX_18;
  int32_t *piStackX_20;
  int32_t iStack_60;
  int32_t iStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  System_Decimal_o SStack_50;
  
  iStackX_18 = taskIndex;
  piStackX_20 = stackIndex;
  if (((behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
      (__this_00 = (behaviorTree->fields).taskList,
      __this_00 != (System_Collections_Generic_List_Task__o *)0x0)) &&
     (pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)__this_00,taskIndex,
                           _Method_System_Collections_Generic_List<Task>_get_Item__),
     pIVar12 != (Il2CppObject *)0x0)) {
    bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
    if (((pIVar12->klass->_2).naturalAligment < bVar1) ||
       ((pIVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    pIVar14 = (Il2CppObject *)0x0;
    if (bVar8) {
      pIVar14 = pIVar12;
    }
    if (pIVar14 != (Il2CppObject *)0x0) {
      cVar7 = (*pIVar14->klass->vtable[0x20].methodPtr)(pIVar14,pIVar14->klass->vtable[0x20].method)
      ;
      if ((cVar7 == '\0') ||
         (iVar9 = (*pIVar14->klass->vtable[0x29].methodPtr)(pIVar14,3), iVar9 != 3)) {
        iVar11 = *stackIndex;
        pBStackX_10 = (behaviorTree->fields).behavior;
        iVar9 = 0;
        uVar16 = 0xffffffff;
        while( true ) {
          while( true ) {
            pBVar5 = pBStackX_10;
            cVar7 = (*pIVar14->klass->vtable[0x22].methodPtr)
                              (pIVar14,pIVar14->klass->vtable[0x22].method);
            if ((cVar7 == '\0') ||
               ((iVar9 == 3 &&
                (cVar7 = (*pIVar14->klass->vtable[0x20].methodPtr)
                                   (pIVar14,pIVar14->klass->vtable[0x20].method), cVar7 == '\0'))))
            goto LAB_1808817f3;
            if (DAT_184bdf753 == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                           );
              il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
              DAT_184bdf753 = '\x01';
            }
            if ((this->behaviorTreeMap ==
                 (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)
                 0x0) || (iVar10 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                                             ((System_Collections_Generic_Dictionary_TKey__TValue__o
                                               *)this->behaviorTreeMap,
                                              _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                                             ), iVar10 < 1)) goto LAB_1808817f3;
            bVar8 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
            if (!bVar8) goto LAB_1808817f3;
            if (pBVar5 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_180881827;
            if ((pBVar5->fields).executionStatus != 3) goto LAB_1808817f3;
            __this_01 = (behaviorTree->fields).childrenIndex;
            if (__this_01 == (System_Collections_Generic_List_List_int___o *)0x0)
            goto LAB_180881827;
            if ((__this_01->fields)._size <= taskIndex) goto LAB_1808817f3;
            __this_02 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)__this_01,taskIndex,
                                   _Method_System_Collections_Generic_List<List<int>>_get_Item__);
            index = (*pIVar14->klass->vtable[0x21].methodPtr)
                              (pIVar14,pIVar14->klass->vtable[0x21].method);
            if (index != 0xffffffff) break;
            iVar9 = 3;
            status = 3;
            taskIndex = iStackX_18;
          }
          if (((this->executionsPerTick == 0) && (index == uVar16)) ||
             ((this->executionsPerTick == 1 &&
              (this->maxTaskExecutionsPerTick <= (behaviorTree->fields).executionCount)))
             ) break;
          cVar7 = (*pIVar14->klass->vtable[0x20].methodPtr)
                            (pIVar14,pIVar14->klass->vtable[0x20].method);
          if (cVar7 == '\0') {
            (*pIVar14->klass->vtable[0x27].methodPtr)(pIVar14,pIVar14->klass->vtable[0x27].method);
            piVar15 = piStackX_20;
          }
          else {
            pSVar2 = (behaviorTree->fields).activeStack;
            pIVar12 = BehaviorDesigner_Runtime_ObjectPool__Get<object>
                                (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<Stack<int>>__);
            if (pSVar2 == (System_Collections_Generic_List_Stack_int___o *)0x0) goto LAB_180881827;
            FUN_1800036f0(pSVar2,pIVar12,_Method_System_Collections_Generic_List<Stack<int>>_Add__);
            pSVar3 = (behaviorTree->fields).interruptionIndex;
            if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180881827;
            FUN_180003690(pSVar3,0xffffffff,_Method_System_Collections_Generic_List<int>_Add__);
            pSVar4 = (behaviorTree->fields).interruptionTaskStatus;
            if (pSVar4 == (System_Collections_Generic_List_TaskStatus__o *)0x0) goto LAB_180881827;
            FUN_1800044a0(pSVar4,1,_Method_System_Collections_Generic_List<TaskStatus>_Add__);
            pSVar4 = (behaviorTree->fields).nonInstantTaskStatus;
            if (pSVar4 == (System_Collections_Generic_List_TaskStatus__o *)0x0) goto LAB_180881827;
            FUN_1800044a0(pSVar4,0,_Method_System_Collections_Generic_List<TaskStatus>_Add__);
            piVar15 = piStackX_20;
            pSVar2 = (behaviorTree->fields).activeStack;
            if (pSVar2 == (System_Collections_Generic_List_Stack_int___o *)0x0) goto LAB_180881827;
            *piStackX_20 = (pSVar2->fields)._size + -1;
            (*pIVar14->klass->vtable[0x28].methodPtr)
                      (pIVar14,(ulonglong)index,pIVar14->klass->vtable[0x28].method);
          }
          if (__this_02 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto LAB_180881827;
          taskIndex_00 = System_Collections_Generic_List<Color32>__get_Item
                                   (__this_02,index,
                                    _Method_System_Collections_Generic_List<int>_get_Item__);
          status = BehaviorDesigner_Runtime_BehaviorManager__RunTask
                             (__this,behaviorTree,(int32_t)taskIndex_00.fields,*piVar15,status);
          taskIndex = iStackX_18;
          iVar9 = status;
          uVar16 = index;
        }
        if (this->executionsPerTick == 1) {
          pSVar13 = BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
                              (&SStack_50,__this);
          iStack_60 = (pSVar13->fields).flags;
          iStack_5c = (pSVar13->fields).hi;
          iStack_58 = (pSVar13->fields).lo;
          iStack_54 = (pSVar13->fields).mid;
          pIVar12 = (Il2CppObject *)func_0x00018044ede0(System_Decimal_TypeInfo,&iStack_60);
          pBVar5 = (behaviorTree->fields).behavior;
          if (pBVar5 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
            /*NullRef*/ THROW();
            return iVar11;
          }
          pIVar14 = (Il2CppObject *)
                    (*(pBVar5->klass->vtable)._3_ToString.methodPtr)
                              (pBVar5,(pBVar5->klass->vtable)._3_ToString.method);
          pBStackX_10 = (BehaviorDesigner_Runtime_Behavior_o *)
                        CONCAT44(pBStackX_10._4_4_,this->maxTaskExecutionsPerTick);
          arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&pBStackX_10);
          message = System_String__Format
                              (_Str__0____1___More_than_the_specified_number_of_task_executions_,
                               pIVar12,pIVar14,arg2);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        }
        status = 3;
LAB_1808817f3:
        *piStackX_20 = iVar11;
      }
      return status;
    }
  }
LAB_180881827:
  /*NullRef*/ THROW();
  return iVar11;
}


// RVA 0x87efb0


void BehaviorDesigner_Runtime_BehaviorManager__PushTask
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               int32_t taskIndex,int32_t stackIndex,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  BehaviorDesigner_Runtime_Behavior_o *pBVar3;
  System_Collections_Generic_List_Stack_int___o *__this_00;
  System_Collections_Generic_List_T__o *__this_01;
  System_Collections_Generic_List_Task__o *__this_02;
  Il2CppClass *pIVar4;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *pBVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int32_t iVar10;
  UnityEngine_UIElements_TextureId_o UVar11;
  System_Collections_Generic_Stack_TextureId__o *__this_03;
  Il2CppObject *__this_04;
  System_Object_array *args;
  System_Decimal_o *pSVar12;
  Il2CppObject *pIVar13;
  longlong lVar14;
  System_Type_o *pSVar15;
  System_String_o *message;
  undefined8 uVar16;
  float fVar17;
  int32_t aiStackX_10 [2];
  int32_t aiStack_48 [2];
  int32_t iStack_40;
  int32_t iStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  System_Decimal_o SStack_30;
  
  if (behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
  goto LAB_18087f521;
  pBVar3 = (behaviorTree->fields).behavior;
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar10 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                          this->behaviorTreeMap,
                          _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                         ), 0 < iVar10)) {
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar8) {
      if (pBVar3 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((pBVar3->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (behaviorTree->fields).activeStack;
        if (__this_00 != (System_Collections_Generic_List_Stack_int___o *)0x0) {
          if ((__this_00->fields)._size <= stackIndex) {
            return;
          }
          __this_03 = (System_Collections_Generic_Stack_TextureId__o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)__this_00,stackIndex,
                                 _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
          if (__this_03 != (System_Collections_Generic_Stack_TextureId__o *)0x0) {
            if (((__this_03->fields)._size != 0) &&
               (UVar11 = System_Collections_Generic_Stack<int>__Peek
                                   (__this_03,_Method_System_Collections_Generic_Stack<int>_Peek__),
               UVar11.fields.m_Index == (UnityEngine_UIElements_TextureId_Fields)taskIndex)) {
              return;
            }
            System_Collections_Generic_Stack<int>__Push
                      ((System_Collections_Generic_Stack_T__o *)__this_03,taskIndex,
                       _Method_System_Collections_Generic_Stack<int>_Push__);
            __this_01 = (System_Collections_Generic_List_T__o *)
                        (behaviorTree->fields).nonInstantTaskStatus;
            if (__this_01 != (System_Collections_Generic_List_T__o *)0x0) {
              System_Collections_Generic_List<int>__set_Item
                        (__this_01,stackIndex,3,
                         _Method_System_Collections_Generic_List<TaskStatus>_set_Item__);
              piVar1 = &(behaviorTree->fields).executionCount;
              *piVar1 = *piVar1 + 1;
              __this_02 = (behaviorTree->fields).taskList;
              if ((__this_02 != (System_Collections_Generic_List_Task__o *)0x0) &&
                 (__this_04 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)__this_02,
                                         taskIndex,
                                         _Method_System_Collections_Generic_List<Task>_get_Item__),
                 __this_04 != (Il2CppObject *)0x0)) {
                pIVar4 = __this_04[2].klass;
                fVar17 = UnityEngine_Time__get_realtimeSinceStartup();
                if (pIVar4 != (Il2CppClass *)0x0) {
                  *(float *)&(pIVar4->_1).parent = fVar17;
                  if (__this_04[2].klass != (Il2CppClass *)0x0) {
                    *(undefined4 *)&((__this_04[2].klass)->_1).typeMetadataHandle = 3;
                    if (__this_04[2].klass != (Il2CppClass *)0x0) {
                      if ((*(char *)&((__this_04[2].klass)->_1).this_arg.data != '\0') &&
                         (this->onTaskBreakpoint !=
                          (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o *)0x0))
                      {
                        this->breakpointTree = (behaviorTree->fields).behavior;
                        func_0x00018044ee10(&this->breakpointTree);
                        pBVar5 = this->onTaskBreakpoint;
                        if (pBVar5 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorManagerHandler_o
                                       *)0x0) goto LAB_18087f521;
                        (*(code *)(pBVar5->fields).super.super.invoke_impl)
                                  ((pBVar5->fields).super.super.method_code,
                                   (pBVar5->fields).super.super.method);
                      }
                      pBVar3 = (behaviorTree->fields).behavior;
                      if (pBVar3 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
                        if ((pBVar3->fields).logTaskChanges != false) {
                          args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,6);
                          pSVar12 = BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
                                              (&SStack_30,__this);
                          iStack_40 = (pSVar12->fields).flags;
                          iStack_3c = (pSVar12->fields).hi;
                          iStack_38 = (pSVar12->fields).lo;
                          iStack_34 = (pSVar12->fields).mid;
                          pIVar13 = (Il2CppObject *)
                                    func_0x00018044ede0(System_Decimal_TypeInfo,&iStack_40);
                          if (args == (System_Object_array *)0x0) {
LAB_18087f58d:
                            /*NullRef*/ THROW();
                            return;
                          }
                          if ((pIVar13 != (Il2CppObject *)0x0) &&
                             (lVar14 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).
                                                                   element_class), lVar14 == 0)) {
                            uVar16 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar16,0);
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                          if ((int)args->max_length == 0) goto LAB_18087f587;
                          args->m_Items[0] = pIVar13;
                          func_0x00018044ee10(args->m_Items,pIVar13);
                          pBVar3 = (behaviorTree->fields).behavior;
                          if (pBVar3 == (BehaviorDesigner_Runtime_Behavior_o *)0x0)
                          goto LAB_18087f58d;
                          pIVar13 = (Il2CppObject *)
                                    (*(pBVar3->klass->vtable)._3_ToString.methodPtr)
                                              (pBVar3,(pBVar3->klass->vtable)._3_ToString.method);
                          if ((pIVar13 != (Il2CppObject *)0x0) &&
                             (lVar14 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).
                                                                   element_class), lVar14 == 0)) {
                            uVar16 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar16,0);
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                          if ((uint)args->max_length < 2) {
LAB_18087f587:
                            /*IndexOutOfRange*/ THROW();
                            return;
                          }
                          args->m_Items[1] = pIVar13;
                          func_0x00018044ee10(args->m_Items + 1,pIVar13);
                          pIVar13 = (Il2CppObject *)
                                    (*__this_04->klass->vtable[0x1d].methodPtr)
                                              (__this_04,__this_04->klass->vtable[0x1d].method);
                          if ((pIVar13 != (Il2CppObject *)0x0) &&
                             (lVar14 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).
                                                                   element_class), lVar14 == 0)) {
                            uVar16 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar16,0);
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                          if ((uint)args->max_length < 3) goto LAB_18087f587;
                          args->m_Items[2] = pIVar13;
                          func_0x00018044ee10(args->m_Items + 2);
                          pSVar15 = System_Object__GetType(__this_04);
                          if ((pSVar15 != (System_Type_o *)0x0) &&
                             (lVar14 = func_0x00018044ee30(pSVar15,(((args->obj).klass)->_1).
                                                                   element_class), lVar14 == 0)) {
                            uVar16 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar16,0);
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                          if ((uint)args->max_length < 4) goto LAB_18087f587;
                          args->m_Items[3] = (Il2CppObject *)pSVar15;
                          func_0x00018044ee10(args->m_Items + 3,pSVar15);
                          aiStackX_10[0] = taskIndex;
                          pIVar13 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
                          if ((pIVar13 != (Il2CppObject *)0x0) &&
                             (lVar14 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).
                                                                   element_class), lVar14 == 0)) {
                            uVar16 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar16,0);
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                          if ((uint)args->max_length < 5) goto LAB_18087f587;
                          args->m_Items[4] = pIVar13;
                          func_0x00018044ee10(args->m_Items + 4,pIVar13);
                          aiStack_48[0] = stackIndex;
                          pIVar13 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_48);
                          if ((pIVar13 != (Il2CppObject *)0x0) &&
                             (lVar14 = func_0x00018044ee30(pIVar13,(((args->obj).klass)->_1).
                                                                   element_class), lVar14 == 0)) {
                            uVar16 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar16,0);
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                          if ((uint)args->max_length < 6) goto LAB_18087f587;
                          args->m_Items[5] = pIVar13;
                          func_0x00018044ee10(args->m_Items + 5,pIVar13);
                          message = System_String__Format
                                              (_Str__0____1___Push_task__2____3___index__4___at_stack_index__5_
                                               ,args);
                          UnityEngine_MonoBehaviour__print
                                    ((Il2CppObject *)message);
                        }
                        (*__this_04->klass->vtable[5].methodPtr)
                                  (__this_04,__this_04->klass->vtable[5].method);
                        bVar2 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).
                                naturalAligment;
                        if ((__this_04->klass->_2).naturalAligment < bVar2) {
                          return;
                        }
                        if ((__this_04->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                            (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
                          return;
                        }
                        pIVar4 = __this_04->klass;
                        if ((pIVar4->_2).typeHierarchy
                            [(ulonglong)
                             (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).
                             naturalAligment - 1] ==
                            (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
                          cVar9 = (*pIVar4->vtable[0x24].methodPtr)
                                            (__this_04,pIVar4->vtable[0x24].method);
                          if (cVar9 == '\0') {
                            return;
                          }
                          pSVar6 = (behaviorTree->fields).parentReevaluate;
                          if (pSVar6 != (System_Collections_Generic_List_int__o *)0x0) {
                            FUN_180003690(pSVar6,taskIndex,
                                          _Method_System_Collections_Generic_List<int>_Add__);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_18087f521:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x87dcf0


void BehaviorDesigner_Runtime_BehaviorManager__PopTask
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               int32_t taskIndex,int32_t stackIndex,int32_t *status,bool popChildren,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager__PopTask
            (__this,behaviorTree,taskIndex,stackIndex,status,popChildren,true);
  return;
}


// RVA 0x87dd20


void BehaviorDesigner_Runtime_BehaviorManager__PopTask
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               int32_t taskIndex,int32_t stackIndex,int32_t *status,bool popChildren,
               bool notifyOnEmptyStack,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  BehaviorDesigner_Runtime_Behavior_o *pBVar3;
  System_Collections_Generic_List_Stack_int___o *pSVar4;
  System_Collections_Generic_List_T__o *__this_00;
  System_Collections_Generic_List_Task__o *pSVar5;
  Il2CppClass *pIVar6;
  System_Collections_Generic_Dictionary_int__object__o *pSVar7;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o *pSVar8;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate_array *pBVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  Il2CppClass **ppIVar11;
  System_Collections_Generic_List_List_int___o *pSVar12;
  System_Collections_Generic_List_UsageHint__o *__this_02;
  code *pcVar13;
  bool bVar14;
  char cVar15;
  int32_t iVar16;
  UnityEngine_UIElements_TextureId_o UVar17;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar18;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar19;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar20;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar21;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar22;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar23;
  Il2CppObject *pIVar24;
  System_Collections_Generic_Stack_TextureId__o *pSVar25;
  System_Object_array *args;
  System_Decimal_o *pSVar26;
  Il2CppObject *pIVar27;
  longlong lVar28;
  System_Type_o *pSVar29;
  System_String_o *message;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate_o *item;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar30;
  undefined8 uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  Il2CppObject *pIVar35;
  float fVar36;
  int32_t aiStackX_10 [4];
  int32_t iStackX_20;
  int32_t iStack_78;
  int32_t iStack_74;
  int32_t aiStack_70 [2];
  Il2CppObject *pIStack_68;
  Il2CppObject *pIStack_60;
  int32_t iStack_58;
  int32_t iStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  
  iStackX_20 = stackIndex;
  if (DAT_184bdf761 == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Conditional_TypeInfo);
    il2cpp_init_metadata(&System_Decimal_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_RemoveAt__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<List<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskStatus>_set_Item__);
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                 );
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Pop__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_TaskStatus_TypeInfo);
    il2cpp_init_metadata(&Str__0____1___Pop_task__2____3___index__4___at_stack_index__5__w);
    DAT_184bdf761 = '\x01';
  }
  pIStack_68 = (Il2CppObject *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  aiStackX_10[0] = 0;
  if (behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0)
  goto LAB_18087ef20;
  pBVar3 = (behaviorTree->fields).behavior;
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if (this->behaviorTreeMap ==
      (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) {
    return;
  }
  iVar16 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                      this->behaviorTreeMap,
                      _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                     );
  if (iVar16 < 1) {
    return;
  }
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0);
  if (!bVar14) {
    return;
  }
  if (pBVar3 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_18087ef20;
  if ((pBVar3->fields).executionStatus != 3) {
    return;
  }
  pSVar4 = (behaviorTree->fields).activeStack;
  if (pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) goto LAB_18087ef20;
  if ((pSVar4->fields)._size <= stackIndex) {
    return;
  }
  pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSVar4,stackIndex,
                       _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
  if (pIVar24 == (Il2CppObject *)0x0) goto LAB_18087ef20;
  if (*(int *)&pIVar24[1].monitor == 0) {
    return;
  }
  pSVar4 = (behaviorTree->fields).activeStack;
  if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
     (pSVar25 = (System_Collections_Generic_Stack_TextureId__o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar4,stackIndex,
                           _Method_System_Collections_Generic_List<Stack<int>>_get_Item__),
     pSVar25 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) goto LAB_18087ef20;
  UVar17 = System_Collections_Generic_Stack<int>__Peek
                     (pSVar25,_Method_System_Collections_Generic_Stack<int>_Peek__);
  if ((UnityEngine_UIElements_TextureId_Fields)taskIndex != UVar17.fields.m_Index) {
    return;
  }
  pSVar4 = (behaviorTree->fields).activeStack;
  if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
     (pSVar25 = (System_Collections_Generic_Stack_TextureId__o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar4,stackIndex,
                           _Method_System_Collections_Generic_List<Stack<int>>_get_Item__),
     pSVar25 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) goto LAB_18087ef20;
  System_Collections_Generic_Stack<int>__Pop
            (pSVar25,_Method_System_Collections_Generic_Stack<int>_Pop__);
  __this_00 = (System_Collections_Generic_List_T__o *)(behaviorTree->fields).nonInstantTaskStatus;
  if (__this_00 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_18087ef20;
  System_Collections_Generic_List<int>__set_Item
            (__this_00,stackIndex,0,_Method_System_Collections_Generic_List<TaskStatus>_set_Item__);
  BehaviorDesigner_Runtime_BehaviorManager__StopThirdPartyTask
            (__this,behaviorTree,taskIndex);
  pSVar5 = (behaviorTree->fields).taskList;
  if ((pSVar5 == (System_Collections_Generic_List_Task__o *)0x0) ||
     (pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar5,taskIndex,
                           _Method_System_Collections_Generic_List<Task>_get_Item__),
     pIVar24 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
  (*pIVar24->klass->vtable[9].methodPtr)(pIVar24,pIVar24->klass->vtable[9].method);
  pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
            (behaviorTree->fields).parentIndex;
  if (pSVar30 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
  goto LAB_18087ef20;
  SVar18 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
           System_Collections_Generic_List<Color32>__get_Item
                     (pSVar30,taskIndex,_Method_System_Collections_Generic_List<int>_get_Item__);
  if (pIVar24[2].klass == (Il2CppClass *)0x0) goto LAB_18087ef20;
  *(undefined4 *)&((pIVar24[2].klass)->_1).parent = 0xbf800000;
  pIVar6 = pIVar24[2].klass;
  fVar36 = UnityEngine_Time__get_realtimeSinceStartup();
  if (pIVar6 == (Il2CppClass *)0x0) goto LAB_18087ef20;
  *(float *)((longlong)&(pIVar6->_1).parent + 4) = fVar36;
  if (pIVar24[2].klass == (Il2CppClass *)0x0) goto LAB_18087ef20;
  *(int32_t *)&((pIVar24[2].klass)->_1).typeMetadataHandle = *status;
  pBVar3 = (behaviorTree->fields).behavior;
  if (pBVar3 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_18087ef20;
  if ((pBVar3->fields).logTaskChanges != false) {
    args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,7);
    pSVar26 = BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
                        ((System_Decimal_o *)&stack0xffffffffffffffb8,__this);
    iStack_58 = (pSVar26->fields).flags;
    iStack_54 = (pSVar26->fields).hi;
    iStack_50 = (pSVar26->fields).lo;
    iStack_4c = (pSVar26->fields).mid;
    pIVar27 = (Il2CppObject *)func_0x00018044ede0(System_Decimal_TypeInfo,&iStack_58);
    if (args == (System_Object_array *)0x0) {
LAB_18087ef9c:
      /*NullRef*/ THROW();
      return;
    }
    if ((pIVar27 != (Il2CppObject *)0x0) &&
       (lVar28 = func_0x00018044ee30(pIVar27,(((args->obj).klass)->_1).element_class), lVar28 == 0))
    {
      uVar31 = func_0x00018044f6f0();
      FUN_18044fd80(uVar31,0);
      pcVar13 = (code *)swi(3);
      (*pcVar13)();
      return;
    }
    if ((int)args->max_length == 0) goto LAB_18087ef96;
    args->m_Items[0] = pIVar27;
    func_0x00018044ee10(args->m_Items,pIVar27);
    pBVar3 = (behaviorTree->fields).behavior;
    if (pBVar3 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_18087ef9c;
    pIVar27 = (Il2CppObject *)
              (*(pBVar3->klass->vtable)._3_ToString.methodPtr)
                        (pBVar3,(pBVar3->klass->vtable)._3_ToString.method);
    if ((pIVar27 != (Il2CppObject *)0x0) &&
       (lVar28 = func_0x00018044ee30(pIVar27,(((args->obj).klass)->_1).element_class), lVar28 == 0))
    {
      uVar31 = func_0x00018044f6f0();
      FUN_18044fd80(uVar31,0);
      pcVar13 = (code *)swi(3);
      (*pcVar13)();
      return;
    }
    if ((uint)args->max_length < 2) {
LAB_18087ef96:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    args->m_Items[1] = pIVar27;
    func_0x00018044ee10(args->m_Items + 1,pIVar27);
    pIVar27 = (Il2CppObject *)
              (*pIVar24->klass->vtable[0x1d].methodPtr)(pIVar24,pIVar24->klass->vtable[0x1d].method)
    ;
    if ((pIVar27 != (Il2CppObject *)0x0) &&
       (lVar28 = func_0x00018044ee30(pIVar27,(((args->obj).klass)->_1).element_class), lVar28 == 0))
    {
      uVar31 = func_0x00018044f6f0();
      FUN_18044fd80(uVar31,0);
      pcVar13 = (code *)swi(3);
      (*pcVar13)();
      return;
    }
    if ((uint)args->max_length < 3) goto LAB_18087ef96;
    args->m_Items[2] = pIVar27;
    func_0x00018044ee10(args->m_Items + 2);
    pSVar29 = System_Object__GetType(pIVar24);
    if ((pSVar29 != (System_Type_o *)0x0) &&
       (lVar28 = func_0x00018044ee30(pSVar29,(((args->obj).klass)->_1).element_class), lVar28 == 0))
    {
      uVar31 = func_0x00018044f6f0();
      FUN_18044fd80(uVar31,0);
      pcVar13 = (code *)swi(3);
      (*pcVar13)();
      return;
    }
    if ((uint)args->max_length < 4) goto LAB_18087ef96;
    args->m_Items[3] = (Il2CppObject *)pSVar29;
    func_0x00018044ee10(args->m_Items + 3,pSVar29);
    iStack_78 = taskIndex;
    pIVar27 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_78);
    if ((pIVar27 != (Il2CppObject *)0x0) &&
       (lVar28 = func_0x00018044ee30(pIVar27,(((args->obj).klass)->_1).element_class), lVar28 == 0))
    {
      uVar31 = func_0x00018044f6f0();
      FUN_18044fd80(uVar31,0);
      pcVar13 = (code *)swi(3);
      (*pcVar13)();
      return;
    }
    if ((uint)args->max_length < 5) goto LAB_18087ef96;
    args->m_Items[4] = pIVar27;
    func_0x00018044ee10(args->m_Items + 4,pIVar27);
    iStack_74 = stackIndex;
    pIVar27 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_74);
    if ((pIVar27 != (Il2CppObject *)0x0) &&
       (lVar28 = func_0x00018044ee30(pIVar27,(((args->obj).klass)->_1).element_class), lVar28 == 0))
    {
      uVar31 = func_0x00018044f6f0();
      FUN_18044fd80(uVar31,0);
      pcVar13 = (code *)swi(3);
      (*pcVar13)();
      return;
    }
    if ((uint)args->max_length < 6) goto LAB_18087ef96;
    args->m_Items[5] = pIVar27;
    func_0x00018044ee10(args->m_Items + 5,pIVar27);
    aiStack_70[0] = *status;
    pIVar27 = (Il2CppObject *)
              func_0x00018044ede0(BehaviorDesigner_Runtime_Tasks_TaskStatus_TypeInfo,aiStack_70);
    if ((pIVar27 != (Il2CppObject *)0x0) &&
       (lVar28 = func_0x00018044ee30(pIVar27,(((args->obj).klass)->_1).element_class), lVar28 == 0))
    {
      uVar31 = func_0x00018044f6f0();
      FUN_18044fd80(uVar31,0);
      pcVar13 = (code *)swi(3);
      (*pcVar13)();
      return;
    }
    if ((uint)args->max_length < 7) goto LAB_18087ef96;
    args->m_Items[6] = pIVar27;
    func_0x00018044ee10(args->m_Items + 6,pIVar27);
    message = System_String__Format
                        (_Str__0____1___Pop_task__2____3___index__4___at_stack_index__5__w,args);
    UnityEngine_MonoBehaviour__print((Il2CppObject *)message);
  }
  if (SVar18 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff) {
    bVar2 = (BehaviorDesigner_Runtime_Tasks_Conditional_TypeInfo->_2).naturalAligment;
    if ((bVar2 <= (pIVar24->klass->_2).naturalAligment) &&
       ((pIVar24->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Conditional_TypeInfo)) {
      pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                (behaviorTree->fields).parentCompositeIndex;
      if (pSVar30 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
      goto LAB_18087ef20;
      SVar19 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
               System_Collections_Generic_List<Color32>__get_Item
                         (pSVar30,taskIndex,_Method_System_Collections_Generic_List<int>_get_Item__)
      ;
      if (SVar19 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff) {
        pSVar5 = (behaviorTree->fields).taskList;
        if ((pSVar5 == (System_Collections_Generic_List_Task__o *)0x0) ||
           (pIVar27 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar5,(int32_t)SVar19
                                 ,_Method_System_Collections_Generic_List<Task>_get_Item__),
           pIVar27 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
        bVar2 = (BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo->_2).naturalAligment;
        if (((pIVar27->klass->_2).naturalAligment < bVar2) ||
           ((pIVar27->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo)) goto LAB_18087ef20;
        stackIndex = iStackX_20;
        if (*(int *)&pIVar27[5].monitor != 0) {
          pSVar7 = (System_Collections_Generic_Dictionary_int__object__o *)
                   (behaviorTree->fields).conditionalReevaluateMap;
          if (pSVar7 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)
          goto LAB_18087ef20;
          bVar14 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                             (pSVar7,taskIndex,&pIStack_68,
                              _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_TryGetValue__
                             );
          if (bVar14) {
            SVar22.First = 0xffff;
            SVar22.Last = 0xffff;
            if (*(int *)&pIVar27[5].monitor == 2) {
              SVar19 = SVar22;
            }
            if ((pIStack_68 == (Il2CppObject *)0x0) ||
               (*(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
                 &pIStack_68[1].monitor = SVar19, pIStack_68 == (Il2CppObject *)0x0))
            goto LAB_18087ef20;
            *(int32_t *)((longlong)&pIStack_68[1].klass + 4) = *status;
            if (pIVar24[2].klass == (Il2CppClass *)0x0) goto LAB_18087ef20;
            *(bool *)((longlong)&((pIVar24[2].klass)->_1).generic_class + 4) =
                 *(int *)&pIVar27[5].monitor != 2;
            stackIndex = iStackX_20;
          }
          else {
            item = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate_o *)
                   BehaviorDesigner_Runtime_ObjectPool__Get<object>
                             (
                             _Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                             );
            SVar20.First = 0xffff;
            SVar20.Last = 0xffff;
            if (*(int *)&pIVar27[5].monitor == 2) {
              SVar19 = SVar20;
            }
            if (item == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate_o
                         *)0x0) goto LAB_18087ef20;
            iVar16 = *status;
            (item->fields).index = taskIndex;
            (item->fields).taskStatus = iVar16;
            (item->fields).stackIndex = iStackX_20;
            (item->fields).compositeIndex = (int32_t)SVar19;
            lVar28 = 
            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_Add__
            ;
            pSVar8 = (behaviorTree->fields).conditionalReevaluate;
            if (pSVar8 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                           *)0x0) goto LAB_18087ef20;
            piVar1 = &(pSVar8->fields)._version;
            *piVar1 = *piVar1 + 1;
            pBVar9 = (pSVar8->fields)._items;
            if (pBVar9 == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate_array
                           *)0x0) goto LAB_18087ef20;
            uVar33 = (pSVar8->fields)._size;
            if (uVar33 < (uint)pBVar9->max_length) {
              (pSVar8->fields)._size = uVar33 + 1;
              if ((uint)pBVar9->max_length <= uVar33) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pBVar9->m_Items[(int)uVar33] = item;
              func_0x00018044ee10(pBVar9->m_Items + (int)uVar33,item);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)item,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar28 + 0x20) + 0xc0) + 0x70));
            }
            pSVar7 = (System_Collections_Generic_Dictionary_int__object__o *)
                     (behaviorTree->fields).conditionalReevaluateMap;
            if (pSVar7 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)
            goto LAB_18087ef20;
            System_Collections_Generic_Dictionary<int__object>__Add
                      (pSVar7,taskIndex,(Il2CppObject *)item,
                       _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Add__
                      );
            if (*(int *)&pIVar27[5].monitor == 1) {
              bVar14 = true;
            }
            else {
              bVar14 = *(int *)&pIVar27[5].monitor == 3;
            }
            if (pIVar24[2].klass == (Il2CppClass *)0x0) goto LAB_18087ef20;
            *(bool *)((longlong)&((pIVar24[2].klass)->_1).generic_class + 4) = bVar14;
            stackIndex = iStackX_20;
          }
        }
      }
    }
    pSVar5 = (behaviorTree->fields).taskList;
    if ((pSVar5 == (System_Collections_Generic_List_Task__o *)0x0) ||
       (pIVar27 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar5,(int32_t)SVar18,
                             _Method_System_Collections_Generic_List<Task>_get_Item__),
       pIVar27 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
    pIVar6 = pIVar27->klass;
    bVar2 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
    if (((pIVar6->_2).naturalAligment < bVar2) ||
       ((pIVar6->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) goto LAB_18087ef20;
    cVar15 = (*pIVar6->vtable[0x20].methodPtr)(pIVar27,pIVar6->vtable[0x20].method);
    if (cVar15 == '\0') {
      (*pIVar27->klass->vtable[0x25].methodPtr)
                (pIVar27,(ulonglong)(uint)*status,pIVar27->klass->vtable[0x25].method);
      iVar16 = (*pIVar27->klass->vtable[0x23].methodPtr)
                         (pIVar27,(ulonglong)(uint)*status,pIVar27->klass->vtable[0x23].method);
      *status = iVar16;
    }
    else {
      pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                (behaviorTree->fields).relativeChildIndex;
      if (pSVar30 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
      goto LAB_18087ef20;
      SVar21 = System_Collections_Generic_List<Color32>__get_Item
                         (pSVar30,taskIndex,_Method_System_Collections_Generic_List<int>_get_Item__)
      ;
      (*pIVar27->klass->vtable[0x26].methodPtr)
                (pIVar27,(ulonglong)(uint)SVar21.fields,(ulonglong)(uint)*status);
    }
  }
  bVar2 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
  if ((bVar2 <= (pIVar24->klass->_2).naturalAligment) &&
     ((pIVar24->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
      (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
    pIVar6 = pIVar24->klass;
    if ((pIVar6->_2).typeHierarchy
        [(ulonglong)(BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment - 1] !=
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) goto LAB_18087ef20;
    cVar15 = (*pIVar6->vtable[0x24].methodPtr)(pIVar24,pIVar6->vtable[0x24].method);
    if (cVar15 != '\0') {
      pSVar10 = (behaviorTree->fields).parentReevaluate;
      if (pSVar10 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18087ef20;
      uVar33 = (pSVar10->fields)._size - 1;
      if (-1 < (int)uVar33) {
        do {
          pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    (behaviorTree->fields).parentReevaluate;
          if (pSVar30 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto LAB_18087ef20;
          SVar21 = System_Collections_Generic_List<Color32>__get_Item
                             (pSVar30,uVar33,_Method_System_Collections_Generic_List<int>_get_Item__
                             );
          if (SVar21.fields ==
              (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)taskIndex) {
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)(behaviorTree->fields).parentReevaluate;
            if (__this_01 ==
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) goto LAB_18087ef20;
            System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                      (__this_01,uVar33,_Method_System_Collections_Generic_List<int>_RemoveAt__);
            break;
          }
          uVar33 = uVar33 - 1;
        } while (uVar33 < 0x80000000);
      }
    }
    bVar2 = (BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo->_2).naturalAligment;
    if ((bVar2 <= (pIVar24->klass->_2).naturalAligment) &&
       ((pIVar24->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo)) {
      if ((pIVar24->klass->_2).typeHierarchy
          [(ulonglong)(BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo->_2).naturalAligment - 1]
          != (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Composite_TypeInfo) goto LAB_18087ef20;
      if ((*(int *)&pIVar24[5].monitor != 1) && (*(int *)&pIVar24[5].monitor != 0)) {
        pSVar4 = (behaviorTree->fields).activeStack;
        if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
           (pIVar27 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar4,stackIndex,
                                 _Method_System_Collections_Generic_List<Stack<int>>_get_Item__),
           pIVar27 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
        if (*(int *)&pIVar27[1].monitor != 0) {
          if ((*(int *)&pIVar24[5].monitor == 2) || (*(int *)&pIVar24[5].monitor == 3)) {
            pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (behaviorTree->fields).parentCompositeIndex;
            if (pSVar30 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            goto LAB_18087ef20;
            SVar18 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     System_Collections_Generic_List<Color32>__get_Item
                               (pSVar30,taskIndex,
                                _Method_System_Collections_Generic_List<int>_get_Item__);
            if (SVar18 != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          0xffffffff) {
              pSVar5 = (behaviorTree->fields).taskList;
              if ((pSVar5 == (System_Collections_Generic_List_Task__o *)0x0) ||
                 (pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar5,
                                       (int32_t)SVar18,
                                       _Method_System_Collections_Generic_List<Task>_get_Item__),
                 pIVar24 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
              bVar2 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
              if (((pIVar24->klass->_2).naturalAligment < bVar2) ||
                 (ppIVar11 = (pIVar24->klass->_2).typeHierarchy,
                 ppIVar11[(ulonglong)bVar2 - 1] !=
                 (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo))
              goto LAB_18087ef20;
              pIVar35 = (Il2CppObject *)0x0;
              pIVar27 = pIVar35;
              if (ppIVar11[(ulonglong)
                           (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment
                           - 1] == (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo
                 ) {
                pIVar27 = pIVar24;
              }
              cVar15 = (*pIVar27->klass->vtable[0x20].methodPtr)
                                 (pIVar27,pIVar27->klass->vtable[0x20].method);
              if (cVar15 == '\0') {
                uVar33 = 0;
                do {
                  while( true ) {
                    pSVar12 = (behaviorTree->fields).childConditionalIndex;
                    if ((pSVar12 == (System_Collections_Generic_List_List_int___o *)0x0) ||
                       (pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar12,
                                             taskIndex,
                                             _Method_System_Collections_Generic_List<List<int>>_get_Item__
                                            ), pIVar24 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
                    if (*(int *)&pIVar24[1].monitor <= (int)uVar33) goto LAB_18087ec2a;
                    pSVar12 = (behaviorTree->fields).childConditionalIndex;
                    if ((pSVar12 == (System_Collections_Generic_List_List_int___o *)0x0) ||
                       (pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar12,
                                             taskIndex,
                                             _Method_System_Collections_Generic_List<List<int>>_get_Item__
                                            ),
                       pSVar30 ==
                       (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
                    goto LAB_18087ef20;
                    iVar34 = (int)pIVar35;
                    SVar21 = System_Collections_Generic_List<Color32>__get_Item
                                       (pSVar30,iVar34,
                                        _Method_System_Collections_Generic_List<int>_get_Item__);
                    pSVar7 = (System_Collections_Generic_Dictionary_int__object__o *)
                             (behaviorTree->fields).conditionalReevaluateMap;
                    if (pSVar7 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)
                    goto LAB_18087ef20;
                    bVar14 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                                       (pSVar7,(int32_t)SVar21.fields,&pIStack_60,
                                        _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_TryGetValue__
                                       );
                    if (bVar14) break;
LAB_18087ec1c:
                    uVar33 = iVar34 + 1;
                    pIVar35 = (Il2CppObject *)(ulonglong)uVar33;
                  }
                  pSVar5 = (behaviorTree->fields).taskList;
                  if ((pSVar5 == (System_Collections_Generic_List_Task__o *)0x0) ||
                     (pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar5,
                                           (int32_t)SVar18,
                                           _Method_System_Collections_Generic_List<Task>_get_Item__)
                     , pIVar24 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
                  bVar2 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
                  if (((pIVar24->klass->_2).naturalAligment < bVar2) ||
                     (ppIVar11 = (pIVar24->klass->_2).typeHierarchy,
                     ppIVar11[(ulonglong)bVar2 - 1] !=
                     (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo))
                  goto LAB_18087ef20;
                  pIVar27 = (Il2CppObject *)0x0;
                  if (ppIVar11[(ulonglong)
                               (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).
                               naturalAligment - 1] ==
                      (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
                    pIVar27 = pIVar24;
                  }
                  cVar15 = (*pIVar27->klass->vtable[0x20].methodPtr)
                                     (pIVar27,pIVar27->klass->vtable[0x20].method);
                  pIVar24 = pIStack_60;
                  if (cVar15 == '\0') {
                    pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                              (behaviorTree->fields).parentCompositeIndex;
                    if ((pSVar30 !=
                         (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) &&
                       (SVar23 = System_Collections_Generic_List<Color32>__get_Item
                                           (pSVar30,taskIndex,
                                            _Method_System_Collections_Generic_List<int>_get_Item__)
                       , pIVar24 != (Il2CppObject *)0x0)) {
                      *(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
                       &pIVar24[1].monitor = SVar23.fields;
                      pSVar5 = (behaviorTree->fields).taskList;
                      if ((pSVar5 != (System_Collections_Generic_List_Task__o *)0x0) &&
                         ((pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                               ((System_Collections_Generic_List_object__o *)pSVar5,
                                                (int32_t)SVar21.fields,
                                                _Method_System_Collections_Generic_List<Task>_get_Item__
                                               ), pIVar24 != (Il2CppObject *)0x0 &&
                          (pIVar24[2].klass != (Il2CppClass *)0x0)))) {
                        *(undefined1 *)((longlong)&((pIVar24[2].klass)->_1).generic_class + 4) = 1;
                        goto LAB_18087ec1c;
                      }
                    }
                    goto LAB_18087ef20;
                  }
                  pSVar8 = (behaviorTree->fields).conditionalReevaluate;
                  if (pSVar8 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                 *)0x0) goto LAB_18087ef20;
                  iVar32 = (pSVar8->fields)._size + -1;
                  if (iVar32 <= iVar34 + -1) goto LAB_18087ec1c;
                  do {
                    pSVar8 = (behaviorTree->fields).conditionalReevaluate;
                    if ((pSVar8 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                    *)0x0) ||
                       (pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar8,
                                             iVar32,
                                             _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                            ), pIVar24 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
                    SVar19 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                             BehaviorDesigner_Runtime_BehaviorManager__FindLCA
                                       (__this,behaviorTree,(int32_t)SVar18,
                                        *(int32_t *)&pIVar24[1].klass);
                    if (SVar19 == SVar18) {
                      pSVar8 = (behaviorTree->fields).conditionalReevaluate;
                      if (pSVar8 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                     *)0x0) goto LAB_18087ef20;
                      pSVar5 = (behaviorTree->fields).taskList;
                      pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar8,
                                           iVar32,
                                           _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                          );
                      if ((((pIVar24 == (Il2CppObject *)0x0) ||
                           (pSVar5 == (System_Collections_Generic_List_Task__o *)0x0)) ||
                          (pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                               ((System_Collections_Generic_List_object__o *)pSVar5,
                                                *(int32_t *)&pIVar24[1].klass,
                                                _Method_System_Collections_Generic_List<Task>_get_Item__
                                               ), pIVar24 == (Il2CppObject *)0x0)) ||
                         (pIVar24[2].klass == (Il2CppClass *)0x0)) goto LAB_18087ef20;
                      *(undefined1 *)((longlong)&((pIVar24[2].klass)->_1).generic_class + 4) = 0;
                      pSVar8 = (behaviorTree->fields).conditionalReevaluate;
                      if (pSVar8 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                     *)0x0) goto LAB_18087ef20;
                      pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar8,
                                           iVar32,
                                           _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                          );
                      if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c ==
                          0) {
                        func_0x00018044fe60();
                      }
                      BehaviorDesigner_Runtime_ObjectPool__Return<object>
                                (pIVar24,
                                 _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                                );
                      pSVar8 = (behaviorTree->fields).conditionalReevaluate;
                      if (pSVar8 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                     *)0x0) goto LAB_18087ef20;
                      pSVar7 = (System_Collections_Generic_Dictionary_int__object__o *)
                               (behaviorTree->fields).conditionalReevaluateMap;
                      pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar8,
                                           iVar32,
                                           _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                          );
                      if ((pIVar24 == (Il2CppObject *)0x0) ||
                         (pSVar7 == (System_Collections_Generic_Dictionary_int__object__o *)0x0))
                      goto LAB_18087ef20;
                      System_Collections_Generic_Dictionary<int__object>__Remove
                                (pSVar7,*(int32_t *)&pIVar24[1].klass,
                                 _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                                );
                      __this_02 = (System_Collections_Generic_List_UsageHint__o *)
                                  (behaviorTree->fields).conditionalReevaluate;
                      if (__this_02 == (System_Collections_Generic_List_UsageHint__o *)0x0)
                      goto LAB_18087ef20;
                      System_Collections_Generic_List<CustomModifiers>__RemoveAt
                                (__this_02,iVar32,
                                 _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                                );
                    }
                    iVar32 = iVar32 + -1;
                  } while (iVar34 + -1 < iVar32);
                  uVar33 = iVar34 + 1;
                  pIVar35 = (Il2CppObject *)(ulonglong)uVar33;
                } while( true );
              }
              BehaviorDesigner_Runtime_BehaviorManager__RemoveChildConditionalReevaluate
                        (__this,behaviorTree,taskIndex);
            }
LAB_18087ec2a:
            iVar34 = 0;
            while (pSVar8 = (behaviorTree->fields).conditionalReevaluate,
                  pSVar8 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                             *)0x0) {
              if ((pSVar8->fields)._size <= iVar34) goto LAB_18087ecc9;
              pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar8,iVar34,
                                   _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                  );
              if (pIVar24 == (Il2CppObject *)0x0) break;
              if (*(int *)&pIVar24[1].monitor == taskIndex) {
                pSVar8 = (behaviorTree->fields).conditionalReevaluate;
                if (pSVar8 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                               *)0x0) break;
                pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar8,iVar34,
                                     _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                                    );
                pSVar30 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                          (behaviorTree->fields).parentCompositeIndex;
                if ((pSVar30 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0
                    ) || (SVar21 = System_Collections_Generic_List<Color32>__get_Item
                                             (pSVar30,taskIndex,
                                              _Method_System_Collections_Generic_List<int>_get_Item__
                                             ), pIVar24 == (Il2CppObject *)0x0)) break;
                *(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
                 &pIVar24[1].monitor = SVar21.fields;
              }
              iVar34 = iVar34 + 1;
            }
            goto LAB_18087ef20;
          }
          goto LAB_18087ecc9;
        }
      }
      BehaviorDesigner_Runtime_BehaviorManager__RemoveChildConditionalReevaluate
                (__this,behaviorTree,taskIndex);
    }
  }
LAB_18087ecc9:
  iVar16 = iStackX_20;
  if (popChildren) {
    pSVar4 = (behaviorTree->fields).activeStack;
    if (pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) goto LAB_18087ef20;
    iVar34 = (pSVar4->fields)._size;
    while (iVar34 = iVar34 + -1, iVar16 < iVar34) {
      pSVar4 = (behaviorTree->fields).activeStack;
      if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
         (pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar4,iVar34,
                               _Method_System_Collections_Generic_List<Stack<int>>_get_Item__),
         pIVar24 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
      if (0 < *(int *)&pIVar24[1].monitor) {
        pSVar4 = (behaviorTree->fields).activeStack;
        if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
           (pSVar25 = (System_Collections_Generic_Stack_TextureId__o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar4,iVar34,
                                 _Method_System_Collections_Generic_List<Stack<int>>_get_Item__),
           pSVar25 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) goto LAB_18087ef20;
        UVar17 = System_Collections_Generic_Stack<int>__Peek
                           (pSVar25,_Method_System_Collections_Generic_Stack<int>_Peek__);
        bVar14 = BehaviorDesigner_Runtime_BehaviorManager__IsParentTask
                           (__this,behaviorTree,taskIndex,(int32_t)UVar17.fields.m_Index);
        if (bVar14) {
          pSVar4 = (behaviorTree->fields).activeStack;
          aiStackX_10[0] = 1;
          if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
             (pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,iVar34,
                                   _Method_System_Collections_Generic_List<Stack<int>>_get_Item__),
             pIVar24 == (Il2CppObject *)0x0)) goto LAB_18087ef20;
          for (iVar32 = *(int *)&pIVar24[1].monitor; 0 < iVar32; iVar32 = iVar32 + -1) {
            pSVar4 = (behaviorTree->fields).activeStack;
            if ((pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) ||
               (pSVar25 = (System_Collections_Generic_Stack_TextureId__o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,iVar34,
                                     _Method_System_Collections_Generic_List<Stack<int>>_get_Item__)
               , pSVar25 == (System_Collections_Generic_Stack_TextureId__o *)0x0))
            goto LAB_18087ef20;
            UVar17 = System_Collections_Generic_Stack<int>__Peek
                               (pSVar25,_Method_System_Collections_Generic_Stack<int>_Peek__);
            BehaviorDesigner_Runtime_BehaviorManager__PopTask
                      (__this,behaviorTree,(int32_t)UVar17.fields.m_Index,iVar34,aiStackX_10,false,
                       notifyOnEmptyStack);
          }
        }
      }
    }
  }
  pSVar4 = (behaviorTree->fields).activeStack;
  if (pSVar4 != (System_Collections_Generic_List_Stack_int___o *)0x0) {
    if (iVar16 < (pSVar4->fields)._size) {
      pIVar24 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar4,iVar16,
                           _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
      if (pIVar24 == (Il2CppObject *)0x0) goto LAB_18087ef20;
      if (*(int *)&pIVar24[1].monitor == 0) {
        if (iVar16 == 0) {
          if (notifyOnEmptyStack) {
            pBVar3 = (behaviorTree->fields).behavior;
            if (pBVar3 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto LAB_18087ef20;
            if ((pBVar3->fields).restartWhenComplete == false) {
              BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
                        (__this,pBVar3,false,*status);
              *status = 0;
              return;
            }
            BehaviorDesigner_Runtime_BehaviorManager__Restart(__this,behaviorTree)
            ;
          }
          *status = 0;
        }
        else {
          BehaviorDesigner_Runtime_BehaviorManager__RemoveStack
                    (__this,behaviorTree,iVar16);
          *status = 3;
        }
      }
    }
    return;
  }
LAB_18087ef20:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x880ac0


void BehaviorDesigner_Runtime_BehaviorManager__RemoveChildConditionalReevaluate
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               int32_t compositeIndex,MethodInfo *method)

{
  int32_t key;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o *pSVar1;
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  System_Collections_Generic_List_Task__o *__this_02;
  code *pcVar2;
  Il2CppObject *pIVar3;
  uint index;
  
  if (DAT_184bdf762 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    DAT_184bdf762 = '\x01';
  }
  if ((behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
     (pSVar1 = (behaviorTree->fields).conditionalReevaluate,
     pSVar1 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                *)0x0)) {
    index = (pSVar1->fields)._size - 1;
    if (-1 < (int)index) {
      do {
        pSVar1 = (behaviorTree->fields).conditionalReevaluate;
        if (pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                       *)0x0) goto LAB_180880c6b;
        pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           );
        if (pIVar3 == (Il2CppObject *)0x0) goto LAB_180880c6b;
        if (*(int *)&pIVar3[1].monitor == compositeIndex) {
          pSVar1 = (behaviorTree->fields).conditionalReevaluate;
          if (pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                         *)0x0) goto LAB_180880c6b;
          pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,index,
                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                             );
          BehaviorDesigner_Runtime_ObjectPool__Return<object>
                    (pIVar3,
                     _Method_BehaviorDesigner_Runtime_ObjectPool_Return<BehaviorManager_BehaviorTree_ConditionalReevaluate>__
                    );
          pSVar1 = (behaviorTree->fields).conditionalReevaluate;
          if (pSVar1 == (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                         *)0x0) goto LAB_180880c6b;
          pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,index,
                              _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                             );
          if ((pIVar3 == (Il2CppObject *)0x0) ||
             (__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                          (behaviorTree->fields).conditionalReevaluateMap,
             __this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0))
          goto LAB_180880c6b;
          key = *(int32_t *)&pIVar3[1].klass;
          System_Collections_Generic_Dictionary<int__object>__Remove
                    (__this_00,key,
                     _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Remove__
                    );
          __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                      (behaviorTree->fields).conditionalReevaluate;
          if (__this_01 == (System_Collections_Generic_List_UsageHint__o *)0x0) goto LAB_180880c6b;
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (__this_01,index,
                     _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_RemoveAt__
                    );
          __this_02 = (behaviorTree->fields).taskList;
          if (__this_02 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180880c6b;
          pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_02,key,
                              _Method_System_Collections_Generic_List<Task>_get_Item__);
          if ((pIVar3 == (Il2CppObject *)0x0) || (pIVar3[2].klass == (Il2CppClass *)0x0))
          goto LAB_180880c6b;
          *(undefined1 *)((longlong)&((pIVar3[2].klass)->_1).generic_class + 4) = 0;
        }
        index = index - 1;
      } while (index < 0x80000000);
    }
    return;
  }
LAB_180880c6b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x880ff0


void BehaviorDesigner_Runtime_BehaviorManager__Restart
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *pBVar1;
  System_Collections_Generic_List_Task__o *__this_00;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar2;
  code *pcVar3;
  System_Decimal_o *pSVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *arg1;
  System_String_o *message;
  int index;
  int32_t iStack_28;
  int32_t iStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  
  if ((behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
     (pBVar1 = (behaviorTree->fields).behavior, pBVar1 != (BehaviorDesigner_Runtime_Behavior_o *)0x0
     )) {
    if ((pBVar1->fields).logTaskChanges != false) {
      pSVar4 = BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
                         ((System_Decimal_o *)&stack0xffffffffffffffe8,__this);
      iStack_28 = (pSVar4->fields).flags;
      iStack_24 = (pSVar4->fields).hi;
      iStack_20 = (pSVar4->fields).lo;
      iStack_1c = (pSVar4->fields).mid;
      pIVar5 = (Il2CppObject *)func_0x00018044ede0(System_Decimal_TypeInfo,&iStack_28);
      pBVar1 = (behaviorTree->fields).behavior;
      if (pBVar1 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      arg1 = (Il2CppObject *)
             (*(pBVar1->klass->vtable)._3_ToString.methodPtr)
                       (pBVar1,(pBVar1->klass->vtable)._3_ToString.method);
      message = System_String__Format(_Str__0___Restarting__1_,pIVar5,arg1);
      UnityEngine_Debug__Log((Il2CppObject *)message);
    }
    BehaviorDesigner_Runtime_BehaviorManager__RemoveChildConditionalReevaluate
              (__this,behaviorTree,-1);
    pBVar1 = (behaviorTree->fields).behavior;
    if (pBVar1 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
      if ((pBVar1->fields).resetValuesOnRestart != false) {
        BehaviorDesigner_Runtime_Behavior__SaveResetValues(pBVar1);
      }
      index = 0;
      while (__this_00 = (behaviorTree->fields).taskList,
            __this_00 != (System_Collections_Generic_List_Task__o *)0x0) {
        if ((__this_00->fields)._size <= index) {
          pBVar1 = (behaviorTree->fields).behavior;
          if (pBVar1 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
            if ((pBVar1->fields).OnBehaviorRestart !=
                (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)0x0) {
              pBVar2 = (pBVar1->fields).OnBehaviorRestart;
              (*(code *)(pBVar2->fields).super.super.invoke_impl)
                        ((pBVar2->fields).super.super.method_code);
            }
            BehaviorDesigner_Runtime_BehaviorManager__PushTask
                      (__this,behaviorTree,0,0);
            return;
          }
          break;
        }
        pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<Task>_get_Item__);
        if (pIVar5 == (Il2CppObject *)0x0) break;
        (*pIVar5->klass->vtable[0xe].methodPtr)(pIVar5,pIVar5->klass->vtable[0xe].method);
        index = index + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x87b210


bool BehaviorDesigner_Runtime_BehaviorManager__IsParentTask
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               int32_t possibleParent,int32_t possibleChild,MethodInfo *method)

{
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  
  if (possibleChild != -1) {
    if (behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) {
LAB_18087b29b:
      /*NullRef*/ THROW();
      return (bool)uVar2;
    }
    do {
      __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  (behaviorTree->fields).parentIndex;
      if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
      goto LAB_18087b29b;
      possibleChild =
           (int32_t)System_Collections_Generic_List<Color32>__get_Item
                              (__this_00,possibleChild,
                               _Method_System_Collections_Generic_List<int>_get_Item__);
      if (possibleChild == possibleParent) {
        return true;
      }
    } while ((System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)possibleChild !=
             (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff);
  }
  return false;
}


// RVA 0x87b0a0


void BehaviorDesigner_Runtime_BehaviorManager__Interrupt
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,int32_t interruptTaskStatus,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager__Interrupt
            (__this,behavior,task,task,interruptTaskStatus);
  return;
}


// RVA 0x87aa60


void BehaviorDesigner_Runtime_BehaviorManager__Interrupt
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,
               BehaviorDesigner_Runtime_Tasks_Task_o *interruptionTask,int32_t interruptTaskStatus,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  void *pvVar2;
  BehaviorDesigner_Runtime_NodeData_o *pBVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  System_Object_array *args;
  System_Decimal_o *pSVar9;
  longlong lVar10;
  System_Type_o *pSVar11;
  System_String_o *message;
  undefined8 uVar12;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields value;
  int index_00;
  float fVar13;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields aSStackX_10 [2];
  int aiStack_68 [2];
  int32_t iStack_60;
  int32_t iStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  System_Decimal_o SStack_50;
  
  if (DAT_184bdf765 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&System_Decimal_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskStatus>_set_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_set_Item__);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    il2cpp_init_metadata(&Str__0____1___Interrupt_task__2____3___with_index__4__at_stack_i);
    DAT_184bdf765 = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar6 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar6)) {
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar7 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar7 != (Il2CppObject *)0x0)) {
          value.First = 0;
          value.Last = 0;
          while (pIVar1 = pIVar7[1].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= (int)value) {
              return;
            }
            pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,(int32_t)value,
                                _Method_System_Collections_Generic_List<Task>_get_Item__);
            if ((pIVar8 == (Il2CppObject *)0x0) ||
               (task == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0)) break;
            if (*(int *)((longlong)&pIVar8[4].klass + 4) == (task->fields).referenceID) {
              if ((int)value < 0) {
                return;
              }
              index_00 = 0;
              goto LAB_18087ac70;
            }
            value = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                    ((int)value + 1);
          }
        }
      }
      goto LAB_18087b08b;
    }
  }
  return;
LAB_18087ac70:
  pIVar1 = pIVar7[3].klass;
  if (pIVar1 != (Il2CppClass *)0x0) {
    if (*(int *)&(pIVar1->_1).namespaze <= index_00) {
      return;
    }
    pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pIVar1,index_00,
                        _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    if (pIVar8 == (Il2CppObject *)0x0) goto LAB_18087b08b;
    if (*(int *)&pIVar8[1].monitor < 1) {
LAB_18087aff1:
      index_00 = index_00 + 1;
    }
    else {
      if ((pIVar7[3].klass == (Il2CppClass *)0x0) ||
         (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pIVar7[3].klass,
                                 index_00,
                                 _Method_System_Collections_Generic_List<Stack<int>>_get_Item__),
         __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) goto LAB_18087b08b;
      index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              System_Collections_Generic_Stack<int>__Peek
                        (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__);
      if (index == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff)
      goto LAB_18087aff1;
      do {
        if (index == value) {
          if (pIVar7[4].klass == (Il2CppClass *)0x0) goto LAB_18087b08b;
          System_Collections_Generic_List<int>__set_Item
                    ((System_Collections_Generic_List_T__o *)pIVar7[4].klass,index_00,
                     (uint32_t)value,_Method_System_Collections_Generic_List<int>_set_Item__);
          if ((System_Collections_Generic_List_T__o *)pIVar7[4].monitor ==
              (System_Collections_Generic_List_T__o *)0x0) goto LAB_18087b08b;
          System_Collections_Generic_List<int>__set_Item
                    ((System_Collections_Generic_List_T__o *)pIVar7[4].monitor,index_00,
                     interruptTaskStatus,
                     _Method_System_Collections_Generic_List<TaskStatus>_set_Item__);
          if ((behavior->fields).logTaskChanges != false) {
            args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,6);
            pSVar9 = BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
                               (&SStack_50,__this);
            iStack_60 = (pSVar9->fields).flags;
            iStack_5c = (pSVar9->fields).hi;
            iStack_58 = (pSVar9->fields).lo;
            iStack_54 = (pSVar9->fields).mid;
            pIVar8 = (Il2CppObject *)func_0x00018044ede0(System_Decimal_TypeInfo,&iStack_60);
            if (args == (System_Object_array *)0x0) {
LAB_18087b085:
              /*NullRef*/ THROW();
              return;
            }
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (lVar10 = func_0x00018044ee30(pIVar8,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar12 = func_0x00018044f6f0();
              FUN_18044fd80(uVar12,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if ((int)args->max_length == 0) goto LAB_18087b07f;
            args->m_Items[0] = pIVar8;
            func_0x00018044ee10(args->m_Items,pIVar8);
            pIVar1 = pIVar7[8].klass;
            if (pIVar1 == (Il2CppClass *)0x0) goto LAB_18087b085;
            pvVar2 = (pIVar1->_1).image;
            pIVar8 = (Il2CppObject *)
                     (**(code **)((longlong)pvVar2 + 0x168))
                               (pIVar1,*(undefined8 *)((longlong)pvVar2 + 0x170));
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (lVar10 = func_0x00018044ee30(pIVar8,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar12 = func_0x00018044f6f0();
              FUN_18044fd80(uVar12,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if ((uint)args->max_length < 2) {
LAB_18087b07f:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            args->m_Items[1] = pIVar8;
            func_0x00018044ee10(args->m_Items + 1,pIVar8);
            pIVar8 = (Il2CppObject *)
                     (*(task->klass->vtable)._29_get_FriendlyName.methodPtr)
                               (task,(task->klass->vtable)._29_get_FriendlyName.method);
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (lVar10 = func_0x00018044ee30(pIVar8,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar12 = func_0x00018044f6f0();
              FUN_18044fd80(uVar12,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if ((uint)args->max_length < 3) goto LAB_18087b07f;
            args->m_Items[2] = pIVar8;
            func_0x00018044ee10(args->m_Items + 2);
            pSVar11 = System_Object__GetType((Il2CppObject *)task);
            if (pSVar11 == (System_Type_o *)0x0) goto LAB_18087b085;
            pIVar8 = (Il2CppObject *)
                     (*(pSVar11->klass->vtable)._3_ToString.methodPtr)
                               (pSVar11,(pSVar11->klass->vtable)._3_ToString.method);
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (lVar10 = func_0x00018044ee30(pIVar8,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar12 = func_0x00018044f6f0();
              FUN_18044fd80(uVar12,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if ((uint)args->max_length < 4) goto LAB_18087b07f;
            args->m_Items[3] = pIVar8;
            func_0x00018044ee10(args->m_Items + 3,pIVar8);
            aSStackX_10[0] = value;
            pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aSStackX_10);
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (lVar10 = func_0x00018044ee30(pIVar8,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar12 = func_0x00018044f6f0();
              FUN_18044fd80(uVar12,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if ((uint)args->max_length < 5) goto LAB_18087b07f;
            args->m_Items[4] = pIVar8;
            func_0x00018044ee10(args->m_Items + 4,pIVar8);
            aiStack_68[0] = index_00;
            pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_68);
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (lVar10 = func_0x00018044ee30(pIVar8,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar12 = func_0x00018044f6f0();
              FUN_18044fd80(uVar12,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if ((uint)args->max_length < 6) goto LAB_18087b07f;
            args->m_Items[5] = pIVar8;
            func_0x00018044ee10(args->m_Items + 5,pIVar8);
            message = System_String__Format
                                (_Str__0____1___Interrupt_task__2____3___with_index__4__at_stack_i,
                                 args);
            UnityEngine_Debug__Log((Il2CppObject *)message);
          }
          if (interruptionTask == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) goto LAB_18087b08b;
          pBVar3 = (interruptionTask->fields).nodeData;
          fVar13 = UnityEngine_Time__get_realtimeSinceStartup();
          if (pBVar3 == (BehaviorDesigner_Runtime_NodeData_o *)0x0) goto LAB_18087b08b;
          (pBVar3->fields).interruptTime = fVar13;
          goto LAB_18087aff1;
        }
        if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)pIVar7[1].monitor ==
            (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto LAB_18087b08b;
        index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                System_Collections_Generic_List<Color32>__get_Item
                          ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           pIVar7[1].monitor,(int32_t)index,
                           _Method_System_Collections_Generic_List<int>_get_Item__);
      } while (index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff
              );
      index_00 = index_00 + 1;
    }
    goto LAB_18087ac70;
  }
LAB_18087b08b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x881fa0


void BehaviorDesigner_Runtime_BehaviorManager__StopThirdPartyTask
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               int32_t taskIndex,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Task__o *pSVar2;
  BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *pBVar3;
  System_Collections_Generic_Dictionary_object__object__o *pSVar4;
  System_Collections_Generic_Dictionary_BehaviorManager_ThirdPartyTask__object__o *__this_00;
  System_Collections_Generic_Dictionary_object__BehaviorManager_ThirdPartyTask__o *__this_01;
  code *pcVar5;
  bool bVar6;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_Type_o *pSVar11;
  System_Reflection_MethodInfo_o *pSVar12;
  BehaviorDesigner_Runtime_BehaviorManager_StaticFields *pBVar13;
  undefined8 uVar14;
  Il2CppObject *pIStackX_8;
  Il2CppObject *pIStackX_10;
  
  if (DAT_184bdf766 == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&object___TypeInfo);
    DAT_184bdf766 = '\x01';
  }
  pIStackX_10 = (Il2CppObject *)0x0;
  if ((behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
     (pSVar2 = (behaviorTree->fields).taskList,
     pSVar2 == (System_Collections_Generic_List_Task__o *)0x0)) goto LAB_180882834;
  pBVar3 = this->thirdPartyTaskCompare;
  pBVar7 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
           System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pSVar2,taskIndex,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *)0x0)
  goto LAB_180882834;
  (pBVar3->fields).task = pBVar7;
  func_0x00018044ee10(&pBVar3->fields,pBVar7);
  pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)this->taskObjectMap
  ;
  if (pSVar4 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_180882834;
  bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    (pSVar4,(Il2CppObject *)this->thirdPartyTaskCompare,&pIStackX_10,
                     _Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_TryGetValue__
                    );
  if (!bVar6) {
    return;
  }
  pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)this->objectTaskMap
  ;
  if ((pSVar4 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
     (pIVar8 = System_Collections_Generic_Dictionary<object__long>__get_Item
                         (pSVar4,pIStackX_10,
                          _Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_get_Item__
                         ), pIVar8 == (Il2CppObject *)0x0)) goto LAB_180882834;
  iVar1 = *(int *)&pIVar8[1].monitor;
  if (BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->invokeParameters ==
      (System_Object_array *)0x0) {
    pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
    BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->invokeParameters = pSVar9;
    func_0x00018044ee10(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                         invokeParameters,pSVar9);
  }
  pSVar2 = (behaviorTree->fields).taskList;
  if (pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) goto LAB_180882834;
  pSVar9 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->invokeParameters;
  pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pSVar2,taskIndex,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pSVar9 == (System_Object_array *)0x0) goto LAB_180882834;
  if ((pIVar8 != (Il2CppObject *)0x0) &&
     (lVar10 = func_0x00018044ee30(pIVar8,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0))
  {
    uVar14 = func_0x00018044f6f0();
    FUN_18044fd80(uVar14,0);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if ((int)pSVar9->max_length == 0) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar9->m_Items[0] = pIVar8;
  func_0x00018044ee10(pSVar9->m_Items);
  if (iVar1 == 0) {
    bVar6 = System_Object__Equals
                      ((Unity_VisualScripting_Namespace_o *)
                       BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                       playMakerStopMethod,(Unity_VisualScripting_Namespace_o *)0x0);
    if (bVar6) {
      pSVar11 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                          (_Str_BehaviorDesigner_Runtime_BehaviorManager_PlayMaker,(MethodInfo *)0x0
                          );
      if (pSVar11 == (System_Type_o *)0x0) goto LAB_180882834;
      pSVar12 = System_Type__GetMethod(pSVar11,_Str_StopPlayMaker);
      BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->playMakerStopMethod =
           pSVar12;
      func_0x00018044ee10(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                           playMakerStopMethod);
    }
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar13 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields;
    pSVar12 = pBVar13->playMakerStopMethod;
LAB_1808826df:
    if (pSVar12 == (System_Reflection_MethodInfo_o *)0x0) goto LAB_180882834;
    System_Reflection_MethodBase__Invoke
              ((System_Reflection_MethodBase_o *)pSVar12,(Il2CppObject *)0x0,
               pBVar13->invokeParameters);
  }
  else {
    if (iVar1 == 1) {
      bVar6 = System_Object__Equals
                        ((Unity_VisualScripting_Namespace_o *)
                         BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                         uScriptStopMethod,(Unity_VisualScripting_Namespace_o *)0x0);
      if (bVar6) {
        pSVar11 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                            (_Str_BehaviorDesigner_Runtime_BehaviorManager_uScript,(MethodInfo *)0x0
                            );
        if (pSVar11 == (System_Type_o *)0x0) goto LAB_180882834;
        pSVar12 = System_Type__GetMethod(pSVar11,_Str_StopuScript);
        BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->uScriptStopMethod =
             pSVar12;
        func_0x00018044ee10(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                             uScriptStopMethod);
      }
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar13 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields;
      pSVar12 = pBVar13->uScriptStopMethod;
      goto LAB_1808826df;
    }
    if (iVar1 == 2) {
      bVar6 = System_Object__Equals
                        ((Unity_VisualScripting_Namespace_o *)
                         BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                         dialogueSystemStopMethod,(Unity_VisualScripting_Namespace_o *)0x0);
      if (bVar6) {
        pSVar11 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                            (_Str_BehaviorDesigner_Runtime_BehaviorManager_DialogueSystem);
        if (pSVar11 == (System_Type_o *)0x0) goto LAB_180882834;
        pSVar12 = System_Type__GetMethod(pSVar11,_Str_StopDialogueSystem);
        BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->dialogueSystemStopMethod =
             pSVar12;
        func_0x00018044ee10(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                             dialogueSystemStopMethod);
      }
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar13 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields;
      pSVar12 = pBVar13->dialogueSystemStopMethod;
      goto LAB_1808826df;
    }
    if (iVar1 == 3) {
      bVar6 = System_Object__Equals
                        ((Unity_VisualScripting_Namespace_o *)
                         BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                         uSequencerStopMethod,(Unity_VisualScripting_Namespace_o *)0x0);
      if (bVar6) {
        pSVar11 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                            (_Str_BehaviorDesigner_Runtime_BehaviorManager_uSequencer);
        if (pSVar11 == (System_Type_o *)0x0) goto LAB_180882834;
        pSVar12 = System_Type__GetMethod(pSVar11,_Str_StopuSequencer);
        BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->uSequencerStopMethod =
             pSVar12;
        func_0x00018044ee10(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                             uSequencerStopMethod);
      }
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar13 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields;
      pSVar12 = pBVar13->uSequencerStopMethod;
      goto LAB_1808826df;
    }
  }
  pSVar2 = (behaviorTree->fields).taskList;
  if (pSVar2 != (System_Collections_Generic_List_Task__o *)0x0) {
    pBVar7 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar2,taskIndex,
                        _Method_System_Collections_Generic_List<Task>_get_Item__);
    if (DAT_184bdf767 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_Remove__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_Remove__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_TryGetValue__
                   );
      il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<object>__);
      il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
      DAT_184bdf767 = '\x01';
    }
    pBVar3 = this->thirdPartyTaskCompare;
    pIStackX_8 = (Il2CppObject *)0x0;
    if (pBVar3 != (BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *)0x0) {
      (pBVar3->fields).task = pBVar7;
      func_0x00018044ee10(&pBVar3->fields,pBVar7);
      pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)
               this->taskObjectMap;
      if (pSVar4 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                          (pSVar4,(Il2CppObject *)this->thirdPartyTaskCompare,&pIStackX_8
                           ,
                           _Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_TryGetValue__
                          );
        pIVar8 = pIStackX_8;
        if (!bVar6) {
          return;
        }
        BehaviorDesigner_Runtime_ObjectPool__Return<object>
                  (pIVar8,_Method_BehaviorDesigner_Runtime_ObjectPool_Return<object>__);
        __this_00 = this->taskObjectMap;
        if (__this_00 !=
            (System_Collections_Generic_Dictionary_BehaviorManager_ThirdPartyTask__object__o *)0x0)
        {
          System_Collections_Generic_Dictionary<object__object>__Remove
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                     (Il2CppObject *)this->thirdPartyTaskCompare,
                     _Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_Remove__
                    );
          __this_01 = this->objectTaskMap;
          if (__this_01 !=
              (System_Collections_Generic_Dictionary_object__BehaviorManager_ThirdPartyTask__o *)0x0
             ) {
            System_Collections_Generic_Dictionary<object__object>__Remove
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,pIStackX_8
                       ,
                       _Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_Remove__
                      );
            return;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
LAB_180882834:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x880990


void BehaviorDesigner_Runtime_BehaviorManager__RemoveActiveThirdPartyTask
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *pBVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_Dictionary_BehaviorManager_ThirdPartyTask__object__o *__this_01;
  System_Collections_Generic_Dictionary_object__BehaviorManager_ThirdPartyTask__o *__this_02;
  code *pcVar2;
  Il2CppObject *obj;
  bool bVar3;
  Il2CppObject *pIStackX_8;
  
  if (DAT_184bdf767 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<object>__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    DAT_184bdf767 = '\x01';
  }
  pBVar1 = this->thirdPartyTaskCompare;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *)0x0) {
    (pBVar1->fields).task = task;
    func_0x00018044ee10(&pBVar1->fields,task);
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                this->taskObjectMap;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (__this_00,(Il2CppObject *)this->thirdPartyTaskCompare,
                         &pIStackX_8,
                         _Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_TryGetValue__
                        );
      obj = pIStackX_8;
      if (!bVar3) {
        return;
      }
      BehaviorDesigner_Runtime_ObjectPool__Return<object>
                (obj,_Method_BehaviorDesigner_Runtime_ObjectPool_Return<object>__);
      __this_01 = this->taskObjectMap;
      if (__this_01 !=
          (System_Collections_Generic_Dictionary_BehaviorManager_ThirdPartyTask__object__o *)0x0) {
        System_Collections_Generic_Dictionary<object__object>__Remove
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                   (Il2CppObject *)this->thirdPartyTaskCompare,
                   _Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_Remove__
                  );
        __this_02 = this->objectTaskMap;
        if (__this_02 !=
            (System_Collections_Generic_Dictionary_object__BehaviorManager_ThirdPartyTask__o *)0x0)
        {
          System_Collections_Generic_Dictionary<object__object>__Remove
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,pIStackX_8,
                     _Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_Remove__
                    );
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x880c80


void BehaviorDesigner_Runtime_BehaviorManager__RemoveStack
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               int32_t stackIndex,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Stack_int___o *__this_00;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  System_Collections_Generic_List_TaskStatus__o *pSVar2;
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array *sourceArray;
  code *pcVar3;
  int iVar4;
  System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *__this_03;
  
  if ((behaviorTree != (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) &&
     (__this_00 = (behaviorTree->fields).activeStack,
     __this_00 != (System_Collections_Generic_List_Stack_int___o *)0x0)) {
    __this_03 = (System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)__this_00,stackIndex,
                           _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    if (__this_03 != (System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *)0x0) {
      System_Collections_Generic_Stack<NativeArray<byte>>__Clear
                (__this_03,_Method_System_Collections_Generic_Stack<int>_Clear__);
      BehaviorDesigner_Runtime_ObjectPool__Return<object>
                ((Il2CppObject *)__this_03,
                 _Method_BehaviorDesigner_Runtime_ObjectPool_Return<Stack<int>>__);
      __this_01 = (System_Collections_Generic_List_UsageHint__o *)(behaviorTree->fields).activeStack
      ;
      if (__this_01 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (__this_01,stackIndex,
                   _Method_System_Collections_Generic_List<Stack<int>>_RemoveAt__);
        __this_02 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)(behaviorTree->fields).interruptionIndex;
        if (__this_02 !=
            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
        {
          System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                    (__this_02,stackIndex,_Method_System_Collections_Generic_List<int>_RemoveAt__);
          pSVar2 = (behaviorTree->fields).nonInstantTaskStatus;
          if (pSVar2 != (System_Collections_Generic_List_TaskStatus__o *)0x0) {
            if ((uint)(pSVar2->fields)._size <= (uint)stackIndex) {
              System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
            }
            iVar4 = (pSVar2->fields)._size + -1;
            (pSVar2->fields)._size = iVar4;
            if (stackIndex < iVar4) {
              sourceArray = (pSVar2->fields)._items;
              System_Array__Copy((System_Array_o *)sourceArray,stackIndex + 1,
                                 (System_Array_o *)sourceArray,stackIndex,iVar4 - stackIndex);
            }
            piVar1 = &(pSVar2->fields)._version;
            *piVar1 = *piVar1 + 1;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x87a350


int32_t BehaviorDesigner_Runtime_BehaviorManager__FindLCA
                  (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
                  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
                  int32_t taskIndex1,int32_t taskIndex2,MethodInfo *method)

{
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Collections_Generic_HashSet_int__o *__this_00;
  
  __this_00 = (System_Collections_Generic_HashSet_int__o *)
              BehaviorDesigner_Runtime_ObjectPool__Get<object>
                        (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<HashSet<int>>__);
  if (__this_00 != (System_Collections_Generic_HashSet_int__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)__this_00,
               _Method_System_Collections_Generic_HashSet<int>_Clear__);
    if (taskIndex1 != -1) {
      do {
        System_Collections_Generic_HashSet<int>__System_Collections_Generic_ICollection<T>_Add
                  (__this_00,taskIndex1,_Method_System_Collections_Generic_HashSet<int>_Add__);
        if ((behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
           (pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     (behaviorTree->fields).parentIndex,
           pSVar1 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
        goto LAB_18087a4b4;
        taskIndex1 = (int32_t)System_Collections_Generic_List<Color32>__get_Item
                                        (pSVar1,taskIndex1,
                                         _Method_System_Collections_Generic_List<int>_get_Item__);
      } while ((System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)taskIndex1 !=
               (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff);
    }
    while( true ) {
      bVar3 = System_Collections_Generic_HashSet<int>__Contains
                        ((System_Collections_Generic_HashSet_T__o *)__this_00,taskIndex2,
                         _Method_System_Collections_Generic_HashSet<int>_Contains__);
      if (bVar3) {
        BehaviorDesigner_Runtime_ObjectPool__Return<object>
                  ((Il2CppObject *)__this_00,
                   _Method_BehaviorDesigner_Runtime_ObjectPool_Return<HashSet<int>>__);
        iVar4._0_2_ = (uint16_t)taskIndex2;
        iVar4._2_2_ = SUB42(taskIndex2,2);
        return iVar4;
      }
      if ((behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
         (pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   (behaviorTree->fields).parentIndex,
         pSVar1 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) break;
      taskIndex2 = (int32_t)System_Collections_Generic_List<Color32>__get_Item
                                      (pSVar1,taskIndex2,
                                       _Method_System_Collections_Generic_List<int>_get_Item__);
    }
  }
LAB_18087a4b4:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x87b170


bool BehaviorDesigner_Runtime_BehaviorManager__IsChild
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *behaviorTree,
               int32_t taskIndex1,int32_t taskIndex2,MethodInfo *method)

{
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  
  if (taskIndex1 != -1) {
    do {
      if (taskIndex1 == taskIndex2) {
        return true;
      }
      if ((behaviorTree == (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)0x0) ||
         (__this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (behaviorTree->fields).parentIndex,
         __this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
        /*NullRef*/ THROW();
        return (bool)uVar2;
      }
      taskIndex1 = (int32_t)System_Collections_Generic_List<Color32>__get_Item
                                      (__this_00,taskIndex1,
                                       _Method_System_Collections_Generic_List<int>_get_Item__);
    } while ((System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)taskIndex1 !=
             (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0xffffffff);
  }
  return false;
}


// RVA 0x87a740


System_Collections_Generic_List_Task__o *
BehaviorDesigner_Runtime_BehaviorManager__GetActiveTasks
          (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
          BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *__this_01;
  Il2CppClass *__this_02;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_UIElements_TextureId_o index;
  System_Collections_Generic_List_Task__o *pSVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_03;
  Il2CppObject *pIVar7;
  int index_00;
  
  if (cRam0000000184bdf76b == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Task>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    cRam0000000184bdf76b = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return (System_Collections_Generic_List_Task__o *)0x0;
        }
        pSVar5 = (System_Collections_Generic_List_Task__o *)
                 func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  ((System_Collections_Generic_LowLevelList_T__o *)pSVar5,
                   _Method_System_Collections_Generic_List<Task>__ctor__);
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar6 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar6 != (Il2CppObject *)0x0)) {
          index_00 = 0;
          while (__this_01 = pIVar6[3].klass, __this_01 != (Il2CppClass *)0x0) {
            if (*(int *)&(__this_01->_1).namespaze <= index_00) {
              return pSVar5;
            }
            __this_02 = pIVar6[1].klass;
            __this_03 = (System_Collections_Generic_Stack_TextureId__o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)__this_01,index_00,
                                   _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if ((__this_03 == (System_Collections_Generic_Stack_TextureId__o *)0x0) ||
               (index = System_Collections_Generic_Stack<int>__Peek
                                  (__this_03,_Method_System_Collections_Generic_Stack<int>_Peek__),
               __this_02 == (Il2CppClass *)0x0)) break;
            pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_02,
                                (int32_t)index.fields.m_Index,
                                _Method_System_Collections_Generic_List<Task>_get_Item__);
            if (pIVar7 != (Il2CppObject *)0x0) {
              bVar1 = (BehaviorDesigner_Runtime_Tasks_Action_TypeInfo->_2).naturalAligment;
              if ((bVar1 <= (pIVar7->klass->_2).naturalAligment) &&
                 ((pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                  (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Action_TypeInfo)) {
                if (pSVar5 == (System_Collections_Generic_List_Task__o *)0x0) break;
                FUN_1800036f0(pSVar5,pIVar7,_Method_System_Collections_Generic_List<Task>_Add__);
              }
            }
            index_00 = index_00 + 1;
          }
        }
      }
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pSVar5 = (System_Collections_Generic_List_Task__o *)(*pcVar2)();
      return pSVar5;
    }
  }
  return (System_Collections_Generic_List_Task__o *)0x0;
}


// RVA 0x877760


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnCollisionEnter
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               UnityEngine_Collision_o *collision,BehaviorDesigner_Runtime_Behavior_o *behavior,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf76c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf76c = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x0001808779d0;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877a9c;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877a9c;
                (*pIVar6->klass->vtable[0x13].methodPtr)
                          (pIVar6,collision,pIVar6->klass->vtable[0x13].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_180877a9c;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_180877a9c:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x0001808779d0:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_180877a9c;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_180877a9c;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_180877a9c;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877a9c;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877a9c;
      (*pIVar6->klass->vtable[0x13].methodPtr)(pIVar6,collision,pIVar6->klass->vtable[0x13].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x0001808779d0;
}


// RVA 0x877e00


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnCollisionExit
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               UnityEngine_Collision_o *collision,BehaviorDesigner_Runtime_Behavior_o *behavior,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf76d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf76d = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x000180878070;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087813c;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087813c;
                (*pIVar6->klass->vtable[0x14].methodPtr)
                          (pIVar6,collision,pIVar6->klass->vtable[0x14].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_18087813c;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_18087813c:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x000180878070:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_18087813c;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_18087813c;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_18087813c;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087813c;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087813c;
      (*pIVar6->klass->vtable[0x14].methodPtr)(pIVar6,collision,pIVar6->klass->vtable[0x14].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x000180878070;
}


// RVA 0x8787f0


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnTriggerEnter
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,UnityEngine_Collider_o *other,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf76e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf76e = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x000180878a60;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180878b2c;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180878b2c;
                (*pIVar6->klass->vtable[0x15].methodPtr)
                          (pIVar6,other,pIVar6->klass->vtable[0x15].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_180878b2c;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_180878b2c:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x000180878a60:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_180878b2c;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_180878b2c;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_180878b2c;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_180878b2c;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_180878b2c;
      (*pIVar6->klass->vtable[0x15].methodPtr)(pIVar6,other,pIVar6->klass->vtable[0x15].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x000180878a60;
}


// RVA 0x878e90


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnTriggerExit
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,UnityEngine_Collider_o *other,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf76f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf76f = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x000180879100;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_1808791cc;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_1808791cc;
                (*pIVar6->klass->vtable[0x16].methodPtr)
                          (pIVar6,other,pIVar6->klass->vtable[0x16].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_1808791cc;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_1808791cc:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x000180879100:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_1808791cc;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_1808791cc;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_1808791cc;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_1808791cc;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_1808791cc;
      (*pIVar6->klass->vtable[0x16].methodPtr)(pIVar6,other,pIVar6->klass->vtable[0x16].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x000180879100;
}


// RVA 0x877410


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnCollisionEnter2D
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               UnityEngine_Collision2D_o *collision,BehaviorDesigner_Runtime_Behavior_o *behavior,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf770 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf770 = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x000180877680;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087774c;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087774c;
                (*pIVar6->klass->vtable[0x17].methodPtr)
                          (pIVar6,collision,pIVar6->klass->vtable[0x17].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_18087774c;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_18087774c:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x000180877680:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_18087774c;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_18087774c;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_18087774c;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087774c;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087774c;
      (*pIVar6->klass->vtable[0x17].methodPtr)(pIVar6,collision,pIVar6->klass->vtable[0x17].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x000180877680;
}


// RVA 0x877ab0


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnCollisionExit2D
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               UnityEngine_Collision2D_o *collision,BehaviorDesigner_Runtime_Behavior_o *behavior,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf771 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf771 = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x000180877d20;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877dec;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877dec;
                (*pIVar6->klass->vtable[0x18].methodPtr)
                          (pIVar6,collision,pIVar6->klass->vtable[0x18].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_180877dec;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_180877dec:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x000180877d20:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_180877dec;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_180877dec;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_180877dec;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877dec;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877dec;
      (*pIVar6->klass->vtable[0x18].methodPtr)(pIVar6,collision,pIVar6->klass->vtable[0x18].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x000180877d20;
}


// RVA 0x8784a0


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnTriggerEnter2D
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,UnityEngine_Collider2D_o *other,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf772 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf772 = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x000180878710;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_1808787dc;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_1808787dc;
                (*pIVar6->klass->vtable[0x19].methodPtr)
                          (pIVar6,other,pIVar6->klass->vtable[0x19].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_1808787dc;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_1808787dc:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x000180878710:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_1808787dc;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_1808787dc;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_1808787dc;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_1808787dc;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_1808787dc;
      (*pIVar6->klass->vtable[0x19].methodPtr)(pIVar6,other,pIVar6->klass->vtable[0x19].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x000180878710;
}


// RVA 0x878b40


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnTriggerExit2D
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,UnityEngine_Collider2D_o *other,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf773 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf773 = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x000180878db0;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180878e7c;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180878e7c;
                (*pIVar6->klass->vtable[0x1a].methodPtr)
                          (pIVar6,other,pIVar6->klass->vtable[0x1a].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_180878e7c;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_180878e7c:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x000180878db0:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_180878e7c;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_180878e7c;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_180878e7c;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_180878e7c;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_180878e7c;
      (*pIVar6->klass->vtable[0x1a].methodPtr)(pIVar6,other,pIVar6->klass->vtable[0x1a].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x000180878db0;
}


// RVA 0x878150


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnControllerColliderHit
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               UnityEngine_ControllerColliderHit_o *hit,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf774 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf774 = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x0001808783c0;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087848c;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087848c;
                (*pIVar6->klass->vtable[0x1b].methodPtr)
                          (pIVar6,hit,pIVar6->klass->vtable[0x1b].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_18087848c;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_18087848c:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x0001808783c0:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_18087848c;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_18087848c;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_18087848c;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087848c;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_18087848c;
      (*pIVar6->klass->vtable[0x1b].methodPtr)(pIVar6,hit,pIVar6->klass->vtable[0x1b].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x0001808783c0;
}


// RVA 0x8770d0


void BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnAnimatorIK
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar7;
  
  if (cRam0000000184bdf775 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    cRam0000000184bdf775 = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar4)) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          iVar7 = 0;
          while (pIVar1 = pIVar5[3].klass, pIVar1 != (Il2CppClass *)0x0) {
            if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
              iVar7 = 0;
              goto code_r0x000180877340;
            }
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                                _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if (pIVar6 == (Il2CppObject *)0x0) break;
            if (*(int *)&pIVar6[1].monitor != 0) {
              if ((pIVar5[3].klass == (Il2CppClass *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)
                                         pIVar5[3].klass,iVar7,
                                         _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                        ),
                 __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
              for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           System_Collections_Generic_Stack<int>__Peek
                                     (__this_01,_Method_System_Collections_Generic_Stack<int>_Peek__
                                     );
                  index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                           0xffffffff;
                  index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                          System_Collections_Generic_List<Color32>__get_Item
                                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                      *)pIVar5[1].monitor,(int32_t)index,
                                     _Method_System_Collections_Generic_List<int>_get_Item__)) {
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877404;
                if (*(char *)&pIVar6[4].monitor != '\0') break;
                if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
                   (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar5[1].klass
                                        ,(int32_t)index,
                                        _Method_System_Collections_Generic_List<Task>_get_Item__),
                   pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877404;
                (*pIVar6->klass->vtable[0x1c].methodPtr)(pIVar6,pIVar6->klass->vtable[0x1c].method);
                if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    pIVar5[1].monitor ==
                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                goto DAT_180877404;
              }
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
DAT_180877404:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
code_r0x000180877340:
  pIVar1 = pIVar5[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_180877404;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar7) {
    return;
  }
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar7,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar5[1].klass == (Il2CppClass *)0x0))
  goto DAT_180877404;
  iVar4 = *(int32_t *)&pIVar6[1].klass;
  pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar6 == (Il2CppObject *)0x0) goto DAT_180877404;
  if (*(char *)&pIVar6[4].monitor == '\0') {
    if ((pIVar5[5].klass == (Il2CppClass *)0x0) ||
       (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar5[5].klass,iVar7,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877404;
    if (*(int *)&pIVar6[1].monitor != -1) {
      if ((pIVar5[1].klass == (Il2CppClass *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar5[1].klass,iVar4,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) goto DAT_180877404;
      (*pIVar6->klass->vtable[0x1c].methodPtr)(pIVar6,pIVar6->klass->vtable[0x1c].method);
    }
  }
  iVar7 = iVar7 + 1;
  goto code_r0x000180877340;
}


// RVA 0x87c6d0


bool BehaviorDesigner_Runtime_BehaviorManager__MapObjectToTask
               (BehaviorDesigner_Runtime_BehaviorManager_o *__this,Il2CppObject *objectKey,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,int32_t objectType,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__BehaviorManager_ThirdPartyTask__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  System_String_o *message;
  
  if (cRam0000000184bdf776 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_ContainsKey__
                 );
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_ThirdPartyTask>__)
    ;
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    il2cpp_init_metadata(&Str_Only_one_behavior_can_be_mapped_to_the_same_instance_of_the_);
    il2cpp_init_metadata(&Str_uSequencer_sequence);
    il2cpp_init_metadata(&Str_uScript_Graph);
    il2cpp_init_metadata(&Str_Dialogue_System);
    il2cpp_init_metadata(&Str_PlayMaker_FSM);
    cRam0000000184bdf776 = '\x01';
  }
  __this_00 = this->objectTaskMap;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_object__BehaviorManager_ThirdPartyTask__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,objectKey,
                       _Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_ContainsKey__
                      );
    if (bVar3) {
      pIVar5 = _Str_PlayMaker_FSM;
      if ((((objectType != 0) && (pIVar5 = _Str_uScript_Graph, objectType != 1)) &&
          (pIVar5 = _Str_Dialogue_System, objectType != 2)) &&
         (pIVar5 = _Str_uSequencer_sequence, objectType != 3)) {
        pIVar5 = (Il2CppObject *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
      }
      message = System_String__Format
                          (_Str_Only_one_behavior_can_be_mapped_to_the_same_instance_of_the_,pIVar5);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return false;
    }
    pIVar5 = BehaviorDesigner_Runtime_ObjectPool__Get<object>
                       (
                       _Method_BehaviorDesigner_Runtime_ObjectPool_Get<BehaviorManager_ThirdPartyTask>__
                       );
    if (pIVar5 != (Il2CppObject *)0x0) {
      pIVar5[1].klass = (Il2CppClass *)task;
      func_0x00018044ee10(pIVar5 + 1,task);
      *(int32_t *)&pIVar5[1].monitor = objectType;
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
               this->objectTaskMap;
      if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        System_Collections_Generic_Dictionary<object__object>__Add
                  (pSVar1,objectKey,pIVar5,
                   _Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_Add__
                  );
        pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                 this->taskObjectMap;
        if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object__object>__Add
                    (pSVar1,pIVar5,objectKey,
                     _Method_System_Collections_Generic_Dictionary<BehaviorManager_ThirdPartyTask__object>_Add__
                    );
          return true;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x882860


BehaviorDesigner_Runtime_Tasks_Task_o *
BehaviorDesigner_Runtime_BehaviorManager__TaskForObject
          (BehaviorDesigner_Runtime_BehaviorManager_o *__this,Il2CppObject *objectKey,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar3;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bdf777 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_TryGetValue__
                 );
    cRam0000000184bdf777 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->objectTaskMap;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,objectKey,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<object__BehaviorManager_ThirdPartyTask>_TryGetValue__
                      );
    if (!bVar2) {
      return (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      return (BehaviorDesigner_Runtime_Tasks_Task_o *)pIStackX_8[1].klass;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pBVar3 = (BehaviorDesigner_Runtime_Tasks_Task_o *)(*pcVar1)();
  return pBVar3;
}


// RVA 0x8811d0


System_Decimal_o *
BehaviorDesigner_Runtime_BehaviorManager__RoundedTime
          (System_Decimal_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_BehaviorManager_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  System_Decimal_o *pSVar6;
  float value;
  undefined1 auStack_38 [48];
  
  value = UnityEngine_Time__get_time();
  pSVar6 = System_Decimal__op_Explicit((System_Decimal_o *)auStack_38,value);
  uVar1._0_4_ = (pSVar6->fields).flags;
  uVar1._4_4_ = (pSVar6->fields).hi;
  uVar2._0_4_ = (pSVar6->fields).lo;
  uVar2._4_4_ = (pSVar6->fields).mid;
  auStack_38._0_8_ = uVar1;
  auStack_38._8_8_ = uVar2;
  pSVar6 = System_Decimal__Round
                     ((System_Decimal_o *)(auStack_38 + 0x10),(System_Decimal_o *)auStack_38,5,1);
  iVar3 = (pSVar6->fields).hi;
  iVar4 = (pSVar6->fields).lo;
  iVar5 = (pSVar6->fields).mid;
  (__return_storage_ptr__->fields).flags = (pSVar6->fields).flags;
  (__return_storage_ptr__->fields).hi = iVar3;
  (__return_storage_ptr__->fields).lo = iVar4;
  (__return_storage_ptr__->fields).mid = iVar5;
  return __return_storage_ptr__;
}


// RVA 0x87a980


System_Collections_Generic_List_Task__o *
BehaviorDesigner_Runtime_BehaviorManager__GetTaskList
          (BehaviorDesigner_Runtime_BehaviorManager_o *__this,
          BehaviorDesigner_Runtime_Behavior_o *behavior,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_Task__o *pSVar5;
  
  if (cRam0000000184bdf779 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    cRam0000000184bdf779 = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if ((this->behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar3 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar3)) {
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)behavior,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      if (behavior != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if ((behavior->fields).executionStatus != 3) {
          return (System_Collections_Generic_List_Task__o *)0x0;
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar4 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)behavior,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar4 != (Il2CppObject *)0x0)) {
          return (System_Collections_Generic_List_Task__o *)pIVar4[1].klass;
        }
      }
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar5 = (System_Collections_Generic_List_Task__o *)(*pcVar1)();
      return pSVar5;
    }
  }
  return (System_Collections_Generic_List_Task__o *)0x0;
}


// RVA 0x879db0


void BehaviorDesigner_Runtime_BehaviorManager__DomainReset(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_BehaviorManager_StaticFields *pBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance =
       (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0;
  pBVar3 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


