// RVA 0x77a530


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_LookRotation__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_LookRotation_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Quaternion_o *pUVar4;
  UnityEngine_Vector4_Fields UStack_48;
  UnityEngine_Vector4_Fields UStack_38;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->forwardVector;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_48,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->secondVector3
    ;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_48,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      UStack_38.x = UStack_48.x;
      UStack_38.y = UStack_48.y;
      UStack_38.z = UStack_48.z;
      pUVar4 = UnityEngine_Quaternion__LookRotation
                         (aUStack_28,(UnityEngine_Vector3_o *)&UStack_48,
                          (UnityEngine_Vector3_o *)&UStack_38);
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
        UStack_38.x = (pUVar4->fields).x;
        UStack_38.y = (pUVar4->fields).y;
        UStack_38.z = (pUVar4->fields).z;
        UStack_38.w = (pUVar4->fields).w;
        BehaviorDesigner_Runtime_SharedVariable<Color>__set_Value
                  (__this_00,(UnityEngine_Vector4_o *)&UStack_38,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x77a470


void BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_LookRotation__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_LookRotation_o *__this,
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
  ppBVar1 = &this->forwardVector;
  this->forwardVector = pBVar5;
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


// RVA 0x77a630


void BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_LookRotation___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_LookRotation_o *__this,
               MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->upVector).fields.x;
  UStack_18.y = (pUVar1->upVector).fields.y;
  UStack_18.z = (pUVar1->upVector).fields.z;
  pBVar2 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->secondVector3 = pBVar2;
  func_0x00018044ee10(&this->secondVector3,pBVar2);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


