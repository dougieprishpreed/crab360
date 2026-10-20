// RVA 0x771d40


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Dot__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Dot_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector4_o UStack_28;
  UnityEngine_Vector4_o UStack_18;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->leftRotation;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              (&UStack_18,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->rightRotation;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                (&UStack_28,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (__this_00,
                   UStack_28.fields.y * UStack_18.fields.y + UStack_28.fields.x * UStack_18.fields.x
                   + UStack_28.fields.z * UStack_18.fields.z +
                   UStack_28.fields.w * UStack_18.fields.w,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


