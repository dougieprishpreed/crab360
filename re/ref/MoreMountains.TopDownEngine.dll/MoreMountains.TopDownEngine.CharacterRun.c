// RVA 0x20affe0


System_String_o *
MoreMountains_TopDownEngine_CharacterRun__HelpBoxText
          (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  return _Str_This_component_allows_your_character_to_change_speed__define;
}


// RVA 0x20afa80


void MoreMountains_TopDownEngine_CharacterRun__HandleInput
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_TopDownEngine_InputManager_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  float fVar9;
  undefined8 auStackX_8 [4];
  
  if (this->AutoRun != false) {
    pMVar2 = this->super._inputManager;
    if (pMVar2 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) goto code_r0x0001820afd0b;
    auStackX_8[0] =
         (*(pMVar2->klass->vtable)._37_get_PrimaryMovement.methodPtr)
                   (pMVar2,(pMVar2->klass->vtable)._37_get_PrimaryMovement.method);
    fVar9 = (float)FUN_1805f20b0(auStackX_8,0);
    pfVar1 = &this->AutoRunThreshold;
    if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
      pMVar2 = this->super._inputManager;
      if (((pMVar2 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
          (lVar7 = (*(pMVar2->klass->vtable)._13_get_RunButton.methodPtr)
                             (pMVar2,(pMVar2->klass->vtable)._13_get_RunButton.method), lVar7 == 0))
         || (plVar8 = *(longlong **)(lVar7 + 0x10), plVar8 == (longlong *)0x0))
      goto code_r0x0001820afd0b;
      (**(code **)(*plVar8 + 0x1f8))(plVar8,2,*(undefined8 *)(*plVar8 + 0x200));
    }
  }
  pMVar2 = this->super._inputManager;
  if ((pMVar2 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
     (plVar8 = (longlong *)
               (*(pMVar2->klass->vtable)._13_get_RunButton.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._13_get_RunButton.method),
     plVar8 == (longlong *)0x0)) goto code_r0x0001820afd0b;
  cVar5 = (**(code **)(*plVar8 + 0x1c8))(plVar8,*(undefined8 *)(*plVar8 + 0x1d0));
  if (cVar5 == '\0') {
    pMVar2 = this->super._inputManager;
    if ((pMVar2 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
       (plVar8 = (longlong *)
                 (*(pMVar2->klass->vtable)._13_get_RunButton.methodPtr)
                           (pMVar2,(pMVar2->klass->vtable)._13_get_RunButton.method),
       plVar8 == (longlong *)0x0)) goto code_r0x0001820afd0b;
    cVar5 = (**(code **)(*plVar8 + 0x1b8))(plVar8,*(undefined8 *)(*plVar8 + 0x1c0));
    if (cVar5 != '\0') goto code_r0x0001820afb9d;
  }
  else {
code_r0x0001820afb9d:
    (*(__this->klass->vtable)._40_RunStart.methodPtr)
              (__this,(__this->klass->vtable)._40_RunStart.method);
  }
  pMVar3 = this->super._movement;
  if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    iVar6 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
    if (iVar6 != 4) {
      return;
    }
    pMVar2 = this->super._inputManager;
    if ((pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
       (plVar8 = (longlong *)
                 (*(pMVar2->klass->vtable)._13_get_RunButton.methodPtr)
                           (pMVar2,(pMVar2->klass->vtable)._13_get_RunButton.method),
       plVar8 != (longlong *)0x0)) {
      cVar5 = (**(code **)(*plVar8 + 0x1d8))(plVar8,*(undefined8 *)(*plVar8 + 0x1e0));
      if (cVar5 != '\0') {
code_r0x0001820afcec:
                                                (*(__this->klass->vtable)._41_RunStop.methodPtr)
                  (__this,(__this->klass->vtable)._41_RunStop.method);
        return;
      }
      pMVar2 = this->super._inputManager;
      if ((pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
         (plVar8 = (longlong *)
                   (*(pMVar2->klass->vtable)._13_get_RunButton.methodPtr)
                             (pMVar2,(pMVar2->klass->vtable)._13_get_RunButton.method),
         plVar8 != (longlong *)0x0)) {
        cVar5 = (**(code **)(*plVar8 + 0x1e8))(plVar8,*(undefined8 *)(*plVar8 + 0x1f0));
        if (cVar5 != '\0') goto code_r0x0001820afcec;
        if (this->AutoRun == false) {
          return;
        }
        pMVar2 = this->super._inputManager;
        if (pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
          auStackX_8[0] =
               (*(pMVar2->klass->vtable)._37_get_PrimaryMovement.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._37_get_PrimaryMovement.method);
          fVar9 = (float)FUN_1805f20b0(auStackX_8,0);
          if (this->AutoRunThreshold < fVar9) {
            return;
          }
          pMVar2 = this->super._inputManager;
          if (((pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
              (lVar7 = (*(pMVar2->klass->vtable)._13_get_RunButton.methodPtr)
                                 (pMVar2,(pMVar2->klass->vtable)._13_get_RunButton.method),
              lVar7 != 0)) && (plVar8 = *(longlong **)(lVar7 + 0x10), plVar8 != (longlong *)0x0)) {
            (**(code **)(*plVar8 + 0x1f8))(plVar8,3,*(undefined8 *)(*plVar8 + 0x200));
            goto code_r0x0001820afcec;
          }
        }
      }
    }
  }
code_r0x0001820afd0b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b0180


void MoreMountains_TopDownEngine_CharacterRun__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
                                          (*(__this->klass->vtable)._39_HandleRunningExit.methodPtr)
            (__this,(__this->klass->vtable)._39_HandleRunningExit.method);
  return;
}


// RVA 0x20afd20


void MoreMountains_TopDownEngine_CharacterRun__HandleRunningExit
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  UnityEngine_AudioClip_o *x;
  UnityEngine_Object_o *pUVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  float fVar8;
  
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar7 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar7 != 0) {
      (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
                (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
    }
    pMVar2 = this->super._movement;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
      iVar7 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)();
      if (iVar7 == 4) {
        x = this->super.AbilityInProgressSfx;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pUVar3 = (UnityEngine_Object_o *)this->super._abilityInProgressSfx;
          bVar6 = UnityEngine_Object__op_Equality
                            (pUVar3,(UnityEngine_Object_o *)0x0);
          if (bVar6) {
            (*(__this->klass->vtable)._27_PlayAbilityUsedSfx.methodPtr)(__this);
          }
        }
      }
      pMVar4 = this->super._controller;
      if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        if ((pMVar4->fields).Grounded == false) {
          pMVar1 = this->super._condition;
          if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *
                        )0x0) goto code_r0x0001820affd5;
          iVar7 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
          if (iVar7 == 0) {
            pMVar2 = this->super._movement;
            if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                          0x0) goto code_r0x0001820affd5;
            iVar7 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)();
            if (iVar7 == 4) {
              pMVar2 = this->super._movement;
              if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                            0x0) goto code_r0x0001820affd5;
              (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)(pMVar2,2);
              (*(__this->klass->vtable)._42_StopFeedbacks.methodPtr)
                        (__this,(__this->klass->vtable)._42_StopFeedbacks.method);
              (*(__this->klass->vtable)._43_StopSfx.methodPtr)(__this);
            }
          }
        }
        pMVar4 = this->super._controller;
        if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
          fVar8 = (float)FUN_18058b4a0(&(pMVar4->fields).CurrentMovement);
          if (ABS(fVar8) < this->RunSpeed / 10.0) {
            pMVar2 = this->super._movement;
            if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                          0x0) goto code_r0x0001820affd5;
            iVar7 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)();
            if (iVar7 == 4) {
              pMVar2 = this->super._movement;
              if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                            0x0) goto code_r0x0001820affd5;
              (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)(pMVar2,1);
              (*(__this->klass->vtable)._42_StopFeedbacks.methodPtr)
                        (__this,(__this->klass->vtable)._42_StopFeedbacks.method);
              (*(__this->klass->vtable)._43_StopSfx.methodPtr)(__this);
            }
          }
          pMVar4 = this->super._controller;
          if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
            if ((pMVar4->fields).Grounded == false) {
              pUVar3 = (UnityEngine_Object_o *)this->super._abilityInProgressSfx;
              bVar6 = UnityEngine_Object__op_Inequality
                                (pUVar3,(UnityEngine_Object_o *)0x0);
              if (bVar6) {
                (*(__this->klass->vtable)._42_StopFeedbacks.methodPtr)
                          (__this,(__this->klass->vtable)._42_StopFeedbacks.method);
                (*(__this->klass->vtable)._43_StopSfx.methodPtr)
                          (__this,(__this->klass->vtable)._43_StopSfx.method);
              }
            }
            return;
          }
        }
      }
    }
  }
code_r0x0001820affd5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b01b0


void MoreMountains_TopDownEngine_CharacterRun__RunStart
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  
  cVar6 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar6 == '\0') {
    return;
  }
  pMVar1 = this->super._controller;
  if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    if ((pMVar1->fields).Grounded == false) {
      return;
    }
    pMVar2 = this->super._condition;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
      iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      if (iVar8 != 0) {
        return;
      }
      pMVar3 = this->super._movement;
      if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
        iVar8 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)();
        if (iVar8 != 3) {
          return;
        }
        pMVar4 = this->super._characterMovement;
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pMVar4 = this->super._characterMovement;
          if (pMVar4 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
          goto code_r0x0001820b034c;
          (*(pMVar4->klass->vtable)._40_set_MovementSpeed.methodPtr)
                    (pMVar4,this->RunSpeed,
                     (pMVar4->klass->vtable)._40_set_MovementSpeed.method);
        }
        pMVar3 = this->super._movement;
        if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
          iVar8 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
          if (iVar8 != 4) {
            (*(__this->klass->vtable)._26_PlayAbilityStartSfx.methodPtr)
                      (__this,(__this->klass->vtable)._26_PlayAbilityStartSfx.method);
            (*(__this->klass->vtable)._27_PlayAbilityUsedSfx.methodPtr)
                      (__this,(__this->klass->vtable)._27_PlayAbilityUsedSfx.method);
            (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                      (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
            this->_runningStarted = true;
          }
          pMVar3 = this->super._movement;
          if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
          {
                                                    (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)
                      (pMVar3,4,(pMVar3->klass->vtable)._12_ChangeState.method);
            return;
          }
        }
      }
    }
  }
code_r0x0001820b034c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b0360


void MoreMountains_TopDownEngine_CharacterRun__RunStop
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  if (this->_runningStarted != false) {
    pMVar1 = this->super._characterMovement;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->super._characterMovement;
      if (pMVar1 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
code_r0x0001820b0439:
        /*NullRef*/ THROW();
        return;
      }
      (*(pMVar1->klass->vtable)._59_ResetSpeed.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._59_ResetSpeed.method);
      pMVar2 = this->super._movement;
      if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x0001820b0439;
      (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
    }
    (*(__this->klass->vtable)._42_StopFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._42_StopFeedbacks.method);
    (*(__this->klass->vtable)._43_StopSfx.methodPtr)
              (__this,(__this->klass->vtable)._43_StopSfx.method);
    this->_runningStarted = false;
  }
  return;
}


// RVA 0x20b0440


void MoreMountains_TopDownEngine_CharacterRun__StopFeedbacks
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  if (this->super._startFeedbackIsPlaying != false) {
    (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
                                            (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
    return;
  }
  return;
}


// RVA 0x20b0490


void MoreMountains_TopDownEngine_CharacterRun__StopSfx
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
                                          (*(__this->klass->vtable)._29_PlayAbilityStopSfx.methodPtr)
            (__this,(__this->klass->vtable)._29_PlayAbilityStopSfx.method);
  return;
}


// RVA 0x20b0070


void MoreMountains_TopDownEngine_CharacterRun__OnDisable
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_TopDownEngine_InputManager_o *pMVar2;
  longlong *plVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  MethodInfo *in_R8;
  float fVar7;
  undefined8 uStackX_8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (this->AutoRun != false) {
    (*(__this->klass->vtable)._41_RunStop.methodPtr)(__this);
    pMVar2 = this->super._inputManager;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pMVar2 = this->super._inputManager;
      if (pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
        uStackX_8 = (*(pMVar2->klass->vtable)._37_get_PrimaryMovement.methodPtr)
                              (pMVar2,(pMVar2->klass->vtable)._37_get_PrimaryMovement.method);
        fVar7 = (float)FUN_1805f20b0(&uStackX_8,0);
        pfVar1 = &this->AutoRunThreshold;
        if (fVar7 < *pfVar1 || fVar7 == *pfVar1) {
          return;
        }
        pMVar2 = this->super._inputManager;
        if (((pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
            (lVar6 = (*(pMVar2->klass->vtable)._13_get_RunButton.methodPtr)
                               (pMVar2,(pMVar2->klass->vtable)._13_get_RunButton.method), lVar6 != 0
            )) && (plVar3 = *(longlong **)(lVar6 + 0x10), plVar3 != (longlong *)0x0)) {
                                                  (**(code **)(*plVar3 + 0x1f8))(plVar3,0,*(undefined8 *)(*plVar3 + 0x200));
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20b0010


void MoreMountains_TopDownEngine_CharacterRun__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Running,4,&this->_runningAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x20b04d0


void MoreMountains_TopDownEngine_CharacterRun__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  bool performSanityCheck;
  int32_t parameter;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  UnityEngine_Animator_o *animator;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  code *pcVar3;
  int iVar4;
  System_Collections_Generic_HashSet_int__o *parameterList;
  
  pMVar1 = this->super._movement;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    animator = this->super._animator;
    parameter = this->_runningAnimationParameter;
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    pMVar2 = this->super._character;
    if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      parameterList =
           (System_Collections_Generic_HashSet_int__o *)
           (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                     (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.method);
      pMVar2 = this->super._character;
      if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        performSanityCheck = (pMVar2->fields).RunAnimatorSanityChecks;
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                  (animator,parameter,iVar4 == 4,parameterList,performSanityCheck)
        ;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b05c0


void MoreMountains_TopDownEngine_CharacterRun___ctor
               (MoreMountains_TopDownEngine_CharacterRun_o *__this,MethodInfo *method)

{
  this->RunSpeed = 16.0;
  this->AutoRunThreshold = 0.6;
  this->super.AbilityPermitted = true;
  return;
}


