// RVA 0x7614d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Lerp__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Lerp_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  UnityEngine_Vector2Int_o value;
  float fStackX_c;
  float fStackX_1c;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->fromVector2;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                this->storeResult;
    UVar4 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->toVector2;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
      UVar5 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                        );
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->lerpAmount;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fStackX_1c = UVar5.fields.y;
        fVar6 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (__this_01,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        if (fVar6 < 0.0) {
          fVar6 = 0.0;
        }
        else if (1.0 < fVar6) {
          fVar6 = 1.0;
        }
        fStackX_c = UVar4.fields.y;
        value.fields.m_X = (UVar5.fields.x - UVar4.fields.x) * fVar6 + UVar4.fields.x;
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
          value.fields.m_Y = (int32_t)((fStackX_1c - fStackX_c) * fVar6 + fStackX_c);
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


// RVA 0x761290


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Lerp__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_MoveTowards_o *__this,
               MethodInfo *method)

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
  ppBVar1 = &this->currentPosition;
  this->currentPosition = pBVar4;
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


