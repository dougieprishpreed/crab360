// RVA 0x75c5a0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetUpVector__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetUpVector_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)this->storeResult;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
              (__this_00,
               (UnityEngine_Vector2Int_o)
               (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


