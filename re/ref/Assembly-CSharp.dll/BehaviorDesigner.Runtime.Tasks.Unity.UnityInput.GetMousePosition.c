// RVA 0x78f570


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetMousePosition__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetMousePosition_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->storeResult;
  pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18);
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    UStack_28.m_X = (int32_t)(pUVar3->fields).x;
    UStack_28.m_Y = (int32_t)(pUVar3->fields).y;
    UStack_28.m_Z = (int32_t)(pUVar3->fields).z;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
              (__this_00,(UnityEngine_Vector3Int_o *)&UStack_28,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


