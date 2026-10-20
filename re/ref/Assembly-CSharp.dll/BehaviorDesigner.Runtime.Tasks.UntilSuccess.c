// RVA 0x76d730


bool BehaviorDesigner_Runtime_Tasks_UntilSuccess__CanExecute
               (BehaviorDesigner_Runtime_Tasks_UntilSuccess_o *__this,MethodInfo *method)

{
  if (this->executionStatus == 1) {
    return true;
  }
  return this->executionStatus == 0;
}


