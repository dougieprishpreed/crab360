// RVA 0x76f7e0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_AngleAxis__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_AngleAxis_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_02;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Quaternion_o *pUVar3;
  float angle;
  UnityEngine_Quaternion_Fields UStack_38;
  UnityEngine_Quaternion_Fields aUStack_28 [2];
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->degrees;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->storeResult;
    angle = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
    ;
    __this_02 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->axis;
    if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_38,__this_02,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      aUStack_28[0].x = UStack_38.x;
      aUStack_28[0].y = UStack_38.y;
      aUStack_28[0].z = UStack_38.z;
      pUVar3 = UnityEngine_Quaternion__AngleAxis
                         ((UnityEngine_Quaternion_o *)&UStack_38,angle,
                          (UnityEngine_Vector3_o *)aUStack_28);
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
        aUStack_28[0].x = (pUVar3->fields).x;
        aUStack_28[0].y = (pUVar3->fields).y;
        aUStack_28[0].z = (pUVar3->fields).z;
        aUStack_28[0].w = (pUVar3->fields).w;
        BehaviorDesigner_Runtime_SharedVariable<Color>__set_Value
                  (__this_01,(UnityEngine_Vector4_o *)aUStack_28,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x76f710


void BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_AngleAxis__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_AngleAxis_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  ppBVar1 = &this->degrees;
  this->degrees = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


