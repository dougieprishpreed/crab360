// RVA 0x764b40


void BehaviorDesigner_Runtime_Tasks_PrioritySelector__OnStart
               (BehaviorDesigner_Runtime_Tasks_PrioritySelector_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  System_Collections_Generic_List_T__o *__this_01;
  code *pcVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o index;
  System_Collections_Generic_List_Task__o *pSVar5;
  Il2CppObject *pIVar6;
  int index_00;
  uint32_t item;
  int32_t index_01;
  float fVar7;
  float fVar8;
  
  pSVar3 = this->childrenExecutionOrder;
  if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    pSVar5 = this->super.super.children;
    item = 0;
    if (pSVar5 != (System_Collections_Generic_List_Task__o *)0x0) {
      while( true ) {
        if ((pSVar5->fields)._size <= (int)item) {
          return;
        }
        pSVar5 = this->super.super.children;
        if ((pSVar5 == (System_Collections_Generic_List_Task__o *)0x0) ||
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar5,item,
                                _Method_System_Collections_Generic_List<Task>_get_Item__),
           pIVar6 == (Il2CppObject *)0x0)) break;
        fVar7 = (float)(*pIVar6->klass->vtable[0xc].methodPtr)
                                 (pIVar6,pIVar6->klass->vtable[0xc].method);
        pSVar3 = this->childrenExecutionOrder;
        if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) break;
        iVar2 = (pSVar3->fields)._size;
        index_00 = 0;
        while( true ) {
          __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      this->childrenExecutionOrder;
          if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto code_r0x000180764cf2;
          index_01 = iVar2;
          if ((__this_00->fields)._size <= index_00) break;
          pSVar5 = this->super.super.children;
          index = System_Collections_Generic_List<Color32>__get_Item
                            (__this_00,index_00,
                             _Method_System_Collections_Generic_List<int>_get_Item__);
          if ((pSVar5 == (System_Collections_Generic_List_Task__o *)0x0) ||
             (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar5,
                                  (int32_t)index.fields,
                                  _Method_System_Collections_Generic_List<Task>_get_Item__),
             pIVar6 == (Il2CppObject *)0x0)) goto code_r0x000180764cf2;
          fVar8 = (float)(*pIVar6->klass->vtable[0xc].methodPtr)
                                   (pIVar6,pIVar6->klass->vtable[0xc].method);
          index_01 = index_00;
          if (fVar8 < fVar7) break;
          index_00 = index_00 + 1;
        }
        __this_01 = (System_Collections_Generic_List_T__o *)this->childrenExecutionOrder;
        if (__this_01 == (System_Collections_Generic_List_T__o *)0x0) break;
        System_Collections_Generic_List<int>__Insert
                  (__this_01,index_01,item,_Method_System_Collections_Generic_List<int>_Insert__);
        pSVar5 = this->super.super.children;
        item = item + 1;
        if (pSVar5 == (System_Collections_Generic_List_Task__o *)0x0) break;
      }
    }
  }
code_r0x000180764cf2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x764ac0


int32_t BehaviorDesigner_Runtime_Tasks_PrioritySelector__CurrentChildIndex
                  (BehaviorDesigner_Runtime_Tasks_PrioritySelector_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  
  pSVar2 = this->childrenExecutionOrder;
  if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) {
    /*NullRef*/ THROW();
    return iVar5;
  }
  uVar1 = this->currentChildIndex;
  if ((uint)(pSVar2->fields)._size <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  pSVar3 = (pSVar2->fields)._items;
  if (pSVar3 != (System_Int32_array *)0x0) {
    if (uVar1 < (uint)pSVar3->max_length) {
      return pSVar3->m_Items[(int)uVar1];
    }
    /*IndexOutOfRange*/ THROW();
    return iVar5;
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x764a60


bool BehaviorDesigner_Runtime_Tasks_PrioritySelector__CanExecute
               (BehaviorDesigner_Runtime_Tasks_PrioritySelector_o *__this,MethodInfo *method)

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


// RVA 0x764b10


void BehaviorDesigner_Runtime_Tasks_PrioritySelector__OnChildExecuted
               (BehaviorDesigner_Runtime_Tasks_Sequence_o *__this,int32_t childStatus,
               MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->currentChildIndex;
  *piVar1 = *piVar1 + 1;
  this->executionStatus = childStatus;
  return;
}


// RVA 0x764b20


void BehaviorDesigner_Runtime_Tasks_PrioritySelector__OnConditionalAbort
               (BehaviorDesigner_Runtime_Tasks_Sequence_o *__this,int32_t childIndex,
               MethodInfo *method)

{
  this->currentChildIndex = childIndex;
  this->executionStatus = 0;
  return;
}


// RVA 0x764b30


void BehaviorDesigner_Runtime_Tasks_PrioritySelector__OnEnd
               (BehaviorDesigner_Runtime_Tasks_Sequence_o *__this,MethodInfo *method)

{
  this->currentChildIndex = 0;
  this->executionStatus = 0;
  return;
}


// RVA 0x764d00


void BehaviorDesigner_Runtime_Tasks_PrioritySelector___ctor
               (BehaviorDesigner_Runtime_Tasks_PrioritySelector_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_int__o *)
              func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->childrenExecutionOrder = __this_00;
  func_0x00018044ee10(&this->childrenExecutionOrder,__this_00);
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


