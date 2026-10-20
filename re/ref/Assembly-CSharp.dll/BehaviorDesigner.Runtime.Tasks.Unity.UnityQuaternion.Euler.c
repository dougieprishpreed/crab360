// RVA 0x771ee0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Euler__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Euler_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Quaternion_o *pUVar3;
  UnityEngine_Vector4_Fields UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->eulerVector;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_28,__this_00,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    UStack_28.y = UStack_28.y * 0.017453292;
    UStack_28.x = UStack_28.x * 0.017453292;
    UStack_28.z = UStack_28.z * 0.017453292;
    pUVar3 = UnityEngine_Quaternion__Internal_FromEulerRad
                       (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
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


// RVA 0x771e20


void BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Euler__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Euler_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVector3_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar5;
  ulonglong uVar6;
  bool bVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar4->zeroVector).fields.x;
  UStack_18.y = (pUVar4->zeroVector).fields.y;
  UStack_18.z = (pUVar4->zeroVector).fields.z;
  pBVar5 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  ppBVar1 = &this->eulerVector;
  this->eulerVector = pBVar5;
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


