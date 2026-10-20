// RVA 0x756f90


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_ClampMagnitude__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_ClampMagnitude_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_02;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  UnityEngine_Vector3Int_o aUStack_68 [8];
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
              this->vector3Variable;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (aUStack_68,__this_00,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    __this_02 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->maxLength;
    if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar3 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_02,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      fVar5 = (float)aUStack_68[0].fields.m_Y * (float)aUStack_68[0].fields.m_Y +
              (float)aUStack_68[0].fields.m_X * (float)aUStack_68[0].fields.m_X +
              (float)aUStack_68[0].fields.m_Z * (float)aUStack_68[0].fields.m_Z;
      if (fVar3 * fVar3 < fVar5) {
        dVar4 = (double)fVar5;
        if (dVar4 < 0.0) {
          dVar4 = (double)FUN_1804e2a60(dVar4);
        }
        else {
          dVar4 = SQRT(dVar4);
        }
        fVar5 = (float)dVar4;
        aUStack_68[0].fields.m_X = (int32_t)(((float)aUStack_68[0].fields.m_X / fVar5) * fVar3);
        aUStack_68[0].fields.m_Y = (int32_t)(((float)aUStack_68[0].fields.m_Y / fVar5) * fVar3);
        aUStack_68[0].fields.m_Z = (int32_t)(((float)aUStack_68[0].fields.m_Z / fVar5) * fVar3);
      }
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                  (__this_01,aUStack_68,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x756d20


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_ClampMagnitude__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Multiply_o *__this,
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
  ppBVar1 = &this->vector3Variable;
  (__this_00->fields).super.mValue.fields.z = fVar3;
  this->vector3Variable = __this_00;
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


