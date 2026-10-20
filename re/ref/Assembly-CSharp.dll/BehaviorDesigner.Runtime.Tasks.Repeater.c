// RVA 0x7658a0


bool BehaviorDesigner_Runtime_Tasks_Repeater__CanExecute
               (BehaviorDesigner_Runtime_Tasks_Repeater_o *__this,MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar2;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  uint32_t uVar6;
  
  pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->repeatForever;
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (!bVar4) {
      __this_00 = this->count;
      if (__this_00 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180765963;
      iVar1 = this->executionCount;
      uVar6 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      if ((int)uVar6 <= iVar1) {
        return false;
      }
    }
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->endOnFailure;
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      if (!bVar4) {
        return true;
      }
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->endOnFailure;
      if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
        bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                          (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__)
        ;
        if (!bVar4) {
          return false;
        }
        return this->executionStatus != 1;
      }
    }
  }
code_r0x000180765963:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x765970


void BehaviorDesigner_Runtime_Tasks_Repeater__OnChildExecuted
               (BehaviorDesigner_Runtime_Tasks_Repeater_o *__this,int32_t childStatus,
               MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->executionCount;
  *piVar1 = *piVar1 + 1;
  this->executionStatus = childStatus;
  return;
}


// RVA 0x765980


void BehaviorDesigner_Runtime_Tasks_Repeater__OnEnd
               (BehaviorDesigner_Runtime_Tasks_Repeater_o *__this,MethodInfo *method)

{
  this->executionCount = 0;
  this->executionStatus = 0;
  return;
}


// RVA 0x765990


void BehaviorDesigner_Runtime_Tasks_Repeater__OnReset
               (BehaviorDesigner_Runtime_Tasks_Repeater_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(0);
  ppBVar1 = &this->count;
  this->count = pBVar4;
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


// RVA 0x7659d0


void BehaviorDesigner_Runtime_Tasks_Repeater___ctor
               (BehaviorDesigner_Runtime_Tasks_Repeater_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedInt__op_Implicit(1);
  this->count = pBVar1;
  func_0x00018044ee10(&this->count,pBVar1);
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


