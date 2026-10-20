// RVA 0x6b8830


int32_t Tutorial_Soak_Weather_DynamicTutorial__get_TutorialStep
                  (World_Evolutions_Abilities_Attacks_Claws_EvoAbilityAttack_o *__this,
                  MethodInfo *method)

{
  return 0x82;
}


// RVA 0x7ca3c0


void Tutorial_Soak_Weather_DynamicTutorial__DoStart
               (Tutorial_Soak_Weather_DynamicTutorial_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField !=
      (World_Characters_PlayerCharacter_o *)0x0) {
    __this_00 = this->super.super._eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerSoakStateChanged;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<PlayerThermometer>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PlayerThermometer>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ca340


void Tutorial_Soak_Weather_DynamicTutorial__DoCleanup
               (Tutorial_Soak_Weather_DynamicTutorial_o *__this,MethodInfo *method)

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


// RVA 0x7ca530


void Tutorial_Soak_Weather_DynamicTutorial__OnTemperatureDamageTriggered
               (Tutorial_Soak_Weather_DynamicTutorial_o *__this,
               World_HeatAndCold_PlayerThermometer_o *playerThermometer,MethodInfo *method)

{
  float *pfVar1;
  char cVar2;
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  Tutorial_TutorialManager_o *__this_01;
  System_Type_o *pSVar8;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar9;
  UnityEngine_Transform_o *target;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar10;
  undefined *puVar11;
  
  if (playerThermometer != (World_HeatAndCold_PlayerThermometer_o *)0x0) {
    pfVar1 = &(playerThermometer->fields).super._normalizedSoakBuildup;
    if ((*pfVar1 <= 1.0 && *pfVar1 != 1.0) ||
       (bVar6 = Tutorial_ADynamicTutorialMoment__TryClaimDynamicTutorialSpot
                          ((Tutorial_ADynamicTutorialMoment_o *)__this), !bVar6))
    {
      return;
    }
    __this_00 = this->super.super._eventBinder;
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_00);
      __this_01 = (Tutorial_TutorialManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
      pSVar8 = System_Object__GetType((Il2CppObject *)__this);
      if ((pSVar8 != (System_Type_o *)0x0) &&
         (stepName = (System_String_o *)
                     (*(pSVar8->klass->vtable)._8_unknown.methodPtr)
                               (pSVar8,(pSVar8->klass->vtable)._8_unknown.method),
         __this_01 != (Tutorial_TutorialManager_o *)0x0)) {
        pTVar9 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                           (__this_01,stepName);
        this->super.super._tutorialTextOnMapTerrain = pTVar9;
        func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain);
        pTVar9 = this->super.super._tutorialTextOnMapTerrain;
        target = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)playerThermometer);
        if (pTVar9 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
          Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                    (pTVar9,0x82,target,false,true);
          pTVar9 = this->super.super._tutorialTextOnMapTerrain;
          if ((pTVar9 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) &&
             (pMVar3 = (pTVar9->fields)._onRemindToFinishFeedback,
             pMVar3 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0)) {
            (*(pMVar3->klass->vtable)._33_StopFeedbacks.methodPtr)();
            (pTVar9->fields)._canRemindPlayerToFinish = false;
            pTVar9 = this->super.super._tutorialTextOnMapTerrain;
            if (pTVar9 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
              Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(pTVar9);
              pTVar10 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                        func_0x00018044fd60(
                                           Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo
                                           );
              lVar5 = _Method_Tutorial_ATutorialStep_FadeOutAndComplete__;
              (pTVar10->fields).super.super.method_ptr =
                   *(intptr_t *)(_Method_Tutorial_ATutorialStep_FadeOutAndComplete__ + 8);
              (pTVar10->fields).super.super.method = lVar5;
              (pTVar10->fields).super.super.m_target = (Il2CppObject *)__this;
              func_0x00018044ee10(&(pTVar10->fields).super.super.m_target,__this);
              cVar2 = *(char *)(lVar5 + 0x52);
              (pTVar10->fields).super.super.method_code = (intptr_t)pTVar10;
              cVar7 = FUN_18044ee40(lVar5);
              if ((cVar7 == '\0') || (cVar2 != '\0')) {
                (pTVar10->fields).super.super.method_code =
                     (intptr_t)(pTVar10->fields).super.super.m_target;
                puVar11 = (undefined *)(pTVar10->fields).super.super.method_ptr;
              }
              else {
                puVar11 = &UNK_180001fe0;
              }
              (pTVar10->fields).super.super.invoke_impl = (intptr_t)puVar11;
              (pTVar10->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
              this->super.super._onFinishedCountdown = pTVar10;
              func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar10);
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


