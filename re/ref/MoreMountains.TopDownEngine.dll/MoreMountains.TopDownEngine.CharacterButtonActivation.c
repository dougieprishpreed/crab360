// RVA 0x2095910


System_String_o *
MoreMountains_TopDownEngine_CharacterButtonActivation__HelpBoxText
          (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,MethodInfo *method)

{
  return _Str_This_component_allows_your_character_to_interact_with_button;
}


// RVA 0x2095c00


bool MoreMountains_TopDownEngine_CharacterButtonActivation__get_InButtonActivatedZone
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,MethodInfo *method)

{
  return this->_Initialized_k__BackingField;
}


// RVA 0x2095c20


void MoreMountains_TopDownEngine_CharacterButtonActivation__set_InButtonActivatedZone
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,bool value,
               MethodInfo *method)

{
  this->_Initialized_k__BackingField = value;
  return;
}


// RVA 0x2095c10


bool MoreMountains_TopDownEngine_CharacterButtonActivation__get_InButtonAutoActivatedZone
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,MethodInfo *method)

{
  return this->_InButtonAutoActivatedZone_k__BackingField;
}


// RVA 0x2095c30


void MoreMountains_TopDownEngine_CharacterButtonActivation__set_InButtonAutoActivatedZone
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,bool value,
               MethodInfo *method)

{
  this->_InButtonAutoActivatedZone_k__BackingField = value;
  return;
}


// RVA 0x2095940


void MoreMountains_TopDownEngine_CharacterButtonActivation__Initialization
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  this->_InButtonActivatedZone_k__BackingField = false;
  this->ButtonActivatedZone = (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0;
  func_0x00018044ee10(&this->ButtonActivatedZone,0);
                                          (*(__this->klass->vtable)._40_set_InButtonAutoActivatedZone.methodPtr)
            (__this,0,(__this->klass->vtable)._40_set_InButtonAutoActivatedZone.method);
  return;
}


// RVA 0x20957e0


void MoreMountains_TopDownEngine_CharacterButtonActivation__HandleInput
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_ButtonActivated_o *pMVar1;
  MoreMountains_TopDownEngine_InputManager_o *pMVar2;
  longlong *plVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  
  cVar5 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
  if ((cVar5 != '\0') && (this->_InButtonActivatedZone_k__BackingField != false)) {
    pMVar1 = this->ButtonActivatedZone;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar1 = this->ButtonActivatedZone;
      if (pMVar1 == (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0) {
code_r0x0001820958fe:
        /*NullRef*/ THROW();
        return;
      }
      iVar7 = (pMVar1->fields).InputType;
      if (iVar7 == 0) {
        pMVar2 = this->super._inputManager;
        if (((pMVar2 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
            (lVar8 = (*(pMVar2->klass->vtable)._21_get_InteractButton.methodPtr)
                               (pMVar2,(pMVar2->klass->vtable)._21_get_InteractButton.method),
            lVar8 == 0)) || (plVar3 = *(longlong **)(lVar8 + 0x10), plVar3 == (longlong *)0x0))
        goto code_r0x0001820958fe;
        iVar7 = (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
        bVar6 = iVar7 == 1;
      }
      else {
        if (1 < iVar7 - 1U) {
          return;
        }
        pMVar1 = this->ButtonActivatedZone;
        if (pMVar1 == (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0)
        goto code_r0x0001820958fe;
        bVar6 = MoreMountains_TopDownEngine_ButtonActivated__get_InputActionPerformed
                          (pMVar1);
      }
      if (bVar6 != false) {
                                                (*(__this->klass->vtable)._41_ButtonActivation.methodPtr)
                  (__this,(__this->klass->vtable)._41_ButtonActivation.method);
        return;
      }
    }
  }
  return;
}


// RVA 0x2095670


void MoreMountains_TopDownEngine_CharacterButtonActivation__ButtonActivation
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_ButtonActivated_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  
  if (this->_InButtonActivatedZone_k__BackingField != false) {
    pMVar1 = this->ButtonActivatedZone;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar2 = this->super._condition;
      if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0
         ) {
        iVar7 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
        if (iVar7 != 0) {
          pMVar2 = this->super._condition;
          if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *
                        )0x0) goto code_r0x0001820957cd;
          iVar7 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
          if (iVar7 != 2) {
            return;
          }
        }
        pMVar3 = this->super._movement;
        if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
          iVar7 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)();
          if (iVar7 == 7) {
            return;
          }
          pMVar1 = this->ButtonActivatedZone;
          if (pMVar1 != (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0) {
            if ((pMVar1->fields).CanOnlyActivateIfGrounded != false) {
              pMVar4 = this->super._controller;
              if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
              goto code_r0x0001820957cd;
              if ((pMVar4->fields).Grounded == false) {
                return;
              }
            }
            if (((this->ButtonActivatedZone)->fields).AutoActivation != false) {
              return;
            }
            MoreMountains_TopDownEngine_MMCharacterEvent__Trigger
                      (this->super._character,0);
            pMVar1 = this->ButtonActivatedZone;
            if (pMVar1 != (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0) {
              (*(pMVar1->klass->vtable)._12_TriggerButtonAction.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._12_TriggerButtonAction.method);
              (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                        (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
              this->_activating = true;
              return;
            }
          }
        }
      }
code_r0x0001820957cd:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20959f0


void MoreMountains_TopDownEngine_CharacterButtonActivation__OnDeath
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
  (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  this->_InButtonActivatedZone_k__BackingField = false;
  this->ButtonActivatedZone = (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0;
  func_0x00018044ee10(&this->ButtonActivatedZone,0);
                                          (*(__this->klass->vtable)._40_set_InButtonAutoActivatedZone.methodPtr)
            (__this,0,(__this->klass->vtable)._40_set_InButtonAutoActivatedZone.method);
  return;
}


// RVA 0x2095990


void MoreMountains_TopDownEngine_CharacterButtonActivation__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Activating,4,&this->_activatingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x2095a60


void MoreMountains_TopDownEngine_CharacterButtonActivation__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,MethodInfo *method)

{
  bool performSanityCheck;
  int32_t parameter;
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  UnityEngine_Animator_o *pUVar2;
  MoreMountains_TopDownEngine_ButtonActivated_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  System_Collections_Generic_HashSet_int__o *parameterList;
  
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pUVar2 = this->super._animator;
    parameter = this->_activatingAnimationParameter;
    bVar5 = this->_activating;
    parameterList =
         (System_Collections_Generic_HashSet_int__o *)
         (*(pMVar1->klass->vtable)._10_get__animatorParameters.methodPtr)
                   (pMVar1,(pMVar1->klass->vtable)._10_get__animatorParameters.method);
    pMVar1 = this->super._character;
    if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      performSanityCheck = (pMVar1->fields).RunAnimatorSanityChecks;
      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                (pUVar2,parameter,bVar5,parameterList,performSanityCheck);
      if (this->_activating != false) {
        pMVar3 = this->ButtonActivatedZone;
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pMVar3 = this->ButtonActivatedZone;
          if (pMVar3 == (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0)
          goto code_r0x000182095bda;
          bVar5 = System_String__op_Inequality
                            ((pMVar3->fields).AnimationTriggerParameterName,_Str_)
          ;
          if (bVar5) {
            pMVar3 = this->ButtonActivatedZone;
            if ((pMVar3 == (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0) ||
               (pUVar2 = this->super._animator, pUVar2 == (UnityEngine_Animator_o *)0x0))
            goto code_r0x000182095bda;
            UnityEngine_Animator__SetTrigger
                      (pUVar2,(pMVar3->fields).AnimationTriggerParameterName);
          }
        }
      }
      this->_activating = false;
      return;
    }
  }
code_r0x000182095bda:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2095be0


void MoreMountains_TopDownEngine_CharacterButtonActivation___ctor
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *__this,MethodInfo *method)

{
  this->PreventJumpInButtonActivatedZone = true;
  this->super.AbilityPermitted = true;
  return;
}


