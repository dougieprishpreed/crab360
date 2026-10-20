// RVA 0x5ba300


bool AudioManager_<Start>d__43__MoveNext(AudioManager__Start_d__43_o *__this,MethodInfo *method)

{
  int iVar1;
  AudioManager_o *__this_00;
  AK_Wwise_RTPC_o *pAVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_o *pHVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  UnityEngine_GameObject_o *gameObject;
  System_Action_o *pSVar8;
  AK_Wwise_Event_o *__this_01;
  float fVar9;
  
  if (cRam0000000184bdda4f == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&Method_AudioManager_OnGameplayEnded__);
    il2cpp_init_metadata(&Method_AudioManager_OnGeneticsRequested__);
    il2cpp_init_metadata(&Method_AudioManager_OnPauseScreenEntered__);
    il2cpp_init_metadata(&Method_AudioManager_OnPauseScreenExited__);
    il2cpp_init_metadata(&Method_AudioManager_OnPlayerDied__);
    il2cpp_init_metadata(&Method_AudioManager_ResetGameplayMusic__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdda4f = '\x01';
  }
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      this->__1__state = -1;
      if (__this_00 == (AudioManager_o *)0x0) goto code_r0x0001805ba956;
      AudioManager__StartCombatMusic(__this_00);
    }
    return false;
  }
  this->__1__state = -1;
  bVar6 = UnityEngine_Application__get_isFocused();
  if (__this_00 != (AudioManager_o *)0x0) {
    if (bVar6) {
      AudioExtensions__SetValueWithLogging
                ((__this_00->fields)._applicationFocusedState);
      __this_01 = (__this_00->fields)._applicationFocusedEvent;
    }
    else {
      AudioExtensions__SetValueWithLogging
                ((__this_00->fields)._applicationUnfocusedState);
      __this_01 = (__this_00->fields)._applicationUnfocusedEvent;
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_01,gameObject);
      pAVar2 = (__this_00->fields)._userMixGlobal;
      fVar9 = BetterPrefs__GetFloat(_Str_GlobalVolume,1.0,true);
      if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
        AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar9);
        pAVar2 = (__this_00->fields)._userMixSFX;
        fVar9 = BetterPrefs__GetFloat(_Str_SFXVolume,1.0,true);
        if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
          AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar9);
          pAVar2 = (__this_00->fields)._userMixMusic;
          fVar9 = BetterPrefs__GetFloat(_Str_MusicVolume,1.0,true);
          if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
            AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar9);
            pAVar2 = (__this_00->fields)._userMixEvolutionPickerReveal;
            fVar9 = BetterPrefs__GetFloat(_Str_EvolutionPickerReveal,1.0,true);
            if (pAVar2 != (AK_Wwise_RTPC_o *)0x0) {
              AK_Wwise_RTPC__SetGlobalValue(pAVar2,fVar9);
              pHVar3 = (__this_00->fields)._permanentEventBinder;
              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_WorldEvents_TypeInfo);
              }
              pHVar4 = World_WorldEvents_TypeInfo->static_fields->GeneticsRequested;
              pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind(pHVar3,pHVar4,pSVar8,false,1000);
                pHVar3 = (__this_00->fields)._permanentEventBinder;
                pHVar4 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
                pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind
                            (pHVar3,pHVar4,pSVar8,false,1000);
                  pHVar3 = (__this_00->fields)._permanentEventBinder;
                  pHVar4 = World_WorldEvents_TypeInfo->static_fields->BeforeMapSetupStarted;
                  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__Bind
                              (pHVar3,pHVar4,pSVar8,false,1000);
                    pHVar3 = (__this_00->fields)._permanentEventBinder;
                    pHVar4 = World_WorldEvents_TypeInfo->static_fields->EndlessStarted;
                    pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                      Helpers_Events_EventBinder__Bind
                                (pHVar3,pHVar4,pSVar8,false,1000);
                      pHVar3 = (__this_00->fields)._permanentEventBinder;
                      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                               World_WorldEvents_TypeInfo->static_fields->PlayerLost;
                      pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                      if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                        Helpers_Events_EventBinder__Bind<int>
                                  (pHVar3,source,pSVar8,false,1000,
                                   _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
                        pHVar3 = (__this_00->fields)._permanentEventBinder;
                        pHVar4 = World_WorldEvents_TypeInfo->static_fields->
                                 EitherPauseOrCharacterOrCodexScreenOpened;
                        pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                        if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                          Helpers_Events_EventBinder__Bind
                                    (pHVar3,pHVar4,pSVar8,false,1000);
                          pHVar3 = (__this_00->fields)._permanentEventBinder;
                          pHVar4 = World_WorldEvents_TypeInfo->static_fields->
                                   PauseAndCharacterAndCodexScreensClosed;
                          pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                          if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                            Helpers_Events_EventBinder__Bind
                                      (pHVar3,pHVar4,pSVar8,false,1000);
                            MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
                                      ((MoreMountains_Tools_MMEventListener_EventType__o *)__this_00
                                       ,
                                       _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                                      );
                            this->__2__current = (Il2CppObject *)0x0;
                            func_0x00018044ee10(&this->__2__current,0);
                            this->__1__state = 1;
                            return true;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001805ba956:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x5ba960


void AudioManager_<Start>d__43__System_Collections_IEnumerator_Reset
               (AudioManager__Start_d__43_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_AudioManager_<Start>d__43_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


