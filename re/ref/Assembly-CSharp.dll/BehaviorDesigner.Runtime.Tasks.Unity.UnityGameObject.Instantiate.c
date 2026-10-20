// RVA 0x791b10


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Instantiate__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Instantiate_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_02;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_03;
  code *pcVar1;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  UnityEngine_Vector4_Fields UStack_48;
  UnityEngine_Vector4_Fields aUStack_38 [3];
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    __this_01 = this->storeResult;
    pIVar3 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    __this_02 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->position;
    if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_48,__this_02,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      __this_03 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->rotation;
      if (__this_03 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                  ((UnityEngine_Vector4_o *)&UStack_48,__this_03,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
        aUStack_38[0].x = UStack_48.x;
        aUStack_38[0].y = UStack_48.y;
        pIVar3 = UnityEngine_Object__Instantiate<object>
                           (pIVar3,(UnityEngine_Vector3_o *)&UStack_48,
                            (UnityEngine_Quaternion_o *)aUStack_38,
                            _Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (__this_01 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,pIVar3,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x791a40


void BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Instantiate__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Instantiate_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  ppBVar3 = &this->targetGameObject;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x791c70


void BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Instantiate___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_Instantiate_o *__this,
               MethodInfo *method)

{
  UnityEngine_Quaternion_StaticFields *pUVar1;
  BehaviorDesigner_Runtime_SharedQuaternion_o *pBVar2;
  UnityEngine_Quaternion_Fields UStack_18;
  
  pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->identityQuaternion).fields.x;
  UStack_18.y = (pUVar1->identityQuaternion).fields.y;
  UStack_18.z = (pUVar1->identityQuaternion).fields.z;
  UStack_18.w = (pUVar1->identityQuaternion).fields.w;
  pBVar2 = BehaviorDesigner_Runtime_SharedQuaternion__op_Implicit
                     ((UnityEngine_Quaternion_o *)&UStack_18);
  this->rotation = pBVar2;
  func_0x00018044ee10(&this->rotation,pBVar2);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


