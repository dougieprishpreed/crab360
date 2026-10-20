// RVA 0x77eef0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_SetInt__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_SetInt_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  BehaviorDesigner_Runtime_SharedInt_o *__this_01;
  code *pcVar1;
  uint32_t value;
  int32_t iVar2;
  
  __this_00 = this->intValue;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    __this_01 = this->storeResult;
    value = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


