// RVA 0x20ac280


System_String_o *
MoreMountains_TopDownEngine_CharacterPause__HelpBoxText
          (MoreMountains_TopDownEngine_CharacterPause_o *__this,MethodInfo *method)

{
  return _Str_Allows_this_character__and_the_player_controlling_it__to_pre;
}


// RVA 0x20ac210


void MoreMountains_TopDownEngine_CharacterPause__HandleInput
               (MoreMountains_TopDownEngine_CharacterPause_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  longlong *plVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  
  pMVar1 = this->super._inputManager;
  if (pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
    lVar5 = (*(pMVar1->klass->vtable)._25_get_PauseButton.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._25_get_PauseButton.method);
    if ((lVar5 != 0) && (plVar2 = *(longlong **)(lVar5 + 0x10), plVar2 != (longlong *)0x0)) {
      iVar4 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
      if (iVar4 == 1) {
                                                (*(__this->klass->vtable)._39_TriggerPause.methodPtr)
                  (__this,(__this->klass->vtable)._39_TriggerPause.method);
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ac390


void MoreMountains_TopDownEngine_CharacterPause__TriggerPause
               (MoreMountains_TopDownEngine_CharacterPause_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_TopDownEngineEvent_StaticFields *pMVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_Fields aMStack_28 [2];
  
  pMVar1 = this->super._condition;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar5 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
  if (iVar5 != 4) {
    cVar4 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
    if (cVar4 != '\0') {
      (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)(__this);
      if (DAT_184be7417 == '\0') {
        il2cpp_init_metadata(&Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__,
                      0,0);
        il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
        il2cpp_init_metadata(&MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo);
        DAT_184be7417 = '\x01';
      }
      (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.EventType =
           0xf;
      (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.
      OriginCharacter = (MoreMountains_TopDownEngine_Character_o *)0x0;
      func_0x00018044ee10(&(MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->
                           e).fields.OriginCharacter,0);
      pMVar2 = MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields;
      aMStack_28[0].Status = (pMVar2->e).fields.EventType;
      aMStack_28[0]._4_4_ = *(undefined4 *)&(pMVar2->e).fields.field_0x4;
      aMStack_28[0].SceneName = (System_String_o *)(pMVar2->e).fields.OriginCharacter;
      MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
                ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)aMStack_28,
                 _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__);
      return;
    }
  }
  return;
}


// RVA 0x20ac2b0


void MoreMountains_TopDownEngine_CharacterPause__PauseCharacter
               (MoreMountains_TopDownEngine_CharacterPause_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if (bVar3) {
    pMVar1 = this->super._condition;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,3,(pMVar1->klass->vtable)._12_ChangeState.method);
    __this_00 = this->OnPause;
    if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_00);
    }
    if (this->MuteSfxTrackSounds != false) {
      MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(0,0,1.0);
    }
    if (this->MuteUITrackSounds != false) {
      MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(0,2,1.0);
    }
    if (this->MuteMusicTrackSounds != false) {
      MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(0,1,1.0);
    }
    if (this->MuteMasterTrackSounds != false) {
      MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(0,3,1.0);
    }
  }
  return;
}


// RVA 0x20ac410


void MoreMountains_TopDownEngine_CharacterPause__UnPauseCharacter
               (MoreMountains_TopDownEngine_CharacterPause_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if (bVar3) {
    pMVar1 = this->super._condition;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._13_RestorePreviousState.methodPtr)();
    __this_00 = this->OnUnpause;
    if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_00);
    }
    if (this->MuteSfxTrackSounds != false) {
      MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(1,0,1.0);
    }
    if (this->MuteUITrackSounds != false) {
      MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(1,2,1.0);
    }
    if (this->MuteMusicTrackSounds != false) {
      MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(1,1,1.0);
    }
    if (this->MuteMasterTrackSounds != false) {
      MoreMountains_Tools_MMSoundManagerTrackEvent__Trigger(1,3,1.0);
    }
  }
  return;
}


