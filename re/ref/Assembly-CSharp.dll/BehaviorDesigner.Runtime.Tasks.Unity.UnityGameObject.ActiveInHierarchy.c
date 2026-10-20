// RVA 0x785300


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_ActiveInHierarchy__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_ActiveInHierarchy_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar4 = (UnityEngine_GameObject_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    pUVar4 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                       ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar4);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      bVar2 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
      return bVar2 + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


