// RVA 0x837f60


void World_UI_ProgressScreen_ProgressScreenUI__OnDestroy
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  code *pcVar3;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  pUVar1 = this->_uiDefaultInputActions;
  if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)&UStackX_8
               );
  }
  pHVar2 = this->_geneticsEventBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    pHVar2 = this->_evolutionsEventBinder;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar2);
    }
    pHVar2 = this->_specialisationsEventBinder;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar2);
      if (this->_uiDefaultInputActions !=
          (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
        UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Disable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)
                   &UStackX_8);
        pUVar1 = this->_uiDefaultInputActions;
        if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x000180838042;
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar1);
        UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__SetCallbacks
                  ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)
                   &UStackX_8,
                   (UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *)0x0
                   );
        this->_uiDefaultInputActions =
             (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
        func_0x00018044ee10(&this->_uiDefaultInputActions,0);
      }
      return;
    }
  }
code_r0x000180838042:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83b1a0


void World_UI_ProgressScreen_ProgressScreenUI__Show
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,
               World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *progressSnapshot,
               MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  code *pcVar2;
  AudioManager_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar3;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_20;
  
  UStackX_20.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  __this_00 = (AudioManager_o *)
              MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                        (
                        _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                        );
  if (__this_00 != (AudioManager_o *)0x0) {
    AudioManager__MarkEnteredProgressScreen(__this_00);
    this->_currentGeneticUnlockStartIndex = 0;
    this->_currentChallengeUnlockStartIndex = 0;
    this->_progressUnlockedSnapshotComparison = progressSnapshot;
    func_0x00018044ee10(&this->_progressUnlockedSnapshotComparison);
    World_UI_ProgressScreen_ProgressScreenUI__TryGetNextStateWithProgress
              (__this,0,&this->_currentScreenState);
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,true);
      World_UI_ProgressScreen_ProgressScreenUI__SetState
                (__this,this->_currentScreenState);
      if (this->_uiDefaultInputActions ==
          (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_18044d630(lVar3);
        }
        lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_18044d630(lVar3);
        }
        if (**(longlong **)(lVar3 + 0xb8) == 0) goto code_r0x00018083b332;
        this->_uiDefaultInputActions =
             *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
              (**(longlong **)(lVar3 + 0xb8) + 0x28);
        func_0x00018044ee10(&this->_uiDefaultInputActions);
        pUVar1 = this->_uiDefaultInputActions;
        if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x00018083b332;
        UStackX_20.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar1);
        UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__SetCallbacks
                  ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)
                   &UStackX_20,
                   (UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *)
                   __this);
      }
      pUVar1 = this->_uiDefaultInputActions;
      if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        UStackX_20.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)pUVar1);
        UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Enable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)
                   &UStackX_20);
        return;
      }
    }
  }
code_r0x00018083b332:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837700


void World_UI_ProgressScreen_ProgressScreenUI__Hide
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)&UStackX_8
               );
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83b340


bool World_UI_ProgressScreen_ProgressScreenUI__TryGetNextStateWithProgress
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,int32_t state,int32_t *nextState,
               MethodInfo *method)

{
  int iVar1;
  World_UI_ProgressScreen_EScreenState_array *pWVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  bVar4 = World_UI_ProgressScreen_ProgressScreenUI__HasMoreProgressForState
                    (__this,state);
  while( true ) {
    if (bVar4) {
      *nextState = state;
      return true;
    }
    pWVar2 = World_UI_ProgressScreen_EScreenStateExt_TypeInfo->static_fields->AllScreenStates;
    if (pWVar2 == (World_UI_ProgressScreen_EScreenState_array *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    iVar1 = (int)pWVar2->max_length;
    if ((uint)pWVar2->max_length <= iVar1 - 1U) {
      /*IndexOutOfRange*/ THROW();
      return (bool)uVar5;
    }
    if (state == pWVar2->m_Items[(longlong)iVar1 + -1]) break;
    state = state + 1;
    bVar4 = World_UI_ProgressScreen_ProgressScreenUI__HasMoreProgressForState
                      (__this,state);
  }
  *nextState = state;
  return false;
}


// RVA 0x837070


void World_UI_ProgressScreen_ProgressScreenUI__TryShowNextState
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  World_UI_GenericTooltip_o *pWVar2;
  World_UI_InfoIconUI_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Gyroscope_o *pUVar11;
  UnityEngine_Coroutine_o *pUVar12;
  System_Type_o *arg0;
  undefined8 uVar13;
  Il2CppObject *arg1;
  System_String_o *pSVar14;
  System_NotImplementedException_o *__this_01;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  undefined8 uStackX_10;
  
  UStackX_8.m_ParticleSystem = UStackX_8.m_ParticleSystem & 0xffffffff00000000;
  bVar8 = World_UI_ProgressScreen_ProgressScreenUI__TryGetNextStateWithProgress
                    (__this,this->_currentScreenState,(int32_t *)&UStackX_8);
  if (!bVar8) {
    UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
    if (this->_uiDefaultInputActions !=
        (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
      UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Disable
                ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o)
                 &UStackX_8);
    }
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,false);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  this->_currentScreenState = (int32_t)UStackX_8.m_ParticleSystem;
  pWVar2 = this->_tooltip;
  if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar2->klass->vtable)._12_Hide.methodPtr)(pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
    pWVar2 = this->_progressBarTooltip;
    if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar2->klass->vtable)._12_Hide.methodPtr)();
      __this_00 = this->_infoIcon;
      if ((__this_00 != (World_UI_InfoIconUI_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00),
         pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar10,false);
        pUVar10 = this->_bigFeatureRoot;
        iVar1 = this->_currentScreenState;
        if ((iVar1 - 1U < 5) || (iVar1 == 7)) {
          bVar8 = true;
        }
        else {
          bVar8 = false;
        }
        if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar10,bVar8);
          pUVar10 = this->_challengesRoot;
          if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive
                      (pUVar10,this->_currentScreenState == 6);
            pUVar10 = this->_evolutionsRoot;
            if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive
                        (pUVar10,this->_currentScreenState == 9);
              pUVar10 = this->_specialisationsRoot;
              if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive
                          (pUVar10,this->_currentScreenState == 10);
                pUVar10 = this->_cosmeticsRoot;
                if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive
                            (pUVar10,this->_currentScreenState == 8);
                  pUVar10 = this->_geneticsRoot;
                  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive
                              (pUVar10,this->_currentScreenState == 0xb,(MethodInfo *)0x0
                              );
                    pUVar3 = this->_nextScreenButton;
                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pUVar3,false);
                      pUVar3 = this->_mainMenuButton;
                      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                        UnityEngine_Behaviour__set_enabled
                                  ((UnityEngine_Behaviour_o *)pUVar3,false);
                        pUVar3 = this->_restartButton;
                        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                          UnityEngine_Behaviour__set_enabled
                                    ((UnityEngine_Behaviour_o *)pUVar3,false);
                          pUVar3 = this->_playAgainButton;
                          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                            UnityEngine_Behaviour__set_enabled
                                      ((UnityEngine_Behaviour_o *)pUVar3,false);
                            switch(this->_currentScreenState) {
                            case 1:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_codexFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_codexFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_codexFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_codexFeatureDescriptionLocKey);
                              if (this->_difficultyCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_codexCoroutine);
                                this->_codexCoroutine = (UnityEngine_Coroutine_o *)0x0;
                                func_0x00018044ee10(&this->_codexCoroutine);
                              }
                              if (cRam0000000184bdf531 == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCodexFeatureScreen>d__86_TypeInfo
                                             );
                                cRam0000000184bdf531 = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCodexFeatureScreen>d__86_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_codexCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_codexCoroutine,pUVar12);
                              break;
                            case 2:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowDifficultyScreen
                                        (__this);
                              break;
                            case 3:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_splicingFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_splicingFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_splicingFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_splicingFeatureDescriptionLocKey);
                              if (this->_splicingCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_splicingCoroutine);
                                this->_splicingCoroutine = (UnityEngine_Coroutine_o *)0x0
                                ;
                                func_0x00018044ee10(&this->_splicingCoroutine);
                              }
                              if (cRam0000000184bdf53c == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateSplicingFeatureScreen>d__152_TypeInfo
                                             );
                                cRam0000000184bdf53c = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateSplicingFeatureScreen>d__152_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_splicingCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_splicingCoroutine,pUVar12);
                              break;
                            case 4:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_endlessFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_endlessFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_endlessFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_endlessFeatureDescriptionLocKey);
                              if (this->_difficultyCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_endlessCoroutine);
                                this->_endlessCoroutine = (UnityEngine_Coroutine_o *)0x0;
                                func_0x00018044ee10(&this->_endlessCoroutine);
                              }
                              if (cRam0000000184bdf536 == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateEndlessFeatureScreen>d__112_TypeInfo
                                             );
                                cRam0000000184bdf536 = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateEndlessFeatureScreen>d__112_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_endlessCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_endlessCoroutine,pUVar12);
                              break;
                            case 5:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_challengesFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_challengesFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_challengesFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_challengesFeatureDescriptionLocKey
                                         );
                              if (this->_difficultyCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_challengesCoroutine);
                                this->_challengesCoroutine =
                                     (UnityEngine_Coroutine_o *)0x0;
                                func_0x00018044ee10(&this->_challengesCoroutine);
                              }
                              if (cRam0000000184bdf52e == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69_TypeInfo
                                             );
                                cRam0000000184bdf52e = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_challengesCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_challengesCoroutine,pUVar12);
                              break;
                            case 6:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowChallengesUnlocks
                                        (__this);
                              break;
                            case 7:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_cosmeticsFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_cosmeticsFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_cosmeticsFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_cosmeticsFeatureDescriptionLocKey);
                              if (this->_cosmeticsCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_cosmeticsCoroutine);
                                this->_cosmeticsCoroutine =
                                     (UnityEngine_Coroutine_o *)0x0;
                                func_0x00018044ee10(&this->_cosmeticsCoroutine);
                              }
                              if (cRam0000000184bdf533 == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCosmeticsFeatureScreen>d__99_TypeInfo
                                             );
                                cRam0000000184bdf533 = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCosmeticsFeatureScreen>d__99_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_cosmeticsCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_cosmeticsCoroutine,pUVar12);
                              break;
                            case 8:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowCosmeticsUnlocks
                                        (__this);
                              break;
                            case 9:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowEvolutionsUnlocks
                                        (__this);
                              break;
                            case 10:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowSpecialisationsUnlocks
                                        (__this);
                              break;
                            case 0xb:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowGeneticsUnlocks
                                        (__this);
                              break;
                            default:
                              arg0 = System_Object__GetType
                                               ((Il2CppObject *)__this);
                              uStackX_10 = CONCAT44(uStackX_10._4_4_,
                                                    this->_currentScreenState);
                              uVar13 = func_0x00018044faf0(&
                                                  World_UI_ProgressScreen_EScreenState_TypeInfo);
                              arg1 = (Il2CppObject *)func_0x00018044ede0(uVar13,&uStackX_10);
                              pSVar14 = (System_String_o *)
                                        func_0x00018044faf0(&Str___0___Unknown_Screen_State___1_);
                              pSVar14 = System_String__Format
                                                  (pSVar14,(Il2CppObject *)arg0,arg1);
                              uVar13 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo)
                              ;
                              __this_01 = (System_NotImplementedException_o *)
                                          func_0x00018044fd60(uVar13);
                              System_NotImplementedException___ctor
                                        (__this_01,pSVar14);
                              uVar13 = func_0x00018044faf0(&
                                                  Method_World_UI_ProgressScreen_ProgressScreenUI_SetState__
                                                  );
                              FUN_18044fd80(__this_01,uVar13);
                              pcVar7 = (code *)swi(3);
                              (*pcVar7)();
                              return;
                            }
                            uStackX_10 = (ulonglong)uStackX_10._4_4_ << 0x20;
                            bVar8 = World_UI_ProgressScreen_ProgressScreenUI__TryGetNextStateWithProgress
                                              (__this,this->_currentScreenState,
                                               (int32_t *)&uStackX_10);
                            pUVar3 = this->_nextScreenButton;
                            if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar10 = UnityEngine_Component__get_gameObject
                                                    ((UnityEngine_Component_o *)pUVar3),
                               pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                              UnityEngine_GameObject__SetActive(pUVar10,bVar8);
                              pUVar3 = this->_mainMenuButton;
                              if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (pUVar10 = UnityEngine_Component__get_gameObject
                                                      ((UnityEngine_Component_o *)pUVar3),
                                 pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                                UnityEngine_GameObject__SetActive(pUVar10,!bVar8);
                                if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).
                                             field_0x1c == 0) {
                                  func_0x00018044fe60();
                                }
                                bVar9 = World_Characters_PlayerCharacter__get_IsPlayerAlive
                                                  ();
                                pUVar3 = this->_restartButton;
                                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar10 = UnityEngine_Component__get_gameObject
                                                      ((UnityEngine_Component_o *)pUVar3);
                                  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                                    UnityEngine_GameObject__SetActive
                                              (pUVar10,!bVar8 && !bVar9);
                                    pUVar3 = this->_playAgainButton;
                                    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                                       (pUVar10 = UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pUVar3),
                                       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                                      if (DAT_184bf30c0 == '\0') {
                                        il2cpp_init_metadata(&
                                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                                  ,!bVar8 && bVar9,0);
                                        DAT_184bf30c0 = '\x01';
                                      }
                                      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                                        lVar6 = (pUVar10->fields).super.m_CachedPtr;
                                        if (lVar6 == 0) {
                                          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                                    ((Il2CppObject *)pUVar10);
                                        }
                                        if (_DAT_184bf3140 == (code *)0x0) {
                                          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                                        }
                                                                                (*_DAT_184bf3140)(lVar6,!bVar8 && bVar9);
                                        return;
                                      }
                                      /*NullRef*/ THROW();
                                      return;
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
          }
        }
      }
    }
  }
code_r0x00018083955f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x838a90


void World_UI_ProgressScreen_ProgressScreenUI__SetState
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,int32_t state,MethodInfo *method)

{
  int iVar1;
  World_UI_GenericTooltip_o *pWVar2;
  World_UI_InfoIconUI_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Gyroscope_o *pUVar11;
  UnityEngine_Coroutine_o *pUVar12;
  System_Type_o *arg0;
  undefined8 uVar13;
  Il2CppObject *arg1;
  System_String_o *pSVar14;
  System_NotImplementedException_o *__this_01;
  undefined8 uStackX_10;
  
  this->_currentScreenState = state;
  pWVar2 = this->_tooltip;
  if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar2->klass->vtable)._12_Hide.methodPtr)(pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
    pWVar2 = this->_progressBarTooltip;
    if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar2->klass->vtable)._12_Hide.methodPtr)();
      __this_00 = this->_infoIcon;
      if ((__this_00 != (World_UI_InfoIconUI_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00),
         pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar10,false);
        pUVar10 = this->_bigFeatureRoot;
        iVar1 = this->_currentScreenState;
        if ((iVar1 - 1U < 5) || (iVar1 == 7)) {
          bVar8 = true;
        }
        else {
          bVar8 = false;
        }
        if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar10,bVar8);
          pUVar10 = this->_challengesRoot;
          if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive
                      (pUVar10,this->_currentScreenState == 6);
            pUVar10 = this->_evolutionsRoot;
            if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive
                        (pUVar10,this->_currentScreenState == 9);
              pUVar10 = this->_specialisationsRoot;
              if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive
                          (pUVar10,this->_currentScreenState == 10);
                pUVar10 = this->_cosmeticsRoot;
                if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive
                            (pUVar10,this->_currentScreenState == 8);
                  pUVar10 = this->_geneticsRoot;
                  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive
                              (pUVar10,this->_currentScreenState == 0xb,(MethodInfo *)0x0
                              );
                    pUVar3 = this->_nextScreenButton;
                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pUVar3,false);
                      pUVar3 = this->_mainMenuButton;
                      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                        UnityEngine_Behaviour__set_enabled
                                  ((UnityEngine_Behaviour_o *)pUVar3,false);
                        pUVar3 = this->_restartButton;
                        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                          UnityEngine_Behaviour__set_enabled
                                    ((UnityEngine_Behaviour_o *)pUVar3,false);
                          pUVar3 = this->_playAgainButton;
                          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                            UnityEngine_Behaviour__set_enabled
                                      ((UnityEngine_Behaviour_o *)pUVar3,false);
                            switch(this->_currentScreenState) {
                            case 1:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_codexFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_codexFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_codexFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_codexFeatureDescriptionLocKey);
                              if (this->_difficultyCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_codexCoroutine);
                                this->_codexCoroutine = (UnityEngine_Coroutine_o *)0x0;
                                func_0x00018044ee10(&this->_codexCoroutine);
                              }
                              if (cRam0000000184bdf531 == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCodexFeatureScreen>d__86_TypeInfo
                                             );
                                cRam0000000184bdf531 = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCodexFeatureScreen>d__86_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_codexCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_codexCoroutine,pUVar12);
                              break;
                            case 2:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowDifficultyScreen
                                        (__this);
                              break;
                            case 3:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_splicingFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_splicingFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_splicingFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_splicingFeatureDescriptionLocKey);
                              if (this->_splicingCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_splicingCoroutine);
                                this->_splicingCoroutine = (UnityEngine_Coroutine_o *)0x0
                                ;
                                func_0x00018044ee10(&this->_splicingCoroutine);
                              }
                              if (cRam0000000184bdf53c == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateSplicingFeatureScreen>d__152_TypeInfo
                                             );
                                cRam0000000184bdf53c = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateSplicingFeatureScreen>d__152_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_splicingCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_splicingCoroutine,pUVar12);
                              break;
                            case 4:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_endlessFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_endlessFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_endlessFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_endlessFeatureDescriptionLocKey);
                              if (this->_difficultyCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_endlessCoroutine);
                                this->_endlessCoroutine = (UnityEngine_Coroutine_o *)0x0;
                                func_0x00018044ee10(&this->_endlessCoroutine);
                              }
                              if (cRam0000000184bdf536 == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateEndlessFeatureScreen>d__112_TypeInfo
                                             );
                                cRam0000000184bdf536 = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateEndlessFeatureScreen>d__112_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_endlessCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_endlessCoroutine,pUVar12);
                              break;
                            case 5:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_challengesFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_challengesFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_challengesFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_challengesFeatureDescriptionLocKey
                                         );
                              if (this->_difficultyCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_challengesCoroutine);
                                this->_challengesCoroutine =
                                     (UnityEngine_Coroutine_o *)0x0;
                                func_0x00018044ee10(&this->_challengesCoroutine);
                              }
                              if (cRam0000000184bdf52e == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69_TypeInfo
                                             );
                                cRam0000000184bdf52e = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_challengesCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_challengesCoroutine,pUVar12);
                              break;
                            case 6:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowChallengesUnlocks
                                        (__this);
                              break;
                            case 7:
                              pUVar4 = this->_unlocksBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,true);
                              pUVar4 = this->_progressBackground;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_Behaviour__set_enabled
                                        ((UnityEngine_Behaviour_o *)pUVar4,false);
                              pUVar5 = this->_panelTitleLocKey;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_unlocksTitleLocKey);
                              pUVar4 = this->_bigFeatureImage;
                              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                              goto code_r0x00018083955f;
                              UnityEngine_UI_Image__set_sprite
                                        (pUVar4,this->_cosmeticsFeatureUnlockedImage);
                              pUVar5 = this->_bigFeatureTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_cosmeticsFeatureTitleLocKey);
                              pUVar5 = this->_bigFeatureSubTitleLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_cosmeticsFeatureSubTitleLocKey);
                              pUVar5 = this->_bigFeatureDescriptionLocHandler;
                              if (pUVar5 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                             *)0x0) goto code_r0x00018083955f;
                              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                        (pUVar5,this->_cosmeticsFeatureDescriptionLocKey);
                              if (this->_cosmeticsCoroutine !=
                                  (UnityEngine_Coroutine_o *)0x0) {
                                UnityEngine_MonoBehaviour__StopCoroutine
                                          ((UnityEngine_MonoBehaviour_o *)__this,
                                           this->_cosmeticsCoroutine);
                                this->_cosmeticsCoroutine =
                                     (UnityEngine_Coroutine_o *)0x0;
                                func_0x00018044ee10(&this->_cosmeticsCoroutine);
                              }
                              if (cRam0000000184bdf533 == '\0') {
                                il2cpp_init_metadata(&
                                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCosmeticsFeatureScreen>d__99_TypeInfo
                                             );
                                cRam0000000184bdf533 = '\x01';
                              }
                              pUVar11 = (UnityEngine_Gyroscope_o *)
                                        func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCosmeticsFeatureScreen>d__99_TypeInfo
                                                  );
                              BehaviorSelection_<EnableBehavior>d__24___ctor
                                        (pUVar11,0);
                              if (pUVar11 == (UnityEngine_Gyroscope_o *)0x0)
                              goto code_r0x00018083955f;
                              pUVar11[1].monitor = __this;
                              func_0x00018044ee10(&pUVar11[1].monitor,__this);
                              pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                                                  ((UnityEngine_MonoBehaviour_o *)__this,
                                                   (System_Collections_IEnumerator_o *)pUVar11);
                              this->_cosmeticsCoroutine = pUVar12;
                              func_0x00018044ee10(&this->_cosmeticsCoroutine,pUVar12);
                              break;
                            case 8:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowCosmeticsUnlocks
                                        (__this);
                              break;
                            case 9:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowEvolutionsUnlocks
                                        (__this);
                              break;
                            case 10:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowSpecialisationsUnlocks
                                        (__this);
                              break;
                            case 0xb:
                              World_UI_ProgressScreen_ProgressScreenUI__ShowGeneticsUnlocks
                                        (__this);
                              break;
                            default:
                              arg0 = System_Object__GetType
                                               ((Il2CppObject *)__this);
                              uStackX_10 = CONCAT44(uStackX_10._4_4_,
                                                    this->_currentScreenState);
                              uVar13 = func_0x00018044faf0(&
                                                  World_UI_ProgressScreen_EScreenState_TypeInfo);
                              arg1 = (Il2CppObject *)func_0x00018044ede0(uVar13,&uStackX_10);
                              pSVar14 = (System_String_o *)
                                        func_0x00018044faf0(&Str___0___Unknown_Screen_State___1_);
                              pSVar14 = System_String__Format
                                                  (pSVar14,(Il2CppObject *)arg0,arg1);
                              uVar13 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo)
                              ;
                              __this_01 = (System_NotImplementedException_o *)
                                          func_0x00018044fd60(uVar13);
                              System_NotImplementedException___ctor
                                        (__this_01,pSVar14);
                              uVar13 = func_0x00018044faf0(&
                                                  Method_World_UI_ProgressScreen_ProgressScreenUI_SetState__
                                                  );
                              FUN_18044fd80(__this_01,uVar13);
                              pcVar7 = (code *)swi(3);
                              (*pcVar7)();
                              return;
                            }
                            uStackX_10 = (ulonglong)uStackX_10._4_4_ << 0x20;
                            bVar8 = World_UI_ProgressScreen_ProgressScreenUI__TryGetNextStateWithProgress
                                              (__this,this->_currentScreenState,
                                               (int32_t *)&uStackX_10);
                            pUVar3 = this->_nextScreenButton;
                            if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar10 = UnityEngine_Component__get_gameObject
                                                    ((UnityEngine_Component_o *)pUVar3),
                               pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                              UnityEngine_GameObject__SetActive(pUVar10,bVar8);
                              pUVar3 = this->_mainMenuButton;
                              if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (pUVar10 = UnityEngine_Component__get_gameObject
                                                      ((UnityEngine_Component_o *)pUVar3),
                                 pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                                UnityEngine_GameObject__SetActive(pUVar10,!bVar8);
                                if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).
                                             field_0x1c == 0) {
                                  func_0x00018044fe60();
                                }
                                bVar9 = World_Characters_PlayerCharacter__get_IsPlayerAlive
                                                  ();
                                pUVar3 = this->_restartButton;
                                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar10 = UnityEngine_Component__get_gameObject
                                                      ((UnityEngine_Component_o *)pUVar3);
                                  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                                    UnityEngine_GameObject__SetActive
                                              (pUVar10,!bVar8 && !bVar9);
                                    pUVar3 = this->_playAgainButton;
                                    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                                       (pUVar10 = UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pUVar3),
                                       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                                      if (DAT_184bf30c0 == '\0') {
                                        il2cpp_init_metadata(&
                                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                                  ,!bVar8 && bVar9,0);
                                        DAT_184bf30c0 = '\x01';
                                      }
                                      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                                        lVar6 = (pUVar10->fields).super.m_CachedPtr;
                                        if (lVar6 == 0) {
                                          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                                    ((Il2CppObject *)pUVar10);
                                        }
                                        if (_DAT_184bf3140 == (code *)0x0) {
                                          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                                        }
                                                                                (*_DAT_184bf3140)(lVar6,!bVar8 && bVar9);
                                        return;
                                      }
                                      /*NullRef*/ THROW();
                                      return;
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
          }
        }
      }
    }
  }
code_r0x00018083955f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x838850


void World_UI_ProgressScreen_ProgressScreenUI__RefreshRootVisibilities
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  World_UI_InfoIconUI_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 uVar5;
  undefined7 uVar6;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  bool bVar7;
  
  __this_00 = this->_infoIcon;
  if (__this_00 != (World_UI_InfoIconUI_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      uVar5 = 0;
      UnityEngine_GameObject__SetActive(pUVar4,false);
      pUVar4 = this->_bigFeatureRoot;
      iVar1 = this->_currentScreenState;
      uVar6 = (undefined7)((ulonglong)uVar5 >> 8);
      if ((iVar1 - 1U < 5) || (iVar1 == 7)) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,bVar7);
        pUVar4 = this->_challengesRoot;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    (pUVar4,this->_currentScreenState == 6);
          pUVar4 = this->_evolutionsRoot;
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive
                      (pUVar4,this->_currentScreenState == 9);
            pUVar4 = this->_specialisationsRoot;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive
                        (pUVar4,this->_currentScreenState == 10);
              pUVar4 = this->_cosmeticsRoot;
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive
                          (pUVar4,this->_currentScreenState == 8);
                pUVar4 = this->_geneticsRoot;
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  bVar7 = this->_currentScreenState == 0xb;
                  if (DAT_184bf30c0 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                  ,CONCAT71(uVar6,bVar7),0,in_R9,unaff_RSI);
                    DAT_184bf30c0 = '\x01';
                  }
                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                    lVar2 = (pUVar4->fields).super.m_CachedPtr;
                    if (lVar2 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)pUVar4);
                    }
                    if (_DAT_184bf3140 == (code *)0x0) {
                      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                    }
                                                            (*_DAT_184bf3140)(lVar2,bVar7);
                    return;
                  }
                  /*NullRef*/ THROW();
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837670


void World_UI_ProgressScreen_ProgressScreenUI__EnableInfoIcon
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *titleLocKey,
               UnityEngine_Localization_LocalizedString_o *descriptionLocKey,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  World_UI_InfoIconUI_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *__this_00;
  
  pWVar2 = this->_infoIcon;
  if (pWVar2 != (World_UI_InfoIconUI_o *)0x0) {
    (pWVar2->fields)._titleLocKey = titleLocKey;
    func_0x00018044ee10(&(pWVar2->fields)._titleLocKey);
    (pWVar2->fields)._descriptionLocKey = descriptionLocKey;
    func_0x00018044ee10(&(pWVar2->fields)._descriptionLocKey);
    pWVar2 = this->_infoIcon;
    if (pWVar2 != (World_UI_InfoIconUI_o *)0x0) {
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar2);
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_00,true);
        pWVar2 = this->_infoIcon;
        if (pWVar2 != (World_UI_InfoIconUI_o *)0x0) {
          World_UI_InfoIconUI__ChangeInfoIcon(pWVar2,0);
          pWVar1 = (pWVar2->fields)._tooltip;
          bVar4 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
          if (bVar4) {
            pWVar1 = (pWVar2->fields)._tooltip;
            if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
          }
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837630


void World_UI_ProgressScreen_ProgressScreenUI__DisableInfoIcon
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  World_UI_InfoIconUI_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_infoIcon;
  if (__this_00 != (World_UI_InfoIconUI_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x838710


void World_UI_ProgressScreen_ProgressScreenUI__RefreshButtonVisibilities
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool value;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 uStackX_8;
  
  uStackX_8 = (ulonglong)uStackX_8._4_4_ << 0x20;
  value = World_UI_ProgressScreen_ProgressScreenUI__TryGetNextStateWithProgress
                    (__this,this->_currentScreenState,(int32_t *)&uStackX_8);
  pUVar1 = this->_nextScreenButton;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1),
     pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar5,value);
    pUVar1 = this->_mainMenuButton;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar5,!value);
      bVar4 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
      pUVar1 = this->_restartButton;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,!value && !bVar4);
          pUVar1 = this->_playAgainButton;
          if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar1),
             pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,!value && bVar4,0);
              DAT_184bf30c0 = '\x01';
            }
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = (pUVar5->fields).super.m_CachedPtr;
              if (lVar2 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar5);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar2,!value && bVar4);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8389b0


void World_UI_ProgressScreen_ProgressScreenUI__SetBackgroundState
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,bool isBigUnlock,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  pUVar1 = this->_unlocksBackground;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pUVar1,isBigUnlock);
    pUVar1 = this->_progressBackground;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)pUVar1,!isBigUnlock);
      __this_00 = this->_panelTitleLocKey;
      if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        pUVar2 = (&this->_unlocksTitleLocKey)[!isBigUnlock];
        (*(__this_00->klass->vtable)._8_ClearChangeHandler.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._8_ClearChangeHandler.method,0,in_R9,
                   unaff_RDI);
        (__this_00->fields).m_StringReference = pUVar2;
        func_0x00018044ee10(&(__this_00->fields).m_StringReference);
        bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)__this_00);
        if (bVar4) {
          (*(__this_00->klass->vtable)._7_RegisterChangeHandler.methodPtr)
                    (__this_00,(__this_00->klass->vtable)._7_RegisterChangeHandler.method);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8371a0


void World_UI_ProgressScreen_ProgressScreenUI__BTN_RetryButtonClicked
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  code *pcVar2;
  System_String_o *sceneName;
  longlong lVar3;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_18 [4];
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if (**(longlong **)(lVar3 + 0xb8) != 0) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20)
    ;
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8) != (RuntimeDataManager_o *)0x0) {
      RuntimeDataManager__GenerateNewRunSeed
                ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8));
      MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                (5,(MoreMountains_TopDownEngine_Character_o *)0x0);
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if (**(longlong **)(lVar3 + 0xb8) != 0) {
        if (*(char *)(**(longlong **)(lVar3 + 0xb8) + 0x78) != '\0') {
          General_RunIDTracker__MarkRunEnded(4);
        }
        aUStackX_18[0].m_Handle = 0;
        pHVar1 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
        if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(pHVar1);
        }
        pHVar1 = World_WorldEvents_TypeInfo->static_fields->BeforeLevelRestarted;
        if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(pHVar1);
        }
        aUStackX_18[0].m_Handle =
             (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
        sceneName = UnityEngine_SceneManagement_Scene__get_name
                              ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_18);
        UnityEngine_SceneManagement_SceneManager__LoadScene(sceneName);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837110


void World_UI_ProgressScreen_ProgressScreenUI__BTN_PlayAgainButtonClicked
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar6;
  System_String_o *pSVar7;
  System_Exception_o *__this_00;
  undefined8 uVar8;
  System_ArgumentException_o *__this_01;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 0) {
    GameFlow_GameFlowController_TypeInfo->static_fields->
    _MainMenuStateOverrideRequest_k__BackingField = 3;
  }
  else {
    GameFlow_GameFlowController_TypeInfo->static_fields->
    _MainMenuStateOverrideRequest_k__BackingField = 1;
  }
  pSVar7 = _Str_Assets_Scenes_MainMenu_unity;
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (!bVar3) {
    uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar8);
    pSVar7 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar7);
    uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar8);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  bVar3 = System_String__IsNullOrWhiteSpace(pSVar7);
  if (!bVar3) {
    iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar7);
    if (iVar4 < 0) {
      pSVar5 = System_String__Concat(pSVar7,_Str__unity);
      iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar5);
      if (iVar4 < 0) {
        pSVar5 = System_String__Concat(_Str_Assets_,pSVar7);
        iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar5);
        if (iVar4 < 0) {
          pSVar5 = System_String__Concat(_Str_Assets_,pSVar7,_Str__unity);
          iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar5);
          if (iVar4 < 0) goto code_r0x0001807fd93b;
        }
      }
    }
    UnityEngine_Application__set_runInBackground(true);
    GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
    pHVar1 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar1);
    }
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar6);
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar6);
    (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle = 0;
    GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar7;
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar7);
    pSVar7 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar7);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
    pSVar7 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar7,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar5 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar7 = System_String__Concat(pSVar5,pSVar7);
  uVar8 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar8);
  System_ArgumentException___ctor(__this_01,pSVar7);
  uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar8);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x837050


void World_UI_ProgressScreen_ProgressScreenUI__BTN_MainMenuButtonClicked
               (World_UI_EndResultsScreen_EndResultsScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar6;
  System_String_o *pSVar7;
  System_Exception_o *__this_00;
  undefined8 uVar8;
  System_ArgumentException_o *__this_01;
  
  if (this->_levelSelector == (GameFlow_EICLevelSelector_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->QuitGameplayScene;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 0;
  pSVar7 = _Str_Assets_Scenes_MainMenu_unity;
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (!bVar3) {
    uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar8);
    pSVar7 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_00,pSVar7);
    uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_00,uVar8);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  bVar3 = System_String__IsNullOrWhiteSpace(pSVar7);
  if (!bVar3) {
    iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar7);
    if (iVar4 < 0) {
      pSVar5 = System_String__Concat(pSVar7,_Str__unity);
      iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar5);
      if (iVar4 < 0) {
        pSVar5 = System_String__Concat(_Str_Assets_,pSVar7);
        iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar5);
        if (iVar4 < 0) {
          pSVar5 = System_String__Concat(_Str_Assets_,pSVar7,_Str__unity);
          iVar4 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar5);
          if (iVar4 < 0) goto code_r0x0001807fd93b;
        }
      }
    }
    UnityEngine_Application__set_runInBackground(true);
    GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
    pHVar1 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar1);
    }
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar6);
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar6);
    (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle = 0;
    GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar7;
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar7);
    pSVar7 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar7);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
    pSVar7 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar7,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar5 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar7 = System_String__Concat(pSVar5,pSVar7);
  uVar8 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar8);
  System_ArgumentException___ctor(__this_01,pSVar7);
  uVar8 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_01,uVar8);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x837770


bool World_UI_ProgressScreen_ProgressScreenUI__HasMoreProgressForState
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,int32_t state,MethodInfo *method)

{
  System_Collections_Generic_List_ChallengeProgressComparison__o *pSVar1;
  System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *pSVar2;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar3;
  System_Collections_Generic_List_ESpecializationAbilityId__o *pSVar4;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar5;
  System_Collections_Generic_List_GeneticProgressComparison__o *pSVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 uVar9;
  System_Type_o *arg0;
  undefined8 uVar10;
  Il2CppObject *arg1;
  System_String_o *pSVar11;
  System_NotImplementedException_o *__this_00;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdf52a == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChallengeProgressComparison>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Count__);
    cRam0000000184bdf52a = '\x01';
  }
  switch(state) {
  case 0:
    break;
  case 1:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if (pWVar5 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
    goto DAT_180837a9f;
    if ((pWVar5->fields).HasJustUnlockedCodex != false) {
      return this->_currentScreenState != 1;
    }
    break;
  case 2:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if (pWVar5 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
    goto DAT_180837a9f;
    bVar8 = World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasUnlockedNewDifficulty
                      (pWVar5);
    if (bVar8) {
      return this->_currentScreenState != 2;
    }
    break;
  case 3:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if (pWVar5 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
    goto DAT_180837a9f;
    if ((pWVar5->fields).HasJustUnlockedSplicing != false) {
      return this->_currentScreenState != 3;
    }
    break;
  case 4:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if (pWVar5 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
    goto DAT_180837a9f;
    if ((pWVar5->fields).HasJustUnlockedEndless != false) {
      return this->_currentScreenState != 4;
    }
    break;
  case 5:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if (pWVar5 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
    goto DAT_180837a9f;
    if ((pWVar5->fields).HasJustUnlockedChallenges != false) {
      return this->_currentScreenState != 5;
    }
    break;
  case 6:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if ((pWVar5 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
       (pSVar1 = (pWVar5->fields).ChallengeProgress,
       pSVar1 != (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0)) {
      return this->_currentChallengeUnlockStartIndex < (pSVar1->fields)._size;
    }
    goto DAT_180837a9f;
  case 7:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if (pWVar5 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
    goto DAT_180837a9f;
    if ((pWVar5->fields).HasJustUnlockedCosmetics != false) {
      return this->_currentScreenState != 7;
    }
    break;
  case 8:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if ((pWVar5 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
       (pSVar2 = (pWVar5->fields).CosmeticsUnlocked,
       pSVar2 != (System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *)
                 0x0)) {
      return this->_currentCosmeticsUnlockStartIndex < (pSVar2->fields)._size;
    }
    goto DAT_180837a9f;
  case 9:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if ((pWVar5 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
       (pSVar3 = (pWVar5->fields).EvolutionAbilitiesUnlocked,
       pSVar3 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)) {
      return this->_currentEvolutionsUnlockStartIndex < (pSVar3->fields)._size;
    }
    goto DAT_180837a9f;
  case 10:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if ((pWVar5 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
       (pSVar4 = (pWVar5->fields).SpecialisationsUnlocked,
       pSVar4 != (System_Collections_Generic_List_ESpecializationAbilityId__o *)0x0)) {
      return this->_currentSpecialisationsUnlockStartIndex < (pSVar4->fields)._size;
    }
    goto DAT_180837a9f;
  case 0xb:
    pWVar5 = this->_progressUnlockedSnapshotComparison;
    if ((pWVar5 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
       (pSVar6 = (pWVar5->fields).GeneticProgress,
       pSVar6 != (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0)) {
      return this->_currentGeneticUnlockStartIndex < (pSVar6->fields)._size;
    }
    goto DAT_180837a9f;
  default:
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = state;
    uVar10 = func_0x00018044faf0(&World_UI_ProgressScreen_EScreenState_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar10,aiStackX_10);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported_screen_state___1_);
    pSVar11 = System_String__Format(pSVar11,(Il2CppObject *)arg0,arg1);
    uVar10 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar10);
    System_NotImplementedException___ctor(__this_00,pSVar11);
    uVar10 = func_0x00018044faf0(&
                                 Method_World_UI_ProgressScreen_ProgressScreenUI_HasMoreProgressForState__
                                );
    FUN_18044fd80(__this_00,uVar10);
DAT_180837a9f:
    /*NullRef*/ THROW();
    return (bool)uVar9;
  }
  return false;
}


// RVA 0x838a20


void World_UI_ProgressScreen_ProgressScreenUI__SetButtonEnabledState
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,bool isEnabled,MethodInfo *method
               )

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_Object_Fields UVar2;
  code *pcVar3;
  
  pUVar1 = this->_nextScreenButton;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pUVar1,isEnabled);
    pUVar1 = this->_mainMenuButton;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)pUVar1,isEnabled);
      pUVar1 = this->_restartButton;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1,isEnabled);
        pUVar1 = this->_playAgainButton;
        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_184bf303b == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                          ,isEnabled,0);
            DAT_184bf303b = '\x01';
          }
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            UVar2.m_CachedPtr = (pUVar1->fields).super.super.super.super.super.super.m_CachedPtr;
            if (UVar2.m_CachedPtr == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar1);
            }
            if (_DAT_184bf3048 == (code *)0x0) {
              _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
            }
                                                    (*_DAT_184bf3048)(UVar2.m_CachedPtr,isEnabled);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83a120


void World_UI_ProgressScreen_ProgressScreenUI__ShowDescriptionTooltip
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,
               UnityEngine_RectTransform_o *adjacentToElement,
               UnityEngine_Localization_LocalizedString_o *title,
               UnityEngine_Localization_LocalizedString_o *description,int32_t tooltipPosition,
               UnityEngine_Vector2_o padding,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  World_UI_GenericTooltip_o *__this_01;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_02;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  MethodInfo *method_00;
  
  World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
            (this->_tooltip,adjacentToElement,tooltipPosition,padding);
  __this_01 = this->_tooltip;
  if (__this_01 == (World_UI_GenericTooltip_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = (MethodInfo *)0x0;
  pUVar2 = (__this_01->fields)._titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (__this_01->fields)._titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,title);
  if (title == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c6f3:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018082c79b;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)title);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c6f3;
  }
  pUVar2 = (__this_01->fields)._descriptionLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (__this_01->fields)._descriptionText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,description);
  if (description == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c766:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) {
code_r0x00018082c79b:
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)description);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c766;
  }
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_01);
  if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_02,true);
    __this_00 = (__this_01->fields).TriggerWhenFinalisedPositioning;
    (__this_01->fields)._isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                 (Il2CppObject *)method_00,unaff_RBX);
      pUVar1 = (__this_01->fields).super._canvas;
      if ((__this_01->fields)._dynamicallyResizable == false) {
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pUVar1 = (__this_01->fields).super._canvas;
          if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
        }
        return;
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
          lVar4 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar4,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
LAB_18082c16e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83b130


void World_UI_ProgressScreen_ProgressScreenUI__ShowUnlockedByTooltip
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,
               UnityEngine_RectTransform_o *adjacentToElement,
               UnityEngine_Localization_LocalizedString_o *title,
               UnityEngine_Localization_LocalizedString_o *description,int32_t tooltipPosition,
               UnityEngine_Vector2_o padding,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  World_UI_GenericTooltip_o *__this_01;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_02;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  MethodInfo *method_00;
  
  World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
            (this->_progressBarTooltip,adjacentToElement,tooltipPosition,padding);
  __this_01 = this->_progressBarTooltip;
  if (__this_01 == (World_UI_GenericTooltip_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = (MethodInfo *)0x0;
  pUVar2 = (__this_01->fields)._titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (__this_01->fields)._titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,title);
  if (title == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c6f3:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018082c79b;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)title);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c6f3;
  }
  pUVar2 = (__this_01->fields)._descriptionLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (__this_01->fields)._descriptionText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,description);
  if (description == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c766:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) {
code_r0x00018082c79b:
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)description);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c766;
  }
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_01);
  if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_02,true);
    __this_00 = (__this_01->fields).TriggerWhenFinalisedPositioning;
    (__this_01->fields)._isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                 (Il2CppObject *)method_00,unaff_RBX);
      pUVar1 = (__this_01->fields).super._canvas;
      if ((__this_01->fields)._dynamicallyResizable == false) {
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pUVar1 = (__this_01->fields).super._canvas;
          if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
        }
        return;
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
          lVar4 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar4,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
LAB_18082c16e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837b10


void World_UI_ProgressScreen_ProgressScreenUI__HideTooltip
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_tooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    pWVar1 = this->_progressBarTooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                              (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837ae0


void World_UI_ProgressScreen_ProgressScreenUI__HideProgressBarTooltip
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_progressBarTooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837220


System_Collections_IEnumerator_o *
World_UI_ProgressScreen_ProgressScreenUI__CoRevealBigGift
          (World_UI_ProgressScreen_ProgressScreenUI_o *__this,AK_Wwise_Event_o *unlockSfx,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressScreenUI_<CoRevealBigGift>d__58_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    *(AK_Wwise_Event_o **)&__this_00[1].fields = unlockSfx;
    func_0x00018044ee10(&__this_00[1].fields,unlockSfx);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x837b60


void World_UI_ProgressScreen_ProgressScreenUI__OnContinue
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  Helpers_Events_Event_o *__this_00;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Type_o *pSVar7;
  UnityEngine_InputSystem_InputAction_o *pUVar8;
  System_String_o *pSVar9;
  longlong lVar10;
  World_UI_ShortcutHint_o *__this_01;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  pUVar1 = this->_nextScreenButton;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1),
     pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
    pUVar1 = this->_restartButton;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
      pUVar1 = this->_playAgainButton;
      if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar1),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
        if (bVar3) {
          __this_01 = this->_nextScreenShortcutHint;
        }
        else if (bVar4) {
          __this_01 = this->_restartShortcutHint;
        }
        else {
          if (!bVar5) {
            return;
          }
          __this_01 = this->_playAgainShortcutHint;
        }
        if (__this_01 != (World_UI_ShortcutHint_o *)0x0) {
          bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)__this_01);
          if (bVar5) {
            bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                              (context);
            if (bVar5) {
              pSVar7 = System_Object__GetType((Il2CppObject *)__this);
              pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                 (context);
              pSVar9 = System_String__Format
                                 (_Str__UINavigation___0___Started_shortcut___1_,
                                  (Il2CppObject *)pSVar7,(Il2CppObject *)pUVar8);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
              World_UI_ShortcutHint__ShortcutStarted(__this_01);
            }
            bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                              (context);
            if (bVar5) {
              pSVar7 = System_Object__GetType((Il2CppObject *)__this);
              pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                 (context);
              pSVar9 = System_String__Format
                                 (_Str__UINavigation___0___Performed_shortcut___1_,
                                  (Il2CppObject *)pSVar7,(Il2CppObject *)pUVar8);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
              World_UI_ShortcutHint__ShortcutCompleted(__this_01);
              if (bVar3) {
                UStackX_8.m_ParticleSystem = UStackX_8.m_ParticleSystem & 0xffffffff00000000;
                bVar3 = World_UI_ProgressScreen_ProgressScreenUI__TryGetNextStateWithProgress
                                  (__this,this->_currentScreenState,(int32_t *)&UStackX_8
                                   );
                if (bVar3) {
                  World_UI_ProgressScreen_ProgressScreenUI__SetState
                            (__this,(int32_t)UStackX_8.m_ParticleSystem);
                }
                else {
                  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
                  if (this->_uiDefaultInputActions !=
                      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                    UStackX_8.m_ParticleSystem =
                         (UnityEngine_ParticleSystem_o *)
                         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                   ((UnityEngine_ParticleSystem_o *)
                                    this->_uiDefaultInputActions);
                    UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Disable
                              ((UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o
                                )&UStackX_8);
                  }
                  pUVar6 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
                  if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /*NullRef*/ THROW();
                    return;
                  }
                  UnityEngine_GameObject__SetActive(pUVar6,false);
                }
              }
              else if (bVar4) {
                lVar10 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
                if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                  lVar10 = FUN_18044d630(lVar10);
                }
                lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
                if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                  lVar10 = FUN_18044d630(lVar10);
                }
                if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar10 + 0xb8) ==
                    (World_WorldGuiManager_o *)0x0) goto code_r0x000180837f50;
                World_WorldGuiManager__RestartWorld
                          ((World_WorldGuiManager_o *)**(undefined8 **)(lVar10 + 0xb8));
              }
              else {
                if ((bool)cRam0000000184bdf529 == bVar4) {
                  il2cpp_init_metadata(&GameFlow_GameFlowController_TypeInfo);
                  il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
                  cRam0000000184bdf529 = '\x01';
                }
                if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_WorldEvents_TypeInfo);
                }
                __this_00 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
                if (__this_00 != (Helpers_Events_Event_o *)0x0) {
                  Helpers_Events_Event__Invoke(__this_00);
                }
                GameFlow_GameFlowController__TriggerPlayAgainFlow();
              }
            }
            bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                              (context);
            if (bVar3) {
              pSVar7 = System_Object__GetType((Il2CppObject *)__this);
              pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                 (context);
              pSVar9 = System_String__Format
                                 (_Str__UINavigation___0___Cancelled_shortcut___1_,
                                  (Il2CppObject *)pSVar7,(Il2CppObject *)pUVar8);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
              World_UI_ShortcutHint__ShortcutCancelled(__this_01);
            }
          }
          return;
        }
      }
    }
  }
code_r0x000180837f50:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x838500


void World_UI_ProgressScreen_ProgressScreenUI__OnMainMenu
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  World_UI_ShortcutHint_o *pWVar1;
  GameFlow_EICLevelSelector_o *__this_01;
  code *pcVar2;
  bool bVar3;
  System_Type_o *pSVar4;
  UnityEngine_InputSystem_InputAction_o *pUVar5;
  System_String_o *pSVar6;
  
  __this_00 = this->_mainMenuButton;
  if (__this_00 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x0001808386fd;
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this_00);
  if (bVar3) {
    pWVar1 = this->_mainMenuShortcutHint;
    if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x0001808386fd;
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pWVar1);
    if (!bVar3) {
      return;
    }
    bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                      (context);
    if (bVar3) {
      pSVar4 = System_Object__GetType((Il2CppObject *)__this);
      pUVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
      pSVar6 = System_String__Format
                         (_Str__UINavigation___0___Started_shortcut___1_,(Il2CppObject *)pSVar4,
                          (Il2CppObject *)pUVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
      pWVar1 = this->_mainMenuShortcutHint;
      if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x0001808386fd;
      World_UI_ShortcutHint__ShortcutStarted(pWVar1);
    }
    bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                      (context);
    if (bVar3) {
      pSVar4 = System_Object__GetType((Il2CppObject *)__this);
      pUVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
      pSVar6 = System_String__Format
                         (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)pSVar4,
                          (Il2CppObject *)pUVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
      pWVar1 = this->_mainMenuShortcutHint;
      if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x0001808386fd;
      World_UI_ShortcutHint__ShortcutCompleted(pWVar1);
      __this_01 = this->_levelSelector;
      if (__this_01 == (GameFlow_EICLevelSelector_o *)0x0) goto code_r0x0001808386fd;
      GameFlow_EICLevelSelector__LoadMainMenu(__this_01);
    }
    bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                      (context);
    if (bVar3) {
      pSVar4 = System_Object__GetType((Il2CppObject *)__this);
      pUVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
      pSVar6 = System_String__Format
                         (_Str__UINavigation___0___Cancelled_shortcut___1_,(Il2CppObject *)pSVar4,
                          (Il2CppObject *)pUVar5);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
      pWVar1 = this->_mainMenuShortcutHint;
      if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) {
code_r0x0001808386fd:
        /*NullRef*/ THROW();
        return;
      }
      World_UI_ShortcutHint__ShortcutCancelled(pWVar1);
    }
  }
  return;
}


// RVA 0x839630


void World_UI_ProgressScreen_ProgressScreenUI__ShowChallengesFeatureScreen
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  code *pcVar5;
  UnityEngine_Gyroscope_o *__this_00;
  UnityEngine_Coroutine_o **ppUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pUVar3 = this->_unlocksBackground;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
    pUVar3 = this->_progressBackground;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
      pUVar4 = this->_panelTitleLocKey;
      if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar4,this->_unlocksTitleLocKey);
        pUVar3 = this->_bigFeatureImage;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite
                    (pUVar3,this->_challengesFeatureUnlockedImage);
          pUVar4 = this->_bigFeatureTitleLocHandler;
          if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (pUVar4,this->_challengesFeatureTitleLocKey);
            pUVar4 = this->_bigFeatureSubTitleLocHandler;
            if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                        (pUVar4,this->_challengesFeatureSubTitleLocKey)
              ;
              pUVar4 = this->_bigFeatureDescriptionLocHandler;
              if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          (pUVar4,this->_challengesFeatureDescriptionLocKey);
                if (this->_difficultyCoroutine == (UnityEngine_Coroutine_o *)0x0) {
                  if (cRam0000000184bdf52e == '\0') {
                    il2cpp_init_metadata(&
                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69_TypeInfo
                                 );
                    cRam0000000184bdf52e = '\x01';
                  }
                  __this_00 = (UnityEngine_Gyroscope_o *)
                              func_0x00018044fd60(
                                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69_TypeInfo
                                                 );
                  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
                  if (__this_00 == (UnityEngine_Gyroscope_o *)0x0) goto code_r0x0001808397bc;
                  ppUVar6 = (UnityEngine_Coroutine_o **)&__this_00[1].monitor;
                  __this_00[1].monitor = __this;
                }
                else {
                  UnityEngine_MonoBehaviour__StopCoroutine
                            ((UnityEngine_MonoBehaviour_o *)__this,
                             this->_challengesCoroutine);
                  ppUVar6 = &this->_challengesCoroutine;
                  this->_challengesCoroutine = (UnityEngine_Coroutine_o *)0x0;
                }
                if (_DAT_184bfa5b8 != 0) {
                  uVar7 = (ulonglong)((uint)((ulonglong)ppUVar6 >> 0x12) & 0x7fff);
                  do {
                    uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
                    puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
                    LOCK();
                    bVar8 = uVar2 == *puVar1;
                    if (bVar8) {
                      *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar6 >> 0xc) & 0x3f);
                    }
                    UNLOCK();
                  } while (!bVar8);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001808397bc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8372b0


System_Collections_IEnumerator_o *
World_UI_ProgressScreen_ProgressScreenUI__CoUpdateChallengesFeatureScreen
          (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (cRam0000000184bdf52e == '\0') {
    il2cpp_init_metadata(&
                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69_TypeInfo
                 );
    cRam0000000184bdf52e = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x8397d0


void World_UI_ProgressScreen_ProgressScreenUI__ShowChallengesUnlocks
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  System_Collections_Generic_List_ChallengeProgressComparison__o *pSVar7;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar8;
  World_UI_ProgressScreen_ChallengeProgressUnlockUI_array *pWVar9;
  World_UI_ProgressScreen_ChallengeProgressUnlockUI_o *__this_01;
  System_Collections_Generic_List_ChallengeProgressComparison__o *pSVar10;
  code *pcVar11;
  int32_t challenge;
  int32_t amount;
  int32_t fullAmount;
  int iVar12;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Gyroscope_o *__this_03;
  UnityEngine_Coroutine_o **ppUVar13;
  ulonglong uVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_58;
  int32_t iStack_48;
  int32_t iStack_44;
  int32_t iStack_40;
  
  if (cRam0000000184bdf52f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_SetProgress__
                 );
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_set_IsUnlocked__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChallengeProgressComparison>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChallengeProgressComparison>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChallengeProgressComparison>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChallengeProgressComparison>_get_Item__);
    cRam0000000184bdf52f = '\x01';
  }
  pUVar6 = this->_unlocksBackground;
  if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true);
    pUVar6 = this->_progressBackground;
    if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false);
      __this_00 = this->_panelTitleLocKey;
      if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (__this_00,this->_unlocksTitleLocKey);
        pSVar7 = this->_remainingChallengeProgressToShowForCurrentReveal;
        if (pSVar7 != (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0) {
          piVar1 = &(pSVar7->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar7->fields)._size = 0;
          pWVar8 = this->_progressUnlockedSnapshotComparison;
          if (((pWVar8 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
              (pWVar9 = this->_challengesElements,
              pWVar9 != (World_UI_ProgressScreen_ChallengeProgressUnlockUI_array *)0x0)) &&
             (pSVar7 = (pWVar8->fields).ChallengeProgress,
             pSVar7 != (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0)) {
            iVar3 = this->_currentChallengeUnlockStartIndex;
            iVar4 = (int)pWVar9->max_length;
            iVar12 = (pSVar7->fields)._size + -1;
            iVar15 = iVar3 + iVar4;
            if (iVar12 <= iVar15) {
              iVar15 = iVar12;
            }
            uVar14 = 0;
            this->_currentChallengeUnlockStartIndex = iVar15 + 1;
            if (0 < iVar4) {
              do {
                pWVar9 = this->_challengesElements;
                if (pWVar9 == (World_UI_ProgressScreen_ChallengeProgressUnlockUI_array *)0x0)
                goto code_r0x000180839b06;
                uVar16 = (uint)uVar14;
                if ((uint)pWVar9->max_length <= uVar16) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                __this_01 = pWVar9->m_Items[uVar14];
                if ((__this_01 == (World_UI_ProgressScreen_ChallengeProgressUnlockUI_o *)0x0) ||
                   (__this_02 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)__this_01),
                   __this_02 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180839b06;
                iVar12 = iVar3 + uVar16;
                UnityEngine_GameObject__SetActive(__this_02,iVar12 <= iVar15);
                if (iVar12 <= iVar15) {
                  System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                            (&UStack_58,
                             (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                             pSVar7,iVar12,
                             _Method_System_Collections_Generic_List<ChallengeProgressComparison>_get_Item__
                            );
                  fullAmount = UStack_58.fields.z;
                  amount = UStack_58.fields.y;
                  challenge = UStack_58.fields.x;
                  pSVar10 = this->_remainingChallengeProgressToShowForCurrentReveal;
                  if (pSVar10 ==
                      (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0)
                  goto code_r0x000180839b06;
                  iStack_48 = UStack_58.fields.x;
                  iStack_44 = UStack_58.fields.y;
                  iStack_40 = UStack_58.fields.z;
                  FUN_180004060(pSVar10,&iStack_48);
                  World_UI_ProgressScreen_ChallengeProgressUnlockUI__SetChallenge
                            (__this_01,challenge);
                  World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__set_IsUnlocked
                            ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)__this_01,
                             false,
                             _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_set_IsUnlocked__
                            );
                  World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__SetProgress
                            ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)__this_01,
                             amount,fullAmount,
                             _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_SetProgress__
                            );
                }
                uVar14 = (ulonglong)(uVar16 + 1);
              } while ((int)(uVar16 + 1) < iVar4);
            }
            if (this->_challengesRevealCoroutine == (UnityEngine_Coroutine_o *)0x0) {
              if (cRam0000000184bdf530 == '\0') {
                il2cpp_init_metadata(&
                              World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesScreen>d__78_TypeInfo
                             );
                cRam0000000184bdf530 = '\x01';
              }
              __this_03 = (UnityEngine_Gyroscope_o *)
                          func_0x00018044fd60(
                                             World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesScreen>d__78_TypeInfo
                                             );
              BehaviorSelection_<EnableBehavior>d__24___ctor(__this_03,0);
              if (__this_03 == (UnityEngine_Gyroscope_o *)0x0) goto code_r0x000180839b06;
              ppUVar13 = (UnityEngine_Coroutine_o **)&__this_03[1].monitor;
              __this_03[1].monitor = __this;
            }
            else {
              UnityEngine_MonoBehaviour__StopCoroutine
                        ((UnityEngine_MonoBehaviour_o *)__this,
                         this->_challengesRevealCoroutine);
              ppUVar13 = &this->_challengesRevealCoroutine;
              this->_challengesRevealCoroutine = (UnityEngine_Coroutine_o *)0x0;
            }
            if (_DAT_184bfa5b8 != 0) {
              uVar14 = (ulonglong)((uint)((ulonglong)ppUVar13 >> 0x12) & 0x7fff);
              do {
                uVar5 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
                puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
                LOCK();
                bVar17 = uVar5 == *puVar2;
                if (bVar17) {
                  *puVar2 = uVar5 | 1L << ((uint)((ulonglong)ppUVar13 >> 0xc) & 0x3f);
                }
                UNLOCK();
              } while (!bVar17);
            }
            return;
          }
        }
      }
    }
  }
code_r0x000180839b06:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837320


System_Collections_IEnumerator_o *
World_UI_ProgressScreen_ProgressScreenUI__CoUpdateChallengesScreen
          (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (cRam0000000184bdf530 == '\0') {
    il2cpp_init_metadata(&World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesScreen>d__78_TypeInfo
                 );
    cRam0000000184bdf530 = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesScreen>d__78_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x839b20


void World_UI_ProgressScreen_ProgressScreenUI__ShowCodexFeatureScreen
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  code *pcVar5;
  UnityEngine_Gyroscope_o *__this_00;
  UnityEngine_Coroutine_o **ppUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pUVar3 = this->_unlocksBackground;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
    pUVar3 = this->_progressBackground;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
      pUVar4 = this->_panelTitleLocKey;
      if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar4,this->_unlocksTitleLocKey);
        pUVar3 = this->_bigFeatureImage;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite
                    (pUVar3,this->_codexFeatureUnlockedImage);
          pUVar4 = this->_bigFeatureTitleLocHandler;
          if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (pUVar4,this->_codexFeatureTitleLocKey);
            pUVar4 = this->_bigFeatureSubTitleLocHandler;
            if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                        (pUVar4,this->_codexFeatureSubTitleLocKey);
              pUVar4 = this->_bigFeatureDescriptionLocHandler;
              if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          (pUVar4,this->_codexFeatureDescriptionLocKey)
                ;
                if (this->_difficultyCoroutine == (UnityEngine_Coroutine_o *)0x0) {
                  if (cRam0000000184bdf531 == '\0') {
                    il2cpp_init_metadata(&
                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCodexFeatureScreen>d__86_TypeInfo
                                 );
                    cRam0000000184bdf531 = '\x01';
                  }
                  __this_00 = (UnityEngine_Gyroscope_o *)
                              func_0x00018044fd60(
                                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCodexFeatureScreen>d__86_TypeInfo
                                                 );
                  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
                  if (__this_00 == (UnityEngine_Gyroscope_o *)0x0) goto code_r0x000180839cac;
                  ppUVar6 = (UnityEngine_Coroutine_o **)&__this_00[1].monitor;
                  __this_00[1].monitor = __this;
                }
                else {
                  UnityEngine_MonoBehaviour__StopCoroutine
                            ((UnityEngine_MonoBehaviour_o *)__this,this->_codexCoroutine);
                  ppUVar6 = &this->_codexCoroutine;
                  this->_codexCoroutine = (UnityEngine_Coroutine_o *)0x0;
                }
                if (_DAT_184bfa5b8 != 0) {
                  uVar7 = (ulonglong)((uint)((ulonglong)ppUVar6 >> 0x12) & 0x7fff);
                  do {
                    uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
                    puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
                    LOCK();
                    bVar8 = uVar2 == *puVar1;
                    if (bVar8) {
                      *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar6 >> 0xc) & 0x3f);
                    }
                    UNLOCK();
                  } while (!bVar8);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x000180839cac:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837390


System_Collections_IEnumerator_o *
World_UI_ProgressScreen_ProgressScreenUI__CoUpdateCodexFeatureScreen
          (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (cRam0000000184bdf531 == '\0') {
    il2cpp_init_metadata(&
                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCodexFeatureScreen>d__86_TypeInfo
                 );
    cRam0000000184bdf531 = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCodexFeatureScreen>d__86_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x839e60


void World_UI_ProgressScreen_ProgressScreenUI__ShowCosmeticsUnlocks
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  int index;
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar3;
  World_UI_Rewards_RewardIconUI_array *pWVar4;
  System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *__this_02;
  World_UI_Rewards_RewardIconUI_o *__this_03;
  UnityEngine_UI_Button_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  UnityEngine_GameObject_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Xml_Linq_LineInfoEndElementAnnotation_o *__this_04;
  uint uVar10;
  World_UI_GenericTooltip_o *tooltip;
  undefined7 uVar11;
  uint uVar12;
  uint uVar13;
  int32_t iStackX_c;
  
  if (cRam0000000184bdf532 == '\0') {
    il2cpp_init_metadata(&Unlockables_Rewards_CosmeticReward_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_get_Item__
                 );
    cRam0000000184bdf532 = '\x01';
  }
  pUVar2 = this->_unlocksBackground;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,false);
    pUVar2 = this->_progressBackground;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
      __this_00 = this->_panelTitleLocKey;
      if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (__this_00,this->_progressTitleLocKey);
        __this_01 = this->_cosmeticsUnlockedSfx;
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (__this_01 != (AK_Wwise_Event_o *)0x0) {
          AK_Wwise_Event__Post(__this_01,pUVar8);
          pWVar3 = this->_progressUnlockedSnapshotComparison;
          if (((pWVar3 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
              (pWVar4 = this->_cosmeticRewardElements,
              pWVar4 != (World_UI_Rewards_RewardIconUI_array *)0x0)) &&
             (__this_02 = (pWVar3->fields).CosmeticsUnlocked,
             __this_02 !=
             (System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *)0x0)
             ) {
            iVar1 = this->_currentCosmeticsUnlockStartIndex;
            uVar10 = (int)pWVar4->max_length + iVar1;
            uVar12 = (__this_02->fields)._size;
            uVar13 = uVar10;
            if ((int)(uVar12 - 1) <= (int)(uVar10 - 1)) {
              uVar13 = uVar12;
            }
            pWVar4 = this->_cosmeticRewardElements;
            if ((int)(uVar12 - 1) <= (int)(uVar10 - 1)) {
              uVar10 = uVar12;
            }
            tooltip = (World_UI_GenericTooltip_o *)(ulonglong)uVar10;
            uVar12 = 0;
            this->_currentCosmeticsUnlockStartIndex = uVar10;
            while (pWVar4 != (World_UI_Rewards_RewardIconUI_array *)0x0) {
              if ((int)pWVar4->max_length <= (int)uVar12) {
                pUVar5 = this->_nextScreenButton;
                if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                  uVar11 = (undefined7)((ulonglong)tooltip >> 8);
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar5,true);
                  pUVar5 = this->_mainMenuButton;
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    UnityEngine_Behaviour__set_enabled
                              ((UnityEngine_Behaviour_o *)pUVar5,true);
                    pUVar5 = this->_restartButton;
                    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pUVar5,true);
                      pUVar5 = this->_playAgainButton;
                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                        UnityEngine_Behaviour__set_enabled
                                  ((UnityEngine_Behaviour_o *)pUVar5,true);
                        pUVar8 = this->_buttonsRoot;
                        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_184bf30c0 == '\0') {
                            il2cpp_init_metadata(&
                                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                          ,CONCAT71(uVar11,1),0);
                            DAT_184bf30c0 = '\x01';
                          }
                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                            lVar6 = (pUVar8->fields).super.m_CachedPtr;
                            if (lVar6 == 0) {
                              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                        ((Il2CppObject *)pUVar8);
                            }
                            if (_DAT_184bf3140 == (code *)0x0) {
                              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                            }
                                                                    (*_DAT_184bf3140)(lVar6,1);
                            return;
                          }
                          /*NullRef*/ THROW();
                          return;
                        }
                      }
                    }
                  }
                }
                break;
              }
              pWVar4 = this->_cosmeticRewardElements;
              if (pWVar4 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
              if ((uint)pWVar4->max_length <= uVar12) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              index = uVar12 + iVar1;
              __this_03 = pWVar4->m_Items[(int)uVar12];
              if ((int)(uVar13 - 1) < index) {
                if (__this_03 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                tooltip = (World_UI_GenericTooltip_o *)0x0;
                World_UI_Rewards_RewardIconUI__Hide(__this_03);
              }
              else {
                pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)__this_02,index,
                                    _Method_System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_get_Item__
                                   );
                __this_04 = (System_Xml_Linq_LineInfoEndElementAnnotation_o *)
                            func_0x00018044fd60(Unlockables_Rewards_CosmeticReward_TypeInfo);
                iStackX_c = (int32_t)((ulonglong)pIVar9 >> 0x20);
                SafeInt2___ctor(__this_04,(int32_t)pIVar9,iStackX_c);
                if (__this_03 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                tooltip = this->_tooltip;
                World_UI_Rewards_RewardIconUI__Initialize
                          (__this_03,tooltip,(Unlockables_Rewards_AUnlockableReward_o *)__this_04,
                           false,true);
              }
              uVar12 = uVar12 + 1;
              pWVar4 = this->_cosmeticRewardElements;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x839cc0


void World_UI_ProgressScreen_ProgressScreenUI__ShowCosmeticsFeatureScreen
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  code *pcVar5;
  UnityEngine_Gyroscope_o *__this_00;
  UnityEngine_Coroutine_o **ppUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pUVar3 = this->_unlocksBackground;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
    pUVar3 = this->_progressBackground;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
      pUVar4 = this->_panelTitleLocKey;
      if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar4,this->_unlocksTitleLocKey);
        pUVar3 = this->_bigFeatureImage;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite
                    (pUVar3,this->_cosmeticsFeatureUnlockedImage);
          pUVar4 = this->_bigFeatureTitleLocHandler;
          if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (pUVar4,this->_cosmeticsFeatureTitleLocKey);
            pUVar4 = this->_bigFeatureSubTitleLocHandler;
            if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                        (pUVar4,this->_cosmeticsFeatureSubTitleLocKey);
              pUVar4 = this->_bigFeatureDescriptionLocHandler;
              if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          (pUVar4,this->_cosmeticsFeatureDescriptionLocKey);
                if (this->_cosmeticsCoroutine == (UnityEngine_Coroutine_o *)0x0) {
                  if (cRam0000000184bdf533 == '\0') {
                    il2cpp_init_metadata(&
                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCosmeticsFeatureScreen>d__99_TypeInfo
                                 );
                    cRam0000000184bdf533 = '\x01';
                  }
                  __this_00 = (UnityEngine_Gyroscope_o *)
                              func_0x00018044fd60(
                                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCosmeticsFeatureScreen>d__99_TypeInfo
                                                 );
                  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
                  if (__this_00 == (UnityEngine_Gyroscope_o *)0x0) goto code_r0x000180839e4c;
                  ppUVar6 = (UnityEngine_Coroutine_o **)&__this_00[1].monitor;
                  __this_00[1].monitor = __this;
                }
                else {
                  UnityEngine_MonoBehaviour__StopCoroutine
                            ((UnityEngine_MonoBehaviour_o *)__this,
                             this->_cosmeticsCoroutine);
                  ppUVar6 = &this->_cosmeticsCoroutine;
                  this->_cosmeticsCoroutine = (UnityEngine_Coroutine_o *)0x0;
                }
                if (_DAT_184bfa5b8 != 0) {
                  uVar7 = (ulonglong)((uint)((ulonglong)ppUVar6 >> 0x12) & 0x7fff);
                  do {
                    uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
                    puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
                    LOCK();
                    bVar8 = uVar2 == *puVar1;
                    if (bVar8) {
                      *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar6 >> 0xc) & 0x3f);
                    }
                    UNLOCK();
                  } while (!bVar8);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x000180839e4c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837400


System_Collections_IEnumerator_o *
World_UI_ProgressScreen_ProgressScreenUI__CoUpdateCosmeticsFeatureScreen
          (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (cRam0000000184bdf533 == '\0') {
    il2cpp_init_metadata(&
                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCosmeticsFeatureScreen>d__99_TypeInfo
                 );
    cRam0000000184bdf533 = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateCosmeticsFeatureScreen>d__99_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x83a190


void World_UI_ProgressScreen_ProgressScreenUI__ShowDifficultyScreen
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar5;
  longlong *plVar6;
  code *pcVar7;
  uint32_t uVar8;
  longlong lVar9;
  UnityEngine_Gyroscope_o *__this_00;
  UnityEngine_Coroutine_o **ppUVar10;
  ulonglong uVar11;
  bool bVar12;
  
  pUVar3 = this->_unlocksBackground;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
    pUVar3 = this->_progressBackground;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
      pUVar4 = this->_panelTitleLocKey;
      if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar4,this->_unlocksTitleLocKey);
        pWVar5 = this->_progressUnlockedSnapshotComparison;
        if (pWVar5 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) {
          uVar8 = System_Nullable<EventToken>__get_Value
                            ((System_Nullable_uint__o)&pWVar5->fields,
                             _Method_System_Nullable<EDifficulty>_get_Value__);
          lVar9 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ +
                   0x20);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          plVar6 = (longlong *)**(longlong **)(lVar9 + 0xb8);
          if (((plVar6 != (longlong *)0x0) &&
              (lVar9 = (**(code **)(*plVar6 + 0x1d8))(plVar6,uVar8), lVar9 != 0)) &&
             (pUVar3 = this->_bigFeatureImage, pUVar3 != (UnityEngine_UI_Image_o *)0x0))
          {
            UnityEngine_UI_Image__set_sprite
                      (pUVar3,*(UnityEngine_Sprite_o **)(lVar9 + 0x30));
            pUVar4 = this->_bigFeatureTitleLocHandler;
            if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                        (pUVar4,this->_difficultyFeatureLocKey);
              pUVar4 = this->_bigFeatureSubTitleLocHandler;
              if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          (pUVar4,*(UnityEngine_Localization_LocalizedString_o **)(lVar9 + 0x10));
                pUVar4 = this->_bigFeatureDescriptionLocHandler;
                if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                            (pUVar4,*(UnityEngine_Localization_LocalizedString_o **)(lVar9 + 0x18));
                  if (this->_difficultyCoroutine == (UnityEngine_Coroutine_o *)0x0) {
                    if (cRam0000000184bdf535 == '\0') {
                      il2cpp_init_metadata(&
                                    World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateDifficultyScreen>d__104_TypeInfo
                                   );
                      cRam0000000184bdf535 = '\x01';
                    }
                    __this_00 = (UnityEngine_Gyroscope_o *)
                                func_0x00018044fd60(
                                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateDifficultyScreen>d__104_TypeInfo
                                                  );
                    BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
                    if (__this_00 == (UnityEngine_Gyroscope_o *)0x0) goto code_r0x00018083a3c7;
                    ppUVar10 = (UnityEngine_Coroutine_o **)&__this_00[1].monitor;
                    __this_00[1].monitor = __this;
                  }
                  else {
                    UnityEngine_MonoBehaviour__StopCoroutine
                              ((UnityEngine_MonoBehaviour_o *)__this,
                               this->_difficultyCoroutine);
                    ppUVar10 = &this->_difficultyCoroutine;
                    this->_difficultyCoroutine = (UnityEngine_Coroutine_o *)0x0;
                  }
                  if (_DAT_184bfa5b8 != 0) {
                    uVar11 = (ulonglong)((uint)((ulonglong)ppUVar10 >> 0x12) & 0x7fff);
                    do {
                      uVar2 = *(ulonglong *)(uVar11 * 8 + 0x184c42760);
                      puVar1 = (ulonglong *)(uVar11 * 8 + 0x184c42760);
                      LOCK();
                      bVar12 = uVar2 == *puVar1;
                      if (bVar12) {
                        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar10 >> 0xc) & 0x3f);
                      }
                      UNLOCK();
                    } while (!bVar12);
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018083a3c7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837470


System_Collections_IEnumerator_o *
World_UI_ProgressScreen_ProgressScreenUI__CoUpdateDifficultyScreen
          (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (cRam0000000184bdf535 == '\0') {
    il2cpp_init_metadata(&
                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateDifficultyScreen>d__104_TypeInfo
                 );
    cRam0000000184bdf535 = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateDifficultyScreen>d__104_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x83a3d0


void World_UI_ProgressScreen_ProgressScreenUI__ShowEndlessFeatureScreen
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  code *pcVar5;
  UnityEngine_Gyroscope_o *__this_00;
  UnityEngine_Coroutine_o **ppUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pUVar3 = this->_unlocksBackground;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
    pUVar3 = this->_progressBackground;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
      pUVar4 = this->_panelTitleLocKey;
      if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar4,this->_unlocksTitleLocKey);
        pUVar3 = this->_bigFeatureImage;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite
                    (pUVar3,this->_endlessFeatureUnlockedImage);
          pUVar4 = this->_bigFeatureTitleLocHandler;
          if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (pUVar4,this->_endlessFeatureTitleLocKey);
            pUVar4 = this->_bigFeatureSubTitleLocHandler;
            if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                        (pUVar4,this->_endlessFeatureSubTitleLocKey);
              pUVar4 = this->_bigFeatureDescriptionLocHandler;
              if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          (pUVar4,this->_endlessFeatureDescriptionLocKey);
                if (this->_difficultyCoroutine == (UnityEngine_Coroutine_o *)0x0) {
                  if (cRam0000000184bdf536 == '\0') {
                    il2cpp_init_metadata(&
                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateEndlessFeatureScreen>d__112_TypeInfo
                                 );
                    cRam0000000184bdf536 = '\x01';
                  }
                  __this_00 = (UnityEngine_Gyroscope_o *)
                              func_0x00018044fd60(
                                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateEndlessFeatureScreen>d__112_TypeInfo
                                                 );
                  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
                  if (__this_00 == (UnityEngine_Gyroscope_o *)0x0) goto code_r0x00018083a55c;
                  ppUVar6 = (UnityEngine_Coroutine_o **)&__this_00[1].monitor;
                  __this_00[1].monitor = __this;
                }
                else {
                  UnityEngine_MonoBehaviour__StopCoroutine
                            ((UnityEngine_MonoBehaviour_o *)__this,
                             this->_endlessCoroutine);
                  ppUVar6 = &this->_endlessCoroutine;
                  this->_endlessCoroutine = (UnityEngine_Coroutine_o *)0x0;
                }
                if (_DAT_184bfa5b8 != 0) {
                  uVar7 = (ulonglong)((uint)((ulonglong)ppUVar6 >> 0x12) & 0x7fff);
                  do {
                    uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
                    puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
                    LOCK();
                    bVar8 = uVar2 == *puVar1;
                    if (bVar8) {
                      *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar6 >> 0xc) & 0x3f);
                    }
                    UNLOCK();
                  } while (!bVar8);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x00018083a55c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8374e0


System_Collections_IEnumerator_o *
World_UI_ProgressScreen_ProgressScreenUI__CoUpdateEndlessFeatureScreen
          (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (cRam0000000184bdf536 == '\0') {
    il2cpp_init_metadata(&
                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateEndlessFeatureScreen>d__112_TypeInfo
                 );
    cRam0000000184bdf536 = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateEndlessFeatureScreen>d__112_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x83a570


void World_UI_ProgressScreen_ProgressScreenUI__ShowEvolutionsUnlocks
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  int index;
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar3;
  World_UI_Rewards_RewardIconUI_array *pWVar4;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_03;
  World_UI_Rewards_RewardIconUI_o *__this_04;
  UnityEngine_UI_Button_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o index_00;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Gyroscope_o *__this_05;
  uint uVar9;
  World_UI_GenericTooltip_o *tooltip;
  undefined7 uVar10;
  uint uVar11;
  uint uVar12;
  
  pUVar2 = this->_unlocksBackground;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,false);
    pUVar2 = this->_progressBackground;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
      __this_00 = this->_panelTitleLocKey;
      if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (__this_00,this->_progressTitleLocKey);
        __this_01 = this->_evolutionsUnlockedSfx;
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (__this_01 != (AK_Wwise_Event_o *)0x0) {
          AK_Wwise_Event__Post(__this_01,pUVar8);
          __this_02 = this->_evolutionsEventBinder;
          if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(__this_02);
            pWVar3 = this->_progressUnlockedSnapshotComparison;
            if (((pWVar3 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
                (pWVar4 = this->_evolutionRewardElements,
                pWVar4 != (World_UI_Rewards_RewardIconUI_array *)0x0)) &&
               (__this_03 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                            (pWVar3->fields).EvolutionAbilitiesUnlocked,
               __this_03 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
              iVar1 = this->_currentEvolutionsUnlockStartIndex;
              uVar9 = (int)pWVar4->max_length + iVar1;
              uVar11 = (__this_03->fields)._size;
              uVar12 = uVar9;
              if ((int)(uVar11 - 1) <= (int)(uVar9 - 1)) {
                uVar12 = uVar11;
              }
              pWVar4 = this->_evolutionRewardElements;
              if ((int)(uVar11 - 1) <= (int)(uVar9 - 1)) {
                uVar9 = uVar11;
              }
              tooltip = (World_UI_GenericTooltip_o *)(ulonglong)uVar9;
              uVar11 = 0;
              this->_currentEvolutionsUnlockStartIndex = uVar9;
              while (pWVar4 != (World_UI_Rewards_RewardIconUI_array *)0x0) {
                if ((int)pWVar4->max_length <= (int)uVar11) {
                  pUVar5 = this->_nextScreenButton;
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    uVar10 = (undefined7)((ulonglong)tooltip >> 8);
                    UnityEngine_Behaviour__set_enabled
                              ((UnityEngine_Behaviour_o *)pUVar5,true);
                    pUVar5 = this->_mainMenuButton;
                    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pUVar5,true);
                      pUVar5 = this->_restartButton;
                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                        UnityEngine_Behaviour__set_enabled
                                  ((UnityEngine_Behaviour_o *)pUVar5,true);
                        pUVar5 = this->_playAgainButton;
                        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                          UnityEngine_Behaviour__set_enabled
                                    ((UnityEngine_Behaviour_o *)pUVar5,true);
                          pUVar8 = this->_buttonsRoot;
                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_184bf30c0 == '\0') {
                              il2cpp_init_metadata(&
                                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                            ,CONCAT71(uVar10,1),0);
                              DAT_184bf30c0 = '\x01';
                            }
                            if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                              lVar6 = (pUVar8->fields).super.m_CachedPtr;
                              if (lVar6 == 0) {
                                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                          ((Il2CppObject *)pUVar8);
                              }
                              if (_DAT_184bf3140 == (code *)0x0) {
                                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                              }
                                                                      (*_DAT_184bf3140)(lVar6,1);
                              return;
                            }
                            /*NullRef*/ THROW();
                            return;
                          }
                        }
                      }
                    }
                  }
                  break;
                }
                pWVar4 = this->_evolutionRewardElements;
                if (pWVar4 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
                if ((uint)pWVar4->max_length <= uVar11) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                index = uVar11 + iVar1;
                __this_04 = pWVar4->m_Items[(int)uVar11];
                if ((int)(uVar12 - 1) < index) {
                  if (__this_04 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                  tooltip = (World_UI_GenericTooltip_o *)0x0;
                  World_UI_Rewards_RewardIconUI__Hide(__this_04);
                }
                else {
                  index_00 = System_Collections_Generic_List<Color32>__get_Item
                                       (__this_03,index,
                                        _Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Item__
                                       );
                  __this_05 = (UnityEngine_Gyroscope_o *)
                              func_0x00018044fd60(Unlockables_Rewards_EvolutionReward_TypeInfo);
                  BehaviorSelection_<EnableBehavior>d__24___ctor
                            (__this_05,(int32_t)index_00.fields);
                  if (__this_04 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                  tooltip = this->_tooltip;
                  World_UI_Rewards_RewardIconUI__Initialize
                            (__this_04,tooltip,(Unlockables_Rewards_AUnlockableReward_o *)__this_05,
                             false,true);
                }
                uVar11 = uVar11 + 1;
                pWVar4 = this->_evolutionRewardElements;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83a820


void World_UI_ProgressScreen_ProgressScreenUI__ShowGeneticsUnlocks
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar7;
  System_Collections_Generic_List_GeneticProgressComparison__o *pSVar8;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar9;
  World_UI_ProgressScreen_GeneticProgressUnlockUI_array *pWVar10;
  World_UI_ProgressScreen_GeneticProgressUnlockUI_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar11;
  System_Collections_Generic_List_GeneticProgressComparison__o *pSVar12;
  code *pcVar13;
  float genetic;
  float amount;
  int32_t fullAmount;
  UnityEngine_GameObject_o *__this_02;
  System_Action_T0__T1__T2__T3__o *pSVar14;
  UnityEngine_Gyroscope_o *__this_03;
  UnityEngine_Coroutine_o **ppUVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_ColourFlickerData_o MStack_78;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int32_t iStack_48;
  
  if (cRam0000000184bdf538 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_SetProgress__
                 );
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_set_IsUnlocked__
                 );
    il2cpp_init_metadata(&System_Action<GeneticProgressUnlockUI>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<GeneticProgressUnlockUI>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Item__);
    il2cpp_init_metadata(&Method_World_UI_ProgressScreen_ProgressScreenUI_OnGeneticHoverFinished__);
    il2cpp_init_metadata(&Method_World_UI_ProgressScreen_ProgressScreenUI_OnGeneticHoverStarted__);
    cRam0000000184bdf538 = '\x01';
  }
  pUVar6 = this->_unlocksBackground;
  if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false);
    pUVar6 = this->_progressBackground;
    if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true);
      __this_00 = this->_panelTitleLocKey;
      if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (__this_00,this->_progressTitleLocKey);
        World_UI_ProgressScreen_ProgressScreenUI__EnableInfoIcon
                  (__this,this->_geneticsInfoIconTitleLocKey,
                   this->_geneticsInfoIconDescriptionLocKey);
        pHVar7 = this->_geneticsEventBinder;
        if (pHVar7 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__UnBind(pHVar7);
          pSVar8 = this->_remainingGeneticProgressToShowForCurrentReveal;
          if (pSVar8 != (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0) {
            piVar1 = &(pSVar8->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar8->fields)._size = 0;
            pWVar9 = this->_progressUnlockedSnapshotComparison;
            if (((pWVar9 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
                (pWVar10 = this->_geneticsElements,
                pWVar10 != (World_UI_ProgressScreen_GeneticProgressUnlockUI_array *)0x0)) &&
               (pSVar8 = (pWVar9->fields).GeneticProgress,
               pSVar8 != (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0)) {
              iVar3 = (int)pWVar10->max_length;
              iVar4 = this->_currentGeneticUnlockStartIndex;
              iVar17 = (pSVar8->fields)._size;
              iVar16 = iVar4 + iVar3;
              iVar19 = iVar16;
              if (iVar17 + -1 <= iVar16 + -1) {
                iVar19 = iVar17;
              }
              if (iVar17 + -1 <= iVar16 + -1) {
                iVar16 = iVar17;
              }
              uVar18 = 0;
              this->_currentGeneticUnlockStartIndex = iVar16;
              if (0 < iVar3) {
                do {
                  pWVar10 = this->_geneticsElements;
                  if (pWVar10 == (World_UI_ProgressScreen_GeneticProgressUnlockUI_array *)0x0)
                  goto code_r0x00018083acb1;
                  uVar20 = (uint)uVar18;
                  if ((uint)pWVar10->max_length <= uVar20) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  __this_01 = pWVar10->m_Items[uVar18];
                  if ((__this_01 == (World_UI_ProgressScreen_GeneticProgressUnlockUI_o *)0x0) ||
                     (__this_02 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)__this_01)
                     , __this_02 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018083acb1;
                  iVar17 = iVar4 + uVar20;
                  UnityEngine_GameObject__SetActive
                            (__this_02,iVar17 <= iVar19 + -1);
                  if (iVar17 <= iVar19 + -1) {
                    pHVar7 = this->_geneticsEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              (__this_01->fields).super.OnHoverStarted;
                    pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<GeneticProgressUnlockUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018083acb1;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar7,pHVar11,pSVar14,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<GeneticProgressUnlockUI>__);
                    pHVar7 = this->_geneticsEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              (__this_01->fields).super.OnHoverFinished;
                    pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<GeneticProgressUnlockUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018083acb1;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar7,pHVar11,pSVar14,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<GeneticProgressUnlockUI>__);
                    System_Collections_Generic_List<DataPoint<float4>>__get_Item
                              (&MStack_78,
                               (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o
                                *)pSVar8,iVar17,
                               _Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Item__
                              );
                    fullAmount = MStack_78.fields.NumFramesVisible;
                    amount = MStack_78.fields.FlickerColour.fields.b;
                    genetic = MStack_78.fields.FlickerColour.fields.r;
                    pSVar12 = this->_remainingGeneticProgressToShowForCurrentReveal;
                    if (pSVar12 ==
                        (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0)
                    goto code_r0x00018083acb1;
                    fStack_54 = MStack_78.fields.FlickerColour.fields.g;
                    fStack_4c = MStack_78.fields.FlickerColour.fields.a;
                    fStack_58 = MStack_78.fields.FlickerColour.fields.r;
                    fStack_50 = MStack_78.fields.FlickerColour.fields.b;
                    iStack_48 = MStack_78.fields.NumFramesVisible;
                    FUN_18000c630(pSVar12,&fStack_58);
                    World_UI_ProgressScreen_GeneticProgressUnlockUI__SetGenetic
                              (__this_01,(int32_t)genetic);
                    World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__set_IsUnlocked
                              ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)__this_01,
                               false,
                               _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_set_IsUnlocked__
                              );
                    World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__SetProgress
                              ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)__this_01,
                               (int32_t)amount,fullAmount,
                               _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_SetProgress__
                              );
                  }
                  uVar18 = (ulonglong)(uVar20 + 1);
                } while ((int)(uVar20 + 1) < iVar3);
              }
              if (this->_geneticsRevealCoroutine == (UnityEngine_Coroutine_o *)0x0) {
                if (cRam0000000184bdf539 == '\0') {
                  il2cpp_init_metadata(&
                                World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateGeneticsScreen>d__133_TypeInfo
                               );
                  cRam0000000184bdf539 = '\x01';
                }
                __this_03 = (UnityEngine_Gyroscope_o *)
                            func_0x00018044fd60(
                                               World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateGeneticsScreen>d__133_TypeInfo
                                               );
                BehaviorSelection_<EnableBehavior>d__24___ctor(__this_03,0);
                if (__this_03 == (UnityEngine_Gyroscope_o *)0x0) goto code_r0x00018083acb1;
                ppUVar15 = (UnityEngine_Coroutine_o **)&__this_03[1].monitor;
                __this_03[1].monitor = __this;
              }
              else {
                UnityEngine_MonoBehaviour__StopCoroutine
                          ((UnityEngine_MonoBehaviour_o *)__this,
                           this->_geneticsRevealCoroutine);
                ppUVar15 = &this->_geneticsRevealCoroutine;
                this->_geneticsRevealCoroutine = (UnityEngine_Coroutine_o *)0x0;
              }
              if (_DAT_184bfa5b8 != 0) {
                uVar18 = (ulonglong)((uint)((ulonglong)ppUVar15 >> 0x12) & 0x7fff);
                do {
                  uVar5 = *(ulonglong *)(uVar18 * 8 + 0x184c42760);
                  puVar2 = (ulonglong *)(uVar18 * 8 + 0x184c42760);
                  LOCK();
                  bVar21 = uVar5 == *puVar2;
                  if (bVar21) {
                    *puVar2 = uVar5 | 1L << ((uint)((ulonglong)ppUVar15 >> 0xc) & 0x3f);
                  }
                  UNLOCK();
                } while (!bVar21);
              }
              return;
            }
          }
        }
      }
    }
  }
code_r0x00018083acb1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x837550


System_Collections_IEnumerator_o *
World_UI_ProgressScreen_ProgressScreenUI__CoUpdateGeneticsScreen
          (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (cRam0000000184bdf539 == '\0') {
    il2cpp_init_metadata(&World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateGeneticsScreen>d__133_TypeInfo)
    ;
    cRam0000000184bdf539 = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateGeneticsScreen>d__133_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x8380c0


void World_UI_ProgressScreen_ProgressScreenUI__OnGeneticHoverStarted
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,
               World_UI_ProgressScreen_GeneticProgressUnlockUI_o *element,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  longlong *plVar3;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  UnityEngine_Canvas_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  World_UI_GenericTooltip_o *pWVar5;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey_00;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_01;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_RectTransform_o *pUVar8;
  longlong lVar9;
  UnityEngine_Rect_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  System_Action_T__o *callback;
  int tooltipPosition;
  UnityEngine_Rect_o aUStack_28 [2];
  
  if (cRam0000000184bdf53a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_get_IsUnlocked__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<GenericTooltip>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_ProgressScreenUI_OnMainGeneticDescriptionTooltipPositionFinalised__
                 );
    il2cpp_init_metadata(&Method_TriggerWhenReadyEvent<GenericTooltip>_TriggerWhenReady__);
    cRam0000000184bdf53a = '\x01';
  }
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (((element != (World_UI_ProgressScreen_GeneticProgressUnlockUI_o *)0x0) &&
      (plVar3 = (longlong *)**(longlong **)(lVar7 + 0xb8), plVar3 != (longlong *)0x0)) &&
     (lVar7 = (**(code **)(*plVar3 + 0x1d8))(plVar3,(element->fields)._Genetic_k__BackingField),
     lVar7 != 0)) {
    descriptionLocKey = *(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x20);
    pUVar8 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)element,
                        _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if ((**(longlong **)(lVar9 + 0xb8) != 0) &&
       (__this_00 = *(UnityEngine_Canvas_o **)(**(longlong **)(lVar9 + 0xb8) + 0x30),
       __this_00 != (UnityEngine_Canvas_o *)0x0)) {
      pUVar10 = UnityEngine_Canvas__get_pixelRect(aUStack_28,__this_00);
      fVar1 = (pUVar10->fields).m_Width;
      fVar2 = (pUVar10->fields).m_XMin;
      if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
        pUVar11 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_28,(UnityEngine_Transform_o *)pUVar8);
        tooltipPosition = ((pUVar11->fields).x <= fVar1 * 0.5 + fVar2) + 2;
        if ((element->fields).super.__isUnlocked == false) {
          pUVar4 = this->_geneticsUnlockedByLocKey;
          World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                    (this->_progressBarTooltip,pUVar8,tooltipPosition,
                     (UnityEngine_Vector2_o)0x0);
          pWVar5 = this->_progressBarTooltip;
          if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
            World_UI_GenericTooltip__Show(pWVar5,pUVar4,descriptionLocKey);
            return;
          }
        }
        else {
          pUVar4 = *(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x10);
          descriptionLocKey_00 = *(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x18);
          World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                    (this->_tooltip,pUVar8,tooltipPosition,(UnityEngine_Vector2_o)0x0);
          pWVar5 = this->_tooltip;
          if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
            World_UI_GenericTooltip__Show(pWVar5,pUVar4,descriptionLocKey_00);
            pWVar5 = this->_tooltip;
            if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
              pUVar8 = (UnityEngine_RectTransform_o *)
                       UnityEngine_Component__GetComponent<object>
                                 ((UnityEngine_Component_o *)pWVar5,
                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__);
              pUVar4 = this->_geneticsUnlockedByLocKey;
              World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                        (this->_progressBarTooltip,pUVar8,1,
                         (UnityEngine_Vector2_o)
                         this->_paddingBetweenDescriptionAndUnlockedByTooltips.fields);
              pWVar5 = this->_progressBarTooltip;
              if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
                World_UI_GenericTooltip__Show(pWVar5,pUVar4,descriptionLocKey);
                pWVar5 = this->_tooltip;
                if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
                  __this_01 = (pWVar5->fields).TriggerWhenFinalisedPositioning;
                  callback = (System_Action_T__o *)
                             func_0x00018044fd60(System_Action<GenericTooltip>_TypeInfo);
                  System_Action<object>___ctor();
                  if (__this_01 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
                    TriggerWhenReadyEvent<object>__TriggerWhenReady
                              ((TriggerWhenReadyEvent_T__o *)__this_01,callback,
                               _Method_TriggerWhenReadyEvent<GenericTooltip>_TriggerWhenReady__);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8383e0


void World_UI_ProgressScreen_ProgressScreenUI__OnMainGeneticDescriptionTooltipPositionFinalised
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,
               World_UI_GenericTooltip_o *mainTooltip,MethodInfo *method)

{
  World_UI_GenericTooltip_o *tooltip;
  code *pcVar1;
  UnityEngine_Vector2_Fields padding;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_RectTransform_o *target;
  longlong lVar2;
  
  if (mainTooltip != (World_UI_GenericTooltip_o *)0x0) {
    tooltip = this->_progressBarTooltip;
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)mainTooltip);
    padding = this->_paddingBetweenDescriptionAndUnlockedByTooltips.fields;
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      target = (UnityEngine_RectTransform_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (__this_00,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
      lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_18044d630(lVar2);
      }
      lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_18044d630(lVar2);
      }
      if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar2 + 0xb8) !=
          (World_UI_TooltipManager_o *)0x0) {
        World_UI_TooltipManager__SetTooltipAtBestPosition
                  ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar2 + 0xb8),
                   (World_UI_ATooltip_o *)tooltip,target,1,(UnityEngine_Vector2_o)padding);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x838050


void World_UI_ProgressScreen_ProgressScreenUI__OnGeneticHoverFinished
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,
               World_UI_ProgressScreen_GeneticProgressUnlockUI_o *element,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_tooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    pWVar1 = this->_progressBarTooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      pWVar1 = this->_progressBarTooltip;
      if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                                (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                  (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83acc0


void World_UI_ProgressScreen_ProgressScreenUI__ShowSpecialisationsUnlocks
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  int index;
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar3;
  World_UI_Rewards_RewardIconUI_array *pWVar4;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_03;
  World_UI_Rewards_RewardIconUI_o *__this_04;
  UnityEngine_UI_Button_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o index_00;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Gyroscope_o *__this_05;
  uint uVar9;
  World_UI_GenericTooltip_o *tooltip;
  undefined7 uVar10;
  uint uVar11;
  uint uVar12;
  
  pUVar2 = this->_unlocksBackground;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,false);
    pUVar2 = this->_progressBackground;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
      __this_00 = this->_panelTitleLocKey;
      if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (__this_00,this->_progressTitleLocKey);
        World_UI_ProgressScreen_ProgressScreenUI__EnableInfoIcon
                  (__this,this->_specialisationsInfoIconTitleLocKey,
                   this->_specialisationsInfoIconDescriptionLocKey);
        __this_01 = this->_specialisationsUnlockedSfx;
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (__this_01 != (AK_Wwise_Event_o *)0x0) {
          AK_Wwise_Event__Post(__this_01,pUVar8);
          __this_02 = this->_specialisationsEventBinder;
          if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(__this_02);
            pWVar3 = this->_progressUnlockedSnapshotComparison;
            if (((pWVar3 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
                (pWVar4 = this->_specialisationRewardElements,
                pWVar4 != (World_UI_Rewards_RewardIconUI_array *)0x0)) &&
               (__this_03 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                            (pWVar3->fields).SpecialisationsUnlocked,
               __this_03 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
              iVar1 = this->_currentSpecialisationsUnlockStartIndex;
              uVar9 = (int)pWVar4->max_length + iVar1;
              uVar11 = (__this_03->fields)._size;
              uVar12 = uVar9;
              if ((int)(uVar11 - 1) <= (int)(uVar9 - 1)) {
                uVar12 = uVar11;
              }
              pWVar4 = this->_specialisationRewardElements;
              if ((int)(uVar11 - 1) <= (int)(uVar9 - 1)) {
                uVar9 = uVar11;
              }
              tooltip = (World_UI_GenericTooltip_o *)(ulonglong)uVar9;
              uVar11 = 0;
              this->_currentSpecialisationsUnlockStartIndex = uVar9;
              while (pWVar4 != (World_UI_Rewards_RewardIconUI_array *)0x0) {
                if ((int)pWVar4->max_length <= (int)uVar11) {
                  pUVar5 = this->_nextScreenButton;
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    uVar10 = (undefined7)((ulonglong)tooltip >> 8);
                    UnityEngine_Behaviour__set_enabled
                              ((UnityEngine_Behaviour_o *)pUVar5,true);
                    pUVar5 = this->_mainMenuButton;
                    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pUVar5,true);
                      pUVar5 = this->_restartButton;
                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                        UnityEngine_Behaviour__set_enabled
                                  ((UnityEngine_Behaviour_o *)pUVar5,true);
                        pUVar5 = this->_playAgainButton;
                        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                          UnityEngine_Behaviour__set_enabled
                                    ((UnityEngine_Behaviour_o *)pUVar5,true);
                          pUVar8 = this->_buttonsRoot;
                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_184bf30c0 == '\0') {
                              il2cpp_init_metadata(&
                                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                            ,CONCAT71(uVar10,1),0);
                              DAT_184bf30c0 = '\x01';
                            }
                            if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                              lVar6 = (pUVar8->fields).super.m_CachedPtr;
                              if (lVar6 == 0) {
                                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                          ((Il2CppObject *)pUVar8);
                              }
                              if (_DAT_184bf3140 == (code *)0x0) {
                                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                              }
                                                                      (*_DAT_184bf3140)(lVar6,1);
                              return;
                            }
                            /*NullRef*/ THROW();
                            return;
                          }
                        }
                      }
                    }
                  }
                  break;
                }
                pWVar4 = this->_specialisationRewardElements;
                if (pWVar4 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
                if ((uint)pWVar4->max_length <= uVar11) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                index = uVar11 + iVar1;
                __this_04 = pWVar4->m_Items[(int)uVar11];
                if ((int)(uVar12 - 1) < index) {
                  if (__this_04 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                  tooltip = (World_UI_GenericTooltip_o *)0x0;
                  World_UI_Rewards_RewardIconUI__Hide(__this_04);
                }
                else {
                  index_00 = System_Collections_Generic_List<Color32>__get_Item
                                       (__this_03,index,
                                        _Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Item__
                                       );
                  __this_05 = (UnityEngine_Gyroscope_o *)
                              func_0x00018044fd60(Unlockables_Rewards_SpecialisationReward_TypeInfo)
                  ;
                  BehaviorSelection_<EnableBehavior>d__24___ctor
                            (__this_05,(int32_t)index_00.fields);
                  if (__this_04 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                  tooltip = this->_tooltip;
                  World_UI_Rewards_RewardIconUI__Initialize
                            (__this_04,tooltip,(Unlockables_Rewards_AUnlockableReward_o *)__this_05,
                             false,true);
                }
                uVar11 = uVar11 + 1;
                pWVar4 = this->_specialisationRewardElements;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83af90


void World_UI_ProgressScreen_ProgressScreenUI__ShowSplicingFeatureScreen
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  code *pcVar5;
  UnityEngine_Gyroscope_o *__this_00;
  UnityEngine_Coroutine_o **ppUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pUVar3 = this->_unlocksBackground;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
    pUVar3 = this->_progressBackground;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
      pUVar4 = this->_panelTitleLocKey;
      if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar4,this->_unlocksTitleLocKey);
        pUVar3 = this->_bigFeatureImage;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite
                    (pUVar3,this->_splicingFeatureUnlockedImage);
          pUVar4 = this->_bigFeatureTitleLocHandler;
          if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (pUVar4,this->_splicingFeatureTitleLocKey);
            pUVar4 = this->_bigFeatureSubTitleLocHandler;
            if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                        (pUVar4,this->_splicingFeatureSubTitleLocKey);
              pUVar4 = this->_bigFeatureDescriptionLocHandler;
              if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          (pUVar4,this->_splicingFeatureDescriptionLocKey);
                if (this->_splicingCoroutine == (UnityEngine_Coroutine_o *)0x0) {
                  if (cRam0000000184bdf53c == '\0') {
                    il2cpp_init_metadata(&
                                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateSplicingFeatureScreen>d__152_TypeInfo
                                 );
                    cRam0000000184bdf53c = '\x01';
                  }
                  __this_00 = (UnityEngine_Gyroscope_o *)
                              func_0x00018044fd60(
                                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateSplicingFeatureScreen>d__152_TypeInfo
                                                 );
                  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
                  if (__this_00 == (UnityEngine_Gyroscope_o *)0x0) goto code_r0x00018083b11c;
                  ppUVar6 = (UnityEngine_Coroutine_o **)&__this_00[1].monitor;
                  __this_00[1].monitor = __this;
                }
                else {
                  UnityEngine_MonoBehaviour__StopCoroutine
                            ((UnityEngine_MonoBehaviour_o *)__this,
                             this->_splicingCoroutine);
                  ppUVar6 = &this->_splicingCoroutine;
                  this->_splicingCoroutine = (UnityEngine_Coroutine_o *)0x0;
                }
                if (_DAT_184bfa5b8 != 0) {
                  uVar7 = (ulonglong)((uint)((ulonglong)ppUVar6 >> 0x12) & 0x7fff);
                  do {
                    uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
                    puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
                    LOCK();
                    bVar8 = uVar2 == *puVar1;
                    if (bVar8) {
                      *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar6 >> 0xc) & 0x3f);
                    }
                    UNLOCK();
                  } while (!bVar8);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x00018083b11c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8375c0


System_Collections_IEnumerator_o *
World_UI_ProgressScreen_ProgressScreenUI__CoUpdateSplicingFeatureScreen
          (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (cRam0000000184bdf53c == '\0') {
    il2cpp_init_metadata(&
                  World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateSplicingFeatureScreen>d__152_TypeInfo
                 );
    cRam0000000184bdf53c = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateSplicingFeatureScreen>d__152_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x83b4d0


void World_UI_ProgressScreen_ProgressScreenUI___ctor
               (World_UI_ProgressScreen_ProgressScreenUI_o *__this,MethodInfo *method)

{
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this_00;
  System_Collections_Generic_List_ChallengeProgressComparison__o *__this_01;
  Helpers_Events_EventBinder_o *pHVar1;
  System_Collections_Generic_List_GeneticProgressComparison__o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_delayBetweenUpdatingProgressNumbers = 0.2;
  this->_initialDelayBefore1stUpdatingProgressNumbers = 0.4;
  this->_delayAfterUnlockingBigFeatureSfx = 0.4;
  __this_00 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)
              func_0x00018044fd60(
                                 World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_TypeInfo
                                 );
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison___ctor(__this_00);
  this->_progressUnlockedSnapshotComparison = __this_00;
  func_0x00018044ee10(&this->_progressUnlockedSnapshotComparison,__this_00);
  this->_delayAfterPlayingChallengesUnlockedSfx = 0.1;
  __this_01 = (System_Collections_Generic_List_ChallengeProgressComparison__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<ChallengeProgressComparison>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<ChallengeProgressComparison>__ctor__);
  this->_remainingChallengeProgressToShowForCurrentReveal = __this_01;
  func_0x00018044ee10(&this->_remainingChallengeProgressToShowForCurrentReveal);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_evolutionsEventBinder = pHVar1;
  func_0x00018044ee10(&this->_evolutionsEventBinder,pHVar1);
  this->_maxGeneticsProgressTime = 5.0;
  this->_delayAfterPlayingGeneticUnlockedSfx = 0.1;
  this->_paddingBetweenDescriptionAndUnlockedByTooltips.fields.x = 0.0;
  this->_paddingBetweenDescriptionAndUnlockedByTooltips.fields.y = -10.0;
  __this_02 = (System_Collections_Generic_List_GeneticProgressComparison__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<GeneticProgressComparison>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<GeneticProgressComparison>__ctor__);
  this->_remainingGeneticProgressToShowForCurrentReveal = __this_02;
  func_0x00018044ee10(&this->_remainingGeneticProgressToShowForCurrentReveal);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_geneticsEventBinder = pHVar1;
  func_0x00018044ee10(&this->_geneticsEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_specialisationsEventBinder = pHVar1;
  func_0x00018044ee10(&this->_specialisationsEventBinder,pHVar1);
  return;
}


// RVA 0x83b450


void World_UI_ProgressScreen_ProgressScreenUI___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Idle);
  World_UI_ProgressScreen_ProgressScreenUI_TypeInfo->static_fields->IDLE_GIFT_ANIM_STATE = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Unlock);
  World_UI_ProgressScreen_ProgressScreenUI_TypeInfo->static_fields->UNLOCK_GIFT_ANIM_TRIGGER_HASH =
       iVar1;
  return;
}


