// RVA 0x7707d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedFloat__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedFloat_o *__this
                  ,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  float __this_00;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->variable;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
              (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->compareTo;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      __this_00 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                            (pBVar1,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      bVar3 = System_Single__Equals(__this_00,__this_00);
      return bVar3 + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x770780


void BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedFloat__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_SetFloat_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  ppBVar1 = &this->floatValue;
  this->floatValue = pBVar4;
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


