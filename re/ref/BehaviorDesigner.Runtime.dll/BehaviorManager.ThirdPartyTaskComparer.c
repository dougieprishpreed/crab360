// RVA 0x892750


bool BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTaskComparer__Equals
               (BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTaskComparer_o *__this,
               BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *a,
               BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *b,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if ((a != (BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *)0x0) &&
     (b != (BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *)0x0)) {
    pBVar1 = (a->fields).task;
    if (pBVar1 != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
                                              uVar3 = (*(pBVar1->klass->vtable)._0_Equals.methodPtr)
                        (pBVar1,(b->fields).task,(pBVar1->klass->vtable)._0_Equals.method);
      return (bool)uVar3;
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  return false;
}


// RVA 0x892790


int32_t BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTaskComparer__GetHashCode
                  (BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTaskComparer_o *__this,
                  BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *obj,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (obj == (BehaviorDesigner_Runtime_BehaviorManager_ThirdPartyTask_o *)0x0) {
    return 0;
  }
  pBVar1 = (obj->fields).task;
  if (pBVar1 != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
    iVar3 = (*(pBVar1->klass->vtable)._2_GetHashCode.methodPtr)
                      (pBVar1,(pBVar1->klass->vtable)._2_GetHashCode.method);
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


