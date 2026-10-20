// RVA 0x76d710


bool BehaviorDesigner_Runtime_Tasks_UntilFailure__CanExecute
               (BehaviorDesigner_Runtime_Tasks_UntilFailure_o *__this,MethodInfo *method)

{
  if (this->executionStatus == 2) {
    return true;
  }
  return this->executionStatus == 0;
}


