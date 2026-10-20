// RVA 0x778240


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_IntClamp__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_IntClamp_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  code *pcVar2;
  uint32_t uVar3;
  uint32_t value;
  uint32_t uVar4;
  int32_t iVar5;
  
  __this_00 = this->intVariable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    pBVar1 = this->minValue;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      value = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar1 = this->maxValue;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if (((int)value <= (int)uVar3) && (value = uVar4, (int)uVar3 <= (int)uVar4)) {
          value = uVar3;
        }
        BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,value,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x7781e0


void BehaviorDesigner_Runtime_Tasks_Unity_Math_IntClamp__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_IntClamp_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(0);
  ppBVar1 = &this->intVariable;
  this->intVariable = pBVar4;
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


