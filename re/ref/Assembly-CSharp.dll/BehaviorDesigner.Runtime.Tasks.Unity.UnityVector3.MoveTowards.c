// RVA 0x761fa0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_MoveTowards__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_MoveTowards_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3Int_o UStack_a8;
  UnityEngine_Vector3Int_o aUStack_98 [12];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->currentPosition
  ;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (&UStack_a8,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
             this->targetPosition;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                (aUStack_98,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->speed;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (__this_01,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fVar5 = UnityEngine_Time__get_deltaTime();
        fVar5 = fVar5 * fVar4;
        fVar7 = (float)aUStack_98[0].fields.m_X - (float)UStack_a8.fields.m_X;
        fVar8 = (float)aUStack_98[0].fields.m_Y - (float)UStack_a8.fields.m_Y;
        fVar9 = (float)aUStack_98[0].fields.m_Z - (float)UStack_a8.fields.m_Z;
        fVar4 = fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9;
        if ((fVar4 != 0.0) && ((fVar5 < 0.0 || (fVar5 * fVar5 < fVar4)))) {
          dVar6 = (double)fVar4;
          if (dVar6 < 0.0) {
            dVar6 = (double)FUN_1804e2a60(dVar6);
          }
          else {
            dVar6 = SQRT(dVar6);
          }
          fVar4 = (float)dVar6;
          aUStack_98[0].fields.m_X =
               (int32_t)((fVar7 / fVar4) * fVar5 + (float)UStack_a8.fields.m_X);
          aUStack_98[0].fields.m_Y =
               (int32_t)((fVar8 / fVar4) * fVar5 + (float)UStack_a8.fields.m_Y);
          aUStack_98[0].fields.m_Z =
               (int32_t)((fVar9 / fVar4) * fVar5 + (float)UStack_a8.fields.m_Z);
        }
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                    (__this_00,aUStack_98,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x761d60


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_MoveTowards__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_MoveTowards_o *__this,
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
  ppBVar1 = &this->currentPosition;
  (__this_00->fields).super.mValue.fields.z = fVar3;
  this->currentPosition = __this_00;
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


