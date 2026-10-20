// RVA 0x778920


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Inverse__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Inverse_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Quaternion_o *pUVar3;
  UnityEngine_Vector4_Fields UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)
              this->targetQuaternion;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              ((UnityEngine_Vector4_o *)&UStack_28,__this_00,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
    pUVar3 = UnityEngine_Quaternion__Inverse
                       (&UStack_18,(UnityEngine_Quaternion_o *)&UStack_28);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      UStack_28.x = (pUVar3->fields).x;
      UStack_28.y = (pUVar3->fields).y;
      UStack_28.z = (pUVar3->fields).z;
      UStack_28.w = (pUVar3->fields).w;
      BehaviorDesigner_Runtime_SharedVariable<Color>__set_Value
                (__this_01,(UnityEngine_Vector4_o *)&UStack_28,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7788a0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Inverse__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Inverse_o *__this,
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


