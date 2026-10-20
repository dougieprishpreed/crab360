// RVA 0x769090


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_SetValue__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_SetValue_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->vector3Value
  ;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->vector3Variable;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_28,__this_00,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      UStack_18.m_X = UStack_28.m_X;
      UStack_18.m_Y = UStack_28.m_Y;
      UStack_18.m_Z = UStack_28.m_Z;
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                (__this_01,(UnityEngine_Vector3Int_o *)&UStack_18,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


