// RVA 0x75ce30


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetXY__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetXY_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar2;
  code *pcVar3;
  int32_t iVar4;
  UnityEngine_Vector2_o UVar5;
  float fStackX_c;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->vector2Variable;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeX;
    UVar5 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (pBVar2,UVar5.fields.x,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)
               this->vector2Variable;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
        pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeY;
        UVar5 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                          (pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
        if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          fStackX_c = UVar5.fields.y;
          BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                    (pBVar2,fStackX_c,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x75cd90


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetXY__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetXY_o *__this,MethodInfo *method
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


