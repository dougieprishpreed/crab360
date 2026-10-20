// RVA 0x75cc90


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetXYZ__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetXYZ_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar2;
  code *pcVar3;
  int32_t iVar4;
  UnityEngine_Vector3Int_o UStack_18;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->vector3Variable
  ;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeX;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (&UStack_18,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                (pBVar2,(float)UStack_18.fields.m_X,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
               this->vector3Variable;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeY;
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  (&UStack_18,pBVar1,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                    (pBVar2,(float)UStack_18.fields.m_Y,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
          pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                   this->vector3Variable;
          if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
            pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeZ;
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                      (&UStack_18,pBVar1,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
            if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
              BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                        (pBVar2,(float)UStack_18.fields.m_Z,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
              return 2;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x75cb60


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetXYZ__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_GetXYZ_o *__this,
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


