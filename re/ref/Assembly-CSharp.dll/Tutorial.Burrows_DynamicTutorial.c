// RVA 0x7b8080


int32_t Tutorial_Burrows_DynamicTutorial__get_TutorialStep
                  (Tutorial_Burrows_DynamicTutorial_o *__this,MethodInfo *method)

{
  return 0x65;
}


// RVA 0x7b7c10


void Tutorial_Burrows_DynamicTutorial__DoStart
               (Tutorial_Burrows_DynamicTutorial_o *__this,MethodInfo *method)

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
           World_WorldEvents_TypeInfo->static_fields->BurrowOccupied;
  listener = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<Burrow__IStatCharacter>_TypeInfo);
  System_Action<object__long>___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<Burrow__IStatCharacter>__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b7b90


void Tutorial_Burrows_DynamicTutorial__DoCleanup
               (Tutorial_Burrows_DynamicTutorial_o *__this,MethodInfo *method)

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


// RVA 0x7b7980


void Tutorial_Burrows_DynamicTutorial__BurrowOccupied
               (Tutorial_Burrows_DynamicTutorial_o *__this,World_Burrows_Burrow_o *burrow,
               World_Characters_IStatCharacter_o *character,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  int32_t tutorialStep;
  Tutorial_TutorialManager_o *__this_01;
  System_Type_o *pSVar6;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar7;
  UnityEngine_Transform_o *target;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar8;
  undefined *puVar9;
  
  if (character != (World_Characters_IStatCharacter_o *)0x0) {
    cVar3 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,character);
    if ((cVar3 == '\0') ||
       (bVar4 = Tutorial_ADynamicTutorialMoment__TryClaimDynamicTutorialSpot
                          ((Tutorial_ADynamicTutorialMoment_o *)__this), !bVar4))
    {
      return;
    }
    __this_00 = this->super.super._eventBinder;
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_00);
      __this_01 = (Tutorial_TutorialManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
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
        if ((burrow != (World_Burrows_Burrow_o *)0x0) &&
           (target = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                               ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)burrow),
           pTVar7 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)) {
          Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                    (pTVar7,tutorialStep,target,false,true);
          pTVar7 = this->super.super._tutorialTextOnMapTerrain;
          if (pTVar7 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
            Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(pTVar7);
            pTVar8 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                     func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo
                                        );
            lVar2 = _Method_Tutorial_Burrows_DynamicTutorial_HideInitial__;
            (pTVar8->fields).super.super.method_ptr =
                 *(intptr_t *)(_Method_Tutorial_Burrows_DynamicTutorial_HideInitial__ + 8);
            (pTVar8->fields).super.super.method = lVar2;
            (pTVar8->fields).super.super.m_target = (Il2CppObject *)__this;
            func_0x00018044ee10(&(pTVar8->fields).super.super.m_target,__this);
            cVar3 = *(char *)(lVar2 + 0x52);
            (pTVar8->fields).super.super.method_code = (intptr_t)pTVar8;
            cVar5 = FUN_18044ee40(lVar2);
            if ((cVar5 == '\0') || (cVar3 != '\0')) {
              (pTVar8->fields).super.super.method_code =
                   (intptr_t)(pTVar8->fields).super.super.m_target;
              puVar9 = (undefined *)(pTVar8->fields).super.super.method_ptr;
            }
            else {
              puVar9 = &UNK_180001fe0;
            }
            (pTVar8->fields).super.super.invoke_impl = (intptr_t)puVar9;
            (pTVar8->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
            this->super.super._onFinishedCountdown = pTVar8;
            func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar8);
            this->super.super._timeRemainingToRunCompletionMethod = 7.0;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b7cf0


void Tutorial_Burrows_DynamicTutorial__HideInitial
               (Tutorial_Burrows_DynamicTutorial_o *__this,MethodInfo *method)

{
  char cVar1;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar7;
  undefined *puVar8;
  
  pTVar2 = this->super.super._tutorialTextOnMapTerrain;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pTVar2 = this->super.super._tutorialTextOnMapTerrain;
    if (pTVar2 == (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Tutorial_Gameplay_TutorialTextOnMapTerrain__Hide(pTVar2);
    pTVar7 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
             func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
    lVar4 = _Method_Tutorial_Burrows_DynamicTutorial_ShowBurrowSizeTutorial__;
    (pTVar7->fields).super.super.method_ptr =
         *(intptr_t *)(_Method_Tutorial_Burrows_DynamicTutorial_ShowBurrowSizeTutorial__ + 8);
    (pTVar7->fields).super.super.method = lVar4;
    (pTVar7->fields).super.super.m_target = (Il2CppObject *)__this;
    func_0x00018044ee10(&(pTVar7->fields).super.super.m_target,__this);
    cVar1 = *(char *)(lVar4 + 0x52);
    (pTVar7->fields).super.super.method_code = (intptr_t)pTVar7;
    cVar6 = FUN_18044ee40(lVar4);
    if ((cVar6 == '\0') || (cVar1 != '\0')) {
      (pTVar7->fields).super.super.method_code = (intptr_t)(pTVar7->fields).super.super.m_target;
      puVar8 = (undefined *)(pTVar7->fields).super.super.method_ptr;
    }
    else {
      puVar8 = &UNK_180001fe0;
    }
    (pTVar7->fields).super.super.invoke_impl = (intptr_t)puVar8;
    (pTVar7->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
    this->super.super._onFinishedCountdown = pTVar7;
    func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar7);
    this->super.super._timeRemainingToRunCompletionMethod = 1.0;
  }
  return;
}


// RVA 0x7b7e20


void Tutorial_Burrows_DynamicTutorial__ShowBurrowSizeTutorial
               (Tutorial_Burrows_DynamicTutorial_o *__this,MethodInfo *method)

{
  char cVar1;
  Tutorial_TutorialManager_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  longlong lVar5;
  System_Type_o *pSVar6;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar7;
  UnityEngine_Transform_o *target;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar8;
  undefined *puVar9;
  
  bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar3) {
    return;
  }
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  __this_00 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar5 + 0xb8);
  pSVar6 = System_Object__GetType((Il2CppObject *)__this);
  if ((pSVar6 != (System_Type_o *)0x0) &&
     (stepName = (System_String_o *)
                 (*(pSVar6->klass->vtable)._8_unknown.methodPtr)
                           (pSVar6,(pSVar6->klass->vtable)._8_unknown.method),
     __this_00 != (Tutorial_TutorialManager_o *)0x0)) {
    pTVar7 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                       (__this_00,stepName);
    this->super.super._tutorialTextOnMapTerrain = pTVar7;
    func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain);
    pTVar7 = this->super.super._tutorialTextOnMapTerrain;
    __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((__this_01 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (target = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                           ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this_01),
       pTVar7 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)) {
      Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                (pTVar7,0x66,target,false,true);
      pTVar7 = this->super.super._tutorialTextOnMapTerrain;
      if (pTVar7 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
        Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(pTVar7);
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
        this->super.super._timeRemainingToRunCompletionMethod = 7.0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


