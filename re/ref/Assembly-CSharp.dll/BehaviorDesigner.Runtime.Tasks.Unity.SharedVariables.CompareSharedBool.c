// RVA 0x770590


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedBool__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedBool_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->variable;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
              (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->compareTo;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      bVar3 = System_Boolean__Equals(8,bVar3);
      return bVar3 + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x76fa90


void BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedBool__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolComparison_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  ppBVar1 = &this->bool1;
  this->bool1 = pBVar4;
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


