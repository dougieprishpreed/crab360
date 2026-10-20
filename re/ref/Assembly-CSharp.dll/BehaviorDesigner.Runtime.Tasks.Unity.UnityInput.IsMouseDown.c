// RVA 0x792550


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsMouseDown__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_IsMouseDown_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  code *pcVar1;
  bool bVar2;
  uint32_t button;
  int32_t iVar3;
  
  __this_00 = this->buttonIndex;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
    button = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
    bVar2 = UnityEngine_Input__GetMouseButtonDown(button);
    return bVar2 + 1;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


