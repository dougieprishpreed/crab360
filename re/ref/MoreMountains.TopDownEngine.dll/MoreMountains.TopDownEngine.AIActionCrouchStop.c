// RVA 0x2079e70


void MoreMountains_TopDownEngine_AIActionCrouchStop__Initialization
               (MoreMountains_TopDownEngine_AIActionCrouchStop_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar6;
  ulonglong uVar7;
  bool bVar8;
  
  cVar5 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar5 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar6 = (MoreMountains_TopDownEngine_Character_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
  ppMVar1 = &this->_character;
  this->_character = pMVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x2079f30


void MoreMountains_TopDownEngine_AIActionCrouchStop__PerformAction
               (MoreMountains_TopDownEngine_AIActionCrouchStop_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterCrouch_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  
  pMVar1 = this->_character;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pMVar2 = this->_characterCrouch;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) {
      pMVar1 = this->_character;
      if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
         (pMVar3 = (pMVar1->fields).MovementState,
         pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)) {
        iVar6 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
        if (iVar6 != 5) {
          pMVar1 = this->_character;
          if ((pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
             (pMVar3 = (pMVar1->fields).MovementState,
             pMVar3 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0))
          goto code_r0x00018207a029;
          iVar6 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
          if (iVar6 != 6) {
            return;
          }
        }
        pMVar2 = this->_characterCrouch;
        if (pMVar2 != (MoreMountains_TopDownEngine_CharacterCrouch_o *)0x0) {
          (*(pMVar2->klass->vtable)._41_StopForcedCrouch.methodPtr)
                    (pMVar2,(pMVar2->klass->vtable)._41_StopForcedCrouch.method);
          return;
        }
      }
code_r0x00018207a029:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


