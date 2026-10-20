// RVA 0x763350


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Multiply__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Multiply_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector2_o UVar3;
  float fVar4;
  UnityEngine_Vector2Int_o value;
  float fStackX_c;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->vector2Variable
  ;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                this->storeResult;
    UVar3 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->multiplyBy;
    if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fStackX_c = UVar3.fields.y;
      fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_02,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      value.fields.m_X = UVar3.fields.x * fVar4;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
        value.fields.m_Y = (int32_t)(fStackX_c * fVar4);
        BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
                  (__this_01,value,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7631b0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Multiply__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Multiply_o *__this,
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
  ppBVar1 = &this->storeResult;
  this->storeResult = pBVar4;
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


