// RVA 0x20a3d00


void MoreMountains_TopDownEngine_CharacterJump3D__Initialization
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar2;
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar3;
  MoreMountains_TopDownEngine_CharacterCrouch_o *pMVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  if (cRam0000000184be71f8 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterCrouch>__);
    cRam0000000184be71f8 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  (*(__this->klass->vtable)._42_ResetNumberOfJumps.methodPtr)
            (__this,(__this->klass->vtable)._42_ResetNumberOfJumps.method);
  pMVar1 = this->super._character;
  this->_jumpStopped = true;
  if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar3 = (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0;
  }
  else {
    pMVar3 = (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (pMVar1,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                       );
  }
  this->_characterButtonActivation = pMVar3;
  func_0x00018044ee10(&this->_characterButtonActivation,pMVar3);
  pMVar1 = this->super._character;
  if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar4 = (MoreMountains_TopDownEngine_CharacterCrouch_o *)0x0;
  }
  else {
    pMVar4 = (MoreMountains_TopDownEngine_CharacterCrouch_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (pMVar1,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterCrouch>__
                       );
  }
  this->_characterCrouch = pMVar4;
  func_0x00018044ee10(&this->_characterCrouch);
  pMVar2 = this->JumpStartFeedback;
  if (pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar2->klass->vtable)._13_Initialization.methodPtr)
              (pMVar2,pUVar5,(pMVar2->klass->vtable)._13_Initialization.method);
  }
  pMVar2 = this->JumpStopFeedback;
  if (pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar2->klass->vtable)._13_Initialization.methodPtr)
              (pMVar2,pUVar5,(pMVar2->klass->vtable)._13_Initialization.method);
  }
  this->_initialNumberOfJumps = this->NumberOfJumps;
  return;
}


// RVA 0x20a3c00


void MoreMountains_TopDownEngine_CharacterJump3D__HandleInput
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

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
        (*(__this->klass->vtable)._40_JumpStart.methodPtr)
                  (__this,(__this->klass->vtable)._40_JumpStart.method);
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


// RVA 0x20a41d0


void MoreMountains_TopDownEngine_CharacterJump3D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar5;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar8;
  code *pcVar9;
  char cVar10;
  bool bVar11;
  int iVar12;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3_Fields aUStack_58 [6];
  
  pMVar4 = this->super._controller;
  if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001820a45fb;
  if ((pMVar4->fields).JustGotGrounded != false) {
    (*(__this->klass->vtable)._42_ResetNumberOfJumps.methodPtr)
              (__this,(__this->klass->vtable)._42_ResetNumberOfJumps.method);
  }
  cVar10 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                     (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar10 == '\0') {
    return;
  }
  pMVar5 = this->super._condition;
  if (pMVar5 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
  goto code_r0x0001820a45fb;
  iVar12 = (*(pMVar5->klass->vtable)._8_get_CurrentState.methodPtr)
                     (pMVar5,(pMVar5->klass->vtable)._8_get_CurrentState.method);
  if (iVar12 != 0) {
    return;
  }
  if (this->_jumpStopped == false) {
    pMVar6 = this->super._movement;
    if (pMVar6 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
    goto code_r0x0001820a45fb;
    iVar12 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                       (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
    if (iVar12 != 1) {
      pMVar6 = this->super._movement;
      if (pMVar6 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x0001820a45fb;
      iVar12 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                         (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
      if (iVar12 != 3) {
        pMVar6 = this->super._movement;
        if (pMVar6 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
        goto code_r0x0001820a45fb;
        iVar12 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                           (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
        if (iVar12 != 4) {
          pMVar6 = this->super._movement;
          if (pMVar6 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
          goto code_r0x0001820a45fb;
          iVar12 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                             (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
          if (iVar12 != 5) {
            pMVar6 = this->super._movement;
            if (pMVar6 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                          0x0) goto code_r0x0001820a45fb;
            iVar12 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                               (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
            if (iVar12 != 6) {
              pMVar6 = this->super._movement;
              if (pMVar6 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                            0x0) goto code_r0x0001820a45fb;
              iVar12 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                                 (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
              if (iVar12 != 10) {
                pMVar6 = this->super._movement;
                if (pMVar6 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o
                               *)0x0) goto code_r0x0001820a45fb;
                iVar12 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                                   (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
                if (iVar12 != 2) goto code_r0x0001820a4370;
              }
            }
          }
        }
      }
    }
    (*(__this->klass->vtable)._41_JumpStop.methodPtr)
              (__this,(__this->klass->vtable)._41_JumpStop.method);
  }
code_r0x0001820a4370:
  pMVar6 = this->super._movement;
  if (pMVar6 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
  goto code_r0x0001820a45fb;
  iVar12 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar12 == 9) {
    if (this->_buttonReleased != false) {
      if (this->_jumpStopped != false) goto code_r0x0001820a45a1;
      if ((this->JumpProportionalToPress != false) &&
         (fVar14 = UnityEngine_Time__get_time(),
         fVar14 = fVar14 - this->_jumpStartedAt,
         pfVar1 = &this->MinimumPressTime, *pfVar1 <= fVar14 && fVar14 != *pfVar1)) {
        (*(__this->klass->vtable)._41_JumpStop.methodPtr)(__this);
      }
    }
    if (this->_jumpStopped == false) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a45fb;
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_58,__this_00);
      fVar14 = (pUVar13->fields).y - this->_jumpOrigin.fields.y;
      pfVar1 = &this->JumpHeight;
      if ((*pfVar1 <= fVar14 && fVar14 != *pfVar1) ||
         (cVar10 = (*(__this->klass->vtable)._39_CeilingTest.methodPtr)
                             (__this,(__this->klass->vtable)._39_CeilingTest.method), cVar10 != '\0'
         )) {
        (*(__this->klass->vtable)._41_JumpStop.methodPtr)
                  (__this,(__this->klass->vtable)._41_JumpStop.method);
        pMVar8 = this->super._controller3D;
        if (pMVar8 == (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0)
        goto code_r0x0001820a45fb;
        bVar11 = (bool)(*(pMVar8->klass->vtable)._71_IsGroundedTest.methodPtr)
                                 (pMVar8,(pMVar8->klass->vtable)._71_IsGroundedTest.method);
        (pMVar8->fields).super.Grounded = bVar11;
        pMVar4 = this->super._controller;
        if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
        goto code_r0x0001820a45fb;
        if ((pMVar4->fields).Grounded != false) {
          (*(__this->klass->vtable)._42_ResetNumberOfJumps.methodPtr)
                    (__this,(__this->klass->vtable)._42_ResetNumberOfJumps.method);
        }
      }
      else {
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar3._0_4_ = (pUVar7->upVector).fields.x;
        uVar3._4_4_ = (pUVar7->upVector).fields.y;
        fVar14 = (pUVar7->upVector).fields.z;
        fVar2 = this->JumpForce;
        aUStack_58[0]._0_8_ = uVar3;
        fVar15 = UnityEngine_Time__get_deltaTime();
        pMVar4 = this->super._controller;
        fVar14 = fVar14 * fVar2 * fVar15;
        this->_jumpForce.fields.x = (float)uVar3 * fVar2 * fVar15;
        this->_jumpForce.fields.y = uVar3._4_4_ * fVar2 * fVar15;
        this->_jumpForce.fields.z = fVar14;
        if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
        goto code_r0x0001820a45fb;
        aUStack_58[0].x = this->_jumpForce.fields.x;
        aUStack_58[0].y = this->_jumpForce.fields.y;
        aUStack_58[0].z = fVar14;
        (*(pMVar4->klass->vtable)._37_AddForce.methodPtr)
                  (pMVar4,aUStack_58,(pMVar4->klass->vtable)._37_AddForce.method);
      }
    }
  }
code_r0x0001820a45a1:
  if (this->ResetJumpsOnTooSteepSlopes == false) {
    pMVar8 = this->super._controller3D;
    if (pMVar8 == (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0) {
code_r0x0001820a45fb:
      /*NullRef*/ THROW();
      return;
    }
    cVar10 = (*(pMVar8->klass->vtable)._51_get_ExitedTooSteepSlopeThisFrame.methodPtr)
                       (pMVar8,(pMVar8->klass->vtable)._51_get_ExitedTooSteepSlopeThisFrame.method);
    if (cVar10 != '\0') {
      pMVar8 = this->super._controller3D;
      if (pMVar8 == (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0)
      goto code_r0x0001820a45fb;
      if ((pMVar8->fields).super.Grounded != false) {
                                                (*(__this->klass->vtable)._42_ResetNumberOfJumps.methodPtr)
                  (__this,(__this->klass->vtable)._42_ResetNumberOfJumps.method);
        return;
      }
    }
  }
  return;
}


// RVA 0x20a3a40


bool MoreMountains_TopDownEngine_CharacterJump3D__CeilingTest
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pMVar1 = this->super._controller3D;
  if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0) {
                                            uVar3 = (*(pMVar1->klass->vtable)._49_CollidingAbove.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._49_CollidingAbove.method);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20a3f00


void MoreMountains_TopDownEngine_CharacterJump3D__JumpStart
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  MoreMountains_TopDownEngine_CharacterJump3D_c *pMVar5;
  code *pcVar6;
  float fVar7;
  char cVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  cVar8 = (*(__this->klass->vtable)._43_EvaluateJumpConditions.methodPtr)
                    (__this,(__this->klass->vtable)._43_EvaluateJumpConditions.method);
  if (cVar8 == '\0') {
    return;
  }
  if (this->NumberOfJumpsLeft != this->NumberOfJumps) {
    this->_doubleJumping = true;
  }
  piVar1 = &this->NumberOfJumpsLeft;
  *piVar1 = *piVar1 + -1;
  pMVar2 = this->super._movement;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)(pMVar2,9);
    MoreMountains_TopDownEngine_MMCharacterEvent__Trigger
              (this->super._character,1);
    pMVar3 = this->JumpStartFeedback;
    if (pMVar3 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto DAT_1820a409c;
      pUVar10 = UnityEngine_Transform__get_position(&UStack_18,pUVar9);
      uStack_28._0_4_ = (pUVar10->fields).x;
      uStack_28._4_4_ = (pUVar10->fields).y;
      fStack_20 = (pUVar10->fields).z;
      (*(pMVar3->klass->vtable)._17_PlayFeedbacks.methodPtr)
                (pMVar3,&uStack_28,0x3f800000,0,(pMVar3->klass->vtable)._17_PlayFeedbacks.method);
    }
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position(&UStack_18,pUVar9);
      fVar11 = (pUVar10->fields).z;
      fVar7 = (pUVar10->fields).y;
      this->_jumpOrigin.fields.x = (pUVar10->fields).x;
      this->_jumpOrigin.fields.y = fVar7;
      this->_jumpOrigin.fields.z = fVar11;
      this->_jumpStopped = false;
      fVar11 = UnityEngine_Time__get_time();
      pMVar4 = this->super._controller;
      this->_jumpStartedAt = fVar11;
      if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        (pMVar4->fields).Grounded = false;
        pMVar4 = this->super._controller;
        if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
          (pMVar4->fields).GravityActive = false;
          pMVar5 = __this->klass;
          this->_buttonReleased = false;
          (*(pMVar5->vtable)._26_PlayAbilityStartSfx.methodPtr)
                    (__this,(pMVar5->vtable)._26_PlayAbilityStartSfx.method);
          (*(__this->klass->vtable)._27_PlayAbilityUsedSfx.methodPtr)
                    (__this,(__this->klass->vtable)._27_PlayAbilityUsedSfx.method);
          (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                    (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
          return;
        }
      }
    }
  }
DAT_1820a409c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a40b0


void MoreMountains_TopDownEngine_CharacterJump3D__JumpStop
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterJump3D_c *pMVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  code *pcVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->super._controller;
  if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    (pMVar1->fields).GravityActive = true;
    pMVar1 = this->super._controller;
    if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      if (0.0 < (pMVar1->fields).Velocity.fields.y) {
        (pMVar1->fields).Velocity.fields.y = 0.0;
      }
      pMVar2 = __this->klass;
      this->_jumpStopped = true;
      this->_buttonReleased = false;
      (*(pMVar2->vtable)._29_PlayAbilityStopSfx.methodPtr)
                (0,(pMVar2->vtable)._29_PlayAbilityStopSfx.method);
      (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
                (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
      (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
                (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
      (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)(__this);
      pMVar3 = this->JumpStopFeedback;
      if (pMVar3 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a41bc;
        pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
        uStack_28._0_4_ = (pUVar5->fields).x;
        uStack_28._4_4_ = (pUVar5->fields).y;
        fStack_20 = (pUVar5->fields).z;
        (*(pMVar3->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar3,&uStack_28,0x3f800000,0,(pMVar3->klass->vtable)._17_PlayFeedbacks.method);
      }
      return;
    }
  }
code_r0x0001820a41bc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a4610


void MoreMountains_TopDownEngine_CharacterJump3D__ResetNumberOfJumps
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar1;
  code *pcVar2;
  char cVar3;
  
  if (this->ResetJumpsOnTooSteepSlopes == false) {
    pMVar1 = this->super._controller3D;
    if (pMVar1 == (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    cVar3 = (*(pMVar1->klass->vtable)._50_TooSteep.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._50_TooSteep.method);
    if (cVar3 != '\0') goto code_r0x0001820a464e;
  }
  this->NumberOfJumpsLeft = this->NumberOfJumps;
code_r0x0001820a464e:
  this->_doubleJumping = false;
  return;
}


// RVA 0x20a3a70


bool MoreMountains_TopDownEngine_CharacterJump3D__EvaluateJumpConditions
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar1;
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar2;
  MoreMountains_TopDownEngine_CharacterCrouch_o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  undefined1 uVar8;
  int iVar9;
  
  cVar6 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
  if (cVar6 != '\0') {
    pMVar1 = this->_characterButtonActivation;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      pMVar1 = this->_characterButtonActivation;
      if (pMVar1 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
      goto code_r0x0001820a3bfa;
      cVar6 = (*(pMVar1->klass->vtable)._4_get_AbilityAuthorized.methodPtr)();
      if (cVar6 != '\0') {
        pMVar1 = this->_characterButtonActivation;
        if (pMVar1 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
        goto code_r0x0001820a3bfa;
        if (((pMVar1->fields)._InButtonActivatedZone_k__BackingField != false) &&
           ((pMVar1->fields).PreventJumpInButtonActivatedZone != false)) {
          return false;
        }
      }
    }
    if (this->CanJumpOnTooSteepSlopes == false) {
      pMVar2 = this->super._controller3D;
      if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0)
      goto code_r0x0001820a3bfa;
      cVar6 = (*(pMVar2->klass->vtable)._50_TooSteep.methodPtr)();
      if (cVar6 != '\0') {
        return false;
      }
    }
    pMVar3 = this->_characterCrouch;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      pMVar3 = this->_characterCrouch;
      if (pMVar3 == (MoreMountains_TopDownEngine_CharacterCrouch_o *)0x0) goto code_r0x0001820a3bfa;
      if ((pMVar3->fields).InATunnel != false) {
        return false;
      }
    }
    cVar6 = (*(__this->klass->vtable)._39_CeilingTest.methodPtr)
                      (__this,(__this->klass->vtable)._39_CeilingTest.method);
    if ((cVar6 == '\0') && (0 < this->NumberOfJumpsLeft)) {
      pMVar4 = this->super._movement;
      if (pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
code_r0x0001820a3bfa:
        /*NullRef*/ THROW();
        return (bool)uVar8;
      }
      iVar9 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
      if (iVar9 != 7) {
        return true;
      }
    }
  }
  return false;
}


// RVA 0x20a3e30


void MoreMountains_TopDownEngine_CharacterJump3D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Jumping,4,&this->_jumpingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DoubleJumping,4,&this->_doubleJumpingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_HitTheGround,4,&this->_hitTheGroundAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x20a4670


void MoreMountains_TopDownEngine_CharacterJump3D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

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
        pMVar5 = this->super._character;
        if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pUVar4 = this->super._animator;
          iVar2 = this->_doubleJumpingAnimationParameter;
          bVar1 = this->_doubleJumping;
          pSVar9 = (System_Collections_Generic_HashSet_int__o *)
                   (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                             (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method);
          pMVar5 = this->super._character;
          if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                      (pUVar4,iVar2,bVar1,pSVar9,(pMVar5->fields).RunAnimatorSanityChecks);
            pMVar6 = this->super._controller;
            if ((pMVar6 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) &&
               (pMVar5 = this->super._character,
               pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0)) {
              bVar1 = (pMVar6->fields).JustGotGrounded;
              pUVar4 = this->super._animator;
              iVar2 = this->_hitTheGroundAnimationParameter;
              pSVar9 = (System_Collections_Generic_HashSet_int__o *)
                       (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                                 (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method)
              ;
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
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a4840


void MoreMountains_TopDownEngine_CharacterJump3D___ctor
               (MoreMountains_TopDownEngine_CharacterJump3D_o *__this,MethodInfo *method)

{
  this->JumpProportionalToPress = true;
  this->MinimumPressTime = 0.4;
  this->JumpForce = 800.0;
  this->JumpHeight = 4.0;
  this->CanJumpOnTooSteepSlopes = true;
  this->NumberOfJumps = 1;
  this->super.AbilityPermitted = true;
  return;
}


