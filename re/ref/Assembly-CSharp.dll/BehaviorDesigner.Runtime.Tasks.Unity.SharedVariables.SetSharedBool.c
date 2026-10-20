// RVA 0x7810d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedBool__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedBool_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  code *pcVar1;
  bool value;
  int32_t iVar2;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->targetValue;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->targetVariable;
    value = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                (__this_01,value,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


