// RVA 0x771190


int32_t BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedQuaternion__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedQuaternion_o
                   *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  float __this_00;
  float __this_01;
  float __this_02;
  float __this_03;
  UnityEngine_Vector4_o UStack_18;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->variable;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              (&UStack_18,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->compareTo;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                (&UStack_18,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
      bVar3 = System_Single__Equals(__this_00,UStack_18.fields.x);
      if (bVar3) {
        bVar3 = System_Single__Equals(__this_01,UStack_18.fields.y);
        if (bVar3) {
          bVar3 = System_Single__Equals(__this_02,UStack_18.fields.z);
          if (bVar3) {
            bVar3 = System_Single__Equals(__this_03,UStack_18.fields.w);
            return bVar3 + 1;
          }
        }
      }
      return 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7710e0


void BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_CompareSharedQuaternion__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_SharedVariables_SetSharedQuaternion_o *__this,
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
  ppBVar1 = &this->targetValue;
  this->targetValue = pBVar5;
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


