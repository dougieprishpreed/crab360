// RVA 0x763250


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Multiply__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Multiply_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  UnityEngine_Vector3Int_o aUStack_48 [5];
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
              this->vector3Variable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (aUStack_48,__this_00,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->multiplyBy;
    if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar3 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_02,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      aUStack_48[0].fields.m_X = (int32_t)((float)aUStack_48[0].fields.m_X * fVar3);
      aUStack_48[0].fields.m_Y = (int32_t)((float)aUStack_48[0].fields.m_Y * fVar3);
      aUStack_48[0].fields.m_Z = (int32_t)((float)aUStack_48[0].fields.m_Z * fVar3);
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                  (__this_01,aUStack_48,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


