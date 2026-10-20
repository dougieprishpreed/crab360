// RVA 0x77d370


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_SetBool__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_SetBool_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  code *pcVar1;
  bool value;
  int32_t iVar2;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->boolValue;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->storeResult;
    value = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                (__this_01,value,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x77d340


void BehaviorDesigner_Runtime_Tasks_Unity_Math_SetBool__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_SetBool_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  ppBVar1 = &this->boolValue;
  this->boolValue = pBVar4;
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


