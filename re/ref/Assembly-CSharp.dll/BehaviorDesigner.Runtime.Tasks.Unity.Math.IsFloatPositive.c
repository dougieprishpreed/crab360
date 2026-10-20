// RVA 0x778b80


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_IsFloatPositive__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_IsFloatPositive_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->floatVariable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    fVar3 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
    ;
    return (0.0 < fVar3) + 1;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


