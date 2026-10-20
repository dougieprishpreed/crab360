// RVA 0x778be0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_IsIntPositive__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_IsIntPositive_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  code *pcVar1;
  uint32_t uVar2;
  int32_t iVar3;
  
  __this_00 = this->intVariable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    uVar2 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    return (0 < (int)uVar2) + 1;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


