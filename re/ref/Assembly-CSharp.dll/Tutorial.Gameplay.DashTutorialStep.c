// RVA 0x61ab60


int32_t Tutorial_Gameplay_DashTutorialStep__get_TutorialStep(MethodInfo_61AB60 *method)

{
  return 0x14;
}


// RVA 0x7c0820


void Tutorial_Gameplay_DashTutorialStep__DoStart
               (Tutorial_Gameplay_DashTutorialStep_o *__this,MethodInfo *method)

{
  Tutorial_TutorialManager_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_02;
  Helpers_Events_Event_o *source;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  System_Type_o *pSVar5;
  System_String_o *pSVar6;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar7;
  UnityEngine_Transform_o *target;
  System_Action_o *listener;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    bVar3 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                       **(undefined8 **)(lVar4 + 0xb8),0xe);
    if (bVar3) {
      pSVar5 = System_Object__GetType((Il2CppObject *)__this);
      pSVar6 = System_String__Format
                         (_Str__Tutorial__Skipping__0__due_to_using__1_,(Il2CppObject *)pSVar5,
                          _Str_Minimalist);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
      (*(__this->klass->vtable)._7_MarkCompleted.methodPtr)
                (__this,(__this->klass->vtable)._7_MarkCompleted.method);
      return;
    }
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    __this_00 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar4 + 0xb8);
    pSVar5 = System_Object__GetType((Il2CppObject *)__this);
    if ((pSVar5 != (System_Type_o *)0x0) &&
       (pSVar6 = (System_String_o *)
                 (*(pSVar5->klass->vtable)._8_unknown.methodPtr)
                           (pSVar5,(pSVar5->klass->vtable)._8_unknown.method),
       __this_00 != (Tutorial_TutorialManager_o *)0x0)) {
      pTVar7 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                         (__this_00,pSVar6);
      this->super.super._tutorialTextOnMapTerrain = pTVar7;
      func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain);
      __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (__this_01 != (World_Characters_PlayerCharacter_o *)0x0) {
        pTVar7 = this->super.super._tutorialTextOnMapTerrain;
        target = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_01);
        if (pTVar7 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
          Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                    (pTVar7,0x14,target,true,true);
          pWVar1 = (__this_01->fields).super._dashManager;
          if (pWVar1 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) {
            __this_02 = this->super.super._eventBinder;
            source = (pWVar1->fields).OnDashStarted;
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind
                        (__this_02,source,listener,false,1000);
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


// RVA 0x7c0b20


void Tutorial_Gameplay_DashTutorialStep__OnDashStarted
               (Tutorial_Gameplay_DashTutorialStep_o *__this,MethodInfo *method)

{
  char cVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar3;
  Helpers_Events_Event_o *source;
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
     (pWVar3 = (pWVar2->fields).super._dashManager,
     pWVar3 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)) {
    source = (pWVar3->fields).OnDashStarted;
    __this_00 = this->super.super._eventBinder;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_00,source,listener);
      __this_01 = this->super.super._tutorialTextOnMapTerrain;
      if (__this_01 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
        Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(__this_01);
        pTVar8 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                 func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
        lVar5 = _Method_Tutorial_Gameplay_DashTutorialStep_FadeOut__;
        (pTVar8->fields).super.super.method_ptr =
             *(intptr_t *)(_Method_Tutorial_Gameplay_DashTutorialStep_FadeOut__ + 8);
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


