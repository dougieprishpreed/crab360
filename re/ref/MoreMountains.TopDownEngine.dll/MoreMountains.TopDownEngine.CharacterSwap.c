// RVA 0x20b1860


void MoreMountains_TopDownEngine_CharacterSwap__Initialization
               (MoreMountains_TopDownEngine_CharacterSwap_o *__this,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  MoreMountains_TopDownEngine_Character_o *pMVar5;
  code *pcVar6;
  ulonglong uVar7;
  bool bVar8;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar4 = this->super._character;
  if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar5 = this->super._character;
    this->_savedCharacterType = (pMVar4->fields).CharacterType;
    if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      ppSVar1 = &this->_savedPlayerID;
      this->_savedPlayerID = (pMVar5->fields).PlayerID;
      if (_DAT_184bfa5b8 != 0) {
        uVar7 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
          LOCK();
          bVar8 = uVar3 == *puVar2;
          if (bVar8) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar8);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b1a50


void MoreMountains_TopDownEngine_CharacterSwap__SwapToThisCharacter
               (MoreMountains_TopDownEngine_CharacterSwap_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_Tools_AIBrain_o *pMVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  
  cVar4 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar4 == '\0') {
    return;
  }
  (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    (pMVar1->fields).PlayerID = this->PlayerID;
    func_0x00018044ee10(&(pMVar1->fields).PlayerID);
    pMVar1 = this->super._character;
    if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      (pMVar1->fields).CharacterType = 0;
      pMVar1 = this->super._character;
      if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        (*(pMVar1->klass->vtable)._27_SetInputManager.methodPtr)();
        pMVar1 = this->super._character;
        if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pMVar2 = (pMVar1->fields).CharacterBrain;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            pMVar1 = this->super._character;
            if ((pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
               (pMVar2 = (pMVar1->fields).CharacterBrain,
               pMVar2 == (MoreMountains_Tools_AIBrain_o *)0x0)) goto code_r0x0001820b1b59;
            (pMVar2->fields).BrainActive = false;
          }
          return;
        }
      }
    }
  }
code_r0x0001820b1b59:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b18c0


void MoreMountains_TopDownEngine_CharacterSwap__ResetCharacterSwap
               (MoreMountains_TopDownEngine_CharacterSwap_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar2;
  MoreMountains_Tools_AIBrain_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    (pMVar1->fields).CharacterType = 1;
    pMVar1 = this->super._character;
    if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      (pMVar1->fields).PlayerID = this->_savedPlayerID;
      func_0x00018044ee10(&(pMVar1->fields).PlayerID);
      pMVar1 = this->super._character;
      if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        (*(pMVar1->klass->vtable)._28_SetInputManager.methodPtr)
                  (pMVar1,0,(pMVar1->klass->vtable)._28_SetInputManager.method);
        pMVar2 = this->super._characterMovement;
        if (pMVar2 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
          (*(pMVar2->klass->vtable)._47_SetHorizontalMovement.methodPtr)
                    (pMVar2,0,(pMVar2->klass->vtable)._47_SetHorizontalMovement.method);
          pMVar2 = this->super._characterMovement;
          if (pMVar2 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
            (*(pMVar2->klass->vtable)._48_SetVerticalMovement.methodPtr)(pMVar2,0);
            pMVar1 = this->super._character;
            if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              (*(pMVar1->klass->vtable)._30_ResetInput.methodPtr)();
              pMVar1 = this->super._character;
              if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                pMVar3 = (pMVar1->fields).CharacterBrain;
                bVar5 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
                if (!bVar5) {
                  return;
                }
                pMVar1 = this->super._character;
                if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
                   (pMVar3 = (pMVar1->fields).CharacterBrain,
                   pMVar3 != (MoreMountains_Tools_AIBrain_o *)0x0)) {
                  (pMVar3->fields).BrainActive = true;
                  if (this->ResetAIBrainOnSwap == false) {
                    return;
                  }
                  pMVar1 = this->super._character;
                  if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
                     (pMVar3 = (pMVar1->fields).CharacterBrain,
                     pMVar3 != (MoreMountains_Tools_AIBrain_o *)0x0)) {
                                                            (*(pMVar3->klass->vtable)._17_ResetBrain.methodPtr)
                              (pMVar3,(pMVar3->klass->vtable)._17_ResetBrain.method);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b1b60


void MoreMountains_TopDownEngine_CharacterSwap___ctor
               (MoreMountains_TopDownEngine_CharacterSwap_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->PlayerID = _Str_Player1;
  func_0x00018044ee10(&this->PlayerID,_Str_Player1);
  this->ResetAIBrainOnSwap = true;
  this->super.AbilityPermitted = true;
  return;
}


