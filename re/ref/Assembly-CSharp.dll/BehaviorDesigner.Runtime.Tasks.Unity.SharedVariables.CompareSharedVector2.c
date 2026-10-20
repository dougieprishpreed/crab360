// RVA 0x7718e0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedVector2__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedVector2_o
                   *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_o UVar5;
  float fStackX_c;
  float fStackX_1c;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->variable;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    UVar4 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->compareTo;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
      UVar5 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                        );
      if (UVar4.fields.x == UVar5.fields.x) {
        fStackX_c = UVar4.fields.y;
        fStackX_1c = UVar5.fields.y;
        if (fStackX_c == fStackX_1c) {
          return 2;
        }
      }
      return 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


