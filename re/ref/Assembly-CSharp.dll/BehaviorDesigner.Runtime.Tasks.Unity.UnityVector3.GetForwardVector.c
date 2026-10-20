// RVA 0x75a500


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetForwardVector__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetForwardVector_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->storeResult;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.m_X = (int32_t)(pUVar1->forwardVector).fields.x;
    UStack_18.m_Y = (int32_t)(pUVar1->forwardVector).fields.y;
    UStack_18.m_Z = (int32_t)(pUVar1->forwardVector).fields.z;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
              (__this_00,(UnityEngine_Vector3Int_o *)&UStack_18,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x75a330


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetForwardVector__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetUpVector_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVector3_o **ppBVar1;
  ulonglong *puVar2;
  float fVar3;
  ulonglong uVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  BehaviorDesigner_Runtime_SharedVector3_o *__this_00;
  ulonglong uVar9;
  bool bVar10;
  
  pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar7 = (pUVar5->zeroVector).fields.x;
  fVar8 = (pUVar5->zeroVector).fields.y;
  fVar3 = (pUVar5->zeroVector).fields.z;
  __this_00 = (BehaviorDesigner_Runtime_SharedVector3_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_SharedVector3_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this_00,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>__ctor__);
  if (__this_00 == (BehaviorDesigner_Runtime_SharedVector3_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (__this_00->fields).super.mValue.fields.x = fVar7;
  (__this_00->fields).super.mValue.fields.y = fVar8;
  ppBVar1 = &this->storeResult;
  (__this_00->fields).super.mValue.fields.z = fVar3;
  this->storeResult = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar4 == *puVar2;
      if (bVar10) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


