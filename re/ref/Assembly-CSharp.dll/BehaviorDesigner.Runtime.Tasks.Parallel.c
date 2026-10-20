// RVA 0x7643e0


void BehaviorDesigner_Runtime_Tasks_Parallel__OnAwake
               (BehaviorDesigner_Runtime_Tasks_Parallel_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Task__o *pSVar4;
  code *pcVar5;
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array *pBVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pSVar4 = this->super.super.children;
  if (pSVar4 == (System_Collections_Generic_List_Task__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pBVar6 = (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)
           func_0x00018044ee90(BehaviorDesigner_Runtime_Tasks_TaskStatus___TypeInfo,
                               (pSVar4->fields)._size);
  ppBVar1 = &this->executionStatus;
  this->executionStatus = pBVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x7640d0


void BehaviorDesigner_Runtime_Tasks_Parallel__OnChildStarted
               (BehaviorDesigner_Runtime_Tasks_ParallelSelector_o *__this,int32_t childIndex,
               MethodInfo *method)

{
  int32_t *piVar1;
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array *pBVar2;
  code *pcVar3;
  
  piVar1 = &this->currentChildIndex;
  *piVar1 = *piVar1 + 1;
  pBVar2 = this->executionStatus;
  if (pBVar2 == (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)childIndex < (uint)pBVar2->max_length) {
    pBVar2->m_Items[childIndex] = 3;
    return;
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x764390


bool BehaviorDesigner_Runtime_Tasks_Parallel__CanExecute
               (BehaviorDesigner_Runtime_Tasks_Parallel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Task__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->super.super.children;
  if (pSVar1 != (System_Collections_Generic_List_Task__o *)0x0) {
    return this->currentChildIndex < (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7640a0


void BehaviorDesigner_Runtime_Tasks_Parallel__OnChildExecuted
               (BehaviorDesigner_Runtime_Tasks_ParallelSelector_o *__this,int32_t childIndex,
               int32_t childStatus,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array *pBVar1;
  code *pcVar2;
  
  pBVar1 = this->executionStatus;
  if (pBVar1 == (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)childIndex < (uint)pBVar1->max_length) {
    pBVar1->m_Items[childIndex] = childStatus;
    return;
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x764450


int32_t BehaviorDesigner_Runtime_Tasks_Parallel__OverrideStatus
                  (BehaviorDesigner_Runtime_Tasks_Parallel_o *__this,int32_t status,
                  MethodInfo *method)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  int32_t iVar4;
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array *pBVar5;
  
  pBVar5 = this->executionStatus;
  if (pBVar5 == (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) {
    /*NullRef*/ THROW();
    return iVar4;
  }
  bVar2 = 1;
  uVar3 = 0;
  while( true ) {
    if ((int)pBVar5->max_length <= (int)uVar3) {
      return 3 - (uint)bVar2;
    }
    pBVar5 = this->executionStatus;
    if ((uint)pBVar5->max_length <= uVar3) break;
    if (pBVar5->m_Items[(int)uVar3] == 3) {
      bVar2 = 0;
      uVar3 = uVar3 + 1;
    }
    else {
      if (pBVar5->m_Items[(int)uVar3] == 1) {
        return 1;
      }
      uVar3 = uVar3 + 1;
    }
  }
  /*IndexOutOfRange*/ THROW();
  return iVar4;
}


// RVA 0x764110


void BehaviorDesigner_Runtime_Tasks_Parallel__OnConditionalAbort
               (BehaviorDesigner_Runtime_Tasks_ParallelSelector_o *__this,int32_t childIndex,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array *pBVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  
  uVar4 = 0;
  this->currentChildIndex = 0;
  pBVar1 = this->executionStatus;
  while (pBVar1 != (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) {
    if ((int)pBVar1->max_length <= (int)uVar4) {
      return;
    }
    pBVar1 = this->executionStatus;
    if (pBVar1 == (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) break;
    if ((uint)pBVar1->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    lVar3 = (longlong)(int)uVar4;
    uVar4 = uVar4 + 1;
    pBVar1->m_Items[lVar3] = 0;
    pBVar1 = this->executionStatus;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x764170


void BehaviorDesigner_Runtime_Tasks_Parallel__OnEnd
               (BehaviorDesigner_Runtime_Tasks_ParallelSelector_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array *pBVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  
  uVar4 = 0;
  pBVar1 = this->executionStatus;
  while (pBVar1 != (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) {
    if ((int)pBVar1->max_length <= (int)uVar4) {
      this->currentChildIndex = 0;
      return;
    }
    pBVar1 = this->executionStatus;
    if (pBVar1 == (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) break;
    if ((uint)pBVar1->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    lVar3 = (longlong)(int)uVar4;
    uVar4 = uVar4 + 1;
    pBVar1->m_Items[lVar3] = 0;
    pBVar1 = this->executionStatus;
  }
  /*NullRef*/ THROW();
  return;
}


