// RVA 0x778130


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_IntAbs__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_IntAbs_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  code *pcVar1;
  uint32_t uVar2;
  int32_t iVar3;
  uint32_t value;
  
  __this_00 = this->intVariable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    uVar2 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    value = -uVar2;
    if (0 < (int)uVar2) {
      value = uVar2;
    }
    BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,value,
               _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x778100


void BehaviorDesigner_Runtime_Tasks_Unity_Math_IntAbs__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsMouseUp_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(0);
  ppBVar1 = &this->buttonIndex;
  this->buttonIndex = pBVar4;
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


