// RVA 0x772090


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatClamp__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatClamp_o *__this,MethodInfo *method
                  )

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  float value;
  float fVar5;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->floatVariable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
    ;
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->minValue;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      value = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->maxValue;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if ((value <= fVar4) && (value = fVar5, fVar4 <= fVar5)) {
          value = fVar4;
        }
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (__this_00,value,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x772030


void BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatClamp__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_FloatClamp_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  ppBVar1 = &this->floatVariable;
  this->floatVariable = pBVar4;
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


