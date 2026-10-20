// RVA 0x758350


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Distance__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Distance_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_o UVar5;
  double dVar6;
  float fVar7;
  float fStackX_c;
  float fStackX_1c;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->firstVector2;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    UVar4 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->secondVector2;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
      UVar5 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                        );
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fStackX_c = UVar4.fields.y;
        fVar7 = UVar4.fields.x - UVar5.fields.x;
        fStackX_1c = UVar5.fields.y;
        dVar6 = (double)((fStackX_c - fStackX_1c) * (fStackX_c - fStackX_1c) + fVar7 * fVar7);
        if (dVar6 < 0.0) {
          dVar6 = (double)FUN_1804e2a60(dVar6);
        }
        else {
          dVar6 = SQRT(dVar6);
        }
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (__this_00,(float)dVar6,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x758280


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Distance__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_Dot_o *__this,MethodInfo *method)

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
  ppBVar1 = &this->leftHandSide;
  this->leftHandSide = pBVar4;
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


