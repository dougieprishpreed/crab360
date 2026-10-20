// RVA 0x763de0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Operator__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Operator_o *__this,
                  MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar2;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  code *pcVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;
  UnityEngine_Vector3Int_o UStack_58;
  UnityEngine_Vector3Int_o aUStack_48 [5];
  
  iVar1 = this->operation;
  if (iVar1 == 0) {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->firstVector3;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x000180763fd1;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (&UStack_58,pBVar2,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->secondVector3
    ;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x000180763fd1;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (aUStack_48,pBVar2,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    aUStack_48[0].fields.m_X =
         (int32_t)((float)aUStack_48[0].fields.m_X + (float)UStack_58.fields.m_X);
    aUStack_48[0].fields.m_Y =
         (int32_t)((float)aUStack_48[0].fields.m_Y + (float)UStack_58.fields.m_Y);
    aUStack_48[0].fields.m_Z =
         (int32_t)((float)aUStack_48[0].fields.m_Z + (float)UStack_58.fields.m_Z);
  }
  else if (iVar1 == 1) {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->firstVector3;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x000180763fd1;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (aUStack_48,pBVar2,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    iVar5 = aUStack_48[0].fields.m_Z;
    iVar4 = aUStack_48[0].fields.m_Y;
    iVar6 = aUStack_48[0].fields.m_X;
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->secondVector3
    ;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x000180763fd1;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (aUStack_48,pBVar2,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    aUStack_48[0].fields.m_X = (int32_t)((float)iVar6 - (float)aUStack_48[0].fields.m_X);
    aUStack_48[0].fields.m_Y = (int32_t)((float)iVar4 - (float)aUStack_48[0].fields.m_Y);
    aUStack_48[0].fields.m_Z = (int32_t)((float)iVar5 - (float)aUStack_48[0].fields.m_Z);
  }
  else {
    if (iVar1 != 2) {
      return 2;
    }
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->firstVector3;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x000180763fd1;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (aUStack_48,pBVar2,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->secondVector3
    ;
    if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x000180763fd1;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (&UStack_58,pBVar2,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    aUStack_48[0].fields.m_X =
         (int32_t)((float)UStack_58.fields.m_X * (float)aUStack_48[0].fields.m_X);
    aUStack_48[0].fields.m_Y =
         (int32_t)((float)UStack_58.fields.m_Y * (float)aUStack_48[0].fields.m_Y);
    aUStack_48[0].fields.m_Z =
         (int32_t)((float)UStack_58.fields.m_Z * (float)aUStack_48[0].fields.m_Z);
  }
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
              (__this_00,aUStack_48,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
    return 2;
  }
code_r0x000180763fd1:
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x7639f0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Operator__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Operator_o *__this,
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
  
  this->operation = 0;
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
  ppBVar1 = &this->firstVector3;
  (__this_00->fields).super.mValue.fields.z = fVar3;
  this->firstVector3 = __this_00;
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


