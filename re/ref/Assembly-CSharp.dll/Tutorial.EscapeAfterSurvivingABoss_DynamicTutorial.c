// RVA 0x7c26b0


int32_t Tutorial_EscapeAfterSurvivingABoss_DynamicTutorial__get_TutorialStep
                  (Tutorial_EscapeAfterSurvivingABoss_DynamicTutorial_o *__this,MethodInfo *method)

{
  return 0x79;
}


// RVA 0x7c2340


void Tutorial_EscapeAfterSurvivingABoss_DynamicTutorial__DoStart
               (Tutorial_EscapeAfterSurvivingABoss_DynamicTutorial_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  System_Action_T0__T1__T2__T3__o *listener;
  
  __this_00 = this->super.super._eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->BossSurvived;
  listener = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
  System_Action<object>___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c22c0


void Tutorial_EscapeAfterSurvivingABoss_DynamicTutorial__DoCleanup
               (Tutorial_EscapeAfterSurvivingABoss_DynamicTutorial_o *__this,MethodInfo *method)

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


// RVA 0x7c2420


void Tutorial_EscapeAfterSurvivingABoss_DynamicTutorial__OnBossSurvived
               (Tutorial_EscapeAfterSurvivingABoss_DynamicTutorial_o *__this,
               World_Characters_Bosses_BossEntity_o *boss,MethodInfo *method)

{
  char cVar1;
  Helpers_Events_EventBinder_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  int32_t tutorialStep;
  UnityEngine_Transform_o *target;
  Tutorial_TutorialManager_o *__this_02;
  System_Type_o *pSVar7;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar8;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar9;
  undefined *puVar10;
  
  bVar5 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if ((bVar5) &&
     (bVar5 = Tutorial_ADynamicTutorialMoment__TryClaimDynamicTutorialSpot
                        ((Tutorial_ADynamicTutorialMoment_o *)__this), bVar5)) {
    __this_00 = this->super.super._eventBinder;
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_00);
      __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (__this_01 != (World_Characters_PlayerCharacter_o *)0x0) {
        target = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_01);
        __this_02 = (Tutorial_TutorialManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
        pSVar7 = System_Object__GetType((Il2CppObject *)__this);
        if ((pSVar7 != (System_Type_o *)0x0) &&
           (stepName = (System_String_o *)
                       (*(pSVar7->klass->vtable)._8_unknown.methodPtr)
                                 (pSVar7,(pSVar7->klass->vtable)._8_unknown.method),
           __this_02 != (Tutorial_TutorialManager_o *)0x0)) {
          pTVar8 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                             (__this_02,stepName);
          this->super.super._tutorialTextOnMapTerrain = pTVar8;
          func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain,pTVar8);
          pTVar8 = this->super.super._tutorialTextOnMapTerrain;
          tutorialStep = (*(__this->klass->vtable)._4_get_TutorialStep.methodPtr)
                                   (__this,(__this->klass->vtable)._4_get_TutorialStep.method);
          if (pTVar8 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
            Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                      (pTVar8,tutorialStep,target,false,true);
            pTVar8 = this->super.super._tutorialTextOnMapTerrain;
            if ((pTVar8 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) &&
               (pMVar2 = (pTVar8->fields)._onRemindToFinishFeedback,
               pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0)) {
              (*(pMVar2->klass->vtable)._33_StopFeedbacks.methodPtr)();
              (pTVar8->fields)._canRemindPlayerToFinish = false;
              pTVar8 = this->super.super._tutorialTextOnMapTerrain;
              if (pTVar8 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
                Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(pTVar8);
                pTVar9 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                         func_0x00018044fd60(
                                            Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo
                                            );
                lVar4 = _Method_Tutorial_ATutorialStep_FadeOutAndComplete__;
                (pTVar9->fields).super.super.method_ptr =
                     *(intptr_t *)(_Method_Tutorial_ATutorialStep_FadeOutAndComplete__ + 8);
                (pTVar9->fields).super.super.method = lVar4;
                (pTVar9->fields).super.super.m_target = (Il2CppObject *)__this;
                func_0x00018044ee10(&(pTVar9->fields).super.super.m_target,__this);
                cVar1 = *(char *)(lVar4 + 0x52);
                (pTVar9->fields).super.super.method_code = (intptr_t)pTVar9;
                cVar6 = FUN_18044ee40(lVar4);
                if ((cVar6 == '\0') || (cVar1 != '\0')) {
                  (pTVar9->fields).super.super.method_code =
                       (intptr_t)(pTVar9->fields).super.super.m_target;
                  puVar10 = (undefined *)(pTVar9->fields).super.super.method_ptr;
                }
                else {
                  puVar10 = &UNK_180001fe0;
                }
                (pTVar9->fields).super.super.invoke_impl = (intptr_t)puVar10;
                (pTVar9->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
                this->super.super._onFinishedCountdown = pTVar9;
                func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar9);
                this->super.super._timeRemainingToRunCompletionMethod = 10.0;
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
  return;
}


