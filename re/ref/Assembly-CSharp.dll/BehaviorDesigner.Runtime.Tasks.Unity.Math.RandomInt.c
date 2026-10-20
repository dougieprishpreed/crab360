// RVA 0x77b620


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomInt__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomInt_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  code *pcVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int32_t iVar5;
  
  pBVar1 = this->min;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    __this_00 = this->storeResult;
    if (this->inclusive == false) {
      uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar1 = this->max;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x00018077b6ed;
      uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    }
    else {
      uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar1 = this->max;
      if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x00018077b6ed;
      uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      uVar4 = uVar4 + 1;
    }
    uVar3 = UnityEngine_Random__Range(uVar3,uVar4);
    if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,uVar3,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
      return 2;
    }
  }
code_r0x00018077b6ed:
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x77b5a0


void BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomInt__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomInt_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar5;
  ulonglong uVar6;
  bool bVar7;
  
  pBVar5 = this->min;
  if (pBVar5 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
    pBVar5 = this->max;
    if (pBVar5 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,0,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
      this->inclusive = false;
      pBVar5 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(0);
      ppBVar1 = &this->storeResult;
      this->storeResult = pBVar5;
      if (_DAT_184bfa5b8 != 0) {
        uVar6 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
          LOCK();
          bVar7 = uVar3 == *puVar2;
          if (bVar7) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar7);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


