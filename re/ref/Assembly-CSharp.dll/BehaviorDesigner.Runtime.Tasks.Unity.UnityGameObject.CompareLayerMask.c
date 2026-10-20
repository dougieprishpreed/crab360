// RVA 0x787fe0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_CompareLayerMask__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_CompareLayerMask_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int32_t iVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar5 = (UnityEngine_GameObject_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    pUVar5 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                       ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar5);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      uVar2 = UnityEngine_GameObject__get_layer(pUVar5);
      uVar3 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                        ((UnityEngine_Touch_o *)&this->layermask);
      return ((uVar3 >> (uVar2 & 0x1f) & 1) != 0) + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


