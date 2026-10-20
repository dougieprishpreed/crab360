// RVA 0x763c20


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Operator__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Operator_o *__this,
                  MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar2;
  code *pcVar3;
  int32_t iVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Vector2Int_Fields value;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_00;
  float fVar7;
  float fStackX_c;
  float fStackX_1c;
  
  iVar1 = this->operation;
  if (iVar1 == 0) {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->firstVector2;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0)
    goto code_r0x000180763dd7;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                this->storeResult;
    UVar5 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->secondVector2;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0)
    goto code_r0x000180763dd7;
    UVar6 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    fVar7 = UVar6.fields.x + UVar5.fields.x;
    fStackX_c = UVar6.fields.y;
    fStackX_1c = UVar5.fields.y;
    fStackX_c = fStackX_c + fStackX_1c;
  }
  else {
    if (iVar1 == 1) {
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->firstVector2;
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0)
      goto code_r0x000180763dd7;
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                  this->storeResult;
      UVar5 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                        (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                        );
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->secondVector2;
      if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0)
      goto code_r0x000180763dd7;
      fStackX_c = UVar5.fields.y;
      fVar7 = fStackX_c;
      UVar6 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                        (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                        );
      value.m_X = UVar5.fields.x - UVar6.fields.x;
      fStackX_c = UVar6.fields.y;
      if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0)
      goto code_r0x000180763dd7;
      value.m_Y = (int32_t)(fVar7 - fStackX_c);
      goto code_r0x000180763dae;
    }
    if (iVar1 != 2) {
      return 2;
    }
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->firstVector2;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0)
    goto code_r0x000180763dd7;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                this->storeResult;
    UVar5 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->secondVector2;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0)
    goto code_r0x000180763dd7;
    UVar6 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    fStackX_c = UVar6.fields.y;
    fStackX_1c = UVar5.fields.y;
    fStackX_c = fStackX_c * fStackX_1c;
    fVar7 = UVar6.fields.x * UVar5.fields.x;
  }
  if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
code_r0x000180763dd7:
    /*NullRef*/ THROW();
    return iVar4;
  }
  value.m_Y = (int32_t)fStackX_c;
  value.m_X = fVar7;
code_r0x000180763dae:
  BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
            (__this_00,(UnityEngine_Vector2Int_o)value,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
  return 2;
}


// RVA 0x7638e0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Operator__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Operator_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVector2_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedVector2_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  this->operation = 0;
  pBVar4 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
  ppBVar1 = &this->firstVector2;
  this->firstVector2 = pBVar4;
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


