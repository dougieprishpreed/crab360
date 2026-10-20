// RVA 0x5499a0


int32_t Tutorial_Gameplay_AttackTutorialStep__get_TutorialStep
                  (AK_Wwise_Switch_o *__this,MethodInfo *method)

{
  return 10;
}


// RVA 0x7b6d70


void Tutorial_Gameplay_AttackTutorialStep__DoStart
               (Tutorial_Gameplay_AttackTutorialStep_o *__this,MethodInfo *method)

{
  Tutorial_TutorialManager_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_02;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  longlong lVar3;
  System_Type_o *pSVar4;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar5;
  UnityEngine_Transform_o *target;
  System_Action_o *listener;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_00 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar3 + 0xb8);
  pSVar4 = System_Object__GetType((Il2CppObject *)__this);
  if (pSVar4 != (System_Type_o *)0x0) {
    stepName = (System_String_o *)
               (*(pSVar4->klass->vtable)._8_unknown.methodPtr)
                         (pSVar4,(pSVar4->klass->vtable)._8_unknown.method);
    if (__this_00 != (Tutorial_TutorialManager_o *)0x0) {
      pTVar5 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                         (__this_00,stepName);
      this->super.super._tutorialTextOnMapTerrain = pTVar5;
      func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain);
      __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (__this_01 != (World_Characters_PlayerCharacter_o *)0x0) {
        pTVar5 = this->super.super._tutorialTextOnMapTerrain;
        target = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_01);
        if (pTVar5 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
          Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                    (pTVar5,10,target,true,true);
          pWVar1 = (__this_01->fields).super._attackManager;
          if (pWVar1 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
            __this_02 = this->super.super._eventBinder;
            source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar1->fields).OnBeforeAttack;
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<int>
                        (__this_02,source,listener,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b70d0


void Tutorial_Gameplay_AttackTutorialStep__OnAttackStarted
               (Tutorial_Gameplay_AttackTutorialStep_o *__this,MethodInfo *method)

{
  char cVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar3;
  Helpers_Events_Event_EICCharacterAttack__o *source;
  Helpers_Events_EventBinder_o *__this_00;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  System_Action_o *listener;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar8;
  undefined *puVar9;
  
  bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar6) {
    return;
  }
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar3 = (pWVar2->fields).super._attackManager,
     pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    source = (pWVar3->fields).OnBeforeAttack;
    __this_00 = this->super.super._eventBinder;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind<object>
                (__this_00,(Helpers_Events_Event_T0__o *)source,listener,
                 _Method_Helpers_Events_EventBinder_UnBind<EICCharacterAttack>__);
      __this_01 = this->super.super._tutorialTextOnMapTerrain;
      if (__this_01 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
        Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(__this_01);
        pTVar8 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                 func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
        lVar5 = _Method_Tutorial_Gameplay_AttackTutorialStep_HideInitial__;
        (pTVar8->fields).super.super.method_ptr =
             *(intptr_t *)(_Method_Tutorial_Gameplay_AttackTutorialStep_HideInitial__ + 8);
        (pTVar8->fields).super.super.method = lVar5;
        (pTVar8->fields).super.super.m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pTVar8->fields).super.super.m_target,__this);
        cVar1 = *(char *)(lVar5 + 0x52);
        (pTVar8->fields).super.super.method_code = (intptr_t)pTVar8;
        cVar7 = FUN_18044ee40(lVar5);
        if ((cVar7 == '\0') || (cVar1 != '\0')) {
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
        this->super.super._timeRemainingToRunCompletionMethod = 1.0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b6fd0


void Tutorial_Gameplay_AttackTutorialStep__HideInitial
               (Tutorial_Gameplay_AttackTutorialStep_o *__this,MethodInfo *method)

{
  char cVar1;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar5;
  undefined *puVar6;
  
  __this_00 = this->super.super._tutorialTextOnMapTerrain;
  if (__this_00 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
    Tutorial_Gameplay_TutorialTextOnMapTerrain__Hide(__this_00);
    pTVar5 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
             func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
    lVar3 = _Method_Tutorial_Gameplay_AttackTutorialStep_ShowCooldownInfo__;
    (pTVar5->fields).super.super.method_ptr =
         *(intptr_t *)(_Method_Tutorial_Gameplay_AttackTutorialStep_ShowCooldownInfo__ + 8);
    (pTVar5->fields).super.super.method = lVar3;
    (pTVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    func_0x00018044ee10(&(pTVar5->fields).super.super.m_target,__this);
    cVar1 = *(char *)(lVar3 + 0x52);
    (pTVar5->fields).super.super.method_code = (intptr_t)pTVar5;
    cVar4 = FUN_18044ee40(lVar3);
    if ((cVar4 == '\0') || (cVar1 != '\0')) {
      (pTVar5->fields).super.super.method_code = (intptr_t)(pTVar5->fields).super.super.m_target;
      puVar6 = (undefined *)(pTVar5->fields).super.super.method_ptr;
    }
    else {
      puVar6 = &UNK_180001fe0;
    }
    (pTVar5->fields).super.super.invoke_impl = (intptr_t)puVar6;
    (pTVar5->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
    this->super.super._onFinishedCountdown = pTVar5;
    func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar5);
    this->super.super._timeRemainingToRunCompletionMethod = 1.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b72f0


void Tutorial_Gameplay_AttackTutorialStep__ShowCooldownInfo
               (Tutorial_Gameplay_AttackTutorialStep_o *__this,MethodInfo *method)

{
  char cVar1;
  World_Characters_PlayerCharacter_o *__this_00;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar2;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  UnityEngine_Transform_o *target;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar8;
  undefined *puVar9;
  
  bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar6) {
    return;
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    pTVar2 = this->super.super._tutorialTextOnMapTerrain;
    target = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00);
    if (pTVar2 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
      Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                (pTVar2,0xb,target,false,true);
      pTVar2 = this->super.super._tutorialTextOnMapTerrain;
      if ((pTVar2 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) &&
         (pMVar3 = (pTVar2->fields)._onRemindToFinishFeedback,
         pMVar3 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0)) {
        (*(pMVar3->klass->vtable)._33_StopFeedbacks.methodPtr)
                  (pMVar3,(pMVar3->klass->vtable)._33_StopFeedbacks.method);
        (pTVar2->fields)._canRemindPlayerToFinish = false;
        pTVar8 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                 func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
        lVar5 = _Method_Tutorial_Gameplay_AttackTutorialStep_FadeOut__;
        (pTVar8->fields).super.super.method_ptr =
             *(intptr_t *)(_Method_Tutorial_Gameplay_AttackTutorialStep_FadeOut__ + 8);
        (pTVar8->fields).super.super.method = lVar5;
        (pTVar8->fields).super.super.m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pTVar8->fields).super.super.m_target,__this);
        cVar1 = *(char *)(lVar5 + 0x52);
        (pTVar8->fields).super.super.method_code = (intptr_t)pTVar8;
        cVar7 = FUN_18044ee40(lVar5);
        if ((cVar7 == '\0') || (cVar1 != '\0')) {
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
        this->super.super._timeRemainingToRunCompletionMethod = 5.0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b6f90


void Tutorial_Gameplay_AttackTutorialStep__FadeOut
               (Tutorial_Gameplay_SurviveTutorialStep_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_00;
  code *pcVar3;
  char cVar4;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar5;
  undefined *puVar6;
  
  __this_00 = this->super.super._tutorialTextOnMapTerrain;
  if (__this_00 == (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Tutorial_Gameplay_TutorialTextOnMapTerrain__Hide(__this_00);
  pTVar5 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
           func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
  if (__this != (Tutorial_Gameplay_SurviveTutorialStep_o *)0x0) {
    pMVar2 = (__this->klass->vtable)._7_MarkCompleted.method;
    (pTVar5->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
    (pTVar5->fields).super.super.method = (intptr_t)pMVar2;
    (pTVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    func_0x00018044ee10(&(pTVar5->fields).super.super.m_target,__this);
    uVar1 = pMVar2->parameters_count;
    (pTVar5->fields).super.super.method_code = (intptr_t)pTVar5;
    cVar4 = FUN_18044ee40(pMVar2);
    if ((cVar4 == '\0') || (uVar1 != 0)) {
      (pTVar5->fields).super.super.method_code = (intptr_t)(pTVar5->fields).super.super.m_target;
      puVar6 = (undefined *)(pTVar5->fields).super.super.method_ptr;
    }
    else {
      puVar6 = &UNK_180001fe0;
    }
    (pTVar5->fields).super.super.invoke_impl = (intptr_t)puVar6;
    (pTVar5->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
    this->super.super._onFinishedCountdown = pTVar5;
    func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar5);
    this->super.super._timeRemainingToRunCompletionMethod = 1.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


