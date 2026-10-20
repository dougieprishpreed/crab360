// RVA 0x76fc60


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolOperator__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolOperator_o *__this,
                  MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  int32_t iVar6;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  
  iVar1 = this->operation;
  if (iVar1 == 0) {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->bool1;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto code_r0x00018076fdca;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->storeResult;
    bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar4) {
code_r0x00018076fd89:
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->bool2;
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
      goto code_r0x00018076fdca;
      bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    }
  }
  else if (iVar1 == 1) {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->bool1;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto code_r0x00018076fdca;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->storeResult;
    bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (!bVar4) goto code_r0x00018076fd89;
    bVar4 = true;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return 2;
      }
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->bool1;
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
      goto code_r0x00018076fdca;
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->storeResult;
      bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->bool2;
      if ((pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) ||
         (bVar5 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                            (pBVar2,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__),
         __this_00 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0))
      goto code_r0x00018076fdca;
      bVar4 = bVar5 != bVar4;
      goto code_r0x00018076fda3;
    }
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->bool1;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto code_r0x00018076fdca;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->storeResult;
    bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar4) {
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->bool2;
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
      goto code_r0x00018076fdca;
      bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      bVar4 = !bVar4;
    }
    else {
      bVar4 = true;
    }
  }
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
code_r0x00018076fda3:
    BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
              (__this_00,bVar4,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    return 2;
  }
code_r0x00018076fdca:
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x76fc10


void BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolOperator__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_BoolOperator_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  this->operation = 0;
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


