// RVA 0x762220


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_MoveTowards__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_MoveTowards_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_Fields UVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  UnityEngine_Vector2Int_o value;
  float fVar9;
  float fVar10;
  float fStackX_c;
  float fStackX_1c;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->currentPosition;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                this->storeResult;
    UVar4 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->targetPosition;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
      UVar5 = (UnityEngine_Vector2_Fields)
              BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                        );
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->speed;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fStackX_1c = UVar5.y;
        fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (__this_01,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fVar7 = UnityEngine_Time__get_deltaTime();
        fVar7 = fVar7 * fVar6;
        fStackX_c = UVar4.fields.y;
        fVar10 = fStackX_1c - fStackX_c;
        fVar6 = UVar5.x - UVar4.fields.x;
        fVar9 = fVar10 * fVar10 + fVar6 * fVar6;
        if ((fVar9 != 0.0) && ((fVar7 < 0.0 || (fVar7 * fVar7 < fVar9)))) {
          dVar8 = (double)fVar9;
          if (dVar8 < 0.0) {
            dVar8 = (double)FUN_1804e2a60(dVar8);
          }
          else {
            dVar8 = SQRT(dVar8);
          }
          fStackX_1c = (fVar10 / (float)dVar8) * fVar7 + fStackX_c;
          UVar5.y = 0.0;
          UVar5.x = (fVar6 / (float)dVar8) * fVar7 + UVar4.fields.x;
        }
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
          value.fields.m_X = UVar5.x;
          value.fields.m_Y = (int32_t)fStackX_1c;
          BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
                    (__this_00,value,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


