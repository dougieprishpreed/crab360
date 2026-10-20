// RVA 0x623310


int32_t Tutorial_HpFood_DynamicTutorial__get_TutorialStep
                  (UnityEngine_Rendering_Universal_DebugDisplaySettingsRendering_WidgetFactory___c_o
                   *__this,MethodInfo *method)

{
  return 100;
}


// RVA 0x7c4680


void Tutorial_HpFood_DynamicTutorial__DoStart
               (Tutorial_HpFood_DynamicTutorial_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_Action_T0__T1__T2__T3__o *listener;
  
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    pIVar2 = UnityEngine_Component__GetComponentInChildren<object>
                       ((UnityEngine_Component_o *)__this_00,
                        _Method_UnityEngine_Component_GetComponentInChildren<EdibleItemConsumer>__);
    if (pIVar2 != (Il2CppObject *)0x0) {
      __this_01 = this->super.super._eventBinder;
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)pIVar2[0x11].monitor;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<ISeeminglyEdibleItem>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_01,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<ISeeminglyEdibleItem>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c4600


void Tutorial_HpFood_DynamicTutorial__DoCleanup
               (Tutorial_HpFood_DynamicTutorial_o *__this,MethodInfo *method)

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


// RVA 0x7c47d0


void Tutorial_HpFood_DynamicTutorial__OnEatenEdible
               (Tutorial_HpFood_DynamicTutorial_o *__this,
               World_Items_ISeeminglyEdibleItem_o *seeminglyEdibleItem,MethodInfo *method)

{
  char cVar1;
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int32_t tutorialStep;
  Tutorial_TutorialManager_o *__this_01;
  System_Type_o *pSVar8;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar9;
  UnityEngine_Transform_o *target;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar10;
  undefined *puVar11;
  
  if (seeminglyEdibleItem != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    iVar7 = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo,seeminglyEdibleItem);
    if ((iVar7 != 1) ||
       (bVar5 = Tutorial_ADynamicTutorialMoment__TryClaimDynamicTutorialSpot
                          ((Tutorial_ADynamicTutorialMoment_o *)__this), !bVar5))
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
        func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain,pTVar9);
        pTVar9 = this->super.super._tutorialTextOnMapTerrain;
        tutorialStep = (*(__this->klass->vtable)._4_get_TutorialStep.methodPtr)
                                 (__this,(__this->klass->vtable)._4_get_TutorialStep.method);
        target = (UnityEngine_Transform_o *)
                 FUN_180003600(0,IMonoBehaviour_TypeInfo,seeminglyEdibleItem);
        if (pTVar9 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
          Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                    (pTVar9,tutorialStep,target,false,true);
          pTVar9 = this->super.super._tutorialTextOnMapTerrain;
          if ((pTVar9 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) &&
             (pMVar2 = (pTVar9->fields)._onRemindToFinishFeedback,
             pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0)) {
            (*(pMVar2->klass->vtable)._33_StopFeedbacks.methodPtr)();
            (pTVar9->fields)._canRemindPlayerToFinish = false;
            pTVar9 = this->super.super._tutorialTextOnMapTerrain;
            if (pTVar9 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
              Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(pTVar9);
              pTVar10 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                        func_0x00018044fd60(
                                           Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo
                                           );
              lVar4 = _Method_Tutorial_ATutorialStep_FadeOutAndComplete__;
              (pTVar10->fields).super.super.method_ptr =
                   *(intptr_t *)(_Method_Tutorial_ATutorialStep_FadeOutAndComplete__ + 8);
              (pTVar10->fields).super.super.method = lVar4;
              (pTVar10->fields).super.super.m_target = (Il2CppObject *)__this;
              func_0x00018044ee10(&(pTVar10->fields).super.super.m_target,__this);
              cVar1 = *(char *)(lVar4 + 0x52);
              (pTVar10->fields).super.super.method_code = (intptr_t)pTVar10;
              cVar6 = FUN_18044ee40(lVar4);
              if ((cVar6 == '\0') || (cVar1 != '\0')) {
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


