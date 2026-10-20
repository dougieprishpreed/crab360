// RVA 0x778610


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_IntOperator__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_IntOperator_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  code *pcVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int32_t iVar5;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  
  switch(this->operation) {
  case 0:
    pBVar1 = this->integer1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180778878;
    __this_00 = this->storeResult;
    uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    pBVar1 = this->integer2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) ||
       (uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__),
       __this_00 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) goto code_r0x000180778878;
    uVar3 = uVar3 + uVar4;
    break;
  case 1:
    pBVar1 = this->integer1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180778878;
    __this_00 = this->storeResult;
    uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    pBVar1 = this->integer2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) ||
       (uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__),
       __this_00 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) goto code_r0x000180778878;
    uVar3 = uVar3 - uVar4;
    break;
  case 2:
    pBVar1 = this->integer1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180778878;
    __this_00 = this->storeResult;
    uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    pBVar1 = this->integer2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) ||
       (uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__),
       __this_00 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) goto code_r0x000180778878;
    uVar3 = uVar3 * uVar4;
    break;
  case 3:
    pBVar1 = this->integer1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180778878;
    __this_00 = this->storeResult;
    uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    pBVar1 = this->integer2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) ||
       (uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__),
       __this_00 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) goto code_r0x000180778878;
    uVar3 = (int)uVar3 / (int)uVar4;
    break;
  case 4:
    pBVar1 = this->integer1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180778878;
    __this_00 = this->storeResult;
    uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    pBVar1 = this->integer2;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180778878;
    uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    goto code_r0x0001807787d1;
  case 5:
    pBVar1 = this->integer1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180778878;
    __this_00 = this->storeResult;
    uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    pBVar1 = this->integer2;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180778878;
    uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    if ((int)uVar3 < (int)uVar4) {
      uVar3 = uVar4;
    }
code_r0x0001807787d1:
    if (__this_00 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
code_r0x000180778878:
      /*NullRef*/ THROW();
      return iVar5;
    }
    break;
  case 6:
    pBVar1 = this->integer1;
    if (pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180778878;
    __this_00 = this->storeResult;
    uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    pBVar1 = this->integer2;
    if ((pBVar1 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) ||
       (uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__),
       __this_00 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) goto code_r0x000180778878;
    uVar3 = (int)uVar3 % (int)uVar4;
    break;
  default:
    goto code_r0x0001807787eb;
  }
  BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,uVar3,
             _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
code_r0x0001807787eb:
  return 2;
}


// RVA 0x7785b0


void BehaviorDesigner_Runtime_Tasks_Unity_Math_IntOperator__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_IntOperator_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  this->operation = 0;
  pBVar4 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(0);
  ppBVar1 = &this->integer1;
  this->integer1 = pBVar4;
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


