// RVA 0x209b9d0


void MoreMountains_TopDownEngine_CharacterFallDownHoles2D__CheckForHoles
               (MoreMountains_TopDownEngine_CharacterFallDownHoles2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar5;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar10;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  cVar8 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar8 == '\0') {
    return;
  }
  pMVar1 = this->super._character;
  if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (pMVar2 = (pMVar1->fields).ConditionState,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)) {
    iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if (iVar9 == 4) {
      return;
    }
    pMVar3 = this->super._controller2D;
    if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) {
      if ((pMVar3->fields).OverHole == false) {
        return;
      }
      if ((pMVar3->fields).super.Grounded != false) {
        return;
      }
      pMVar4 = this->super._movement;
      if (pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
        iVar9 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
        if (iVar9 == 9) {
          return;
        }
        pMVar4 = this->super._movement;
        if (pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
          iVar9 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
          if (iVar9 == 7) {
            return;
          }
          pMVar2 = this->super._condition;
          if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *
                        )0x0) {
            iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                              (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
            if (iVar9 == 4) {
              return;
            }
            pMVar4 = this->super._movement;
            if (pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                          0x0) {
              (*(pMVar4->klass->vtable)._12_ChangeState.methodPtr)();
              pMVar5 = this->FallingFeedback;
              if (pMVar5 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                __this_00 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                if (__this_00 == (UnityEngine_Transform_o *)0x0) goto DAT_18209bb99;
                pUVar10 = UnityEngine_Transform__get_position
                                    (&UStack_18,__this_00);
                uStack_28._0_4_ = (pUVar10->fields).x;
                uStack_28._4_4_ = (pUVar10->fields).y;
                fStack_20 = (pUVar10->fields).z;
                (*(pMVar5->klass->vtable)._17_PlayFeedbacks.methodPtr)
                          (pMVar5,&uStack_28,0x3f800000,0,
                           (pMVar5->klass->vtable)._17_PlayFeedbacks.method);
              }
              (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                        (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
              pMVar6 = this->super._health;
              if (pMVar6 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                (*(pMVar6->klass->vtable)._32_Kill.methodPtr)
                          (pMVar6,(pMVar6->klass->vtable)._32_Kill.method);
                return;
              }
            }
          }
        }
      }
    }
  }
DAT_18209bb99:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209bba0


void MoreMountains_TopDownEngine_CharacterFallDownHoles2D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterFallDownHoles2D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_FallingDownHole,4,&this->_fallingDownHoleAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x209bc00


void MoreMountains_TopDownEngine_CharacterFallDownHoles2D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterFallDownHoles2D_o *__this,MethodInfo *method)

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
    parameter = this->_fallingDownHoleAnimationParameter;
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
                  (animator,parameter,iVar4 == 0xd,parameterList,performSanityCheck);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


