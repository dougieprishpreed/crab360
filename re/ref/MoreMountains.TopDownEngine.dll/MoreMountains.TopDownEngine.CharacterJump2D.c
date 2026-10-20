// RVA 0x20a3450


void MoreMountains_TopDownEngine_CharacterJump2D__Initialization
               (MoreMountains_TopDownEngine_CharacterJump2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (cRam0000000184be71f4 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                 );
    cRam0000000184be71f4 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->super._character;
  if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar2 = (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0;
  }
  else {
    pMVar2 = (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                       );
  }
  this->_characterButtonActivation = pMVar2;
  func_0x00018044ee10(&this->_characterButtonActivation);
  pMVar1 = this->JumpStartFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->JumpStopFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  return;
}


// RVA 0x20a3350


void MoreMountains_TopDownEngine_CharacterJump2D__HandleInput
               (MoreMountains_TopDownEngine_CharacterJump2D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_InputManager_o *pMVar2;
  longlong *plVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  
  cVar5 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar5 == '\0') {
    return;
  }
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar6 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar6 != 0) {
      return;
    }
    pMVar2 = this->super._inputManager;
    if (((pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
        (lVar7 = (*(pMVar2->klass->vtable)._11_get_JumpButton.methodPtr)
                           (pMVar2,(pMVar2->klass->vtable)._11_get_JumpButton.method), lVar7 != 0))
       && (plVar3 = *(longlong **)(lVar7 + 0x10), plVar3 != (longlong *)0x0)) {
      iVar6 = (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
      if (iVar6 == 1) {
        (*(__this->klass->vtable)._39_JumpStart.methodPtr)
                  (__this,(__this->klass->vtable)._39_JumpStart.method);
      }
      pMVar2 = this->super._inputManager;
      if (((pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
          (lVar7 = (*(pMVar2->klass->vtable)._11_get_JumpButton.methodPtr)
                             (pMVar2,(pMVar2->klass->vtable)._11_get_JumpButton.method), lVar7 != 0)
          ) && (plVar3 = *(longlong **)(lVar7 + 0x10), plVar3 != (longlong *)0x0)) {
        iVar6 = (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
        if (iVar6 != 3) {
          return;
        }
        this->_buttonReleased = true;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a37b0


void MoreMountains_TopDownEngine_CharacterJump2D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterJump2D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  code *pcVar3;
  int iVar4;
  float fVar5;
  
  pMVar2 = this->super._movement;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    iVar4 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if (iVar4 == 9) {
      if (this->_jumpStopped == false) {
        fVar5 = UnityEngine_Time__get_time();
        if (this->JumpDuration <= fVar5 - this->_jumpStartedAt) {
          (*(__this->klass->vtable)._40_JumpStop.methodPtr)
                    (__this,(__this->klass->vtable)._40_JumpStop.method);
        }
        else {
          pMVar2 = this->super._movement;
          if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
          goto code_r0x0001820a388b;
          (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                    (pMVar2,9,(pMVar2->klass->vtable)._12_ChangeState.method);
        }
      }
      if (((this->_buttonReleased != false) && (this->_jumpStopped == false))
         && (this->JumpProportionalToPress != false)) {
        fVar5 = UnityEngine_Time__get_time();
        fVar5 = fVar5 - this->_jumpStartedAt;
        pfVar1 = &this->MinimumPressTime;
        if (*pfVar1 <= fVar5 && fVar5 != *pfVar1) {
                                                  (*(__this->klass->vtable)._40_JumpStop.methodPtr)
                    (__this,(__this->klass->vtable)._40_JumpStop.method);
          return;
        }
      }
    }
    return;
  }
code_r0x0001820a388b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a35c0


void MoreMountains_TopDownEngine_CharacterJump2D__JumpStart
               (MoreMountains_TopDownEngine_CharacterJump2D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar2;
  code *pcVar3;
  char cVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  cVar4 = (*(__this->klass->vtable)._41_EvaluateJumpConditions.methodPtr)
                    (__this,(__this->klass->vtable)._41_EvaluateJumpConditions.method);
  if (cVar4 != '\0') {
    pMVar1 = this->super._movement;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
DAT_1820a36c3:
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)(pMVar1,9);
    MoreMountains_TopDownEngine_MMCharacterEvent__Trigger
              (this->super._character,1);
    pMVar2 = this->JumpStartFeedback;
    if (pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto DAT_1820a36c3;
      pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
      uStack_28._0_4_ = (pUVar5->fields).x;
      uStack_28._4_4_ = (pUVar5->fields).y;
      fStack_20 = (pUVar5->fields).z;
      (*(pMVar2->klass->vtable)._17_PlayFeedbacks.methodPtr)
                (pMVar2,&uStack_28,0x3f800000,0,(pMVar2->klass->vtable)._17_PlayFeedbacks.method);
    }
    (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
    this->_jumpStopped = false;
    fVar6 = UnityEngine_Time__get_time();
    this->_jumpStartedAt = fVar6;
    this->_buttonReleased = false;
  }
  return;
}


// RVA 0x20a36d0


void MoreMountains_TopDownEngine_CharacterJump2D__JumpStop
               (MoreMountains_TopDownEngine_CharacterJump2D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  this->_jumpStopped = true;
  pMVar1 = this->super._movement;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)();
    pMVar2 = this->JumpStopFeedback;
    this->_buttonReleased = false;
    if (pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a37a6;
      pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
      uStack_28._0_4_ = (pUVar4->fields).x;
      uStack_28._4_4_ = (pUVar4->fields).y;
      fStack_20 = (pUVar4->fields).z;
      (*(pMVar2->klass->vtable)._17_PlayFeedbacks.methodPtr)
                (pMVar2,&uStack_28,0x3f800000,0,(pMVar2->klass->vtable)._17_PlayFeedbacks.method);
    }
    (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
                                            (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
    return;
  }
code_r0x0001820a37a6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a3290


bool MoreMountains_TopDownEngine_CharacterJump2D__EvaluateJumpConditions
               (MoreMountains_TopDownEngine_CharacterJump2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  
  cVar3 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
  if (cVar3 == '\0') {
    return false;
  }
  pMVar1 = this->_characterButtonActivation;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar1 = this->_characterButtonActivation;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0) {
code_r0x0001820a3348:
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    cVar3 = (*(pMVar1->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._4_get_AbilityAuthorized.method);
    if (cVar3 != '\0') {
      pMVar1 = this->_characterButtonActivation;
      if (pMVar1 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
      goto code_r0x0001820a3348;
      if ((pMVar1->fields)._InButtonActivatedZone_k__BackingField != false) {
        return false;
      }
    }
  }
  return true;
}


// RVA 0x20a3520


void MoreMountains_TopDownEngine_CharacterJump2D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterJump2D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Jumping,4,&this->_jumpingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_HitTheGround,4,&this->_hitTheGroundAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x20a38a0


void MoreMountains_TopDownEngine_CharacterJump2D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterJump2D_o *__this,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  UnityEngine_Animator_o *pUVar4;
  MoreMountains_TopDownEngine_Character_o *pMVar5;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar6;
  code *pcVar7;
  int iVar8;
  System_Collections_Generic_HashSet_int__o *pSVar9;
  
  pMVar3 = this->super._movement;
  if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    pUVar4 = this->super._animator;
    iVar2 = this->_jumpingAnimationParameter;
    iVar8 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
    pMVar5 = this->super._character;
    if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pSVar9 = (System_Collections_Generic_HashSet_int__o *)
               (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                         (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method);
      pMVar5 = this->super._character;
      if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        bVar1 = (pMVar5->fields).RunAnimatorSanityChecks;
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                  (pUVar4,iVar2,iVar8 == 9,pSVar9,bVar1);
        pMVar6 = this->super._controller;
        if ((pMVar6 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) &&
           (pMVar5 = this->super._character,
           pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0)) {
          bVar1 = (pMVar6->fields).JustGotGrounded;
          pUVar4 = this->super._animator;
          iVar2 = this->_hitTheGroundAnimationParameter;
          pSVar9 = (System_Collections_Generic_HashSet_int__o *)
                   (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                             (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method);
          pMVar5 = this->super._character;
          if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                      (pUVar4,iVar2,bVar1,pSVar9,(pMVar5->fields).RunAnimatorSanityChecks);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a3a10


void MoreMountains_TopDownEngine_CharacterJump2D___ctor
               (MoreMountains_TopDownEngine_CharacterJump2D_o *__this,MethodInfo *method)

{
  this->JumpDuration = 1.0;
  this->JumpProportionalToPress = true;
  this->MinimumPressTime = 0.4;
  this->super.AbilityPermitted = true;
  return;
}


