// RVA 0x75b740


int32_t BehaviorDesigner_Runtime_Tasks_GetPropertyValue__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_GetPropertyValue_o *__this,MethodInfo *method)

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
  System_Reflection_PropertyInfo_o *pSVar9;
  undefined8 uVar10;
  
  if (this->propertyValue == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    UnityEngine_Debug__LogWarning
              (_Str_Unable_to_get_property___property_value_is_null);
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
      pSVar6 = _Str_Unable_to_get_property___type_is_null;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
        pSVar6 = _Str_Unable_to_get_property___type_is_null;
      }
code_r0x00018075b98b:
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
                               (_Str_Unable_to_get_the_property_with_component_,pSVar6);
            goto code_r0x00018075b98b;
          }
        }
        else if (x != (UnityEngine_Object_o *)0x0) {
          pSVar7 = System_Object__GetType((Il2CppObject *)x);
          pBVar1 = this->propertyName;
          if (((pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) &&
              (pSVar6 = (System_String_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                  ), pSVar7 != (System_Type_o *)0x0)) &&
             (pSVar9 = System_Type__GetProperty(pSVar7,pSVar6),
             pSVar9 != (System_Reflection_PropertyInfo_o *)0x0)) {
            pBVar2 = this->propertyValue;
            uVar10 = (*(pSVar9->klass->vtable)._29_GetValue.methodPtr)
                               (pSVar9,x,0,(pSVar9->klass->vtable)._29_GetValue.method);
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


