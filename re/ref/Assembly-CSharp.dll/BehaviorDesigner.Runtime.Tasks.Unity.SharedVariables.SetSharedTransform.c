// RVA 0x781840


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedTransform__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedTransform_o *__this
                  ,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedTransform_o *pBVar1;
  BehaviorDesigner_Runtime_SharedTransform_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *value;
  
  pBVar1 = this->targetValue;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedTransform_o *)0x0) {
    __this_00 = this->targetVariable;
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Transform>_get_Value__);
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pBVar1 = this->targetValue;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedTransform_o *)0x0) goto code_r0x000180781914;
      value = (UnityEngine_Transform_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Transform>_get_Value__);
    }
    else {
      value = this->super.super.transform;
    }
    if (__this_00 != (BehaviorDesigner_Runtime_SharedTransform_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Transform>_set_Value__);
      return 2;
    }
  }
code_r0x000180781914:
  /*NullRef*/ THROW();
  return iVar4;
}


