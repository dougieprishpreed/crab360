// RVA 0x7815b0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedQuaternion__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedQuaternion_o
                   *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector4_o UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->targetValue;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)
                this->targetVariable;
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              (&UStack_18,__this_00,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Color>__set_Value
                (__this_01,&UStack_18,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


