// RVA 0x622740


System_String_o *
World_CustomTDEAbilities_ToggleStatsScreen__HelpBoxText
          (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  return _Str_Allows_this_character__and_the_player_controlling_it__to_pre;
}


// RVA 0x6228b0


void World_CustomTDEAbilities_ToggleStatsScreen__Initialization
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_InputManager_o *pMVar3;
  code *pcVar4;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_MMInput_ButtonStates__c *pMVar5;
  longlong lVar6;
  System_Delegate_o *b;
  System_Delegate_o *pSVar7;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  
  if (cRam0000000184bddf33 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_World_CustomTDEAbilities_ToggleStatsScreen_OnCharacterScreenButtonStateChange__
                 );
    il2cpp_init_metadata(&Method_World_CustomTDEAbilities_ToggleStatsScreen_OnPauseButtonStateChange__);
    cRam0000000184bddf33 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar3 = this->super._inputManager;
  if (((pMVar3 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
      (lVar6 = (*(pMVar3->klass->vtable)._25_get_PauseButton.methodPtr)
                         (pMVar3,(pMVar3->klass->vtable)._25_get_PauseButton.method), lVar6 == 0))
     || (lVar6 = *(longlong *)(lVar6 + 0x10), lVar6 == 0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar7 = *(System_Delegate_o **)(lVar6 + 0x28);
  b = (System_Delegate_o *)
      func_0x00018044fd60(
                         MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                         );
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  pSVar7 = System_Delegate__Combine(pSVar7,b);
  pMVar5 = MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo;
  if (pSVar7 == (System_Delegate_o *)0x0) {
    *(undefined8 *)(lVar6 + 0x28) = 0;
  }
  else {
    lVar8 = func_0x00018044ee30(pSVar7,
                                MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                               );
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar7,pMVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    *(longlong *)(lVar6 + 0x28) = lVar8;
    pMVar5 = MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
    ;
    lVar8 = func_0x00018044ee30(pSVar7,
                                MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                               );
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar7,pMVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)(lVar6 + 0x28U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar6 + 0x28U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


// RVA 0x622b50


void World_CustomTDEAbilities_ToggleStatsScreen__OnDestroy
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  code *pcVar2;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_MMInput_ButtonStates__c *pMVar3;
  bool bVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  longlong lVar8;
  
  if (cRam0000000184bddf34 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_World_CustomTDEAbilities_ToggleStatsScreen_OnCharacterScreenButtonStateChange__
                 );
    il2cpp_init_metadata(&Method_World_CustomTDEAbilities_ToggleStatsScreen_OnPauseButtonStateChange__);
    cRam0000000184bddf34 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar1 = this->super._inputManager;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  pMVar1 = this->super._inputManager;
  if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
      (lVar5 = (*(pMVar1->klass->vtable)._25_get_PauseButton.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._25_get_PauseButton.method), lVar5 != 0))
     && (lVar5 = *(longlong *)(lVar5 + 0x10), lVar5 != 0)) {
    pSVar7 = *(System_Delegate_o **)(lVar5 + 0x28);
    pSVar6 = (System_Delegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pSVar7 = System_Delegate__Remove(pSVar7,pSVar6);
    pMVar3 = MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
    ;
    if (pSVar7 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar5 + 0x28) = 0;
      lVar8 = 0;
    }
    else {
      lVar8 = func_0x00018044ee30(pSVar7,
                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                                 );
      if (lVar8 == 0) {
        FUN_18044ee50(pSVar7,pMVar3);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      *(longlong *)(lVar5 + 0x28) = lVar8;
      pMVar3 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo;
      lVar8 = func_0x00018044ee30(pSVar7,
                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                                 );
      if (lVar8 == 0) {
        FUN_18044ee50(pSVar7,pMVar3);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(lVar5 + 0x28,lVar8);
    pMVar1 = this->super._inputManager;
    if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
        (lVar5 = (*(pMVar1->klass->vtable)._27_get_CharacterScreenButton.methodPtr)
                           (pMVar1,(pMVar1->klass->vtable)._27_get_CharacterScreenButton.method),
        lVar5 != 0)) && (lVar5 = *(longlong *)(lVar5 + 0x10), lVar5 != 0)) {
      pSVar7 = *(System_Delegate_o **)(lVar5 + 0x28);
      pSVar6 = (System_Delegate_o *)
               func_0x00018044fd60(
                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                                  );
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pSVar7 = System_Delegate__Remove(pSVar7,pSVar6);
      pMVar3 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo;
      if (pSVar7 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar5 + 0x28) = 0;
        lVar8 = 0;
      }
      else {
        lVar8 = func_0x00018044ee30(pSVar7,
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                                   );
        if (lVar8 == 0) {
          FUN_18044ee50(pSVar7,pMVar3);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        *(longlong *)(lVar5 + 0x28) = lVar8;
        pMVar3 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo;
        lVar8 = func_0x00018044ee30(pSVar7,
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<MMInput_ButtonStates>_TypeInfo
                                   );
        if (lVar8 == 0) {
          FUN_18044ee50(pSVar7,pMVar3);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(lVar5 + 0x28,lVar8);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x622da0


void World_CustomTDEAbilities_ToggleStatsScreen__OnPauseButtonStateChange
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  longlong lVar6;
  
  bVar4 = DebugGameOptions__GetValue((System_Exception_o *)0x0,method);
  if (bVar4) {
    return;
  }
  pMVar1 = this->super._inputManager;
  if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
      (lVar6 = (*(pMVar1->klass->vtable)._25_get_PauseButton.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._25_get_PauseButton.method), lVar6 != 0))
     && (plVar2 = *(longlong **)(lVar6 + 0x10), plVar2 != (longlong *)0x0)) {
    iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
    if (iVar5 != 1) {
      return;
    }
                                            (*(__this->klass->vtable)._39_TogglePauseScreen.methodPtr)
              (__this,(__this->klass->vtable)._39_TogglePauseScreen.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x622ad0


void World_CustomTDEAbilities_ToggleStatsScreen__OnCharacterScreenButtonStateChange
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  longlong lVar6;
  
  bVar4 = DebugGameOptions__GetValue((System_Exception_o *)0x0,method);
  if (bVar4) {
    return;
  }
  pMVar1 = this->super._inputManager;
  if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
      (lVar6 = (*(pMVar1->klass->vtable)._27_get_CharacterScreenButton.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._27_get_CharacterScreenButton.method),
      lVar6 != 0)) && (plVar2 = *(longlong **)(lVar6 + 0x10), plVar2 != (longlong *)0x0)) {
    iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
    if (iVar5 != 1) {
      return;
    }
                                            (*(__this->klass->vtable)._40_ToggleCharacterScreen.methodPtr)
              (__this,(__this->klass->vtable)._40_ToggleCharacterScreen.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x623120


void World_CustomTDEAbilities_ToggleStatsScreen__TogglePauseScreen
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  World_CustomTDEAbilities_ToggleStatsScreen_c *pWVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  World_WorldGuiManager_o *__this_00;
  
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar6 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar6 != 4) {
      bVar4 = World_UI_GenericPopupUI__get_IsShowing();
      if (!bVar4) {
        __this_00 = (World_WorldGuiManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
        cVar5 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
        if (cVar5 != '\0') {
          if (__this_00 == (World_WorldGuiManager_o *)0x0) goto code_r0x000180623244;
          bVar4 = World_WorldGuiManager__get_IsInputRebindigOpen(__this_00);
          if (!bVar4) {
            (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)(__this);
            bVar4 = World_WorldGuiManager__get_IsShowingCharacterScreen(__this_00)
            ;
            if (bVar4) {
                                                      (*(__this->klass->vtable)._44_HideCharacterScreen.methodPtr)
                        (__this,(__this->klass->vtable)._44_HideCharacterScreen.method);
              return;
            }
            bVar4 = World_WorldGuiManager__get_IsShowingPauseScreen(__this_00);
            pWVar2 = __this->klass;
            if (bVar4) {
                                                      (*(pWVar2->vtable)._42_HideStatsScreen.methodPtr)
                        (__this,(pWVar2->vtable)._42_HideStatsScreen.method);
              return;
            }
            (*(pWVar2->vtable)._41_ShowStatsScreen.methodPtr)
                      (__this,(pWVar2->vtable)._41_ShowStatsScreen.method);
          }
        }
      }
    }
    return;
  }
code_r0x000180623244:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x623000


void World_CustomTDEAbilities_ToggleStatsScreen__ToggleCharacterScreen
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  World_WorldGuiManager_o *__this_00;
  World_CustomTDEAbilities_ToggleStatsScreen_c *pWVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  longlong lVar7;
  
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar6 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar6 != 4) {
      lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar7 + 0xb8);
      cVar4 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
      if (cVar4 != '\0') {
        if (__this_00 == (World_WorldGuiManager_o *)0x0) goto code_r0x000180623117;
        bVar5 = World_WorldGuiManager__get_IsInputRebindigOpen(__this_00);
        if (!bVar5) {
          (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)(__this);
          bVar5 = World_WorldGuiManager__get_IsShowingCharacterScreen(__this_00);
          pWVar2 = __this->klass;
          if (bVar5) {
                                                    (*(pWVar2->vtable)._44_HideCharacterScreen.methodPtr)
                      (__this,(pWVar2->vtable)._44_HideCharacterScreen.method);
            return;
          }
          (*(pWVar2->vtable)._43_ShowCharacterScreen.methodPtr)
                    (__this,(pWVar2->vtable)._43_ShowCharacterScreen.method);
        }
      }
    }
    return;
  }
code_r0x000180623117:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x622ec0


void World_CustomTDEAbilities_ToggleStatsScreen__ShowStatsScreen
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if (!bVar3) {
    return;
  }
  World_CustomTDEAbilities_ToggleStatsScreen__ToggleAudio(__this,true);
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
                                            (**(code **)(*plVar1 + 0x308))(plVar1,1,*(undefined8 *)(*plVar1 + 0x310));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x622810


void World_CustomTDEAbilities_ToggleStatsScreen__HideStatsScreen
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if (!bVar3) {
    return;
  }
  World_CustomTDEAbilities_ToggleStatsScreen__ToggleAudio(__this,false);
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
                                            (**(code **)(*plVar1 + 0x308))(plVar1,0,*(undefined8 *)(*plVar1 + 0x310));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x622e20


void World_CustomTDEAbilities_ToggleStatsScreen__ShowCharacterScreen
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if (!bVar3) {
    return;
  }
  World_CustomTDEAbilities_ToggleStatsScreen__ToggleAudio(__this,true);
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
                                            (**(code **)(*plVar1 + 0x318))(plVar1,1,*(undefined8 *)(*plVar1 + 800));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x622770


void World_CustomTDEAbilities_ToggleStatsScreen__HideCharacterScreen
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if (!bVar3) {
    return;
  }
  World_CustomTDEAbilities_ToggleStatsScreen__ToggleAudio(__this,false);
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
                                            (**(code **)(*plVar1 + 0x318))(plVar1,0,*(undefined8 *)(*plVar1 + 800));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x622f60


void World_CustomTDEAbilities_ToggleStatsScreen__ToggleAudio
               (World_CustomTDEAbilities_ToggleStatsScreen_o *__this,bool isMuting,
               MethodInfo *method)

{
  uint trackEventType;
  
  trackEventType = isMuting ^ 1;
  if (this->MuteSfxTrackSounds != false) {
    MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(trackEventType,0,1.0);
  }
  if (this->MuteUITrackSounds != false) {
    MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(trackEventType,2,1.0);
  }
  if (this->MuteMusicTrackSounds != false) {
    MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(trackEventType,1,1.0);
  }
  if (this->MuteMasterTrackSounds != false) {
    MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(trackEventType,3,1.0);
  }
  return;
}


// RVA 0x623250


void World_CustomTDEAbilities_ToggleStatsScreen___ctor
               (MoreMountains_TopDownEngine_CharacterPause_o *__this,MethodInfo *method)

{
  this->MuteSfxTrackSounds = true;
  this->super.AbilityPermitted = true;
  return;
}


