// RVA 0x769450


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_SetXY__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_SetXY_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *__this_00;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar2;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_01;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Vector2_Fields UVar6;
  float fVar7;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Vector2Int_o value;
  float fStackX_c;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->vector2Variable
  ;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    UVar6 = (UnityEngine_Vector2_Fields)
            BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar1 = this->xValue;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedFloat_o *)0x0) {
      bVar4 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                        ((BehaviorDesigner_Runtime_SharedVariable_o *)pBVar1);
      UVar8 = UVar6;
      if (!bVar4) {
        pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->xValue;
        if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
        goto code_r0x00018076954f;
        fVar7 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        UVar8.y = 0.0;
        UVar8.x = fVar7;
      }
      pBVar1 = this->yValue;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedFloat_o *)0x0) {
        fStackX_c = UVar6.y;
        bVar4 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                          ((BehaviorDesigner_Runtime_SharedVariable_o *)pBVar1);
        if (!bVar4) {
          pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->yValue;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x00018076954f;
          fStackX_c = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                (pBVar2,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
          ;
        }
        __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                    this->vector2Variable;
        if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
          value.fields.m_X = UVar8.x;
          value.fields.m_Y = (int32_t)fStackX_c;
          BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
                    (__this_01,value,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
          return 2;
        }
      }
    }
  }
code_r0x00018076954f:
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x7693b0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_SetXY__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_SetXY_o *__this,MethodInfo *method
               )

{
  BehaviorDesigner_Runtime_SharedVector2_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedVector2_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
  ppBVar1 = &this->vector2Variable;
  this->vector2Variable = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


