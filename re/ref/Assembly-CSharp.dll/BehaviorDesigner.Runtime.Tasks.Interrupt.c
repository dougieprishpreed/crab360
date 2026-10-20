// RVA 0x760530


bool BehaviorDesigner_Runtime_Tasks_Interrupt__CanExecute
               (BehaviorDesigner_Runtime_Tasks_Interrupt_o *__this,MethodInfo *method)

{
  if (this->executionStatus == 0) {
    return true;
  }
  return this->executionStatus == 3;
}


// RVA 0x760550


void BehaviorDesigner_Runtime_Tasks_Interrupt__DoInterrupt
               (BehaviorDesigner_Runtime_Tasks_Interrupt_o *__this,int32_t status,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_BehaviorManager_o *__this_00;
  code *pcVar1;
  
  this->interruptStatus = status;
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  __this_00 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  if (__this_00 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
    BehaviorDesigner_Runtime_BehaviorManager__Interrupt
              (__this_00,this->super.super.super.owner,
               (BehaviorDesigner_Runtime_Tasks_Task_o *)__this,status);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7605f0


void BehaviorDesigner_Runtime_Tasks_Interrupt__OnEnd
               (BehaviorDesigner_Runtime_Tasks_Interrupt_o *__this,MethodInfo *method)

{
  this->interruptStatus = 1;
  this->executionStatus = 0;
  return;
}


// RVA 0x760600


void BehaviorDesigner_Runtime_Tasks_Interrupt___ctor
               (BehaviorDesigner_Runtime_Tasks_Interrupt_o *__this,MethodInfo *method)

{
  this->interruptStatus = 1;
  this->super.super.super.id = -1;
  this->super.super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.super.friendlyName);
  this->super.super.super.instant = true;
  this->super.super.super.referenceID = -1;
  return;
}


