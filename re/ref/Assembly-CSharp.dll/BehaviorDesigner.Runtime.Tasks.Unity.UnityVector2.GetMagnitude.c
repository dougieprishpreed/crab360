// RVA 0x75b1d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetMagnitude__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetMagnitude_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  float value;
  UnityEngine_Vector2_Fields aUStackX_8 [4];
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->vector2Variable
  ;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    aUStackX_8[0] =
         (UnityEngine_Vector2_Fields)
         BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                   (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    value = (float)FUN_1805f20b0(aUStackX_8,0);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (__this_01,value,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__)
      ;
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x75b060


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetMagnitude__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetSqrMagnitude_o *__this,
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


