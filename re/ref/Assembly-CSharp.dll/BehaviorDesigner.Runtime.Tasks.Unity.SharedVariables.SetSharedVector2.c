// RVA 0x781920


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedVector2__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedVector2_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector2Int_o value;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->targetValue;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                this->targetVariable;
    value.fields = (UnityEngine_Vector2Int_Fields)
                   BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                             (__this_00,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
                (__this_01,value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


