// RVA 0x778070


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Identity__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Identity_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_00;
  UnityEngine_Quaternion_StaticFields *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector4_Fields UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->storeResult;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
    UStack_18.x = (pUVar1->identityQuaternion).fields.x;
    UStack_18.y = (pUVar1->identityQuaternion).fields.y;
    UStack_18.z = (pUVar1->identityQuaternion).fields.z;
    UStack_18.w = (pUVar1->identityQuaternion).fields.w;
    BehaviorDesigner_Runtime_SharedVariable<Color>__set_Value
              (__this_00,(UnityEngine_Vector4_o *)&UStack_18,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x778010


void BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Identity__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Identity_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedQuaternion_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Quaternion_StaticFields *pUVar4;
  BehaviorDesigner_Runtime_SharedQuaternion_o *pBVar5;
  ulonglong uVar6;
  bool bVar7;
  UnityEngine_Quaternion_Fields UStack_18;
  
  pUVar4 = UnityEngine_Quaternion_TypeInfo->static_fields;
  UStack_18.x = (pUVar4->identityQuaternion).fields.x;
  UStack_18.y = (pUVar4->identityQuaternion).fields.y;
  UStack_18.z = (pUVar4->identityQuaternion).fields.z;
  UStack_18.w = (pUVar4->identityQuaternion).fields.w;
  pBVar5 = BehaviorDesigner_Runtime_SharedQuaternion__op_Implicit
                     ((UnityEngine_Quaternion_o *)&UStack_18);
  ppBVar1 = &this->storeResult;
  this->storeResult = pBVar5;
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


