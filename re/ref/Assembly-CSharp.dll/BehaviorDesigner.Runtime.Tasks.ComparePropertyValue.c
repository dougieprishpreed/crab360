// RVA 0x757650


int32_t BehaviorDesigner_Runtime_Tasks_ComparePropertyValue__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_ComparePropertyValue_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  System_Type_o *pSVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 uVar13;
  
  if (this->compareValue == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    UnityEngine_Debug__LogWarning
              (_Str_Unable_to_compare_field___compare_value_is_null);
    return 1;
  }
  pBVar1 = this->componentName;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    pSVar7 = (System_String_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    pSVar8 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly(pSVar7);
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar4 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar8,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                       (MethodInfo_8E1420 *)0x0);
    if (bVar4) {
      pSVar7 = _Str_Unable_to_compare_property___type_is_null;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
        pSVar7 = _Str_Unable_to_compare_property___type_is_null;
      }
code_r0x0001807578f9:
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
      return 1;
    }
    __this_00 = this->targetGameObject;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      pUVar9 = (UnityEngine_GameObject_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      pUVar9 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                         ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar9);
      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            UnityEngine_GameObject__GetComponent(pUVar9,pSVar8);
        bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pBVar1 = this->componentName;
          if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
            pSVar7 = (System_String_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__)
            ;
            pSVar7 = System_String__Concat
                               (_Str_Unable_to_compare_the_property_with_component_,pSVar7);
            goto code_r0x0001807578f9;
          }
        }
        else if (x != (UnityEngine_Object_o *)0x0) {
          pSVar8 = System_Object__GetType((Il2CppObject *)x);
          pBVar1 = this->propertyName;
          if (((pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) &&
              (pSVar7 = (System_String_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                  ), pSVar8 != (System_Type_o *)0x0)) &&
             (pSVar10 = System_Type__GetProperty(pSVar8,pSVar7),
             pSVar10 != (System_Reflection_PropertyInfo_o *)0x0)) {
            plVar11 = (longlong *)
                      (*(pSVar10->klass->vtable)._29_GetValue.methodPtr)
                                (pSVar10,x,0,(pSVar10->klass->vtable)._29_GetValue.method);
            if (plVar11 == (longlong *)0x0) {
              pBVar2 = this->compareValue;
              if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto DAT_180757961;
              lVar12 = (*(code *)pBVar2->klass[1]._1.image)(pBVar2,pBVar2->klass[1]._1.gc_desc);
              if (lVar12 == 0) {
                return 2;
              }
            }
            pBVar2 = this->compareValue;
            if ((pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) &&
               (uVar13 = (*(code *)pBVar2->klass[1]._1.image)(pBVar2,pBVar2->klass[1]._1.gc_desc),
               plVar11 != (longlong *)0x0)) {
              cVar5 = (**(code **)(*plVar11 + 0x138))
                                (plVar11,uVar13,*(undefined8 *)(*plVar11 + 0x140));
              return (cVar5 != '\0') + 1;
            }
          }
        }
      }
    }
  }
DAT_180757961:
  /*NullRef*/ THROW();
  return iVar6;
}


