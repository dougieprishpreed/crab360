// RVA 0x7585c0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Dot__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Dot_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_o UVar5;
  float fStackX_c;
  float fStackX_1c;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->leftHandSide;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    UVar4 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->rightHandSide;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
      UVar5 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                        );
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fStackX_c = UVar5.fields.y;
        fStackX_1c = UVar4.fields.y;
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (__this_00,fStackX_c * fStackX_1c + UVar5.fields.x * UVar4.fields.x,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


