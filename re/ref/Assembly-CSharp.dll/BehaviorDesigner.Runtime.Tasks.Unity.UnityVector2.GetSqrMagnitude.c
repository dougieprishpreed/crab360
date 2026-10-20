// RVA 0x75c130


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetSqrMagnitude__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetSqrMagnitude_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector2_o UVar3;
  float fStackX_c;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->vector2Variable
  ;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    UVar3 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fStackX_c = UVar3.fields.y;
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (__this_01,fStackX_c * fStackX_c + UVar3.fields.x * UVar3.fields.x,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


