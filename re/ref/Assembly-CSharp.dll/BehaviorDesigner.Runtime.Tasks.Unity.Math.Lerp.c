// RVA 0x779f90


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_Lerp__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_Lerp_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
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
        if (fVar6 < 0.0) {
          fVar6 = 0.0;
        }
        else if (1.0 < fVar6) {
          fVar6 = 1.0;
        }
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                    (__this_00,(fVar5 - fVar4) * fVar6 + fVar4,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x779bf0


void BehaviorDesigner_Runtime_Tasks_Unity_Math_Lerp__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_LerpAngle_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  ppBVar1 = &this->fromValue;
  this->fromValue = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


