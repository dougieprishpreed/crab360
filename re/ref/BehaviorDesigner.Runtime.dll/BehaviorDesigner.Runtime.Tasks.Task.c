// RVA 0x8a1240


void BehaviorDesigner_Runtime_Tasks_Task__StartCoroutine
               (BehaviorDesigner_Runtime_Tasks_Task_o *__this,System_String_o *methodName,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  BehaviorDesigner_Runtime_Behavior_o *parent;
  code *pcVar2;
  System_Collections_IEnumerator_c *pSVar3;
  bool bVar4;
  System_Type_o *__this_00;
  Unity_VisualScripting_Namespace_o *a;
  System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *pSVar5;
  System_Object_array *parameters;
  Il2CppObject *pIVar6;
  BehaviorDesigner_Runtime_TaskCoroutine_o *__this_01;
  System_Collections_IEnumerator_o *coroutine;
  System_Collections_Generic_LowLevelList_T__o *__this_02;
  System_String_o *message;
  
  parent = this->owner;
  if (parent == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf727 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_set_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<TaskCoroutine>_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskCoroutine_TypeInfo);
    il2cpp_init_metadata(&Str___method_not_found);
    il2cpp_init_metadata(&Str_Unable_to_start_coroutine_);
    cRam0000000184bdf727 = '\x01';
  }
  if ((__this != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) &&
     (__this_00 = System_Object__GetType((Il2CppObject *)__this),
     __this_00 != (System_Type_o *)0x0)) {
    a = (Unity_VisualScripting_Namespace_o *)
        System_Type__GetMethod(__this_00,methodName,0x34);
    bVar4 = System_Object__Equals(a,(Unity_VisualScripting_Namespace_o *)0x0);
    if (bVar4) {
      message = System_String__Concat
                          (_Str_Unable_to_start_coroutine_,methodName,_Str___method_not_found);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return;
    }
    if ((parent->fields).activeTaskCoroutines ==
        (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
      pSVar5 = (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)
               func_0x00018044fd60(
                                  System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_TypeInfo
                                  );
      System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                 _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>__ctor__)
      ;
      (parent->fields).activeTaskCoroutines = pSVar5;
      func_0x00018044ee10(&(parent->fields).activeTaskCoroutines,pSVar5);
    }
    parameters = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
    if (a != (Unity_VisualScripting_Namespace_o *)0x0) {
      pIVar6 = System_Reflection_MethodBase__Invoke
                         ((System_Reflection_MethodBase_o *)a,(Il2CppObject *)__this,parameters);
      __this_01 = (BehaviorDesigner_Runtime_TaskCoroutine_o *)
                  func_0x00018044fd60(BehaviorDesigner_Runtime_TaskCoroutine_TypeInfo);
      pSVar3 = System_Collections_IEnumerator_TypeInfo;
      if (pIVar6 == (Il2CppObject *)0x0) {
        coroutine = (System_Collections_IEnumerator_o *)0x0;
      }
      else {
        coroutine = (System_Collections_IEnumerator_o *)
                    func_0x00018044ee30(pIVar6,System_Collections_IEnumerator_TypeInfo);
        if (coroutine == (System_Collections_IEnumerator_o *)0x0) {
          FUN_18044ee50(pIVar6,pSVar3);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      BehaviorDesigner_Runtime_TaskCoroutine___ctor
                (__this_01,parent,coroutine,methodName);
      pSVar5 = (parent->fields).activeTaskCoroutines;
      if (pSVar5 != (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
        bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                           (Il2CppObject *)methodName,
                           _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                          );
        if (bVar4) {
          pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                   (parent->fields).activeTaskCoroutines;
          if ((pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
             (pIVar6 = System_Collections_Generic_Dictionary<object__long>__get_Item
                                 (pSVar1,(Il2CppObject *)methodName,
                                  _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                                 ), pIVar6 == (Il2CppObject *)0x0)) goto code_r0x000180888dc0;
          FUN_1800036f0(pIVar6,__this_01,
                        _Method_System_Collections_Generic_List<TaskCoroutine>_Add__);
          pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                   (parent->fields).activeTaskCoroutines;
          if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto code_r0x000180888dc0;
          System_Collections_Generic_Dictionary<object__object>__set_Item
                    (pSVar1,(Il2CppObject *)methodName,pIVar6,
                     _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_set_Item__
                    );
        }
        else {
          __this_02 = (System_Collections_Generic_LowLevelList_T__o *)
                      func_0x00018044fd60(System_Collections_Generic_List<TaskCoroutine>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_02,_Method_System_Collections_Generic_List<TaskCoroutine>__ctor__);
          if (__this_02 == (System_Collections_Generic_LowLevelList_T__o *)0x0)
          goto code_r0x000180888dc0;
          FUN_1800036f0(__this_02,__this_01,
                        _Method_System_Collections_Generic_List<TaskCoroutine>_Add__);
          pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                   (parent->fields).activeTaskCoroutines;
          if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto code_r0x000180888dc0;
          System_Collections_Generic_Dictionary<object__object>__Add
                    (pSVar1,(Il2CppObject *)methodName,(Il2CppObject *)__this_02,
                     _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_Add__
                    );
        }
        if (__this_01 != (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) {
          return;
        }
      }
    }
  }
code_r0x000180888dc0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a1220


UnityEngine_Coroutine_o *
BehaviorDesigner_Runtime_Tasks_Task__StartCoroutine
          (BehaviorDesigner_Runtime_Tasks_Task_o *__this,System_Collections_IEnumerator_o *routine,
          MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *obj;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_Coroutine_o *pUVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  obj = this->owner;
  if (obj == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
    return pUVar4;
  }
  if (routine == (System_Collections_IEnumerator_o *)0x0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
    return pUVar4;
  }
  if (obj == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
    return pUVar4;
  }
  lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)obj,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar3 = (*_DAT_184bf3238)(lVar1);
  if (cVar3 != '\0') {
    if (DAT_184bf31d7 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      DAT_184bf31d7 = '\x01';
    }
    lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3248 == (code *)0x0) {
      _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
    }
                                            pUVar4 = (UnityEngine_Coroutine_o *)(*_DAT_184bf3248)(lVar1,routine);
    return pUVar4;
  }
  uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
  pSVar6 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_01,uVar5);
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x8a1270


UnityEngine_Coroutine_o *
BehaviorDesigner_Runtime_Tasks_Task__StartCoroutine
          (BehaviorDesigner_Runtime_Tasks_Task_o *__this,System_String_o *methodName,
          Il2CppObject *value,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar1;
  UnityEngine_Coroutine_o *pUVar2;
  
  __this_00 = this->owner;
  if (__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    pUVar2 = BehaviorDesigner_Runtime_Behavior__StartTaskCoroutine
                       (__this_00,__this,methodName,value);
    return pUVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Coroutine_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x8a12f0


void BehaviorDesigner_Runtime_Tasks_Task__StopCoroutine
               (BehaviorDesigner_Runtime_Tasks_Task_o *__this,System_String_o *methodName,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  BehaviorDesigner_Runtime_Behavior_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_object__o *__this_02;
  BehaviorDesigner_Runtime_TaskCoroutine_o *__this_03;
  int32_t index;
  
  pBVar1 = this->owner;
  if (pBVar1 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf729 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                  ,methodName,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__);
    cRam0000000184bdf729 = '\x01';
  }
  __this_00 = (pBVar1->fields).activeTaskCoroutines;
  if (__this_00 != (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)methodName,
                       _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                      );
    if (!bVar3) {
      return;
    }
    __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                (pBVar1->fields).activeTaskCoroutines;
    if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      __this_02 = (System_Collections_Generic_List_object__o *)
                  System_Collections_Generic_Dictionary<object__long>__get_Item
                            (__this_01,(Il2CppObject *)methodName,
                             _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                            );
      index = 0;
      if (__this_02 != (System_Collections_Generic_List_object__o *)0x0) {
        while( true ) {
          if ((__this_02->fields)._size <= index) {
            return;
          }
          __this_03 = (BehaviorDesigner_Runtime_TaskCoroutine_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_02,index,
                                 _Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__);
          if (__this_03 == (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) break;
          MoreMountains_TopDownEngine_TimedSpawner__TurnSpawnOn(__this_03);
          index = index + 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a12d0


void BehaviorDesigner_Runtime_Tasks_Task__StopCoroutine
               (BehaviorDesigner_Runtime_Tasks_Task_o *__this,
               System_Collections_IEnumerator_o *routine,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *obj;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar4;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar5;
  
  obj = this->owner;
  if (obj == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (routine == (System_Collections_IEnumerator_o *)0x0) {
    uVar4 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StopCoroutine__);
    FUN_18044fd80(__this_00,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (obj == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)obj,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar3 = (*_DAT_184bf3238)(lVar1);
  if (cVar3 != '\0') {
    if (cRam0000000184bf31d9 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      cRam0000000184bf31d9 = '\x01';
    }
    lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf3258 == (code *)0x0) {
      pcRam0000000184bf3258 = (code *)FUN_18044fe30(&UNK_183ad0530);
    }
                                            (*pcRam0000000184bf3258)(lVar1,routine);
    return;
  }
  uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
  pSVar5 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_01,pSVar5);
  uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StopCoroutine__);
  FUN_18044fd80(__this_01,uVar4);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x8a12b0


void BehaviorDesigner_Runtime_Tasks_Task__StopAllCoroutines
               (BehaviorDesigner_Runtime_Tasks_Task_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar1;
  System_Collections_Generic_List_object__o *__this_01;
  bool bVar2;
  BehaviorDesigner_Runtime_TaskCoroutine_o *__this_02;
  int index;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  System_Collections_Generic_List_object__o *pSStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  System_Collections_Generic_List_object__o *pSStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  __this_00 = this->owner;
  if (__this_00 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    auStack_38._8_8_ = &UNK_1808a12cd;
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf72a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<string__List<TaskCoroutine>>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__);
    cRam0000000184bdf72a = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pSStack_48 = (System_Collections_Generic_List_object__o *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  UnityEngine_MonoBehaviour__StopAllCoroutines
            ((UnityEngine_MonoBehaviour_o *)__this_00);
  if ((__this_00->fields).activeTaskCoroutines !=
      (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_GetEnumerator__;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)
               (__this_00->fields).activeTaskCoroutines,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_GetEnumerator__
              );
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pSStack_48 = pSStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_MoveNext__
                        );
      __this_01 = pSStack_48;
      if (!bVar2) break;
      index = 0;
      if (pSStack_48 == (System_Collections_Generic_List_object__o *)0x0) {
code_r0x000180888f77:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      for (; index < (__this_01->fields)._size; index = index + 1) {
        method_00 = _Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__;
        __this_02 = (BehaviorDesigner_Runtime_TaskCoroutine_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (__this_01,index,
                               (MethodInfo_DE4380 *)
                               _Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__);
        if (__this_02 == (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) {
          FUN_18044fdc0();
          goto code_r0x000180888f77;
        }
        MoreMountains_TopDownEngine_TimedSpawner__TurnSpawnOn(__this_02);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
               _Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_Dispose__
               ,method_00);
  }
  return;
}


// RVA 0x8a1170


UnityEngine_Component_o *
BehaviorDesigner_Runtime_Tasks_Task__GetComponent
          (BehaviorDesigner_Runtime_Tasks_Task_o *__this,System_Type_o *type,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  code *pcVar1;
  Il2CppObject *pIVar2;
  longlong lVar3;
  UnityEngine_Component_o *pUVar4;
  Unity_Collections_NativeText_ReadOnly_o *pUVar5;
  
  obj = this->gameObject;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pUVar4 = (UnityEngine_Component_o *)(*pcVar1)();
    return pUVar4;
  }
  if (DAT_184bf30b0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,type
                  ,0);
    il2cpp_init_metadata(&Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<Component>__);
    DAT_184bf30b0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar3 = (obj->fields).super.m_CachedPtr;
    if (lVar3 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf30e0 == (code *)0x0) {
      _DAT_184bf30e0 = (code *)FUN_18044fe30(&UNK_183acf4b0);
    }
    pUVar5 = (Unity_Collections_NativeText_ReadOnly_o *)(*_DAT_184bf30e0)(lVar3,type);
    lVar3 = _Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<Component>__;
    if (*(longlong *)
         (_Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<Component>__ + 0x38) == 0) {
      FUN_18044d6b0(_Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<Component>__);
    }
    if (pUVar5 != (Unity_Collections_NativeText_ReadOnly_o *)0x0) {
      if (DAT_184be1a34 == '\0') {
        il2cpp_init_metadata(&Method_Unity_Collections_LowLevel_Unsafe_UnsafeUtility_As<IntPtr__GCHandle>__
                     );
        DAT_184be1a34 = '\x01';
      }
      if (((ulonglong)pUVar5 & 1) == 0) {
        pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar5,(MethodInfo_5F6C50 *)0x0);
        pIVar2 = (Il2CppObject *)(pUVar5->fields).m_Data;
      }
      else {
        pIVar2 = System_Runtime_InteropServices_GCHandle__GetTarget
                           ((intptr_t)pUVar5);
      }
      lVar3 = **(longlong **)(lVar3 + 0x38);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if (pIVar2 != (Il2CppObject *)0x0) {
        pUVar4 = (UnityEngine_Component_o *)func_0x00018044ee30(pIVar2,lVar3);
        if (pUVar4 != (UnityEngine_Component_o *)0x0) {
          return pUVar4;
        }
        FUN_18044ee50(pIVar2,lVar3);
        pcVar1 = (code *)swi(3);
        pUVar4 = (UnityEngine_Component_o *)(*pcVar1)();
        return pUVar4;
      }
    }
    return (UnityEngine_Component_o *)0x0;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Component_o *)(*pcVar1)();
  return pUVar4;
}


// RVA 0x8a1310


void BehaviorDesigner_Runtime_Tasks_Task__TryGetComponent
               (BehaviorDesigner_Runtime_Tasks_Task_o *__this,System_Type_o *type,
               UnityEngine_Component_o **component,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  intptr_t gcHandlePtr;
  UnityEngine_Component_o *pUVar3;
  
  obj = this->gameObject;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3110 == (code *)0x0) {
      _DAT_184bf3110 = (code *)FUN_18044fe30(&UNK_183acf740);
    }
    gcHandlePtr = (*_DAT_184bf3110)(lVar1,type);
    pUVar3 = (UnityEngine_Component_o *)
             UnityEngine_Bindings_Unmarshal__UnmarshalUnityObject<object>
                       (gcHandlePtr,
                        _Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<Component>__);
    *component = pUVar3;
    func_0x00018044ee10(component,pUVar3);
    pUVar3 = *component;
    if (pUVar3 != (UnityEngine_Component_o *)0x0) {
      return;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a1190


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
          (BehaviorDesigner_Runtime_Tasks_Task_o *__this,UnityEngine_GameObject_o *go,
          MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)go,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    go = this->gameObject;
  }
  return go;
}


// RVA 0x8a1330


void Mono_CSharp_ParserSession__set_UseJayGlobalArrays
               (Unity_Services_Analytics_Internal_IdentityManager_o *__this,bool value,
               MethodInfo *method)

{
  this->_IsNewPlayer_k__BackingField = value;
  return;
}


