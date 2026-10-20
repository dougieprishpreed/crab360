// RVA 0x779c70


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_LerpAngle__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_LerpAngle_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->fromValue;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->toValue;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->lerpAmount;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        fVar7 = (float)func_0x0001804e4f20((fVar5 - fVar4) / 360.0);
        fVar5 = (fVar5 - fVar4) - fVar7 * 360.0;
        if (fVar5 < 0.0) {
          fVar5 = 0.0;
        }
        else if (360.0 < fVar5) {
          fVar5 = 360.0;
        }
        if (180.0 < fVar5) {
          fVar5 = fVar5 - 360.0;
        }
        if (fVar6 < 0.0) {
          fVar6 = 0.0;
        }
        else if (1.0 < fVar6) {
          fVar6 = 1.0;
        }
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                    (__this_00,fVar6 * fVar5 + fVar4,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


