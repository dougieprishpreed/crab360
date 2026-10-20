// RVA 0x7b5c50


int32_t Tutorial_AimWithGamepadRightStick_DynamicTutorial__get_TutorialStep
                  (MethodInfo_7B5C50 *method)

{
  return 0x8c;
}


// RVA 0x7b56e0


void Tutorial_AimWithGamepadRightStick_DynamicTutorial__DoStart
               (Tutorial_AimWithGamepadRightStick_DynamicTutorial_o *__this,MethodInfo *method)

{
  float fVar1;
  World_UI_GameInput_StaticFields *pWVar2;
  Helpers_Events_EventBinder_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar5;
  float fVar6;
  bool bVar7;
  System_Action_T0__T1__T2__T3__o *listener;
  
  pWVar2 = World_UI_GameInput_TypeInfo->static_fields;
  fVar6 = (pWVar2->_CurrentAimDirection_k__BackingField).fields.y;
  fVar1 = (pWVar2->_CurrentAimDirection_k__BackingField).fields.z;
  this->_startingAimDirection.fields.x =
       (pWVar2->_CurrentAimDirection_k__BackingField).fields.x;
  this->_startingAimDirection.fields.y = fVar6;
  this->_startingAimDirection.fields.z = fVar1;
  bVar7 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar7) {
    return;
  }
  __this_00 = this->super.super._eventBinder;
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar4 = (pWVar3->fields).super._attackManager,
     pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar4->fields).OnBeforeAttack;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b5660


void Tutorial_AimWithGamepadRightStick_DynamicTutorial__DoCleanup
               (Tutorial_AimWithGamepadRightStick_DynamicTutorial_o *__this,MethodInfo *method)

{
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  
  pTVar1 = this->super.super._tutorialTextOnMapTerrain;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pTVar1 = this->super.super._tutorialTextOnMapTerrain;
    if (pTVar1 == (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Tutorial_Gameplay_TutorialTextOnMapTerrain__Hide(pTVar1);
  }
  return;
}


// RVA 0x7b58c0


void Tutorial_AimWithGamepadRightStick_DynamicTutorial__OnBeforeAttack
               (Tutorial_AimWithGamepadRightStick_DynamicTutorial_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  Helpers_Events_EventBinder_o *pHVar5;
  Tutorial_TutorialManager_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int32_t tutorialStep;
  UnityEngine_Object_o *obj;
  longlong lVar10;
  System_Type_o *pSVar11;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar12;
  UnityEngine_Transform_o *target;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar13;
  undefined *puVar14;
  
  iVar9 = this->_numAttacksMade + 1;
  this->_numAttacksMade = iVar9;
  if (attack == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar1 = (attack->fields)._AimDirectionAtStartOfAttack_k__BackingField.fields.x;
  fVar2 = (attack->fields)._AimDirectionAtStartOfAttack_k__BackingField.fields.y;
  fVar3 = (attack->fields)._AimDirectionAtStartOfAttack_k__BackingField.fields.z;
  if (iVar9 < 2) {
    this->_startingAimDirection.fields.x = fVar1;
    this->_startingAimDirection.fields.y = fVar2;
    this->_startingAimDirection.fields.z = fVar3;
    return;
  }
  if (this->MIN_DOT_PRODUCT_TO_BE_CONSIDERED_SIMILAR <=
      fVar2 * this->_startingAimDirection.fields.y +
      fVar1 * this->_startingAimDirection.fields.x +
      fVar3 * this->_startingAimDirection.fields.z) {
    iVar9 = this->_numAttacksInSimilarDirection + 1;
    this->_numAttacksInSimilarDirection = iVar9;
    if (2 < iVar9) {
      bVar7 = Tutorial_ADynamicTutorialMoment__TryClaimDynamicTutorialSpot
                        ((Tutorial_ADynamicTutorialMoment_o *)__this);
      if (!bVar7) {
        return;
      }
      pHVar5 = this->super.super._eventBinder;
      if (pHVar5 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__UnBind(pHVar5);
        lVar10 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        __this_00 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar10 + 0xb8);
        pSVar11 = System_Object__GetType((Il2CppObject *)__this);
        if ((pSVar11 != (System_Type_o *)0x0) &&
           (stepName = (System_String_o *)
                       (*(pSVar11->klass->vtable)._8_unknown.methodPtr)
                                 (pSVar11,(pSVar11->klass->vtable)._8_unknown.method),
           __this_00 != (Tutorial_TutorialManager_o *)0x0)) {
          pTVar12 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                              (__this_00,stepName);
          this->super.super._tutorialTextOnMapTerrain = pTVar12;
          func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain,pTVar12);
          pTVar12 = this->super.super._tutorialTextOnMapTerrain;
          tutorialStep = (*(__this->klass->vtable)._4_get_TutorialStep.methodPtr)(__this);
          __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                      _Instance_k__BackingField;
          if ((__this_01 != (World_Characters_PlayerCharacter_o *)0x0) &&
             (target = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this_01),
             pTVar12 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)) {
            Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                      (pTVar12,tutorialStep,target,true,true);
            pTVar13 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                      func_0x00018044fd60(
                                         Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo
                                         );
            lVar10 = _Method_Tutorial_ATutorialStep_FadeOutAndComplete__;
            (pTVar13->fields).super.super.method_ptr =
                 *(intptr_t *)(_Method_Tutorial_ATutorialStep_FadeOutAndComplete__ + 8);
            (pTVar13->fields).super.super.method = lVar10;
            (pTVar13->fields).super.super.m_target = (Il2CppObject *)__this;
            func_0x00018044ee10(&(pTVar13->fields).super.super.m_target,__this);
            cVar4 = *(char *)(lVar10 + 0x52);
            (pTVar13->fields).super.super.method_code = (intptr_t)pTVar13;
            cVar8 = FUN_18044ee40(lVar10);
            if ((cVar8 == '\0') || (cVar4 != '\0')) {
              (pTVar13->fields).super.super.method_code =
                   (intptr_t)(pTVar13->fields).super.super.m_target;
              puVar14 = (undefined *)(pTVar13->fields).super.super.method_ptr;
            }
            else {
              puVar14 = &UNK_180001fe0;
            }
            (pTVar13->fields).super.super.invoke_impl = (intptr_t)puVar14;
            (pTVar13->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
            this->super.super._onFinishedCountdown = pTVar13;
            func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar13);
            this->super.super._timeRemainingToRunCompletionMethod = 10.0;
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  else {
    this->_startingAimDirection.fields.x = fVar1;
    this->_startingAimDirection.fields.y = fVar2;
    this->_startingAimDirection.fields.z = fVar3;
    this->_numAttacksInSimilarDirection = 0;
    if (5 < iVar9) {
      pHVar5 = this->super.super._eventBinder;
      if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x0001807b28db:
        /*NullRef*/ THROW();
        return;
      }
      Helpers_Events_EventBinder__UnBind(pHVar5);
      (*(__this->klass->vtable)._6_DoCleanup.methodPtr)(__this);
      pTVar12 = this->super.super._tutorialTextOnMapTerrain;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pTVar12,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pTVar12 = this->super.super._tutorialTextOnMapTerrain;
        if (pTVar12 == (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)
        goto code_r0x0001807b28db;
        obj = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pTVar12);
        UnityEngine_Object__Destroy(obj);
        this->super.super._tutorialTextOnMapTerrain =
             (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0;
        func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain,0);
      }
      return;
    }
  }
  return;
}


// RVA 0x7b5980


void Tutorial_AimWithGamepadRightStick_DynamicTutorial__TryTriggerInfo
               (Tutorial_AimWithGamepadRightStick_DynamicTutorial_o *__this,MethodInfo *method)

{
  char cVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Tutorial_TutorialManager_o *__this_01;
  World_Characters_PlayerCharacter_o *__this_02;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int32_t tutorialStep;
  longlong lVar5;
  System_Type_o *pSVar6;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar7;
  UnityEngine_Transform_o *target;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar8;
  undefined *puVar9;
  
  bVar3 = Tutorial_ADynamicTutorialMoment__TryClaimDynamicTutorialSpot
                    ((Tutorial_ADynamicTutorialMoment_o *)__this);
  if (!bVar3) {
    return;
  }
  __this_00 = this->super.super._eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    __this_01 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar5 + 0xb8);
    pSVar6 = System_Object__GetType((Il2CppObject *)__this);
    if ((pSVar6 != (System_Type_o *)0x0) &&
       (stepName = (System_String_o *)
                   (*(pSVar6->klass->vtable)._8_unknown.methodPtr)
                             (pSVar6,(pSVar6->klass->vtable)._8_unknown.method),
       __this_01 != (Tutorial_TutorialManager_o *)0x0)) {
      pTVar7 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                         (__this_01,stepName);
      this->super.super._tutorialTextOnMapTerrain = pTVar7;
      func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain,pTVar7);
      pTVar7 = this->super.super._tutorialTextOnMapTerrain;
      tutorialStep = (*(__this->klass->vtable)._4_get_TutorialStep.methodPtr)(__this);
      __this_02 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if ((__this_02 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (target = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_02),
         pTVar7 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)) {
        Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                  (pTVar7,tutorialStep,target,true,true);
        pTVar8 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                 func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
        lVar5 = _Method_Tutorial_ATutorialStep_FadeOutAndComplete__;
        (pTVar8->fields).super.super.method_ptr =
             *(intptr_t *)(_Method_Tutorial_ATutorialStep_FadeOutAndComplete__ + 8);
        (pTVar8->fields).super.super.method = lVar5;
        (pTVar8->fields).super.super.m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pTVar8->fields).super.super.m_target,__this);
        cVar1 = *(char *)(lVar5 + 0x52);
        (pTVar8->fields).super.super.method_code = (intptr_t)pTVar8;
        cVar4 = FUN_18044ee40(lVar5);
        if ((cVar4 == '\0') || (cVar1 != '\0')) {
          (pTVar8->fields).super.super.method_code = (intptr_t)(pTVar8->fields).super.super.m_target
          ;
          puVar9 = (undefined *)(pTVar8->fields).super.super.method_ptr;
        }
        else {
          puVar9 = &UNK_180001fe0;
        }
        (pTVar8->fields).super.super.invoke_impl = (intptr_t)puVar9;
        (pTVar8->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
        this->super.super._onFinishedCountdown = pTVar8;
        func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar8);
        this->super.super._timeRemainingToRunCompletionMethod = 10.0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b5be0


void Tutorial_AimWithGamepadRightStick_DynamicTutorial___ctor
               (Tutorial_AimWithGamepadRightStick_DynamicTutorial_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  bool bVar1;
  
  bVar1 = cRam0000000184bdefe3 == '\0';
  this->MIN_DOT_PRODUCT_TO_BE_CONSIDERED_SIMILAR = 0.8;
  if (bVar1) {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bdefe3 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super.super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super.super._eventBinder,__this_00);
  return;
}


