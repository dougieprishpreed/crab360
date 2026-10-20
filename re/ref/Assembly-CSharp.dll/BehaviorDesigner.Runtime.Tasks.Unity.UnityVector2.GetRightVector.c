// RVA 0x75bd00


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetRightVector__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetRightVector_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)this->storeResult;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
              (__this_00,
               (UnityEngine_Vector2Int_o)
               (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x75bb10


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetRightVector__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetUpVector_o *__this,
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


