// RVA 0x760700


int32_t BehaviorDesigner_Runtime_Tasks_InvokeMethod__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_InvokeMethod_o *__this,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_SharedString_o *pBVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  Il2CppClass *pIVar3;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar4;
  BehaviorDesigner_Runtime_SharedVariable_c *pBVar5;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  System_String_o *pSVar9;
  System_Type_o *pSVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  System_Reflection_FieldInfo_o *pSVar12;
  Il2CppObject *pIVar13;
  System_Reflection_PropertyInfo_o *pSVar14;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar15;
  Unity_VisualScripting_Namespace_o *a;
  System_String_o *str3;
  int iVar16;
  int aiStackX_8 [2];
  
  pBVar2 = this->componentName;
  aiStackX_8[0] = 0;
  if (pBVar2 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto code_r0x000180760c3f;
  pSVar9 = (System_String_o *)
           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                      _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
  pSVar10 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly(pSVar9);
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar7 = System_TimeSpan__op_Equality
                    ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar10,
                     (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                     (MethodInfo_8E1420 *)0x0);
  if (!bVar7) {
    __this_00 = this->targetGameObject;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      pUVar11 = (UnityEngine_GameObject_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      pUVar11 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                          ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar11,(MethodInfo *)0x0
                          );
      if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            UnityEngine_GameObject__GetComponent(pUVar11,pSVar10);
        bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pBVar2 = this->componentName;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto code_r0x000180760c3f;
          pSVar9 = (System_String_o *)
                   BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
          pSVar9 = System_String__Concat
                             (_Str_Unable_to_invoke_method_with_component_,pSVar9)
          ;
        }
        else {
          __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                       *)func_0x00018044fd60(System_Collections_Generic_List<object>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
                     _Method_System_Collections_Generic_List<object>__ctor__);
          __this_02 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                       *)func_0x00018044fd60(System_Collections_Generic_List<Type>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
                     _Method_System_Collections_Generic_List<Type>__ctor__);
          iVar16 = 0;
          while( true ) {
            pSVar10 = System_Object__GetType((Il2CppObject *)__this);
            aiStackX_8[0] = iVar16 + 1;
            pSVar9 = System_Int32__ToString((int32_t)aiStackX_8);
            pSVar9 = System_String__Concat(_Str_parameter,pSVar9);
            if ((pSVar10 == (System_Type_o *)0x0) ||
               (pSVar12 = System_Type__GetField(pSVar10,pSVar9),
               pSVar12 == (System_Reflection_FieldInfo_o *)0x0)) goto code_r0x000180760c3f;
            pIVar13 = (Il2CppObject *)
                      (*(pSVar12->klass->vtable)._29_unknown.methodPtr)
                                (pSVar12,__this,(pSVar12->klass->vtable)._29_unknown.method);
            if (pIVar13 == (Il2CppObject *)0x0) break;
            pIVar3 = pIVar13->klass;
            bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
            if (((pIVar3->_2).naturalAligment < bVar1) ||
               ((pIVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) break;
            (*pIVar3->vtable[5].methodPtr)(pIVar13,pIVar3->vtable[5].method);
            if (__this_01 ==
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) goto code_r0x000180760c3f;
            FUN_1800036f0(__this_01);
            pSVar10 = System_Object__GetType(pIVar13);
            if (((pSVar10 == (System_Type_o *)0x0) ||
                (pSVar14 = System_Type__GetProperty(pSVar10,_Str_Value),
                pSVar14 == (System_Reflection_PropertyInfo_o *)0x0)) ||
               ((*(pSVar14->klass->vtable)._16_unknown.methodPtr)
                          (pSVar14,(pSVar14->klass->vtable)._16_unknown.method),
               __this_02 ==
               (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               0x0)) goto code_r0x000180760c3f;
            FUN_1800036f0(__this_02);
            iVar16 = iVar16 + 1;
            if (3 < iVar16) break;
          }
          if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180760c3f;
          pSVar10 = System_Object__GetType((Il2CppObject *)x);
          pBVar2 = this->methodName;
          if (((pBVar2 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) ||
              (pSVar9 = (System_String_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                  ),
              __this_02 ==
              (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0
              )) || (pUVar15 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                                         (__this_02,
                                          _Method_System_Collections_Generic_List<Type>_ToArray__),
                    pSVar10 == (System_Type_o *)0x0)) goto code_r0x000180760c3f;
          a = (Unity_VisualScripting_Namespace_o *)
              System_Type__GetMethod(pSVar10,pSVar9,(System_Type_array *)pUVar15);
          bVar7 = System_Object__Equals
                            (a,(Unity_VisualScripting_Namespace_o *)0x0);
          if (!bVar7) {
            if ((__this_01 !=
                 (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                 0x0) && (pUVar15 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                                              (__this_01,
                                               _Method_System_Collections_Generic_List<object>_ToArray__
                                              ), a != (Unity_VisualScripting_Namespace_o *)0x0)) {
              pIVar13 = System_Reflection_MethodBase__Invoke
                                  ((System_Reflection_MethodBase_o *)a,(Il2CppObject *)x,
                                   (System_Object_array *)pUVar15);
              if (this->storeResult != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0)
              {
                pBVar4 = this->storeResult;
                pBVar5 = pBVar4->klass;
                (*(code *)pBVar5[1]._1.name)(pBVar4,pIVar13,pBVar5[1]._1.namespaze);
              }
              return 2;
            }
            goto code_r0x000180760c3f;
          }
          pBVar2 = this->methodName;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto code_r0x000180760c3f;
          pSVar9 = (System_String_o *)
                   BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
          pBVar2 = this->componentName;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto code_r0x000180760c3f;
          str3 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
          pSVar9 = System_String__Concat
                             (_Str_Unable_to_invoke_method_,pSVar9,_Str__on_component_,str3);
        }
        goto code_r0x000180760bf6;
      }
    }
code_r0x000180760c3f:
    /*NullRef*/ THROW();
    return iVar8;
  }
  pSVar9 = _Str_Unable_to_invoke___type_is_null;
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
    pSVar9 = _Str_Unable_to_invoke___type_is_null;
  }
code_r0x000180760bf6:
  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar9);
  return 1;
}


// RVA 0x760660


void BehaviorDesigner_Runtime_Tasks_InvokeMethod__OnReset
               (BehaviorDesigner_Runtime_Tasks_InvokeMethod_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  ppBVar3 = &this->targetGameObject;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


