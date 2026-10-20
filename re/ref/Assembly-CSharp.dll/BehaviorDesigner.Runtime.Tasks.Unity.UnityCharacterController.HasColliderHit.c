// RVA 0x7919d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityCharacterController_HasColliderHit__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityCharacterController_HasColliderHit_o
                   *__this,MethodInfo *method)

{
  return (this->enteredCollision != false) + 1;
}


// RVA 0x791850


void BehaviorDesigner_Runtime_Tasks_Unity_UnityCharacterController_HasColliderHit__OnControllerColliderHit
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityCharacterController_HasColliderHit_o
                *__this,UnityEngine_ControllerColliderHit_o *hit,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_String_o *value;
  
  pBVar1 = this->tag;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    pSVar4 = (System_String_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    bVar3 = System_String__IsNullOrEmpty(pSVar4);
    if (!bVar3) {
      pBVar1 = this->tag;
      if ((((pBVar1 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) ||
           (pSVar4 = (System_String_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__)
           , hit == (UnityEngine_ControllerColliderHit_o *)0x0)) ||
          (pUVar5 = UnityEngine_ControllerColliderHit__get_gameObject(hit),
          pUVar5 == (UnityEngine_GameObject_o *)0x0)) ||
         (value = UnityEngine_GameObject__get_tag(pUVar5),
         pSVar4 == (System_String_o *)0x0)) goto code_r0x000180791943;
      bVar3 = System_String__Equals(pSVar4,value);
      if (!bVar3) {
        return;
      }
    }
    if (hit != (UnityEngine_ControllerColliderHit_o *)0x0) {
      __this_00 = this->collidedGameObject;
      pUVar5 = UnityEngine_ControllerColliderHit__get_gameObject(hit);
      if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)pUVar5,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        this->enteredCollision = true;
        return;
      }
    }
  }
code_r0x000180791943:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x791960


void BehaviorDesigner_Runtime_Tasks_Unity_UnityCharacterController_HasColliderHit__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityCharacterController_HasColliderHit_o
                *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  ppBVar1 = &this->targetGameObject;
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7919e0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityCharacterController_HasColliderHit___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityCharacterController_HasColliderHit_o
                *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  this->tag = pBVar1;
  func_0x00018044ee10(&this->tag,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


