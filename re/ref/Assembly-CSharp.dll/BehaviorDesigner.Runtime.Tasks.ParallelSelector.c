// RVA 0x7642a0


void BehaviorDesigner_Runtime_Tasks_ParallelSelector__OnAwake
               (BehaviorDesigner_Runtime_Tasks_ParallelSelector_o *__this,MethodInfo *method)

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


// RVA 0x764250


bool BehaviorDesigner_Runtime_Tasks_ParallelSelector__CanExecute
               (BehaviorDesigner_Runtime_Tasks_ParallelSelector_o *__this,MethodInfo *method)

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


// RVA 0x764310


int32_t BehaviorDesigner_Runtime_Tasks_ParallelSelector__OverrideStatus
                  (BehaviorDesigner_Runtime_Tasks_ParallelSelector_o *__this,int32_t status,
                  MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int32_t iVar4;
  BehaviorDesigner_Runtime_Tasks_TaskStatus_array *pBVar5;
  
  pBVar5 = this->executionStatus;
  if (pBVar5 == (BehaviorDesigner_Runtime_Tasks_TaskStatus_array *)0x0) {
    /*NullRef*/ THROW();
    return iVar4;
  }
  bVar2 = true;
  uVar3 = 0;
  while( true ) {
    if ((int)pBVar5->max_length <= (int)uVar3) {
      iVar4 = 3;
      if (bVar2) {
        iVar4 = 1;
      }
      return iVar4;
    }
    pBVar5 = this->executionStatus;
    if ((uint)pBVar5->max_length <= uVar3) break;
    if (pBVar5->m_Items[(int)uVar3] == 3) {
      bVar2 = false;
      uVar3 = uVar3 + 1;
    }
    else {
      if (pBVar5->m_Items[(int)uVar3] == 2) {
        return 2;
      }
      uVar3 = uVar3 + 1;
    }
  }
  /*IndexOutOfRange*/ THROW();
  return iVar4;
}


