// RVA 0x75c090


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetSqrMagnitude__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetSqrMagnitude_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector3Int_o UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
              this->vector3Variable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (&UStack_18,__this_00,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (__this_01,
                 (float)UStack_18.fields.m_Y * (float)UStack_18.fields.m_Y +
                 (float)UStack_18.fields.m_X * (float)UStack_18.fields.m_X +
                 (float)UStack_18.fields.m_Z * (float)UStack_18.fields.m_Z,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


