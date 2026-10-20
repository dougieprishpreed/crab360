// RVA 0x76f970


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Angle__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Angle_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  UnityEngine_Vector4_o UStack_28;
  UnityEngine_Vector4_o UStack_18;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->firstRotation;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              (&UStack_18,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->secondRotation;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                (&UStack_28,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
      fVar4 = ABS(UStack_28.fields.y * UStack_18.fields.y + UStack_28.fields.x * UStack_18.fields.x
                  + UStack_28.fields.z * UStack_18.fields.z +
                  UStack_28.fields.w * UStack_18.fields.w);
      if (1.0 <= fVar4) {
        fVar4 = 1.0;
      }
      if (fVar4 <= 0.999999) {
        fVar4 = (float)func_0x0001804e55b0(fVar4);
        fVar4 = (fVar4 + fVar4) * 57.29578;
      }
      else {
        fVar4 = 0.0;
      }
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (__this_00,fVar4,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x76f8d0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Angle__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Dot_o *__this,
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
  ppBVar1 = &this->rightRotation;
  this->rightRotation = pBVar5;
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


