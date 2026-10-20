// RVA 0x766c30


void BehaviorDesigner_Runtime_Tasks_SelectorEvaluator__OnChildStarted
               (BehaviorDesigner_Runtime_Tasks_SelectorEvaluator_o *__this,int32_t childIndex,
               MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->currentChildIndex;
  *piVar1 = *piVar1 + 1;
  this->executionStatus = 3;
  return;
}


// RVA 0x766b30


bool BehaviorDesigner_Runtime_Tasks_SelectorEvaluator__CanExecute
               (BehaviorDesigner_Runtime_Tasks_SelectorEvaluator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Task__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if ((this->executionStatus == 2) || (this->executionStatus == 3)) {
    return false;
  }
  if (this->storedCurrentChildIndex != -1) {
    return this->currentChildIndex < this->storedCurrentChildIndex + -1;
  }
  pSVar1 = this->super.super.children;
  if (pSVar1 != (System_Collections_Generic_List_Task__o *)0x0) {
    return this->currentChildIndex < (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x766ba0


void BehaviorDesigner_Runtime_Tasks_SelectorEvaluator__OnChildExecuted
               (BehaviorDesigner_Runtime_Tasks_SelectorEvaluator_o *__this,int32_t childIndex,
               int32_t childStatus,MethodInfo *method)

{
  System_Collections_Generic_List_Task__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  if (childStatus != 0) {
    if (childStatus != 3) {
      this->executionStatus = childStatus;
    }
    return;
  }
  __this_00 = this->super.super.children;
  if ((__this_00 != (System_Collections_Generic_List_Task__o *)0x0) &&
     (pIVar2 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,childIndex,
                          _Method_System_Collections_Generic_List<Task>_get_Item__),
     pIVar2 != (Il2CppObject *)0x0)) {
    if (*(char *)&pIVar2[4].monitor == (char)childStatus) {
      return;
    }
    this->executionStatus = 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x766d30


bool BehaviorDesigner_Runtime_Tasks_SelectorEvaluator__OnReevaluationStarted
               (BehaviorDesigner_Runtime_Tasks_SelectorEvaluator_o *__this,MethodInfo *method)

{
  if (this->executionStatus != 0) {
    this->storedCurrentChildIndex = this->currentChildIndex;
    this->storedExecutionStatus = this->executionStatus;
    this->currentChildIndex = 0;
    this->executionStatus = 0;
    return true;
  }
  return false;
}


// RVA 0x766c40


void BehaviorDesigner_Runtime_Tasks_SelectorEvaluator__OnReevaluationEnded
               (BehaviorDesigner_Runtime_Tasks_SelectorEvaluator_o *__this,int32_t status,
               MethodInfo *method)

{
  System_Collections_Generic_List_Task__o *__this_00;
  BehaviorDesigner_Runtime_Behavior_o *behavior;
  BehaviorDesigner_Runtime_BehaviorManager_o *__this_01;
  code *pcVar1;
  BehaviorDesigner_Runtime_Tasks_Task_o *task;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bdeb72 == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo,
                  CONCAT44(in_register_00000014,status));
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    cRam0000000184bdeb72 = '\x01';
  }
  if ((this->executionStatus != 1) && (this->executionStatus != 0)) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    __this_00 = this->super.super.children;
    if (__this_00 != (System_Collections_Generic_List_Task__o *)0x0) {
      behavior = this->super.super.super.owner;
      __this_01 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      task = (BehaviorDesigner_Runtime_Tasks_Task_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,
                        this->storedCurrentChildIndex + -1,
                        _Method_System_Collections_Generic_List<Task>_get_Item__);
      if (__this_01 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
        BehaviorDesigner_Runtime_BehaviorManager__Interrupt
                  (__this_01,behavior,task,(BehaviorDesigner_Runtime_Tasks_Task_o *)__this,0);
        goto code_r0x000180766d03;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  this->currentChildIndex = this->storedCurrentChildIndex;
  this->executionStatus = this->storedExecutionStatus;
code_r0x000180766d03:
  this->storedCurrentChildIndex = -1;
  this->storedExecutionStatus = 0;
  return;
}


// RVA 0x766d50


void BehaviorDesigner_Runtime_Tasks_SelectorEvaluator___ctor
               (BehaviorDesigner_Runtime_Tasks_SelectorEvaluator_o *__this,MethodInfo *method)

{
  this->storedCurrentChildIndex = -1;
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


