// RVA 0x7811e0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedFloat__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedFloat_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  float value;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->targetValue;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->targetVariable;
    value = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
    ;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (__this_01,value,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__)
      ;
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


