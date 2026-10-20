// RVA 0x7971d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SetActive__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_SetActive_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  code *pcVar1;
  bool value;
  int32_t iVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar3 = (UnityEngine_GameObject_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    pUVar3 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                       ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar3);
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->active;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      value = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (__this_01,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                        );
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar3,value);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


