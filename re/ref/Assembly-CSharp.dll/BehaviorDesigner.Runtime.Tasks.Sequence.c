// RVA 0x7672c0


bool BehaviorDesigner_Runtime_Tasks_Sequence__CanExecute
               (BehaviorDesigner_Runtime_Tasks_Sequence_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Task__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->super.super.children;
  if (pSVar1 != (System_Collections_Generic_List_Task__o *)0x0) {
    if ((pSVar1->fields)._size <= this->currentChildIndex) {
      return false;
    }
    return this->executionStatus != 1;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x767320


float BehaviorDesigner_Runtime_Tasks_Sequence__GetUtility
                (BehaviorDesigner_Runtime_Tasks_Sequence_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_Task__o *pSVar2;
  Il2CppObject *pIVar3;
  int index;
  float fVar4;
  float fVar5;
  
  if (this->super.super.super.disabled != false) {
    return -3.4028235e+38;
  }
  fVar5 = 0.0;
  if (this->super.super.children == (System_Collections_Generic_List_Task__o *)0x0) {
    return 0.0;
  }
  pSVar2 = this->super.super.children;
  index = 0;
  do {
    if ((pSVar2->fields)._size <= index) {
      return fVar5;
    }
    pSVar2 = this->super.super.children;
    if (pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) break;
    pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar2,index,
                        _Method_System_Collections_Generic_List<Task>_get_Item__);
    if (pIVar3 != (Il2CppObject *)0x0) {
      pSVar2 = this->super.super.children;
      if ((pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) ||
         (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar3 == (Il2CppObject *)0x0)) break;
      if (*(char *)&pIVar3[4].monitor == '\0') {
        pSVar2 = this->super.super.children;
        if ((pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) ||
           (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                _Method_System_Collections_Generic_List<Task>_get_Item__),
           pIVar3 == (Il2CppObject *)0x0)) break;
        fVar4 = (float)(*pIVar3->klass->vtable[0xd].methodPtr)
                                 (pIVar3,pIVar3->klass->vtable[0xd].method);
        fVar5 = fVar5 + fVar4;
      }
    }
    pSVar2 = this->super.super.children;
    index = index + 1;
  } while (pSVar2 != (System_Collections_Generic_List_Task__o *)0x0);
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar5 = (float)(*pcVar1)();
  return fVar5;
}


