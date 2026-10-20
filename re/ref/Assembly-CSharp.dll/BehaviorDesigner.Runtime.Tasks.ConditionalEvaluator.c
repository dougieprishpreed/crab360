// RVA 0x757b40


void BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator__OnAwake
               (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  code *pcVar2;
  
  if (this->conditionalTask == (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
    return;
  }
  pBVar1 = this->conditionalTask;
  (pBVar1->fields).super.owner = this->super.super.super.owner;
  func_0x00018044ee10(&(pBVar1->fields).super.owner);
  pBVar1 = this->conditionalTask;
  if (pBVar1 != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
    (pBVar1->fields).super.gameObject = this->super.super.super.gameObject;
    func_0x00018044ee10(&pBVar1->fields);
    pBVar1 = this->conditionalTask;
    if (pBVar1 != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      (pBVar1->fields).super.transform = this->super.super.super.transform;
      func_0x00018044ee10(&(pBVar1->fields).super.transform);
      pBVar1 = this->conditionalTask;
      if (pBVar1 != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
                                                (*(pBVar1->klass->vtable)._4_OnAwake.methodPtr)
                  (pBVar1,(pBVar1->klass->vtable)._4_OnAwake.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x757c80


void BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator__OnStart
               (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  
  if (this->conditionalTask != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
    pBVar1 = this->conditionalTask;
    pBVar2 = pBVar1->klass;
                                            (*(pBVar2->vtable)._5_OnStart.methodPtr)(pBVar1,(pBVar2->vtable)._5_OnStart.method);
    return;
  }
  return;
}


// RVA 0x757aa0


bool BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator__CanExecute
               (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_c *pBVar1;
  
  if (this->checkConditionalTask != false) {
    pBVar1 = __this->klass;
    this->checkConditionalTask = false;
    (*(pBVar1->vtable)._6_OnUpdate.methodPtr)(__this,(pBVar1->vtable)._6_OnUpdate.method);
  }
  if (this->conditionalTaskFailed == false) {
    if (this->executionStatus == 0) {
      return true;
    }
    return this->executionStatus == 3;
  }
  return false;
}


// RVA 0x757af0


bool BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator__CanReevaluate
               (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o *pBVar1;
  System_Func_T__o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pBVar1 = this->reevaluate;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
    if ((pBVar1->fields).super.mGetter == (System_Func_T__o *)0x0) {
      return (pBVar1->fields).super.mValue;
    }
    pSVar2 = (pBVar1->fields).super.mGetter;
    uVar4 = (*(code *)(pSVar2->fields).super.super.invoke_impl)
                      ((pSVar2->fields).super.super.method_code,(pSVar2->fields).super.super.method)
    ;
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x757ca0


int32_t BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  
  pBVar1 = this->conditionalTask;
  if (pBVar1 == (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar4;
  }
  iVar3 = (*(pBVar1->klass->vtable)._6_OnUpdate.methodPtr)
                    (pBVar1,(pBVar1->klass->vtable)._6_OnUpdate.method);
  if (this->conditionalTask == (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
    this->conditionalTaskFailed = true;
    return iVar3;
  }
  this->conditionalTaskFailed = iVar3 == 1;
  return iVar3;
}


// RVA 0x757cf0


int32_t BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator__OverrideStatus
                  (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,int32_t status,
                  MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = 1;
  if (this->conditionalTaskFailed == false) {
    iVar1 = status;
  }
  return iVar1;
}


// RVA 0x757c30


void BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator__OnEnd
               (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  
  this->executionStatus = 0;
  this->checkConditionalTask = true;
  this->conditionalTaskFailed = false;
  if (this->conditionalTask != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
    pBVar1 = this->conditionalTask;
    pBVar2 = pBVar1->klass;
                                            (*(pBVar2->vtable)._9_OnEnd.methodPtr)(pBVar1,(pBVar2->vtable)._9_OnEnd.method);
    return;
  }
  return;
}


// RVA 0x757bd0


System_String_o *
BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator__OnDrawNodeText
          (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *pSVar2;
  System_String_o *pSVar3;
  
  if ((this->conditionalTask != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) &&
     (this->graphLabel != false)) {
    pSVar2 = System_Object__GetType
                       ((Il2CppObject *)this->conditionalTask);
    if (pSVar2 != (System_Type_o *)0x0) {
                                              pSVar3 = (System_String_o *)
               (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                         (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
      return pSVar3;
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
}


// RVA 0x757d00


void BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator___ctor
               (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,MethodInfo *method)

{
  this->checkConditionalTask = true;
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


