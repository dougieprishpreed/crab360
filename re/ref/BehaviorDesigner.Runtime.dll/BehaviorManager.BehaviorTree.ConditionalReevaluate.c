// RVA 0x892450


void BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate___ctor
               (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate_o
                *__this,MethodInfo *method)

{
  this->compositeIndex = -1;
  this->stackIndex = -1;
  return;
}


// RVA 0x892430


void BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate__Initialize
               (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate_o
                *__this,int32_t i,int32_t status,int32_t stack,int32_t composite,MethodInfo *method)

{
  this->compositeIndex = composite;
  this->index = i;
  this->taskStatus = status;
  this->stackIndex = stack;
  return;
}


