// RVA 0x764030


void BehaviorDesigner_Runtime_Tasks_ParallelComplete__OnAwake
               (BehaviorDesigner_Runtime_Tasks_ParallelComplete_o *__this,MethodInfo *method)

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


// RVA 0x763fe0


bool BehaviorDesigner_Runtime_Tasks_ParallelComplete__CanExecute
               (BehaviorDesigner_Runtime_Tasks_ParallelComplete_o *__this,MethodInfo *method)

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


// RVA 0x7641d0


int32_t BehaviorDesigner_Runtime_Tasks_ParallelComplete__OverrideStatus
                  (BehaviorDesigner_Runtime_Tasks_ParallelComplete_o *__this,int32_t status,
                  MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array *pBVar2;
  code *pcVar3;
  int32_t iVar4;
  uint uVar5;
  
  if (this->currentChildIndex == 0) {
    return 2;
  }
  iVar1 = this->currentChildIndex;
  if (0 < iVar1) {
    pBVar2 = this->executionStatus;
    uVar5 = 0;
    if (pBVar2 == (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) {
code_r0x000180764240:
      /*NullRef*/ THROW();
      return iVar4;
    }
    do {
      if ((uint)pBVar2->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return iVar4;
      }
      if (pBVar2->m_Items[(int)uVar5] == 2) {
code_r0x00018076421f:
        if (pBVar2 != (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) {
          return pBVar2->m_Items[(int)uVar5];
        }
        goto code_r0x000180764240;
      }
      if (pBVar2 == (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0)
      goto code_r0x000180764240;
      if (pBVar2->m_Items[(int)uVar5] == 1) goto code_r0x00018076421f;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar1);
  }
  return 3;
}


