// RVA 0x75bc70


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetRightVector__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetRightVector_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->storeResult;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.m_X = (int32_t)(pUVar1->rightVector).fields.x;
    UStack_18.m_Y = (int32_t)(pUVar1->rightVector).fields.y;
    UStack_18.m_Z = (int32_t)(pUVar1->rightVector).fields.z;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
              (__this_00,(UnityEngine_Vector3Int_o *)&UStack_18,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


