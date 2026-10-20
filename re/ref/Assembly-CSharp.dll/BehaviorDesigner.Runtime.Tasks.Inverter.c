// RVA 0x760610


bool BehaviorDesigner_Runtime_Tasks_Inverter__CanExecute
               (BehaviorDesigner_Runtime_Tasks_ReturnSuccess_o *__this,MethodInfo *method)

{
  if (this->executionStatus == 0) {
    return true;
  }
  return this->executionStatus == 3;
}


// RVA 0x760630


int32_t BehaviorDesigner_Runtime_Tasks_Inverter__Decorate
                  (BehaviorDesigner_Runtime_Tasks_Inverter_o *__this,int32_t status,
                  MethodInfo *method)

{
  int32_t iVar1;
  
  if (status != 2) {
    iVar1 = 2;
    if (status != 1) {
      iVar1 = status;
    }
    return iVar1;
  }
  return 1;
}


// RVA 0x760650


void BehaviorDesigner_Runtime_Tasks_Inverter__OnEnd
               (BehaviorDesigner_Runtime_Tasks_UntilSuccess_o *__this,MethodInfo *method)

{
  this->executionStatus = 0;
  return;
}


