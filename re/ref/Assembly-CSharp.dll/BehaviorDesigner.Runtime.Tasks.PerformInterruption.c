// RVA 0x7646d0


int32_t BehaviorDesigner_Runtime_Tasks_PerformInterruption__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_PerformInterruption_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Interrupt_array *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_Tasks_Interrupt_o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  uint uVar5;
  
  uVar5 = 0;
  pBVar1 = this->interruptTasks;
  while (pBVar1 != (BehaviorDesigner_Runtime_Tasks_Interrupt_array *)0x0) {
    if ((int)pBVar1->max_length <= (int)uVar5) {
      return 2;
    }
    pBVar1 = this->interruptTasks;
    if (pBVar1 == (BehaviorDesigner_Runtime_Tasks_Interrupt_array *)0x0) break;
    if ((uint)pBVar1->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return iVar4;
    }
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->interruptSuccess
    ;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) break;
    __this_01 = pBVar1->m_Items[(int)uVar5];
    bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (__this_01 == (BehaviorDesigner_Runtime_Tasks_Interrupt_o *)0x0) break;
    BehaviorDesigner_Runtime_Tasks_Interrupt__DoInterrupt(__this_01,bVar3 + 1);
    uVar5 = uVar5 + 1;
    pBVar1 = this->interruptTasks;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x764690


void BehaviorDesigner_Runtime_Tasks_PerformInterruption__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetApplyRootMotion_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  ppBVar3 = &this->targetGameObject;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


