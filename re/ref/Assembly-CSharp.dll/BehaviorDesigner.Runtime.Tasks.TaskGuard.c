// RVA 0x76c640


bool BehaviorDesigner_Runtime_Tasks_TaskGuard__CanExecute
               (BehaviorDesigner_Runtime_Tasks_TaskGuard_o *__this,MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  uint32_t uVar4;
  
  __this_00 = this->maxTaskAccessCount;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    iVar1 = this->executingTasks;
    uVar4 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    if ((int)uVar4 <= iVar1) {
      return false;
    }
    return this->executing == false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x76c6b0


void BehaviorDesigner_Runtime_Tasks_TaskGuard__OnChildStarted
               (BehaviorDesigner_Runtime_Tasks_TaskGuard_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BehaviorDesigner_Runtime_Tasks_TaskGuard_array *pBVar2;
  code *pcVar3;
  uint uVar4;
  
  piVar1 = &this->executingTasks;
  *piVar1 = *piVar1 + 1;
  this->executing = true;
  uVar4 = 0;
  pBVar2 = this->linkedTaskGuards;
  while (pBVar2 != (BehaviorDesigner_Runtime_Tasks_TaskGuard_array *)0x0) {
    if ((int)pBVar2->max_length <= (int)uVar4) {
      return;
    }
    pBVar2 = this->linkedTaskGuards;
    if (pBVar2 == (BehaviorDesigner_Runtime_Tasks_TaskGuard_array *)0x0) break;
    if ((uint)pBVar2->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar2->m_Items[(int)uVar4] == (BehaviorDesigner_Runtime_Tasks_TaskGuard_o *)0x0) break;
    piVar1 = &(pBVar2->m_Items[(int)uVar4]->fields).executingTasks;
    *piVar1 = *piVar1 + 1;
    uVar4 = uVar4 + 1;
    pBVar2 = this->linkedTaskGuards;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76c7e0


int32_t BehaviorDesigner_Runtime_Tasks_TaskGuard__OverrideStatus
                  (BehaviorDesigner_Runtime_Tasks_TaskGuard_o *__this,int32_t status,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  if (this->executing == false) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->waitUntilTaskAvailable;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      /*NullRef*/ THROW();
      return iVar3;
    }
    bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar2) {
      status = 3;
    }
  }
  return status;
}


// RVA 0x76c850


void BehaviorDesigner_Runtime_Tasks_TaskGuard__taskExecuting
               (BehaviorDesigner_Runtime_Tasks_TaskGuard_o *__this,bool increase,MethodInfo *method)

{
  int32_t *piVar1;
  code *pcVar2;
  
  if (__this != (BehaviorDesigner_Runtime_Tasks_TaskGuard_o *)0x0) {
    piVar1 = &this->executingTasks;
    *piVar1 = *piVar1 + (uint)increase * 2 + -1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76c720


void BehaviorDesigner_Runtime_Tasks_TaskGuard__OnEnd
               (BehaviorDesigner_Runtime_Tasks_TaskGuard_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BehaviorDesigner_Runtime_Tasks_TaskGuard_array *pBVar2;
  code *pcVar3;
  uint uVar4;
  
  if (this->executing == false) {
    return;
  }
  piVar1 = &this->executingTasks;
  *piVar1 = *piVar1 + -1;
  uVar4 = 0;
  pBVar2 = this->linkedTaskGuards;
  while (pBVar2 != (BehaviorDesigner_Runtime_Tasks_TaskGuard_array *)0x0) {
    if ((int)pBVar2->max_length <= (int)uVar4) {
      this->executing = false;
      return;
    }
    pBVar2 = this->linkedTaskGuards;
    if (pBVar2 == (BehaviorDesigner_Runtime_Tasks_TaskGuard_array *)0x0) break;
    if ((uint)pBVar2->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar2->m_Items[(int)uVar4] == (BehaviorDesigner_Runtime_Tasks_TaskGuard_o *)0x0) break;
    piVar1 = &(pBVar2->m_Items[(int)uVar4]->fields).executingTasks;
    *piVar1 = *piVar1 + -1;
    uVar4 = uVar4 + 1;
    pBVar2 = this->linkedTaskGuards;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76c790


void BehaviorDesigner_Runtime_Tasks_TaskGuard__OnReset
               (BehaviorDesigner_Runtime_Tasks_TaskGuard_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->maxTaskAccessCount = (BehaviorDesigner_Runtime_SharedInt_o *)0x0;
  ppBVar3 = &this->maxTaskAccessCount;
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


