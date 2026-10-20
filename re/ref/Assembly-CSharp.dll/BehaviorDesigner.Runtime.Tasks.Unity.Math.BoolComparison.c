// RVA 0x76fad0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolComparison__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolComparison_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  int32_t iVar5;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->bool1;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->bool2;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      return (bVar3 == bVar4) + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


