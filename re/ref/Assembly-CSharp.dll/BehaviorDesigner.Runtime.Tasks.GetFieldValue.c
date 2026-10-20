// RVA 0x75a070


int32_t BehaviorDesigner_Runtime_Tasks_GetFieldValue__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_GetFieldValue_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_String_o *pSVar6;
  System_Type_o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Object_o *x;
  System_Reflection_FieldInfo_o *pSVar9;
  undefined8 uVar10;
  
  if (this->fieldValue == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    UnityEngine_Debug__LogWarning(_Str_Unable_to_get_field___field_value_is_null);
    return 1;
  }
  pBVar1 = this->componentName;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    pSVar6 = (System_String_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    pSVar7 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly(pSVar6);
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar4 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar7,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                       (MethodInfo_8E1420 *)0x0);
    if (bVar4) {
      pSVar6 = _Str_Unable_to_get_field___type_is_null;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
        pSVar6 = _Str_Unable_to_get_field___type_is_null;
      }
code_r0x00018075a2b8:
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6);
      return 1;
    }
    __this_00 = this->targetGameObject;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      pUVar8 = (UnityEngine_GameObject_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      pUVar8 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                         ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar8);
      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            UnityEngine_GameObject__GetComponent(pUVar8,pSVar7);
        bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pBVar1 = this->componentName;
          if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
            pSVar6 = (System_String_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__)
            ;
            pSVar6 = System_String__Concat
                               (_Str_Unable_to_get_the_field_with_component_,pSVar6);
            goto code_r0x00018075a2b8;
          }
        }
        else if (x != (UnityEngine_Object_o *)0x0) {
          pSVar7 = System_Object__GetType((Il2CppObject *)x);
          pBVar1 = this->fieldName;
          if (((pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) &&
              (pSVar6 = (System_String_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                  ), pSVar7 != (System_Type_o *)0x0)) &&
             (pSVar9 = System_Type__GetField(pSVar7,pSVar6),
             pSVar9 != (System_Reflection_FieldInfo_o *)0x0)) {
            pBVar2 = this->fieldValue;
            uVar10 = (*(pSVar9->klass->vtable)._29_unknown.methodPtr)
                               (pSVar9,x,(pSVar9->klass->vtable)._29_unknown.method);
            if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
              (*(code *)pBVar2->klass[1]._1.name)(pBVar2,uVar10,pBVar2->klass[1]._1.namespaze);
              return 2;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x7572d0


void BehaviorDesigner_Runtime_Tasks_GetFieldValue__OnReset
               (BehaviorDesigner_Runtime_Tasks_ComparePropertyValue_o *__this,MethodInfo *method)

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


