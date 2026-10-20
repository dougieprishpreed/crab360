// RVA 0x778380


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_IntComparison__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_IntComparison_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  code *pcVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int32_t iVar5;
  
  switch(this->operation) {
  case 0:
    pBVar1 = this->integer1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar1 = this->integer2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if ((int)uVar4 <= (int)uVar3) {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 1:
    pBVar1 = this->integer1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar1 = this->integer2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if ((int)uVar4 < (int)uVar3) {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 2:
    pBVar1 = this->integer1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar1 = this->integer2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if (uVar3 != uVar4) {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 3:
    pBVar1 = this->integer1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar1 = this->integer2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if (uVar3 == uVar4) {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 4:
    pBVar1 = this->integer1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar1 = this->integer2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if ((int)uVar3 < (int)uVar4) {
          return 1;
        }
        return 2;
      }
    }
    break;
  case 5:
    pBVar1 = this->integer1;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      uVar3 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      pBVar1 = this->integer2;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
        uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
        if ((int)uVar3 <= (int)uVar4) {
          return 1;
        }
        return 2;
      }
    }
    break;
  default:
    return 1;
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x778310


void BehaviorDesigner_Runtime_Tasks_Unity_Math_IntComparison__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_Math_IntComparison_o *__this,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  pBVar1 = this->integer1;
  this->operation = 0;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
    pBVar1 = this->integer2;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      if ((pBVar1->fields).super.mSetter == (System_Action_T__o *)0x0) {
        (pBVar1->fields).super.mValue = 0;
        return;
      }
      pSVar2 = (pBVar1->fields).super.mSetter;
      if (pSVar2 != (System_Action_T__o *)0x0) {
                                                (*(code *)(pSVar2->fields).super.super.invoke_impl)
                  ((pSVar2->fields).super.super.method_code,0,(pSVar2->fields).super.super.method);
        return;
      }
      FUN_18044fdc0(pBVar1,0,_Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


