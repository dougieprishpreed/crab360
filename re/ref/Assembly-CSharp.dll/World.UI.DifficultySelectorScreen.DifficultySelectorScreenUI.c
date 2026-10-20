// RVA 0x864950


System_Nullable_EDifficulty__o
World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestBeatenDifficulty
          (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,MethodInfo *method
          )

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SaveSystem_SaveManager_o *pSVar4;
  System_Nullable_EDifficulty__o SVar5;
  longlong lVar6;
  System_Nullable_EDifficulty__Fields SVar7;
  System_Nullable_EDifficulty__Fields SStackX_18;
  
  bVar3 = DebugGameOptions__get_ForceUnlockEverything();
  if (bVar3) {
    if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    }
    SStackX_18.hasValue = false;
    SStackX_18._1_3_ = 0;
    SStackX_18.value = 0;
    System_Nullable<EventToken>___ctor
              ((Unity_Cinemachine_PrioritySettings_o)&SStackX_18,
               Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty,
               _Method_System_Nullable<EDifficulty>__ctor__);
    return (System_Nullable_EDifficulty__o)SStackX_18;
  }
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) {
    SVar7.hasValue = false;
    SVar7._1_3_ = 0;
    SVar7.value = 0;
    return (System_Nullable_EDifficulty__o)SVar7;
  }
  lVar6 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
  if (lVar6 == 0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    SVar5.fields = (System_Nullable_EDifficulty__Fields)(*pcVar2)();
    return (System_Nullable_EDifficulty__o)SVar5.fields;
  }
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    return (System_Nullable_EDifficulty__o)(pSVar1->fields).HighestBeatenDifficulty.fields;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  SVar5.fields = (System_Nullable_EDifficulty__Fields)(*pcVar2)();
  return (System_Nullable_EDifficulty__o)SVar5.fields;
}


// RVA 0x864aa0


int32_t World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestUnlockedDifficulty
                  (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
                  MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  uint32_t uVar4;
  int32_t iVar5;
  SaveSystem_SaveManager_o *pSVar6;
  longlong lVar7;
  System_Nullable_EDifficulty__Fields SStackX_18;
  
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    bVar3 = DebugGameOptions__get_ForceUnlockEverything();
    if (!bVar3) {
      lVar7 = Singleton_get_Instance(
                           _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                           );
      if (lVar7 == 0) {
        /*NullRef*/ THROW();
        return iVar5;
      }
      SStackX_18.hasValue = false;
      SStackX_18._1_3_ = 0;
      SStackX_18.value = 0;
      pSVar6 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar6 == (SaveSystem_SaveManager_o *)0x0) ||
         (pSVar1 = (pSVar6->fields)._CurrentCoreSaveData_k__BackingField,
         pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
        /*NullRef*/ THROW();
        return iVar5;
      }
      SStackX_18 = (pSVar1->fields).HighestBeatenDifficulty.fields;
      if (SStackX_18.hasValue == false) {
        if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
        }
        return Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
               LowestRegularDifficulty;
      }
      uVar4 = System_Nullable<EventToken>__get_Value
                        ((System_Nullable_uint__o)&SStackX_18,
                         _Method_System_Nullable<EDifficulty>_get_Value__);
      if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
      }
      if ((int)uVar4 <
          Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty) {
        uVar4 = System_Nullable<EventToken>__get_Value
                          ((System_Nullable_uint__o)&SStackX_18,
                           _Method_System_Nullable<EDifficulty>_get_Value__);
        return uVar4 + 1;
      }
      if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
      }
      return Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty;
    }
  }
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  return Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty;
}


// RVA 0x864480


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__Start
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  World_UI_MainMenuScreen_PressureBar_array *pWVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  System_Action_T0__T1__T2__T3__o *listener;
  uint uVar4;
  
  if (cRam0000000184bdf676 == '\0') {
    il2cpp_init_metadata(&System_Action<PressureBar>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_OnPressureBarClicked__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PressureBar>__);
    cRam0000000184bdf676 = '\x01';
  }
  pHVar1 = this->_pressureBarEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    uVar4 = 0;
    pWVar2 = this->_pressureBars;
    while (pWVar2 != (World_UI_MainMenuScreen_PressureBar_array *)0x0) {
      if ((int)pWVar2->max_length <= (int)uVar4) {
        return;
      }
      pWVar2 = this->_pressureBars;
      if (pWVar2 == (World_UI_MainMenuScreen_PressureBar_array *)0x0) break;
      if ((uint)pWVar2->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pWVar2->m_Items[(int)uVar4] == (World_UI_MainMenuScreen_PressureBar_o *)0x0) break;
      pHVar1 = this->_pressureBarEventBinder;
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               (pWVar2->m_Items[(int)uVar4]->fields)._OnClicked_k__BackingField;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<PressureBar>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PressureBar>__);
      uVar4 = uVar4 + 1;
      pWVar2 = this->_pressureBars;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8629a0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnDestroy
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar2;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  pHVar1 = this->_pressureBarEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pHVar1 = this->_cosmeticsEventBinder;
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar1);
      if (this->_uiDefaultInputActions !=
          (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
        UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions__Disable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions_o)
                   &UStackX_8);
        __this_00 = this->_uiDefaultInputActions;
        if (__this_00 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x000180862a4b;
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)__this_00);
        UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions__SetCallbacks
                  ((UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions_o)
                   &UStackX_8,
                   (UnityEngine_InputSystem_UIDefaultInputActions_IDifficultySelectorActions_o *)0x0
                   );
        this->_uiDefaultInputActions =
             (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
        func_0x00018044ee10(&this->_uiDefaultInputActions,0);
      }
      return;
    }
  }
code_r0x000180862a4b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x862b00


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnEnable
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this_00;
  Cosmetics_CosmeticsRuntimeManager_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  UnityEngine_UI_Button_o *__this_03;
  UnityEngine_UI_Toggle_o *__this_04;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  World_UI_GenericTooltip_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_GameObject_o *__this_05;
  longlong lVar6;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_06;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_18;
  
  UStackX_18.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  World_UI_UIScreens_AUIScreen__OnEnable((World_UI_UIScreens_AUIScreen_o *)__this)
  ;
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    iVar5 = World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestUnlockedDifficulty
                      (__this);
  }
  else {
    iVar5 = 1;
  }
  if (__this != (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *)0x0) {
    this->_selectedDifficulty = iVar5;
    __this_00 = this->_cosmeticsPanelUI;
    if (__this_00 != (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *)0x0) {
      __this_05 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_05 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_05,false);
        if (cRam0000000184bdf67a == '\0') {
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__);
          il2cpp_init_metadata(&System_Action<CosmeticsRuntimeManager_ECosmeticsState>_TypeInfo);
          il2cpp_init_metadata(&Cosmetics_CosmeticsRuntimeManager_TypeInfo);
          il2cpp_init_metadata(&
                        Method_World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_RefreshCosmeticsButton__
                       );
          il2cpp_init_metadata(&
                        Method_Helpers_Events_EventBinder_Bind<CosmeticsRuntimeManager_ECosmeticsState>__
                       );
          cRam0000000184bdf67a = '\x01';
        }
        lVar6 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        __this_01 = (Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar6 + 0xb8);
        if (__this_01 != (Cosmetics_CosmeticsRuntimeManager_o *)0x0) {
          bVar4 = Cosmetics_CosmeticsRuntimeManager__get_IsReady(__this_01);
          if (bVar4) {
            World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__RefreshCosmeticsButton
                      (__this,(__this_01->fields).__state);
          }
          else {
            __this_02 = this->_cosmeticsEventBinder;
            if (*(int *)&(Cosmetics_CosmeticsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(Cosmetics_CosmeticsRuntimeManager_TypeInfo);
            }
            source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->
                     OnCosmeticStateChanged;
            __this_06 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                         *)func_0x00018044fd60(
                                              System_Action<CosmeticsRuntimeManager_ECosmeticsState>_TypeInfo
                                              );
            System_Action<int>___ctor
                      (__this_06,(Il2CppObject *)__this,
                       _Method_World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_RefreshCosmeticsButton__
                       );
            if (__this_02 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180862e8f;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (__this_02,source,(System_Action_T0__T1__T2__T3__o *)__this_06,true,1000,
                       _Method_Helpers_Events_EventBinder_Bind<CosmeticsRuntimeManager_ECosmeticsState>__
                      );
            __this_03 = this->_cosmeticsButton;
            if (__this_03 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x000180862e8f;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_03,false);
          }
          __this_04 = this->_tutorialToggle;
          if (__this_04 != (UnityEngine_UI_Toggle_o *)0x0) {
            UnityEngine_UI_Toggle__set_isOn(__this_04,false);
            World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__SetDifficultyVisuals
                      (__this,this->_selectedDifficulty);
            if (this->_uiDefaultInputActions ==
                (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
              lVar6 = *(longlong *)
                       (_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                lVar6 = FUN_18044d630(lVar6);
              }
              lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
              if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                lVar6 = FUN_18044d630(lVar6);
              }
              if (**(longlong **)(lVar6 + 0xb8) == 0) goto code_r0x000180862e8f;
              this->_uiDefaultInputActions =
                   *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
                    (**(longlong **)(lVar6 + 0xb8) + 0x28);
              func_0x00018044ee10(&this->_uiDefaultInputActions);
              pUVar1 = this->_uiDefaultInputActions;
              if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
              goto code_r0x000180862e8f;
              UStackX_18.m_ParticleSystem =
                   (UnityEngine_ParticleSystem_o *)
                   UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                             ((UnityEngine_ParticleSystem_o *)pUVar1);
              UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions__SetCallbacks
                        ((UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions_o)
                         &UStackX_18,
                         (UnityEngine_InputSystem_UIDefaultInputActions_IDifficultySelectorActions_o
                          *)__this);
            }
            pUVar1 = this->_uiDefaultInputActions;
            if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
              UStackX_18.m_ParticleSystem =
                   (UnityEngine_ParticleSystem_o *)
                   UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                             ((UnityEngine_ParticleSystem_o *)pUVar1);
              UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions__Enable
                        ((UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions_o)
                         &UStackX_18);
              World_UI_GameInput__RegisterPanelShortcutsUser
                        ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)
                         __this);
              pWVar2 = this->_tooltip;
              if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
                (*(pWVar2->klass->vtable)._12_Hide.methodPtr)
                          (pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x000180862e8f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x862a60


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnDisable
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  World_UI_UIScreens_AUIScreen__OnDisable
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_DifficultySelectorActions_o)&UStackX_8
               );
  }
  World_UI_GameInput__UnregisterPanelShortcutsUser
            ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  __this_00 = this->_cosmeticsEventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x863cd0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__SetDifficultyVisuals
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               int32_t difficulty,MethodInfo *method)

{
  int iVar1;
  World_UI_Rewards_RewardIconUI_o *__this_00;
  longlong *plVar2;
  UnityEngine_UI_Image_o *__this_01;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  Button_ODD_o *pBVar5;
  code *pcVar6;
  bool bVar7;
  uint32_t uVar8;
  int iVar9;
  int32_t iVar10;
  System_Nullable_EDifficulty__o SVar11;
  World_UI_Rewards_RewardIconUI_array *pWVar12;
  Unlockables_Rewards_AUnlockableReward_o *rewardInfo;
  Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this_02;
  longlong lVar13;
  UnityEngine_GameObject_o *pUVar14;
  uint uVar15;
  UnityEngine_Sprite_o *value;
  uint uVar16;
  uint uVar17;
  
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    bVar7 = DebugGameOptions__get_ForceUnlockEverything();
    if (bVar7) goto code_r0x000180863dd4;
    iVar9 = this->_selectedDifficulty;
    __this_02 = (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                Singleton_get_Instance(
                             _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                             );
    if (__this_02 == (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0)
    goto code_r0x000180864003;
    iVar10 = Unlockables_Difficulties_DifficultiesRuntimeManager__get_HighestUnlockedRegularDifficulty
                       (__this_02);
    bVar7 = iVar9 <= iVar10;
  }
  else {
code_r0x000180863dd4:
    bVar7 = true;
  }
  lVar13 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  plVar2 = (longlong *)**(longlong **)(lVar13 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    lVar13 = (**(code **)(*plVar2 + 0x1d8))(plVar2,difficulty);
    if (bVar7 == false) {
      value = this->_lockedPressureIcon;
    }
    else {
      if (lVar13 == 0) goto code_r0x000180864003;
      value = *(UnityEngine_Sprite_o **)(lVar13 + 0x30);
    }
    __this_01 = this->_difficultyImage;
    if (((__this_01 != (UnityEngine_UI_Image_o *)0x0) &&
        (UnityEngine_UI_Image__set_sprite(__this_01,value), lVar13 != 0)) &&
       (pUVar3 = this->_difficultyTitleLocHandler,
       pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar3,*(UnityEngine_Localization_LocalizedString_o **)(lVar13 + 0x10));
      pTVar4 = this->_difficultyTitle;
      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,&stack0xffffffffffffffd8);
        pUVar3 = this->_difficultyDescriptionLocHandler;
        if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar3,*(UnityEngine_Localization_LocalizedString_o **)(lVar13 + 0x18));
          pTVar4 = this->_difficultyDescription;
          if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
            (*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,&stack0xffffffffffffffd8);
            pBVar5 = this->_startButton;
            if (pBVar5 != (Button_ODD_o *)0x0) {
              UnityEngine_UI_Selectable__set_interactable
                        ((UnityEngine_UI_Selectable_o *)pBVar5,bVar7);
              pUVar14 = this->_startGamepadHint;
              if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar14,bVar7);
                if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0)
                {
                  func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
                }
                pBVar5 = this->_decreaseDifficultyButton;
                iVar9 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
                        LowestPossibleDifficulty;
                if ((pBVar5 != (Button_ODD_o *)0x0) &&
                   (pUVar14 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pBVar5),
                   pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar14,iVar9 < difficulty);
                  iVar9 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
                          HighestDifficulty;
                  pBVar5 = this->_increaseDifficultyButton;
                  if ((pBVar5 != (Button_ODD_o *)0x0) &&
                     (pUVar14 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pBVar5),
                     pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar14,difficulty < iVar9);
                    World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__SetTutorialToggle
                              (__this);
                    World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__RefreshPressureBar
                              (__this);
                    if (cRam0000000184bdf680 == '\0') {
                      il2cpp_init_metadata(&
                                    Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                                   );
                      il2cpp_init_metadata(&
                                    System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                                   );
                      il2cpp_init_metadata(&
                                    System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo
                                   );
                      il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
                      il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_Value__);
                      cRam0000000184bdf680 = '\x01';
                    }
                    uVar16 = 0;
                    SVar11 = World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestBeatenDifficulty
                                       (__this);
                    iVar9 = 0;
                    if (SVar11.fields.hasValue == false) {
                      uVar17 = 1;
                    }
                    else {
                      iVar1 = this->_selectedDifficulty;
                      uVar8 = System_Nullable<EventToken>__get_Value
                                        ((System_Nullable_uint__o)&stack0x00000008,
                                         _Method_System_Nullable<EDifficulty>_get_Value__);
                      uVar17 = (uint)((int)uVar8 < iVar1);
                    }
                    lVar13 = *(longlong *)
                              (
                              _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                              + 0x20);
                    if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                      lVar13 = FUN_18044d630(lVar13);
                    }
                    lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
                    if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                      lVar13 = FUN_18044d630(lVar13);
                    }
                    if (((longlong *)**(longlong **)(lVar13 + 0xb8) != (longlong *)0x0) &&
                       (lVar13 = (**(code **)(*(longlong *)**(longlong **)(lVar13 + 0xb8) + 0x1d8))
                                           (), lVar13 != 0)) {
                      lVar13 = *(longlong *)(lVar13 + 0x48);
                      if (lVar13 != 0) {
                        iVar9 = FUN_180003600(0);
                      }
                      pUVar14 = this->_rewardRoot;
                      if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                        pUVar14 = System_IntPtr__op_Explicit(pUVar14);
                        uVar15 = uVar16;
                        if (0 < iVar9) {
                          uVar15 = uVar17;
                        }
                        if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive
                                    (pUVar14,SUB41(uVar15,0));
                          pWVar12 = this->_rewardIconUis;
                          if (pWVar12 != (World_UI_Rewards_RewardIconUI_array *)0x0) {
                            while( true ) {
                              if ((int)pWVar12->max_length <= (int)uVar16) {
                                return;
                              }
                              pWVar12 = this->_rewardIconUis;
                              if (pWVar12 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
                              if ((uint)pWVar12->max_length <= uVar16) {
                                /*IndexOutOfRange*/ THROW();
                                return;
                              }
                              __this_00 = pWVar12->m_Items[(int)uVar16];
                              if ((int)uVar16 < iVar9) {
                                if ((lVar13 == 0) ||
                                   (rewardInfo = (Unlockables_Rewards_AUnlockableReward_o *)
                                                 FUN_180004190(0,
                                                  System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo
                                                  ,lVar13,uVar16),
                                   __this_00 == (World_UI_Rewards_RewardIconUI_o *)0x0)) break;
                                World_UI_Rewards_RewardIconUI__Initialize
                                          (__this_00,this->_tooltip,rewardInfo,true,false
                                           );
                              }
                              else {
                                if (__this_00 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                                World_UI_Rewards_RewardIconUI__Hide(__this_00);
                              }
                              pWVar12 = this->_rewardIconUis;
                              uVar16 = uVar16 + 1;
                              if (pWVar12 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
                            }
                          }
                        }
                      }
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
code_r0x000180864003:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x864730


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__TryRefreshCosmeticsButton
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  Cosmetics_CosmeticsRuntimeManager_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  UnityEngine_UI_Button_o *__this_02;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_03;
  
  if (cRam0000000184bdf67a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<CosmeticsRuntimeManager_ECosmeticsState>_TypeInfo);
    il2cpp_init_metadata(&Cosmetics_CosmeticsRuntimeManager_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_RefreshCosmeticsButton__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<CosmeticsRuntimeManager_ECosmeticsState>__
                 );
    cRam0000000184bdf67a = '\x01';
  }
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_00 = (Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8);
  if (__this_00 != (Cosmetics_CosmeticsRuntimeManager_o *)0x0) {
    bVar2 = Cosmetics_CosmeticsRuntimeManager__get_IsReady(__this_00);
    if (bVar2) {
      World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__RefreshCosmeticsButton
                (__this,(__this_00->fields).__state);
      return;
    }
    __this_01 = this->_cosmeticsEventBinder;
    if (*(int *)&(Cosmetics_CosmeticsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Cosmetics_CosmeticsRuntimeManager_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->OnCosmeticStateChanged;
    __this_03 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(System_Action<CosmeticsRuntimeManager_ECosmeticsState>_TypeInfo)
    ;
    System_Action<int>___ctor
              (__this_03,(Il2CppObject *)__this,
               _Method_World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_RefreshCosmeticsButton__
               );
    if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_01,source,(System_Action_T0__T1__T2__T3__o *)__this_03,true,1000,
                 _Method_Helpers_Events_EventBinder_Bind<CosmeticsRuntimeManager_ECosmeticsState>__)
      ;
      __this_02 = this->_cosmeticsButton;
      if (__this_02 != (UnityEngine_UI_Button_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this_02,false);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8635c0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__RefreshCosmeticsButton
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               int32_t cosmeticsState,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  UnityEngine_GameObject_o *pUVar7;
  SaveSystem_SaveManager_o *pSVar8;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  bool bVar9;
  
  if (cRam0000000184bdf67b == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<ECosmetic>_TypeInfo);
    cRam0000000184bdf67b = '\x01';
  }
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = **(longlong **)(lVar6 + 0xb8);
  if ((lVar6 == 0) || (*(longlong *)(lVar6 + 0x48) == 0)) goto code_r0x00018086378f;
  iVar5 = FUN_180003600(0);
  if (iVar5 < 1) {
code_r0x000180863770:
    pUVar1 = this->_cosmeticsButton;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x00018086378f;
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1);
    if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018086378f;
    bVar9 = false;
    goto code_r0x000180863759;
  }
  if (*(longlong *)(lVar6 + 0x58) == 0) goto code_r0x00018086378f;
  iVar5 = FUN_180003600(0);
  if (iVar5 < 1) goto code_r0x000180863770;
  pUVar1 = this->_cosmeticsButton;
  if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x00018086378f;
  UnityEngine_Behaviour__set_enabled
            ((UnityEngine_Behaviour_o *)pUVar1,cosmeticsState == 1);
  pUVar1 = this->_cosmeticsButton;
  if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x00018086378f;
  pUVar7 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pUVar1);
  if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018086378f;
  UnityEngine_GameObject__SetActive(pUVar7,true);
  pSVar8 = SaveSystem_SaveManager__get_Instance();
  if (pSVar8 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x00018086378f;
  if (cosmeticsState == 1) {
    pSVar2 = (pSVar8->fields)._CurrentCoreSaveData_k__BackingField;
    cVar4 = FUN_1805baa70(0);
    if (cVar4 != '\0') goto code_r0x000180863737;
    if (pSVar2 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x00018086378f;
    cVar4 = (pSVar2->fields).NewContentNotifications.fields.NewCosmeticsAvailable;
  }
  else {
code_r0x000180863737:
    cVar4 = '\0';
  }
  __this_00 = this->_cosmeticsNewContent;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      bVar9 = cVar4 != '\0';
code_r0x000180863759:
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      bVar9,0,in_R9,unaff_RSI);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
        lVar6 = (pUVar7->fields).super.m_CachedPtr;
        if (lVar6 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar7);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar6,bVar9);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018086378f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x864010


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__SetTutorialToggle
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  int iVar1;
  bool shouldPlayTutorial;
  int iVar2;
  int iVar3;
  RuntimeDataManager_StaticFields *pRVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar9;
  int32_t tutorialStepIndex;
  undefined1 value;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184bdf67c == '\0') {
    auStack_30 = (undefined1  [8])&UNK_18086402e;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
    auStack_30 = (undefined1  [8])&UNK_18086403a;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    auStack_30 = (undefined1  [8])&UNK_180864046;
    il2cpp_init_metadata(&Config_TypeInfo);
    auStack_30 = (undefined1  [8])&UNK_180864052;
    il2cpp_init_metadata(&Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    cRam0000000184bdf67c = '\x01';
  }
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    auStack_30 = (undefined1  [8])&UNK_180864075;
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    auStack_30 = (undefined1  [8])&UNK_180864091;
    lVar8 = FUN_18044d630(lVar8);
  }
  if (**(longlong **)(lVar8 + 0xb8) == 0) goto code_r0x0001808642fe;
  iVar2 = *(int *)(**(longlong **)(lVar8 + 0xb8) + 100);
  iVar3 = this->_selectedDifficulty;
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    auStack_30 = (undefined1  [8])&UNK_1808640da;
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  iVar1 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->LowestRegularDifficulty;
  value = iVar3 <= iVar1;
  if (iVar1 < iVar3) {
code_r0x00018086414e:
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      auStack_30 = (undefined1  [8])&UNK_18086416a;
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      auStack_30 = (undefined1  [8])&UNK_180864186;
      lVar8 = FUN_18044d630(lVar8);
    }
    if (**(longlong **)(lVar8 + 0xb8) == 0) goto code_r0x0001808642fe;
    tutorialStepIndex = *(int32_t *)(**(longlong **)(lVar8 + 0xb8) + 0x60);
  }
  else {
    if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
      auStack_30 = (undefined1  [8])&UNK_180864106;
      func_0x00018044fe60();
    }
    if (DAT_184bddc9b == '\0') {
      auStack_30 = (undefined1  [8])&UNK_18086411b;
      il2cpp_init_metadata(&Config_TypeInfo);
      DAT_184bddc9b = '\x01';
    }
    if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
      auStack_30 = (undefined1  [8])&UNK_180864137;
      func_0x00018044fe60();
    }
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false)
    goto code_r0x00018086414e;
    tutorialStepIndex = 0;
  }
  pUVar9 = this->_tutorialToggle;
  if (pUVar9 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x0001808642fe;
  auStack_30 = (undefined1  [8])&UNK_1808641b0;
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pUVar9);
  if (iVar2 == 1) {
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808642fe;
    auStack_30 = (undefined1  [8])&UNK_1808641d2;
    UnityEngine_GameObject__SetActive(__this_00,(bool)value);
    pUVar9 = this->_tutorialToggle;
    if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
      auStack_30 = (undefined1  [8])&UNK_1808641eb;
      func_0x00018044fe60();
    }
    if (DAT_184bddc9b == '\0') {
      auStack_30 = (undefined1  [8])&UNK_180864200;
      il2cpp_init_metadata(&Config_TypeInfo);
      DAT_184bddc9b = '\x01';
    }
    if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
      auStack_30 = (undefined1  [8])&UNK_18086421c;
      func_0x00018044fe60();
    }
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
      pUVar5 = this->_tutorialToggle;
      if (pUVar5 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x0001808642fe;
      value = (pUVar5->fields).m_IsOn;
    }
    if (pUVar9 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x0001808642fe;
  }
  else {
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808642fe;
    auStack_30 = (undefined1  [8])&UNK_180864264;
    UnityEngine_GameObject__SetActive(__this_00,false);
    pUVar9 = this->_tutorialToggle;
    if (pUVar9 == (UnityEngine_UI_Toggle_o *)0x0) goto code_r0x0001808642fe;
    value = true;
  }
  auStack_30 = (undefined1  [8])&UNK_180864283;
  UnityEngine_UI_Toggle__set_isOn(pUVar9,(bool)value);
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    auStack_30 = (undefined1  [8])&UNK_18086429f;
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    auStack_30 = (undefined1  [8])&UNK_1808642bb;
    lVar8 = FUN_18044d630(lVar8);
  }
  pUVar9 = this->_tutorialToggle;
  if ((pUVar9 != (UnityEngine_UI_Toggle_o *)0x0) && (**(longlong **)(lVar8 + 0xb8) != 0)) {
    shouldPlayTutorial = (pUVar9->fields).m_IsOn;
    pRVar4 = RuntimeDataManager_TypeInfo->static_fields;
    auStack_38 = (undefined1  [8])0x0;
    auStack_30._0_4_ = 0;
    auStack_30[4] = false;
    auStack_30._5_3_ = 0;
    uStack_18._0_4_ = 0;
    uStack_18._4_4_ = 0;
    uStack_28._0_4_ = 0;
    uStack_28._4_4_ = 0;
    uStack_20._0_4_ = 0;
    uStack_20._4_1_ = false;
    uStack_20._5_3_ = 0;
    GameFlow_RunData___ctor
              ((GameFlow_RunData_o *)auStack_38,(pRVar4->_runData).fields._intendedRunSeed,
               (pRVar4->_runData).fields.Genetic_1,
               (System_Nullable_EGenetic__o)(pRVar4->_runData).fields.Genetic_2.fields,
               (pRVar4->_runData).fields.Difficulty,(pRVar4->_runData).fields.Challenge,
               shouldPlayTutorial,tutorialStepIndex);
    uVar7 = uStack_20;
    pRVar4 = RuntimeDataManager_TypeInfo->static_fields;
    *(undefined4 *)&(pRVar4->_runData).fields._intendedRunSeed = auStack_38._0_4_;
    *(undefined4 *)((longlong)&(pRVar4->_runData).fields._intendedRunSeed + 4) = auStack_38._4_4_;
    (pRVar4->_runData).fields.Genetic_1 = auStack_30._0_4_;
    *(undefined4 *)&(pRVar4->_runData).fields.Genetic_2.fields = auStack_30._4_4_;
    (pRVar4->_runData).fields.Genetic_2.fields.value = (int32_t)uStack_28;
    (pRVar4->_runData).fields.Difficulty = uStack_28._4_4_;
    (pRVar4->_runData).fields.Challenge = (int32_t)uStack_20;
    (pRVar4->_runData).fields.ShouldPlayTutorial = uStack_20._4_1_;
    *(undefined3 *)&(pRVar4->_runData).fields.field_0x1d = uStack_20._5_3_;
    (pRVar4->_runData).fields.TutorialStepIndex = (int32_t)uStack_18;
    *(undefined4 *)&(pRVar4->_runData).fields.field_0x24 = uStack_18._4_4_;
    uStack_20 = uVar7;
    func_0x00018044ee10(RuntimeDataManager_TypeInfo->static_fields,0);
    return;
  }
code_r0x0001808642fe:
  auStack_30 = (undefined1  [8])&UNK_180864303;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x864680


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__TryIncreaseDifficulty
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  AK_Wwise_Event_o *__this_00;
  code *pcVar3;
  UnityEngine_GameObject_o *gameObject;
  
  iVar2 = this->_selectedDifficulty;
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  if (iVar2 != Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty) {
    piVar1 = &this->_selectedDifficulty;
    *piVar1 = *piVar1 + 1;
    __this_00 = this->_clickSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_00 == (AK_Wwise_Event_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    AK_Wwise_Event__Post(__this_00,gameObject);
    World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__SetDifficultyVisuals
              (__this,this->_selectedDifficulty);
  }
  return;
}


// RVA 0x8645d0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__TryDecreaseDifficulty
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  AK_Wwise_Event_o *__this_00;
  code *pcVar3;
  UnityEngine_GameObject_o *gameObject;
  
  iVar2 = this->_selectedDifficulty;
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  if (iVar2 != Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
               LowestPossibleDifficulty) {
    piVar1 = &this->_selectedDifficulty;
    *piVar1 = *piVar1 + -1;
    __this_00 = this->_clickSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_00 == (AK_Wwise_Event_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    AK_Wwise_Event__Post(__this_00,gameObject);
    World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__SetDifficultyVisuals
              (__this,this->_selectedDifficulty);
  }
  return;
}


// RVA 0x8637a0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__RefreshPressureBar
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  World_UI_MainMenuScreen_PressureBar_o *__this_00;
  longlong *plVar2;
  code *pcVar3;
  System_Action_o *__this_01;
  int32_t iVar4;
  uint32_t uVar5;
  World_UI_MainMenuScreen_PressureBar_array *pWVar6;
  longlong lVar7;
  System_Collections_Generic_List_DifficultySelectorScreenUI_UnlockableVisualAnimal__o *pSVar8;
  UnityEngine_GameObject_o *__this_02;
  bool value;
  uint difficulty;
  uint index;
  int32_t state;
  System_Nullable_EDifficulty__Fields SStackX_8;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_38;
  
  if (cRam0000000184bdf67f == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<DifficultySelectorScreenUI_UnlockableVisualAnimal>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<DifficultySelectorScreenUI_UnlockableVisualAnimal>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_Value__);
    cRam0000000184bdf67f = '\x01';
  }
  uVar1 = this->_selectedDifficulty;
  index = 0;
  SStackX_8.hasValue = false;
  SStackX_8._1_3_ = 0;
  SStackX_8.value = 0;
  iVar4 = World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestUnlockedDifficulty
                    (__this);
  SStackX_8 = (System_Nullable_EDifficulty__Fields)
              World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestBeatenDifficulty
                        (__this);
  uVar5 = 0;
  if (SStackX_8.hasValue != false) {
    SStackX_8 = (System_Nullable_EDifficulty__Fields)
                World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestBeatenDifficulty
                          (__this);
    uVar5 = System_Nullable<EventToken>__get_Value
                      ((System_Nullable_uint__o)&SStackX_8,
                       _Method_System_Nullable<EDifficulty>_get_Value__);
  }
  pWVar6 = this->_pressureBars;
  difficulty = index;
  if (pWVar6 != (World_UI_MainMenuScreen_PressureBar_array *)0x0) {
    while ((int)difficulty < (int)pWVar6->max_length) {
      pWVar6 = this->_pressureBars;
      if (pWVar6 == (World_UI_MainMenuScreen_PressureBar_array *)0x0) goto code_r0x000180863a82;
      if ((uint)pWVar6->max_length <= difficulty) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pWVar6->m_Items[(int)difficulty];
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
      if ((plVar2 == (longlong *)0x0) ||
         (lVar7 = (**(code **)(*plVar2 + 0x1d8))(plVar2,difficulty,*(undefined8 *)(*plVar2 + 0x1e0))
         , lVar7 == 0)) goto code_r0x000180863a82;
      if (iVar4 < (int)difficulty) {
        if (__this_00 == (World_UI_MainMenuScreen_PressureBar_o *)0x0) goto code_r0x000180863a82;
        state = 2;
      }
      else if ((int)uVar1 < (int)difficulty) {
        if (__this_00 == (World_UI_MainMenuScreen_PressureBar_o *)0x0) goto code_r0x000180863a82;
        state = 1;
      }
      else {
        state = 0;
        if (__this_00 == (World_UI_MainMenuScreen_PressureBar_o *)0x0) goto code_r0x000180863a82;
      }
      World_UI_MainMenuScreen_PressureBar__SetState
                (__this_00,difficulty,state,(int)difficulty <= (int)uVar5,
                 *(System_Collections_Generic_IReadOnlyList_AUnlockableReward__o **)(lVar7 + 0x48));
      World_UI_MainMenuScreen_PressureBar__RefreshVisuals
                (__this_00,difficulty == uVar1);
      pWVar6 = this->_pressureBars;
      difficulty = difficulty + 1;
      if (pWVar6 == (World_UI_MainMenuScreen_PressureBar_array *)0x0) goto code_r0x000180863a82;
    }
    pSVar8 = this->_unlockableVisualAnimals;
    if (pSVar8 != (System_Collections_Generic_List_DifficultySelectorScreenUI_UnlockableVisualAnimal__o
                   *)0x0) goto code_r0x0001808639c0;
  }
  goto code_r0x000180863a82;
  while( true ) {
    System_Collections_Generic_List<DataPoint<object>>__get_Item
              (&UStack_38,
               (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pSVar8,index,
               _Method_System_Collections_Generic_List<DifficultySelectorScreenUI_UnlockableVisualAnimal>_get_Item__
              );
    __this_01 = UStack_38.fields.action;
    SStackX_8 = (System_Nullable_EDifficulty__Fields)
                World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestBeatenDifficulty
                          (__this);
    if (__this_01 == (System_Action_o *)0x0) break;
    if ((SStackX_8.hasValue & (int)UStack_38.fields.displayName <= SStackX_8.value) == 0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01);
      if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
      value = false;
    }
    else {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01);
      if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
      value = true;
    }
    UnityEngine_GameObject__SetActive(__this_02,value);
    pSVar8 = this->_unlockableVisualAnimals;
    index = index + 1;
    if (pSVar8 == (System_Collections_Generic_List_DifficultySelectorScreenUI_UnlockableVisualAnimal__o
                   *)0x0) break;
code_r0x0001808639c0:
    if ((pSVar8->fields)._size <= (int)index) {
      return;
    }
    pSVar8 = this->_unlockableVisualAnimals;
    if (pSVar8 == (System_Collections_Generic_List_DifficultySelectorScreenUI_UnlockableVisualAnimal__o
                   *)0x0) break;
  }
code_r0x000180863a82:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x863a90


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__RefreshRewards
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  int iVar1;
  World_UI_Rewards_RewardIconUI_o *__this_00;
  code *pcVar2;
  uint32_t uVar3;
  int iVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  World_UI_Rewards_RewardIconUI_array *pWVar7;
  Unlockables_Rewards_AUnlockableReward_o *rewardInfo;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  System_Nullable_EDifficulty__Fields SStackX_8;
  
  uVar9 = 0;
  SStackX_8.hasValue = false;
  SStackX_8._1_3_ = 0;
  SStackX_8.value = 0;
  SStackX_8 = (System_Nullable_EDifficulty__Fields)
              World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestBeatenDifficulty
                        (__this);
  iVar4 = 0;
  if (SStackX_8.hasValue == false) {
    uVar10 = 1;
  }
  else {
    iVar1 = this->_selectedDifficulty;
    uVar3 = System_Nullable<EventToken>__get_Value
                      ((System_Nullable_uint__o)&SStackX_8,
                       _Method_System_Nullable<EDifficulty>_get_Value__);
    uVar10 = (uint)((int)uVar3 < iVar1);
  }
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (((longlong *)**(longlong **)(lVar5 + 0xb8) != (longlong *)0x0) &&
     (lVar5 = (**(code **)(*(longlong *)**(longlong **)(lVar5 + 0xb8) + 0x1d8))(), lVar5 != 0)) {
    lVar5 = *(longlong *)(lVar5 + 0x48);
    if (lVar5 != 0) {
      iVar4 = FUN_180003600(0);
    }
    pUVar6 = this->_rewardRoot;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      pUVar6 = System_IntPtr__op_Explicit(pUVar6);
      uVar8 = uVar9;
      if (0 < iVar4) {
        uVar8 = uVar10;
      }
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar6,SUB41(uVar8,0));
        pWVar7 = this->_rewardIconUis;
        if (pWVar7 != (World_UI_Rewards_RewardIconUI_array *)0x0) {
          while( true ) {
            if ((int)pWVar7->max_length <= (int)uVar9) {
              return;
            }
            pWVar7 = this->_rewardIconUis;
            if (pWVar7 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
            if ((uint)pWVar7->max_length <= uVar9) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            __this_00 = pWVar7->m_Items[(int)uVar9];
            if ((int)uVar9 < iVar4) {
              if ((lVar5 == 0) ||
                 (rewardInfo = (Unlockables_Rewards_AUnlockableReward_o *)
                               FUN_180004190(0,
                                             System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo
                                             ,lVar5,uVar9),
                 __this_00 == (World_UI_Rewards_RewardIconUI_o *)0x0)) break;
              World_UI_Rewards_RewardIconUI__Initialize
                        (__this_00,this->_tooltip,rewardInfo,true,false,(MethodInfo *)0x0
                        );
            }
            else {
              if (__this_00 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
              World_UI_Rewards_RewardIconUI__Hide(__this_00);
            }
            pWVar7 = this->_rewardIconUis;
            uVar9 = uVar9 + 1;
            if (pWVar7 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x862fe0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnPressureBarClicked
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               World_UI_MainMenuScreen_PressureBar_o *difficultyBar,MethodInfo *method)

{
  int iVar1;
  World_UI_Rewards_RewardIconUI_o *__this_00;
  longlong *plVar2;
  UnityEngine_UI_Image_o *__this_01;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  Button_ODD_o *pBVar5;
  code *pcVar6;
  bool bVar7;
  uint32_t uVar8;
  int iVar9;
  int32_t iVar10;
  System_Nullable_EDifficulty__o SVar11;
  World_UI_Rewards_RewardIconUI_array *pWVar12;
  Unlockables_Rewards_AUnlockableReward_o *rewardInfo;
  Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this_02;
  longlong lVar13;
  UnityEngine_GameObject_o *pUVar14;
  uint uVar15;
  UnityEngine_Sprite_o *value;
  uint uVar16;
  uint uVar17;
  
  if (difficultyBar == (World_UI_MainMenuScreen_PressureBar_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar9 = (difficultyBar->fields)._Difficulty_k__BackingField;
  this->_selectedDifficulty = iVar9;
  if (cRam0000000184bdf679 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__,iVar9,0
                 );
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    cRam0000000184bdf679 = '\x01';
  }
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    bVar7 = DebugGameOptions__get_ForceUnlockEverything();
    if (bVar7) goto code_r0x000180863dd4;
    iVar1 = this->_selectedDifficulty;
    __this_02 = (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                Singleton_get_Instance(
                             _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                             );
    if (__this_02 == (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0)
    goto code_r0x000180864003;
    iVar10 = Unlockables_Difficulties_DifficultiesRuntimeManager__get_HighestUnlockedRegularDifficulty
                       (__this_02);
    bVar7 = iVar1 <= iVar10;
  }
  else {
code_r0x000180863dd4:
    bVar7 = true;
  }
  lVar13 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  plVar2 = (longlong *)**(longlong **)(lVar13 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    lVar13 = (**(code **)(*plVar2 + 0x1d8))(plVar2,iVar9);
    if (bVar7 == false) {
      value = this->_lockedPressureIcon;
    }
    else {
      if (lVar13 == 0) goto code_r0x000180864003;
      value = *(UnityEngine_Sprite_o **)(lVar13 + 0x30);
    }
    __this_01 = this->_difficultyImage;
    if (((__this_01 != (UnityEngine_UI_Image_o *)0x0) &&
        (UnityEngine_UI_Image__set_sprite(__this_01,value), lVar13 != 0)) &&
       (pUVar3 = this->_difficultyTitleLocHandler,
       pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar3,*(UnityEngine_Localization_LocalizedString_o **)(lVar13 + 0x10));
      pTVar4 = this->_difficultyTitle;
      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,&stack0xffffffffffffffd8);
        pUVar3 = this->_difficultyDescriptionLocHandler;
        if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar3,*(UnityEngine_Localization_LocalizedString_o **)(lVar13 + 0x18));
          pTVar4 = this->_difficultyDescription;
          if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
            (*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,&stack0xffffffffffffffd8);
            pBVar5 = this->_startButton;
            if (pBVar5 != (Button_ODD_o *)0x0) {
              UnityEngine_UI_Selectable__set_interactable
                        ((UnityEngine_UI_Selectable_o *)pBVar5,bVar7);
              pUVar14 = this->_startGamepadHint;
              if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar14,bVar7);
                if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0)
                {
                  func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
                }
                pBVar5 = this->_decreaseDifficultyButton;
                iVar1 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
                        LowestPossibleDifficulty;
                if ((pBVar5 != (Button_ODD_o *)0x0) &&
                   (pUVar14 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pBVar5),
                   pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar14,iVar1 < iVar9);
                  iVar1 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
                          HighestDifficulty;
                  pBVar5 = this->_increaseDifficultyButton;
                  if ((pBVar5 != (Button_ODD_o *)0x0) &&
                     (pUVar14 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pBVar5),
                     pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar14,iVar9 < iVar1);
                    World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__SetTutorialToggle
                              (__this);
                    World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__RefreshPressureBar
                              (__this);
                    if (cRam0000000184bdf680 == '\0') {
                      il2cpp_init_metadata(&
                                    Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                                   );
                      il2cpp_init_metadata(&
                                    System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                                   );
                      il2cpp_init_metadata(&
                                    System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo
                                   );
                      il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
                      il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_Value__);
                      cRam0000000184bdf680 = '\x01';
                    }
                    uVar16 = 0;
                    SVar11 = World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__get_HighestBeatenDifficulty
                                       (__this);
                    iVar9 = 0;
                    if (SVar11.fields.hasValue == false) {
                      uVar17 = 1;
                    }
                    else {
                      iVar1 = this->_selectedDifficulty;
                      uVar8 = System_Nullable<EventToken>__get_Value
                                        ((System_Nullable_uint__o)&stack0x00000008,
                                         _Method_System_Nullable<EDifficulty>_get_Value__);
                      uVar17 = (uint)((int)uVar8 < iVar1);
                    }
                    lVar13 = *(longlong *)
                              (
                              _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                              + 0x20);
                    if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                      lVar13 = FUN_18044d630(lVar13);
                    }
                    lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
                    if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                      lVar13 = FUN_18044d630(lVar13);
                    }
                    if (((longlong *)**(longlong **)(lVar13 + 0xb8) != (longlong *)0x0) &&
                       (lVar13 = (**(code **)(*(longlong *)**(longlong **)(lVar13 + 0xb8) + 0x1d8))
                                           (), lVar13 != 0)) {
                      lVar13 = *(longlong *)(lVar13 + 0x48);
                      if (lVar13 != 0) {
                        iVar9 = FUN_180003600(0);
                      }
                      pUVar14 = this->_rewardRoot;
                      if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                        pUVar14 = System_IntPtr__op_Explicit(pUVar14);
                        uVar15 = uVar16;
                        if (0 < iVar9) {
                          uVar15 = uVar17;
                        }
                        if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive
                                    (pUVar14,SUB41(uVar15,0));
                          pWVar12 = this->_rewardIconUis;
                          if (pWVar12 != (World_UI_Rewards_RewardIconUI_array *)0x0) {
                            while( true ) {
                              if ((int)pWVar12->max_length <= (int)uVar16) {
                                return;
                              }
                              pWVar12 = this->_rewardIconUis;
                              if (pWVar12 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
                              if ((uint)pWVar12->max_length <= uVar16) {
                                /*IndexOutOfRange*/ THROW();
                                return;
                              }
                              __this_00 = pWVar12->m_Items[(int)uVar16];
                              if ((int)uVar16 < iVar9) {
                                if ((lVar13 == 0) ||
                                   (rewardInfo = (Unlockables_Rewards_AUnlockableReward_o *)
                                                 FUN_180004190(0,
                                                  System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo
                                                  ,lVar13,uVar16),
                                   __this_00 == (World_UI_Rewards_RewardIconUI_o *)0x0)) break;
                                World_UI_Rewards_RewardIconUI__Initialize
                                          (__this_00,this->_tooltip,rewardInfo,true,false
                                           );
                              }
                              else {
                                if (__this_00 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                                World_UI_Rewards_RewardIconUI__Hide(__this_00);
                              }
                              pWVar12 = this->_rewardIconUis;
                              uVar16 = uVar16 + 1;
                              if (pWVar12 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
                            }
                          }
                        }
                      }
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
code_r0x000180864003:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x864310


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__StartRun
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  RuntimeDataManager_o *__this_00;
  World_UI_MainMenuScreen_MainMenuScreenUI_o *__this_01;
  AK_Wwise_Event_o *pAVar2;
  UnityEngine_Animator_o *obj;
  code *pcVar3;
  char cVar4;
  int32_t iVar5;
  longlong lVar6;
  UnityEngine_GameObject_o *gameObject;
  bool shouldPlayTutorial;
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  pUVar1 = this->_tutorialToggle;
  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    __this_00 = (RuntimeDataManager_o *)**(undefined8 **)(lVar6 + 0xb8);
    if ((pUVar1->fields).m_IsOn == false) {
      iVar5 = Tutorial_TutorialManager__get_NumGameplayTutorialSteps();
      if (__this_00 == (RuntimeDataManager_o *)0x0) goto code_r0x00018086446d;
      shouldPlayTutorial = false;
    }
    else {
      if (__this_00 == (RuntimeDataManager_o *)0x0) goto code_r0x00018086446d;
      shouldPlayTutorial = true;
      iVar5 = 0;
    }
    RuntimeDataManager__SetPlayTutorialInRun(__this_00,shouldPlayTutorial,iVar5);
    RuntimeDataManager__SetRegularRunDifficulty
              (__this_00,this->_selectedDifficulty);
    RuntimeDataManager__GenerateNewRunSeed(__this_00);
    __this_01 = this->_mainMenuScreenUI;
    if (__this_01 != (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
      if ((__this_01->fields)._currentState == 3) {
        pAVar2 = (__this_01->fields)._transitionPressureSelectorToGeneticsSfx;
        if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086446d;
        cVar4 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar4 != '\0') {
          pAVar2 = (__this_01->fields)._transitionPressureSelectorToGeneticsSfx;
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_01);
          if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018086446d;
          AK_Wwise_Event__Post(pAVar2,gameObject);
        }
      }
      (__this_01->fields)._currentState = 4;
      obj = (__this_01->fields)._menuAnimator;
      if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
      }
      if (obj == (UnityEngine_Animator_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      iVar5 = World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->MENU_STATE_HASH;
      if (DAT_184bf0936 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                      iVar5,4,0);
        DAT_184bf0936 = '\x01';
      }
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar6 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar6 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf0ae8 == (code *)0x0) {
          _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
        }
                                                (*_DAT_184bf0ae8)(lVar6,iVar5,4);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018086446d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8621d0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__BTN_MainMenuPressed
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  World_UI_MainMenuScreen_MainMenuScreenUI_o *__this_00;
  UnityEngine_Animator_o *obj;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_01;
  
  __this_00 = this->_mainMenuScreenUI;
  if (__this_00 == (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = (__this_00->fields)._currentState;
  if (iVar1 == 1) {
    __this_01 = (__this_00->fields)._transitionChallengesToMainMenuSfx;
  }
  else if (iVar1 == 2) {
    __this_01 = (__this_00->fields)._transitionCodexToMainMenuSfx;
  }
  else {
    if (iVar1 != 3) goto code_r0x000180862246;
    __this_01 = (__this_00->fields)._transitionPressureSelectorToMainMenuSfx;
  }
  if (__this_01 != (AK_Wwise_Event_o *)0x0) {
    cVar5 = (*(__this_01->klass->vtable)._8_IsValid.methodPtr)(__this_01);
    if (cVar5 != '\0') {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00);
      AK_Wwise_Event__Post(__this_01,gameObject);
    }
  }
code_r0x000180862246:
  (__this_00->fields)._currentState = 0;
  obj = (__this_00->fields)._menuAnimator;
  if (*(int *)&(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar2 = World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->MENU_STATE_HASH;
    if (DAT_184bf0936 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar2,0,0);
      DAT_184bf0936 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar3 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar3 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ae8 == (code *)0x0) {
        _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
      }
                                              (*_DAT_184bf0ae8)(lVar3,iVar2,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8623e0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__BTN_StartHoverStarted
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  Button_ODD_o *pBVar1;
  longlong *plVar2;
  World_UI_GenericTooltip_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_RectTransform_o *target;
  
  pBVar1 = this->_startButton;
  if (pBVar1 != (Button_ODD_o *)0x0) {
    if ((pBVar1->fields).super.super.m_Interactable != false) {
      return;
    }
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    plVar2 = (longlong *)**(longlong **)(lVar4 + 0xb8);
    if (((plVar2 != (longlong *)0x0) &&
        (lVar4 = (**(code **)(*plVar2 + 0x1d8))
                           (plVar2,this->_selectedDifficulty,
                            *(undefined8 *)(*plVar2 + 0x1e0)), lVar4 != 0)) &&
       (__this_00 = this->_tooltip, __this_00 != (World_UI_GenericTooltip_o *)0x0)) {
      World_UI_GenericTooltip__Show
                (__this_00,(System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),
                 *(UnityEngine_Localization_LocalizedString_o **)(lVar4 + 0x20));
      pBVar1 = this->_startButton;
      if (pBVar1 != (Button_ODD_o *)0x0) {
        target = (UnityEngine_RectTransform_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)pBVar1,
                            _Method_UnityEngine_Component_GetComponent<RectTransform>__);
        lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20)
        ;
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
            (World_UI_TooltipManager_o *)0x0) {
          World_UI_TooltipManager__SetTooltipAtBestPosition
                    ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8),
                     (World_UI_ATooltip_o *)this->_tooltip,target,0,
                     (UnityEngine_Vector2_o)0x0);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8623b0


uint16_t World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__BTN_StartHoverHoverEnded
                   (System_Runtime_Serialization_Formatters_Binary___BinaryParser_o *__this,
                   MethodInfo *method)

{
  System_IO_BinaryReader_o *pSVar1;
  code *pcVar2;
  uint16_t uVar3;
  
  pSVar1 = this->dataReader;
  if (pSVar1 != (System_IO_BinaryReader_o *)0x0) {
                                            uVar3 = (*(pSVar1->klass->vtable)._12_ReadChar.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._12_ReadChar.method);
    return uVar3;
  }
  /*NullRef*/ THROW();
  return uVar3;
}


// RVA 0x862270


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__BTN_ShowCosmeticsPanel
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  System_Collections_Generic_List_CosmeticsRowUI__o *pSVar3;
  World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this_02;
  UnityEngine_GameObject_o *pUVar4;
  SaveSystem_SaveManager_o *pSVar5;
  int index;
  
  __this_00 = this->_cosmeticsPanelUI;
  if (__this_00 != (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *)0x0) {
    pSVar3 = (__this_00->fields)._availableCosmeticsRows;
    index = 0;
    if (pSVar3 != (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) {
      while (index < (pSVar3->fields)._size) {
        pSVar3 = (__this_00->fields)._availableCosmeticsRows;
        if ((pSVar3 == (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) ||
           (__this_02 = (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                   _Method_System_Collections_Generic_List<CosmeticsRowUI>_get_Item__
                                  ),
           __this_02 == (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)0x0))
        goto code_r0x0001808623a6;
        World_UI_DifficultySelectorScreen_CosmeticsRowUI__SetCosmetics
                  (__this_02,(__this_02->fields)._currentRowStartIndex);
        pSVar3 = (__this_00->fields)._availableCosmeticsRows;
        index = index + 1;
        if (pSVar3 == (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0)
        goto code_r0x0001808623a6;
      }
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,true);
        __this_01 = this->_cosmeticsNewContent;
        if ((__this_01 != (UnityEngine_UI_Image_o *)0x0) &&
           (pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_01),
           pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar4,false);
          pSVar5 = SaveSystem_SaveManager__get_Instance();
          if ((pSVar5 != (SaveSystem_SaveManager_o *)0x0) &&
             (pSVar1 = (pSVar5->fields)._CurrentCoreSaveData_k__BackingField,
             pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
            if ((pSVar1->fields).NewContentNotifications.fields.NewCosmeticsAvailable != false) {
              (pSVar1->fields).NewContentNotifications.fields.NewCosmeticsAvailable = false;
              pSVar5 = SaveSystem_SaveManager__get_Instance();
              if (pSVar5 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001808623a6;
              SaveSystem_SaveManager__SaveIfNotInGameplay(pSVar5);
            }
            return;
          }
        }
      }
    }
  }
code_r0x0001808623a6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x862870


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnCosmeticButtonHoverStarted
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  World_UI_GenericTooltip_o *pWVar2;
  World_UI_TooltipManager_o *__this_00;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_RectTransform_o *target;
  
  pUVar1 = this->_cosmeticsButton;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    bVar4 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar1);
    if (bVar4) {
      return;
    }
    lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    pUVar1 = this->_cosmeticsButton;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pWVar2 = this->_tooltip;
      __this_00 = (World_UI_TooltipManager_o *)**(undefined8 **)(lVar5 + 0xb8);
      pUVar6 = (UnityEngine_RectTransform_o *)
               UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar1);
      if (__this_00 != (World_UI_TooltipManager_o *)0x0) {
        target = (UnityEngine_RectTransform_o *)0x0;
        if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
          if (pUVar6->klass == UnityEngine_RectTransform_TypeInfo) {
            target = pUVar6;
          }
          if (target == (UnityEngine_RectTransform_o *)0x0) {
            FUN_18044ee50(pUVar6);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        World_UI_TooltipManager__SetTooltipAtBestPosition
                  (__this_00,(World_UI_ATooltip_o *)pWVar2,target,0,(UnityEngine_Vector2_o)0x0);
        pWVar2 = this->_tooltip;
        if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
          World_UI_GenericTooltip__Show
                    (pWVar2,this->_cosmeticLoadingTitleLocKey,
                     this->_cosmeticLoadingDescriptionLocKey);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x862820


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnCosmeticButtonHoverEnded
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = this->_cosmeticsButton;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_enabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (bVar3) {
      return;
    }
    pWVar1 = this->_tooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                              (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x863310


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnToggleCosmeticsPanel
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *pWVar1;
  UnityEngine_UI_Image_o *__this_02;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Collections_Generic_List_CosmeticsRowUI__o *pSVar6;
  World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this_03;
  SaveSystem_SaveManager_o *pSVar7;
  int index;
  
  bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if ((!bVar4) || (bVar4 = World_UI_GenericPopupUI__get_IsShowing(), bVar4)) {
    return;
  }
  __this_00 = this->_cosmeticsButton;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (!bVar4) {
      return;
    }
    __this_01 = this->_clickSfx;
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (__this_01 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_01,pUVar5);
      pWVar1 = this->_cosmeticsPanelUI;
      if (pWVar1 != (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *)0x0) {
        bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar1);
        pWVar1 = this->_cosmeticsPanelUI;
        if (bVar4) {
          if ((pWVar1 != (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *)0x0) &&
             (pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pWVar1),
             pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar5,false);
            return;
          }
        }
        else if (pWVar1 != (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *)0x0) {
          if ((bool)cRam0000000184bdf662 == bVar4) {
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<CosmeticsRowUI>_get_Count__);
            il2cpp_init_metadata();
            cRam0000000184bdf662 = '\x01';
          }
          pSVar6 = (pWVar1->fields)._availableCosmeticsRows;
          index = 0;
          if (pSVar6 != (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) {
            while (index < (pSVar6->fields)._size) {
              pSVar6 = (pWVar1->fields)._availableCosmeticsRows;
              if ((pSVar6 == (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) ||
                 (__this_03 = (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar6,index,
                                         _Method_System_Collections_Generic_List<CosmeticsRowUI>_get_Item__
                                        ),
                 __this_03 == (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)0x0))
              goto DAT_180863508;
              World_UI_DifficultySelectorScreen_CosmeticsRowUI__SetCosmetics
                        (__this_03,(__this_03->fields)._currentRowStartIndex);
              pSVar6 = (pWVar1->fields)._availableCosmeticsRows;
              index = index + 1;
              if (pSVar6 == (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0)
              goto DAT_180863508;
            }
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pWVar1);
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar5,true);
              __this_02 = this->_cosmeticsNewContent;
              if ((__this_02 != (UnityEngine_UI_Image_o *)0x0) &&
                 (pUVar5 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this_02),
                 pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar5,false);
                pSVar7 = SaveSystem_SaveManager__get_Instance();
                if ((pSVar7 != (SaveSystem_SaveManager_o *)0x0) &&
                   (pSVar2 = (pSVar7->fields)._CurrentCoreSaveData_k__BackingField,
                   pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
                  if ((pSVar2->fields).NewContentNotifications.fields.NewCosmeticsAvailable == false
                     ) {
                    return;
                  }
                  (pSVar2->fields).NewContentNotifications.fields.NewCosmeticsAvailable = false;
                  pSVar7 = SaveSystem_SaveManager__get_Instance();
                  if (pSVar7 != (SaveSystem_SaveManager_o *)0x0) {
                    SaveSystem_SaveManager__SaveIfNotInGameplay(pSVar7);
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
DAT_180863508:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x862560


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnBackToMainMenu
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_InputSystem_InputAction_o *pUVar4;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  UnityEngine_GameObject_o *pUVar6;
  undefined4 auStackX_20 [2];
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if ((!bVar3) || (bVar3 = World_UI_GenericPopupUI__get_IsShowing(), bVar3)) {
    return;
  }
  pUVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                     (context);
  if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    pSVar5 = (pUVar4->fields).m_Name;
    pUVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                       (context);
    if (pUVar4 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
      auStackX_20[0] =
           (*(pUVar4->klass->vtable)._2_GetHashCode.methodPtr)
                     (pUVar4,(pUVar4->klass->vtable)._2_GetHashCode.method);
      arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_20);
      pSVar5 = System_String__Format
                         (_Str__Gameplay__Action___0____Instance___1_,(Il2CppObject *)pSVar5,arg1);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
      __this_00 = this->_clickSfx;
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (__this_00 != (AK_Wwise_Event_o *)0x0) {
        AK_Wwise_Event__Post(__this_00,pUVar6);
        pWVar1 = this->_cosmeticsPanelUI;
        if (pWVar1 != (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *)0x0) {
          bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)pWVar1);
          if (!bVar3) {
            World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__BTN_MainMenuPressed
                      (__this);
            return;
          }
          pWVar1 = this->_cosmeticsPanelUI;
          if ((pWVar1 != (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *)0x0) &&
             (pUVar6 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pWVar1),
             pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar6,false);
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


// RVA 0x863510


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnToggleTutorial
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Toggle_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar3) {
    iVar1 = this->_selectedDifficulty;
    if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    }
    if (iVar1 <= Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
                 LowestRegularDifficulty) {
      __this_00 = this->_tutorialToggle;
      if (__this_00 == (UnityEngine_UI_Toggle_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if ((__this_00->fields).super.m_Interactable != false) {
        UnityEngine_UI_Toggle__set_isOn
                  (__this_00,(__this_00->fields).m_IsOn == false);
      }
    }
  }
  return;
}


// RVA 0x863150


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnQuickStart
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  Button_ODD_o *pBVar1;
  AK_Wwise_Event_o *pAVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  RuntimeDataManager_o *__this_00;
  World_UI_MainMenuScreen_MainMenuScreenUI_o *__this_01;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int32_t index;
  UnityEngine_GameObject_o *pUVar7;
  longlong lVar8;
  
  bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar5) {
    return;
  }
  pBVar1 = this->_startButton;
  if (pBVar1 != (Button_ODD_o *)0x0) {
    if ((pBVar1->fields).super.super.m_Interactable == false) {
      return;
    }
    pAVar2 = this->_clickSfx;
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pAVar2 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(pAVar2,pUVar7);
      lVar8 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      pUVar3 = this->_tutorialToggle;
      if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
        __this_00 = (RuntimeDataManager_o *)**(undefined8 **)(lVar8 + 0xb8);
        if ((pUVar3->fields).m_IsOn == false) {
          index = Tutorial_TutorialManager__get_NumGameplayTutorialSteps();
          if (__this_00 == (RuntimeDataManager_o *)0x0) goto DAT_180863305;
          bVar5 = false;
        }
        else {
          if (__this_00 == (RuntimeDataManager_o *)0x0) goto DAT_180863305;
          bVar5 = true;
          index = 0;
        }
        RuntimeDataManager__SetPlayTutorialInRun(__this_00,bVar5,index);
        RuntimeDataManager__SetRegularRunDifficulty
                  (__this_00,this->_selectedDifficulty);
        RuntimeDataManager__GenerateNewRunSeed(__this_00);
        __this_01 = this->_mainMenuScreenUI;
        if (__this_01 != (World_UI_MainMenuScreen_MainMenuScreenUI_o *)0x0) {
          if ((__this_01->fields)._currentState == 3) {
            pAVar2 = (__this_01->fields)._transitionPressureSelectorToGeneticsSfx;
            if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto DAT_180863305;
            cVar6 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)();
            if (cVar6 != '\0') {
              pAVar2 = (__this_01->fields)._transitionPressureSelectorToGeneticsSfx;
              pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_01);
              if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto DAT_180863305;
              AK_Wwise_Event__Post(pAVar2,pUVar7);
            }
          }
          World_UI_MainMenuScreen_MainMenuScreenUI__TransitionToMenuState
                    (__this_01,4);
          return;
        }
      }
    }
  }
DAT_180863305:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8626e0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnClose
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  UnityEngine_GameObject_o *pUVar4;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if ((!bVar3) || (bVar3 = World_UI_GenericPopupUI__get_IsShowing(), bVar3)) {
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action(context);
  message = System_String__Format
                      (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                       (Il2CppObject *)arg1);
  UnityEngine_Debug__Log((Il2CppObject *)message);
  __this_00 = this->_clickSfx;
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,pUVar4);
    pWVar1 = this->_cosmeticsPanelUI;
    if (pWVar1 != (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *)0x0) {
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pWVar1);
      if (!bVar3) {
        World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__BTN_MainMenuPressed
                  (__this);
        return;
      }
      pWVar1 = this->_cosmeticsPanelUI;
      if ((pWVar1 != (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *)0x0) &&
         (pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pWVar1),
         pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,false);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x863010


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnPreviousPage
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  AK_Wwise_Event_o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  UnityEngine_GameObject_o *gameObject;
  
  bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar4) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                     (context);
    message = System_String__Format
                        (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                         (Il2CppObject *)arg1);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    iVar2 = this->_selectedDifficulty;
    if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    }
    if (iVar2 != Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
                 LowestPossibleDifficulty) {
      piVar1 = &this->_selectedDifficulty;
      *piVar1 = *piVar1 + -1;
      __this_00 = this->_clickSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_00 == (AK_Wwise_Event_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      AK_Wwise_Event__Post(__this_00,gameObject);
      World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__SetDifficultyVisuals
                (__this,this->_selectedDifficulty);
    }
  }
  return;
}


// RVA 0x862ea0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__OnNextPage
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  AK_Wwise_Event_o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  UnityEngine_GameObject_o *gameObject;
  
  bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar4) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                     (context);
    message = System_String__Format
                        (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                         (Il2CppObject *)arg1);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    iVar2 = this->_selectedDifficulty;
    if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    }
    if (iVar2 != Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty)
    {
      piVar1 = &this->_selectedDifficulty;
      *piVar1 = *piVar1 + 1;
      __this_00 = this->_clickSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_00 == (AK_Wwise_Event_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      AK_Wwise_Event__Post(__this_00,gameObject);
      World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI__SetDifficultyVisuals
                (__this,this->_selectedDifficulty);
    }
  }
  return;
}


// RVA 0x8648b0


void World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI___ctor
               (World_UI_DifficultySelectorScreen_DifficultySelectorScreenUI_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_pressureBarEventBinder = pHVar1;
  func_0x00018044ee10(&this->_pressureBarEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_cosmeticsEventBinder = pHVar1;
  func_0x00018044ee10(&this->_cosmeticsEventBinder,pHVar1);
  return;
}


