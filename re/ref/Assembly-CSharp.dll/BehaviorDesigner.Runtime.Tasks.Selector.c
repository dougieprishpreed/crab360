// RVA 0x766d60


bool BehaviorDesigner_Runtime_Tasks_Selector__CanExecute
               (BehaviorDesigner_Runtime_Tasks_Selector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Task__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->super.super.children;
  if (pSVar1 != (System_Collections_Generic_List_Task__o *)0x0) {
    if ((pSVar1->fields)._size <= this->currentChildIndex) {
      return false;
    }
    return this->executionStatus != 2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


