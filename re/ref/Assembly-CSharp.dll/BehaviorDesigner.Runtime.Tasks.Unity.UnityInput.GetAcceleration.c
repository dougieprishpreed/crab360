// RVA 0x78c280


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetAcceleration__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetAcceleration_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->storeResult;
  pUVar3 = UnityEngine_Input__get_acceleration(&UStack_18);
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    UStack_28.m_X = (int32_t)(pUVar3->fields).x;
    UStack_28.m_Y = (int32_t)(pUVar3->fields).y;
    UStack_28.m_Z = (int32_t)(pUVar3->fields).z;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
              (__this_00,(UnityEngine_Vector3Int_o *)&UStack_28,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x78c210


void BehaviorDesigner_Runtime_Tasks_Unity_UnityInput_GetAcceleration__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetLookAtPosition_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVector3_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar5;
  ulonglong uVar6;
  bool bVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar4->zeroVector).fields.x;
  UStack_18.y = (pUVar4->zeroVector).fields.y;
  UStack_18.z = (pUVar4->zeroVector).fields.z;
  pBVar5 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  ppBVar1 = &this->position;
  this->position = pBVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


