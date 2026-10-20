// RVA 0x763660


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Normalize__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Normalize_o *__this,
                  MethodInfo *method)

{
  float fVar1;
  float fVar2;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  int32_t iVar5;
  float fVar6;
  double dVar7;
  UnityEngine_Vector3Int_Fields aUStack_48 [5];
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
              this->vector3Variable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)aUStack_48,__this_00,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    dVar7 = (double)((float)aUStack_48[0].m_Y * (float)aUStack_48[0].m_Y +
                     (float)aUStack_48[0].m_X * (float)aUStack_48[0].m_X +
                    (float)aUStack_48[0].m_Z * (float)aUStack_48[0].m_Z);
    if (dVar7 < 0.0) {
      dVar7 = (double)FUN_1804e2a60(dVar7);
    }
    else {
      dVar7 = SQRT(dVar7);
    }
    fVar6 = (float)dVar7;
    if (1e-05 < fVar6) {
      fVar1 = (float)aUStack_48[0].m_X / fVar6;
      fVar2 = (float)aUStack_48[0].m_Y / fVar6;
      aUStack_48[0].m_Z = (int32_t)((float)aUStack_48[0].m_Z / fVar6);
    }
    else {
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar1 = (pUVar3->zeroVector).fields.x;
      fVar2 = (pUVar3->zeroVector).fields.y;
      aUStack_48[0].m_Z = (int32_t)(pUVar3->zeroVector).fields.z;
    }
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      aUStack_48[0].m_Y = (int32_t)fVar2;
      aUStack_48[0].m_X = (int32_t)fVar1;
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                (__this_01,(UnityEngine_Vector3Int_o *)aUStack_48,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x763420


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Normalize__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_SetValue_o *__this,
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
  ppBVar1 = &this->vector3Value;
  (__this_00->fields).super.mValue.fields.z = fVar3;
  this->vector3Value = __this_00;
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


