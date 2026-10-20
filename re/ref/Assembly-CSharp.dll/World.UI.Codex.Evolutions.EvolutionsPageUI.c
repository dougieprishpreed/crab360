// RVA 0x866920


void World_UI_Codex_Evolutions_EvolutionsPageUI__OnDestroy
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
    __this_00 = this->_uiDefaultInputActions;
    if (__this_00 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_00);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o *)0x0);
    this->_uiDefaultInputActions = (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions,0);
  }
  return;
}


// RVA 0x8669f0


void World_UI_Codex_Evolutions_EvolutionsPageUI__OnEnable
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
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
    if (**(longlong **)(lVar3 + 0xb8) == 0) goto code_r0x000180866adc;
    this->_uiDefaultInputActions =
         *(UnityEngine_InputSystem_UIDefaultInputActions_o **)(**(longlong **)(lVar3 + 0xb8) + 0x28)
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions);
    pUVar1 = this->_uiDefaultInputActions;
    if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto code_r0x000180866adc;
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o *)
               __this);
  }
  pUVar1 = this->_uiDefaultInputActions;
  if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Enable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
    return;
  }
code_r0x000180866adc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8669b0


void World_UI_Codex_Evolutions_EvolutionsPageUI__OnDisable
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
  }
  return;
}


// RVA 0x8680a0


void World_UI_Codex_Evolutions_EvolutionsPageUI__ShowEvolution
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,int32_t evolutionAbilityId,
               bool hasBeenSeen,int32_t blockingAchievement,MethodInfo *method)

{
  int32_t *piVar1;
  Helpers_Events_EventBinder_o *__this_00;
  World_UI_GenericTooltip_o *pWVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_01;
  World_Evolutions_SimulatedEvolutionHandler_o *__this_02;
  World_UI_RarityUISwapper_o *__this_03;
  SaveSystem_CodexSaveDataSnapshot_o *__this_04;
  TMPro_TextMeshProUGUI_o *pTVar5;
  System_Collections_Generic_List_T__o *__this_05;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_06;
  UnityEngine_Localization_LocalizedString_o *value;
  World_UI_ProgressScreen_ProgressBarUI_o *pWVar6;
  World_ProgressBarWithText_o *pWVar7;
  TMPro_TMP_Text_o *pTVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  bool value_00;
  int32_t iVar12;
  int32_t iVar13;
  uint32_t number;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o affinity;
  UnityEngine_GameObject_o *pUVar14;
  World_Evolutions_EvolutionAbilitiesData_o *__this_07;
  Unlockables_Evolutions_EvolutionRuntimeManager_o *__this_08;
  SaveSystem_SaveManager_o *pSVar15;
  System_String_o *pSVar16;
  System_Comparison_EAffinity__o *comparison;
  System_Collections_Generic_List_EAffinity__o *pSVar17;
  World_Evolutions_Affinities_AffinityMappings_o *__this_09;
  UnityEngine_Sprite_o *value_01;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_10;
  longlong lVar18;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  int iVar19;
  System_Nullable_int__Fields SVar20;
  System_Nullable_int__Fields specializationLevel;
  UnityEngine_UI_Image_o *pUVar21;
  MethodInfo *method_00;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_a8;
  int32_t iStack_a0;
  int32_t iStack_9c;
  int32_t iStack_98;
  uint32_t uStack_94;
  uint32_t auStack_90 [2];
  System_Nullable_int__Fields SStack_88;
  undefined4 uStack_80;
  int32_t aiStack_78 [2];
  System_Nullable_int__Fields SStack_70;
  undefined4 uStack_68;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *pWStack_60;
  Unlockables_Evolutions_EvolutionInfo_Fields UStack_58;
  
  __this_00 = this->_miniCardEventBinder;
  specializationLevel.hasValue = false;
  specializationLevel._1_3_ = 0;
  specializationLevel.value = 0;
  pWStack_a8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  iStack_98 = 0;
  iStack_9c = 0;
  iStack_a0 = 0;
  pWStack_60 = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0;
  SStack_70.hasValue = false;
  SStack_70._1_3_ = 0;
  SStack_70.value = 0;
  uStack_68 = 0;
  uStack_94 = 0;
  auStack_90[0] = 0;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pWVar2 = this->_tooltip;
    if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar2->klass->vtable)._12_Hide.methodPtr)();
      SVar20 = specializationLevel;
      if (!hasBeenSeen) {
        SVar20._1_7_ = 0;
        SVar20.hasValue = blockingAchievement == 0;
      }
      pUVar3 = this->_backToEvolutionButton;
      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar14 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar3),
         pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar14,false);
        pUVar14 = this->_specialisationRoot;
        if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar14,false);
          pUVar14 = this->_knownEvolution;
          if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive
                      (pUVar14,hasBeenSeen || blockingAchievement != 0);
            pUVar14 = this->_unknownEvolution;
            if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar14,SVar20.hasValue);
              if (SVar20.hasValue != false) {
code_r0x000180868cbb:
                pUVar14 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this);
                LayoutHelpers__RefreshUILayoutGroupsImmediateAndRecursive(pUVar14)
                ;
                return;
              }
              __this_07 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
              if (((__this_07 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) &&
                  (World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                             (__this_07,evolutionAbilityId,&pWStack_a8),
                  pWStack_a8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
                 (pUVar4 = this->_evolutionNameLocHandler,
                 pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          (pUVar4,(pWStack_a8->fields).super._titleLocKey);
                if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0)
                {
                  func_0x00018044fe60();
                }
                bVar10 = World_Evolutions_EEvolutionAbilityIdExt__IsDash
                                   (evolutionAbilityId);
                bVar11 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack
                                   (evolutionAbilityId);
                value_00 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                                     (evolutionAbilityId);
                pUVar21 = this->_dashIcon;
                if ((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                   (pUVar14 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar21),
                   pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar14,bVar10);
                  pUVar21 = this->_attackIcon;
                  if ((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                     (pUVar14 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar21),
                     pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar14,!value_00 && bVar11)
                    ;
                    pUVar21 = this->_ultimateIcon;
                    if ((((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                         (pUVar14 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)pUVar21)
                         , pUVar14 != (UnityEngine_GameObject_o *)0x0)) &&
                        (UnityEngine_GameObject__SetActive(pUVar14,value_00),
                        pWStack_a8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0))
                       && (pUVar21 = this->_carcinisationIcon,
                          pUVar21 != (UnityEngine_UI_Image_o *)0x0)) {
                      bVar10 = (pWStack_a8->fields).super._isCarcinisationAbility;
                      pUVar14 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar21);
                      if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar14,bVar10);
                        if (blockingAchievement == 0) {
                          if (pWStack_a8 ==
                              (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                          goto code_r0x000180868cfc;
                          iVar12 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                                             (pWStack_a8);
                          iStack_98 = 0;
                          iStack_9c = 0;
                          iStack_a0 = 0;
                          __this_01 = RemoteConfigManager_TypeInfo->static_fields->
                                      BannedSpecialisations;
                          if (__this_01 ==
                              (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
                          goto code_r0x000180868cfc;
                          bVar10 = System_Collections_Generic_HashSet<int>__Contains
                                             ((System_Collections_Generic_HashSet_T__o *)__this_01,
                                              evolutionAbilityId,
                                              _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                                             );
                          if (bVar10) {
                            bVar10 = false;
                          }
                          else {
                            if (pWStack_a8 ==
                                (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                            goto code_r0x000180868cfc;
                            bVar10 = World_Evolutions_EvolutionAbilityIdInformationEntry__TryGetSpecializations
                                               (pWStack_a8,&iStack_a0,&iStack_98,&iStack_9c);
                            if (bVar10) {
                              SStack_88.hasValue = false;
                              SStack_88._1_3_ = 0;
                              SStack_88.value = 0;
                              System_Nullable<EventToken>___ctor
                                        ((Unity_Cinemachine_PrioritySettings_o)&SStack_88,iStack_a0,
                                         _Method_System_Nullable<int>__ctor__);
                              specializationLevel = SStack_88;
                            }
                          }
                          __this_08 = (Unlockables_Evolutions_EvolutionRuntimeManager_o *)
                                      Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<EvolutionRuntimeManager>_get_Instance__
                                                  );
                          if (__this_08 == (Unlockables_Evolutions_EvolutionRuntimeManager_o *)0x0)
                          {
code_r0x000180868d02:
                            /*NullRef*/ THROW();
                            return;
                          }
                          Unlockables_Evolutions_EvolutionRuntimeManager__TryGetData
                                    (__this_08,evolutionAbilityId,&pWStack_60);
                          UStack_58.AbilityInformationEntry =
                               (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
                          UStack_58.EvolutionAbilityId = 0;
                          UStack_58.MinRarity = 0;
                          UStack_58.CurrentLevel = 0;
                          UStack_58.SpecializationLevel.fields.hasValue = false;
                          UStack_58.SpecializationLevel.fields._1_3_ = 0;
                          UStack_58.SpecializationLevel.fields.value = 0;
                          UStack_58._20_4_ = 0;
                          UStack_58.AbilityData =
                               (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0;
                          Unlockables_Evolutions_EvolutionInfo___ctor
                                    ((Unlockables_Evolutions_EvolutionInfo_o *)&UStack_58,
                                     evolutionAbilityId,iVar12,1,
                                     (System_Nullable_int__o)specializationLevel,pWStack_60,
                                     pWStack_a8);
                          this->_currentEvolutionInfo.fields.EvolutionAbilityId =
                               UStack_58.EvolutionAbilityId;
                          this->_currentEvolutionInfo.fields.MinRarity =
                               UStack_58.MinRarity;
                          this->_currentEvolutionInfo.fields.CurrentLevel =
                               UStack_58.CurrentLevel;
                          this->_currentEvolutionInfo.fields.SpecializationLevel.fields.
                          hasValue = UStack_58.SpecializationLevel.fields.hasValue;
                          *(undefined3 *)
                           &this->_currentEvolutionInfo.fields.SpecializationLevel.fields
                            .field_0x1 = UStack_58.SpecializationLevel.fields._1_3_;
                          *(undefined8 *)
                           &this->_currentEvolutionInfo.fields.SpecializationLevel.fields
                            .value = UStack_58._16_8_;
                          this->_currentEvolutionInfo.fields.AbilityData =
                               UStack_58.AbilityData;
                          this->_currentEvolutionInfo.fields.AbilityInformationEntry =
                               UStack_58.AbilityInformationEntry;
                          func_0x00018044ee10(&this->_currentEvolutionInfo.fields.
                                               AbilityData,0);
                          Helpers_FpsCaptureData___ctor
                                    ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&SStack_70,
                                     evolutionAbilityId,iVar12,1);
                          __this_02 = this->_simulatedEvoHandler;
                          if (__this_02 == (World_Evolutions_SimulatedEvolutionHandler_o *)0x0)
                          goto code_r0x000180868d02;
                          SStack_88 = SStack_70;
                          uStack_80 = uStack_68;
                          World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
                                    (__this_02,(World_Evolutions_EvolutionUpgradeData_o *)&SStack_88
                                     ,true);
                          if ((pWStack_a8 ==
                               (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
                             (iVar13 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxNumUpgrades
                                                 (pWStack_a8),
                             pWStack_a8 ==
                             (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0))
                          goto code_r0x000180868d02;
                          World_UI_Codex_Evolutions_EvolutionsPageUI__SetLevelDots
                                    (__this,1,iVar13,(System_Nullable_int__o)specializationLevel,
                                     (pWStack_a8->fields)._isInfinitelyUpgradeable,(MethodInfo *)0x0
                                    );
                          __this_03 = this->_frameRarity;
                          if ((__this_03 == (World_UI_RarityUISwapper_o *)0x0) ||
                             ((World_UI_RarityUISwapper__ChangeRarity
                                         (__this_03,iVar12),
                              pWStack_a8 ==
                              (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0 ||
                              (pUVar21 = this->_evolutionIcon,
                              pUVar21 == (UnityEngine_UI_Image_o *)0x0))))
                          goto code_r0x000180868d02;
                          UnityEngine_UI_Image__set_sprite
                                    (pUVar21,(pWStack_a8->fields).super._icon);
                          pSVar15 = SaveSystem_SaveManager__get_Instance();
                          if ((pSVar15 == (SaveSystem_SaveManager_o *)0x0) ||
                             (__this_04 = (pSVar15->fields)._CurrentCodexSaveData_k__BackingField,
                             __this_04 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0))
                          goto code_r0x000180868d02;
                          number = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                                             (__this_04,evolutionAbilityId);
                          pTVar5 = this->_abilityChosenValue;
                          pSVar16 = StringExtensions__ToStringFast(number);
                          if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180868d02;
                          (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                                    (pTVar5,pSVar16,(pTVar5->klass->vtable)._66_set_text.method);
                          if (number != 0) {
                            SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithEvolution
                                      (__this_04,evolutionAbilityId,&uStack_94,auStack_90);
                            iVar12 = FUN_1805db360(((float)(auStack_90[0] + uStack_94) /
                                                   (float)number) * 100.0);
                            pSVar16 = StringExtensions__ToStringFast(iVar12);
                            System_String__Concat(pSVar16,_Str__);
                          }
                          pTVar5 = this->_abilityWinRate;
                          if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180868cfc;
                          (*(pTVar5->klass->vtable)._66_set_text.methodPtr)();
                          pUVar3 = this->_specialisationsButton;
                          if ((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar3),
                             pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180868cfc;
                          UnityEngine_GameObject__SetActive(pUVar14,bVar10);
                          pUVar14 = this->_specialisationRoot;
                          if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180868cfc;
                          UnityEngine_GameObject__SetActive(pUVar14,false);
                          if (bVar10 != false) {
                            World_UI_Codex_Evolutions_EvolutionsPageUI__SetSpecialisationDescription
                                      (__this,__this_04,iStack_98,iStack_9c);
                          }
                          pSVar17 = this->_affinities;
                          if (pSVar17 == (System_Collections_Generic_List_EAffinity__o *)0x0)
                          goto code_r0x000180868cfc;
                          piVar1 = &(pSVar17->fields)._version;
                          *piVar1 = *piVar1 + 1;
                          (pSVar17->fields)._size = 0;
                          if (pWStack_a8 ==
                              (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                          goto code_r0x000180868cfc;
                          iVar19 = (pWStack_a8->fields)._primaryLinkedAffinity1;
                          if (iVar19 != 0) {
                            pSVar17 = this->_affinities;
                            if (pSVar17 == (System_Collections_Generic_List_EAffinity__o *)0x0)
                            goto code_r0x000180868cfc;
                            FUN_1800044a0(pSVar17,iVar19);
                          }
                          if (pWStack_a8 ==
                              (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                          goto code_r0x000180868cfc;
                          bVar10 = (pWStack_a8->fields)._primaryLinkedAffinity2 != 0;
                          if (bVar10) {
                            if (this->_affinities ==
                                (System_Collections_Generic_List_EAffinity__o *)0x0)
                            goto code_r0x000180868cfc;
                            FUN_1800044a0();
                          }
                          pUVar21 = this->_linkedPrimaryAffinityImage1;
                          if ((pUVar21 == (UnityEngine_UI_Image_o *)0x0) ||
                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar21),
                             pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180868cfc;
                          UnityEngine_GameObject__SetActive(pUVar14,iVar19 != 0);
                          pUVar21 = this->_linkedPrimaryAffinityImage2;
                          if ((pUVar21 == (UnityEngine_UI_Image_o *)0x0) ||
                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar21),
                             pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180868cfc;
                          UnityEngine_GameObject__SetActive(pUVar14,bVar10);
                          __this_05 = (System_Collections_Generic_List_T__o *)
                                      this->_affinities;
                          if (__this_05 == (System_Collections_Generic_List_T__o *)0x0)
                          goto code_r0x000180868cfc;
                          if ((__this_05->fields)._size != 0) {
                            if (*(int *)&(World_UI_Codex_Evolutions_EvolutionsPageUI_<>c_TypeInfo->
                                         _2).field_0x1c == 0) {
                              func_0x00018044fe60();
                            }
                            comparison = World_UI_Codex_Evolutions_EvolutionsPageUI_<>c_TypeInfo->
                                         static_fields->__9__62_0;
                            if (comparison == (System_Comparison_EAffinity__o *)0x0) {
                              if (*(int *)&(World_UI_Codex_Evolutions_EvolutionsPageUI_<>c_TypeInfo
                                           ->_2).field_0x1c == 0) {
                                func_0x00018044fe60();
                              }
                              comparison = (System_Comparison_EAffinity__o *)
                                           func_0x00018044fd60(System_Comparison<EAffinity>_TypeInfo
                                                              );
                              System_Func<int__int__object>___ctor();
                              World_UI_Codex_Evolutions_EvolutionsPageUI_<>c_TypeInfo->static_fields
                              ->__9__62_0 = comparison;
                              func_0x00018044ee10(&
                                                  World_UI_Codex_Evolutions_EvolutionsPageUI_<>c_TypeInfo
                                                  ->static_fields->__9__62_0,comparison);
                            }
                            System_Collections_Generic_List<int>__Sort
                                      (__this_05,(System_Comparison_T__o *)comparison,
                                       _Method_System_Collections_Generic_List<EAffinity>_Sort__);
                            pSVar17 = this->_affinities;
                            iVar19 = 0;
                            if (pSVar17 != (System_Collections_Generic_List_EAffinity__o *)0x0) {
                              while( true ) {
                                if ((pSVar17->fields)._size <= iVar19) goto code_r0x000180868a29;
                                __this_06 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                             *)this->_affinities;
                                if (__this_06 ==
                                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *
                                    )0x0) break;
                                affinity = System_Collections_Generic_List<Color32>__get_Item
                                                     (__this_06,iVar19,
                                                                                                            
                                                  _Method_System_Collections_Generic_List<EAffinity>_get_Item__
                                                  );
                                if (iVar19 == 0) {
                                  pUVar21 = this->_linkedPrimaryAffinityImage1;
code_r0x0001808689c6:
                                  if (*(int *)&(
                                               World_Evolutions_Affinities_AffinityMappings_TypeInfo
                                               ->_2).field_0x1c == 0) {
                                    func_0x00018044fe60();
                                  }
                                  __this_09 = World_Evolutions_Affinities_AffinityMappings__get_Instance
                                                        ();
                                  if ((__this_09 ==
                                       (World_Evolutions_Affinities_AffinityMappings_o *)0x0) ||
                                     (value_01 = World_Evolutions_Affinities_AffinityMappings__GetIcon
                                                           (__this_09,(int32_t)affinity.fields),
                                     pUVar21 == (UnityEngine_UI_Image_o *)0x0)) break;
                                  UnityEngine_UI_Image__set_sprite
                                            (pUVar21,value_01);
                                }
                                else if (iVar19 == 1) {
                                  pUVar21 = this->_linkedPrimaryAffinityImage2;
                                  goto code_r0x0001808689c6;
                                }
                                pSVar17 = this->_affinities;
                                iVar19 = iVar19 + 1;
                                if (pSVar17 == (System_Collections_Generic_List_EAffinity__o *)0x0)
                                break;
                              }
                            }
                            goto code_r0x000180868cfc;
                          }
code_r0x000180868a29:
                          if ((pWStack_a8 ==
                               (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
                             (pUVar4 = this->_evolutionFunFactLocHandler,
                             pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                                       0x0)) goto code_r0x000180868cfc;
                          value = (pWStack_a8->fields)._funFactLocKey;
                          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                    (pUVar4,value);
                          if (value == (UnityEngine_Localization_LocalizedString_o *)0x0)
                          goto code_r0x000180868cfc;
                          bVar10 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                                             ((UnityEngine_Localization_LocalizedReference_o *)value
                                              );
                          if (bVar10) {
                            bVar10 = true;
                          }
                          else {
                            pSVar16 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                                (value);
                            bVar10 = System_String__IsNullOrWhiteSpace(pSVar16);
                          }
                          pUVar4 = this->_missingFunFactLocHandler;
                          if ((pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                          *)0x0) ||
                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar4),
                             pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180868cfc;
                          UnityEngine_GameObject__SetActive(pUVar14,bVar10);
                          pUVar4 = this->_evolutionFunFactLocHandler;
                          if ((pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o
                                          *)0x0) ||
                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar4),
                             pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180868cfc;
                          UnityEngine_GameObject__SetActive
                                    (pUVar14,(bool)(bVar10 ^ 1));
                          World_UI_Codex_Evolutions_EvolutionsPageUI__SetBansAndUnlocks
                                    (__this);
                          World_UI_Codex_Evolutions_EvolutionsPageUI__SetDescription
                                    (__this);
                        }
                        else {
                          __this_10 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
                                      Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                                  );
                          if (((__this_10 ==
                                (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0) ||
                              (lVar18 = (*(__this_10->klass->vtable)._10_GetData.methodPtr)
                                                  (__this_10,(ulonglong)(uint)blockingAchievement),
                              lVar18 == 0)) ||
                             (pUVar4 = this->_unlockRequirementsLocHandler,
                             pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                                       0x0)) goto code_r0x000180868cfc;
                          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                    (pUVar4,*(UnityEngine_Localization_LocalizedString_o **)
                                             (lVar18 + 0x18));
                          iVar13 = Unlockables_Achievements_AchievementsRuntimeManager__GetProgressNeeded
                                             (__this_10,blockingAchievement);
                          iVar19 = (*(__this_10->klass->vtable)._14_GetProgress.methodPtr)
                                             (__this_10,(ulonglong)(uint)blockingAchievement,
                                              (__this_10->klass->vtable)._14_GetProgress.method);
                          iVar12 = iVar13;
                          if (iVar19 < iVar13) {
                            iVar12 = iVar19;
                          }
                          pWVar6 = this->_progressBar;
                          if ((pWVar6 == (World_UI_ProgressScreen_ProgressBarUI_o *)0x0) ||
                             (pWVar7 = (pWVar6->fields)._progressBarWithText,
                             pWVar7 == (World_ProgressBarWithText_o *)0x0)) {
code_r0x000180868cf6:
                            /*NullRef*/ THROW();
                            return;
                          }
                          pTVar8 = (pWVar7->fields)._currentLevelText;
                          aiStack_78[0] = iVar12;
                          arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_78);
                          SStack_88._0_4_ = iVar13;
                          arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&SStack_88);
                          method_00 = (MethodInfo *)0x0;
                          pSVar16 = System_String__Format
                                              (_Str__0_____1_,arg0,arg1);
                          if (pTVar8 == (TMPro_TMP_Text_o *)0x0) goto code_r0x000180868cf6;
                          TMPro_TMP_Text__SetText(pTVar8,pSVar16,false,method_00);
                          pTVar8 = (pWVar7->fields)._currentLevelText;
                          if ((pTVar8 == (TMPro_TMP_Text_o *)0x0) ||
                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pTVar8),
                             pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180868cf6;
                          UnityEngine_GameObject__SetActive(pUVar14,1 < iVar13);
                          (*(pWVar7->klass->vtable)._9_SetBar01.methodPtr)(pWVar7);
                        }
                        pUVar14 = this->_lockedEvolution;
                        if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive
                                    (pUVar14,blockingAchievement != 0);
                          pUVar14 = this->_unlockedEvolution;
                          if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                            UnityEngine_GameObject__SetActive
                                      (pUVar14,blockingAchievement == 0);
                            goto code_r0x000180868cbb;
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
code_r0x000180868cfc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x867370


void World_UI_Codex_Evolutions_EvolutionsPageUI__SetDescription
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_00;
  World_Evolutions_SimulatedEvolutionHandler_o *evolutionHandler;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  TMPro_TextMeshProUGUI_o *__this_01;
  TMPro_TextMeshProUGUI_c *pTVar2;
  code *pcVar3;
  uint16_t uVar4;
  int32_t iVar5;
  System_String_o *__this_02;
  int index;
  int iVar6;
  int32_t iVar7;
  
  __this_00 = this->_currentEvolutionInfo.fields.AbilityInformationEntry;
  if (__this_00 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
    iVar7 = this->_currentEvolutionInfo.fields.EvolutionAbilityId;
    evolutionHandler = this->_simulatedEvoHandler;
    abilityData = this->_currentEvolutionInfo.fields.AbilityData;
    iVar5 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                      (__this_00);
    __this_02 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                          ((World_Evolutions_AAbilityIdInformationEntry_o *)__this_00,
                           (World_Evolutions_IEvolutionHandler_o *)evolutionHandler,abilityData,
                           iVar7,iVar5,(System_Collections_Generic_List_string__o *)0x0,true,0);
    __this_01 = this->_evolutionDescription;
    if (__this_01 != (TMPro_TextMeshProUGUI_o *)0x0) {
      iVar7 = 0;
      if (__this_02 == (System_String_o *)0x0) {
        index = 0;
        iVar6 = 0;
      }
      else {
        iVar1 = (__this_02->fields)._stringLength;
        if (iVar1 < 0) {
          iVar6 = 0;
          index = iVar1;
        }
        else {
          index = 0;
          iVar6 = iVar1;
        }
      }
      iVar5 = UnityEngine_UIElements_StylePropertyAnimationSystem_AnimationDataSet<StylePropertyAnimationSystem_Values_EmptyData<Background>__Background>__get_capacity
                        ((UnityEngine_TextCore_Text_TextBackingContainer_o *)
                         &(__this_01->fields).super.m_defaultSpriteAsset);
      if (iVar5 <= iVar6) {
        TMPro_TMP_Text_TextBackingContainer__Resize
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(__this_01->fields).super.m_defaultSpriteAsset,iVar6);
      }
      iVar6 = iVar6 + index;
      while( true ) {
        if (iVar6 <= index) {
          TMPro_TMP_Text_TextBackingContainer__set_Item
                    ((TMPro_TMP_Text_TextBackingContainer_o *)
                     &(__this_01->fields).super.m_defaultSpriteAsset,iVar7,0);
          *(int32_t *)&(__this_01->fields).super.m_currentSpriteAsset = iVar7;
          (__this_01->fields).super.m_text = __this_02;
          func_0x00018044ee10(&(__this_01->fields).super.m_text);
          (__this_01->fields).super.m_preferredWidth = 4.2039e-45;
          TMPro_TMP_Text__PopulateTextProcessingArray
                    ((TMPro_TMP_Text_o *)__this_01);
          pTVar2 = __this_01->klass;
          *(undefined1 *)&(__this_01->fields).super.m_marginLeft = 1;
          (*(pTVar2->vtable)._28_SetVerticesDirty.methodPtr)
                    (__this_01,(pTVar2->vtable)._28_SetVerticesDirty.method);
                                                  (*(__this_01->klass->vtable)._27_SetLayoutDirty.methodPtr)
                    (__this_01,(__this_01->klass->vtable)._27_SetLayoutDirty.method);
          return;
        }
        if (__this_02 == (System_String_o *)0x0) break;
        uVar4 = System_String__get_Chars(__this_02,index);
        TMPro_TMP_Text_TextBackingContainer__set_Item
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(__this_01->fields).super.m_defaultSpriteAsset,iVar7,(uint)uVar4);
        iVar7 = iVar7 + 1;
        index = index + 1;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x867830


void World_UI_Codex_Evolutions_EvolutionsPageUI__SetSpecialisationDescription
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,
               SaveSystem_CodexSaveDataSnapshot_o *codexSaveData,int32_t specialisationAbilityId1,
               int32_t specialisationAbilityId2,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  uint32_t uVar5;
  int32_t iVar6;
  World_Evolutions_SpecializationAbilitiesData_o *__this_00;
  System_String_o *pSVar7;
  uint32_t auStackX_18 [2];
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t auStack_40 [2];
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *pWStack_38;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *pWStack_30;
  
  pWStack_38 = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0;
  pWStack_30 = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0;
  auStackX_18[0] = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  auStack_40[0] = 0;
  __this_00 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
  if ((((__this_00 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) &&
       (World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                  (__this_00,specialisationAbilityId1,&pWStack_38),
       pWStack_38 !=
       (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)) &&
      (pUVar1 = this->_specialisationImage1, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) &&
     (((UnityEngine_UI_Image__set_sprite(pUVar1,(pWStack_38->fields).super._icon),
       pWStack_38 !=
       (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0 &&
       (pUVar2 = this->_specialisationName1LocKey,
       pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) &&
      (UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                 (pUVar2,(pWStack_38->fields).super._titleLocKey),
      pWStack_38 !=
      (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)))) {
    pTVar3 = this->_specialisationDescription1;
    pSVar7 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                       ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_38,
                        (World_Evolutions_IEvolutionHandler_o *)
                        this->_simulatedEvoHandler,
                        this->_currentEvolutionInfo.fields.AbilityData,
                        this->_currentEvolutionInfo.fields.EvolutionAbilityId,
                        this->_currentEvolutionInfo.fields.MinRarity,
                        (System_Collections_Generic_List_string__o *)0x0,true,0);
    if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       ((*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar7),
       codexSaveData != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
      uVar5 = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                        (codexSaveData,specialisationAbilityId1);
      pTVar3 = this->_specialisationChosenValue1;
      pSVar7 = StringExtensions__ToStringFast(uVar5);
      if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
                  (pTVar3,pSVar7,(pTVar3->klass->vtable)._66_set_text.method);
        pSVar7 = _Str__;
        if (uVar5 != 0) {
          SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithSpecialization
                    (codexSaveData,specialisationAbilityId1,auStackX_18,&uStack_48,(MethodInfo *)0x0
                    );
          iVar6 = FUN_1805db360(((float)(uStack_48 + auStackX_18[0]) / (float)uVar5) * 100.0);
          pSVar7 = StringExtensions__ToStringFast(iVar6);
          pSVar7 = System_String__Concat(pSVar7,_Str__);
        }
        pTVar3 = this->_specialisationWinRate1;
        if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
                    (pTVar3,pSVar7,(pTVar3->klass->vtable)._66_set_text.method);
          World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                    (__this_00,specialisationAbilityId2,&pWStack_30);
          if ((((pWStack_30 !=
                 (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)
               && (pUVar1 = this->_specialisationImage2,
                  pUVar1 != (UnityEngine_UI_Image_o *)0x0)) &&
              (UnityEngine_UI_Image__set_sprite
                         (pUVar1,(pWStack_30->fields).super._icon),
              pWStack_30 !=
              (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)) &&
             ((pUVar2 = this->_specialisationName2LocKey,
              pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0 &&
              (UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                         (pUVar2,(pWStack_30->fields).super._titleLocKey),
              pWStack_30 !=
              (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0))))
          {
            pTVar3 = this->_specialisationDescription2;
            pSVar7 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                               ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_30,
                                (World_Evolutions_IEvolutionHandler_o *)
                                this->_simulatedEvoHandler,
                                this->_currentEvolutionInfo.fields.AbilityData,
                                this->_currentEvolutionInfo.fields.EvolutionAbilityId,
                                this->_currentEvolutionInfo.fields.MinRarity,
                                (System_Collections_Generic_List_string__o *)0x0,true,0);
            if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar7);
              uVar5 = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                                (codexSaveData,specialisationAbilityId2);
              pTVar3 = this->_specialisationChosenValue2;
              pSVar7 = StringExtensions__ToStringFast(uVar5);
              if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
                (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
                          (pTVar3,pSVar7,(pTVar3->klass->vtable)._66_set_text.method);
                pSVar7 = _Str__;
                if (uVar5 != 0) {
                  SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithSpecialization
                            (codexSaveData,specialisationAbilityId2,&uStack_44,auStack_40);
                  iVar6 = FUN_1805db360(((float)(auStack_40[0] + uStack_44) / (float)uVar5) * 100.0)
                  ;
                  pSVar7 = StringExtensions__ToStringFast(iVar6);
                  pSVar7 = System_String__Concat(pSVar7,_Str__);
                }
                pTVar3 = this->_specialisationWinRate2;
                if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
                            (pTVar3,pSVar7,(pTVar3->klass->vtable)._66_set_text.method);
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


// RVA 0x867420


void World_UI_Codex_Evolutions_EvolutionsPageUI__SetLevelDots
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,int32_t currentLevel,
               int32_t maxLevel,System_Nullable_int__o specializationLevelToShow,
               bool hasInfiniteLevels,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_UI_LevelDotUI_array *pWVar2;
  World_Evolutions_UI_LevelDotUI_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar5;
  bool bVar6;
  uint32_t uVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *__this_02;
  float fVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  System_Nullable_int__Fields SStackX_20;
  UnityEngine_Vector3_Fields UStack_48;
  
  SStackX_20 = specializationLevelToShow.fields;
  pWVar2 = this->_levelDots;
  if (pWVar2 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
    iVar1 = (int)pWVar2->max_length;
    uVar11 = 0;
    if (0 < iVar1) {
      do {
        pWVar2 = this->_levelDots;
        if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto code_r0x0001808676e2;
        uVar10 = (uint)uVar11;
        if ((uint)pWVar2->max_length <= uVar10) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_00 = pWVar2->m_Items[uVar11];
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
        if (!bVar6) {
          return;
        }
        if ((__this_00 == (World_Evolutions_UI_LevelDotUI_o *)0x0) ||
           (pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00),
           pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001808676e2;
        UnityEngine_GameObject__SetActive
                  (pUVar8,!hasInfiniteLevels && (int)uVar10 < maxLevel);
        if (SStackX_20.hasValue == false) {
          bVar6 = false;
        }
        else {
          uVar7 = System_Nullable<EventToken>__get_Value
                            ((System_Nullable_uint__o)&SStackX_20,
                             _Method_System_Nullable<int>_get_Value__);
          bVar6 = uVar7 == uVar10 + 1;
        }
        World_Evolutions_UI_LevelDotUI__SetUnlocked
                  (__this_00,(int)uVar10 <= (int)(currentLevel - 1U),bVar6,false);
        World_Evolutions_UI_LevelDotUI__GreyOutAbility(__this_00,false);
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00);
        if (uVar10 == currentLevel - 1U) {
          uVar12._0_4_ = this->_currentLevelDotScale.fields.x;
          uVar12._4_4_ = this->_currentLevelDotScale.fields.y;
          fVar9 = this->_currentLevelDotScale.fields.z;
        }
        else {
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar12._0_4_ = (pUVar3->oneVector).fields.x;
          uVar12._4_4_ = (pUVar3->oneVector).fields.y;
          fVar9 = (pUVar3->oneVector).fields.z;
        }
        if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001808676e2;
        UStack_48._0_8_ = uVar12;
        UStack_48.z = fVar9;
        UnityEngine_Transform__set_localScale
                  (__this_02,(UnityEngine_Vector3_o *)&UStack_48);
        uVar11 = (ulonglong)(uVar10 + 1);
      } while ((int)(uVar10 + 1) < iVar1);
    }
    pUVar4 = this->_leftArrow;
    if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar4),
       pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive
                (pUVar8,!hasInfiniteLevels && 1 < currentLevel);
      pUVar4 = this->_rightArrow;
      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar4),
         pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (pUVar8,!hasInfiniteLevels && currentLevel < maxLevel);
        __this_01 = this->_infiniteLevelsIcon;
        if ((__this_01 != (UnityEngine_UI_Image_o *)0x0) &&
           (pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_01),
           pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar8,hasInfiniteLevels);
          return;
        }
      }
    }
  }
code_r0x0001808676e2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8676f0


void World_UI_Codex_Evolutions_EvolutionsPageUI__SetProgress
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,int32_t amount,
               int32_t fullAmount,MethodInfo *method)

{
  World_UI_ProgressScreen_ProgressBarUI_o *pWVar1;
  World_ProgressBarWithText_o *pWVar2;
  TMPro_TMP_Text_o *pTVar3;
  code *pcVar4;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *sourceText;
  UnityEngine_GameObject_o *__this_00;
  MethodInfo *method_00;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [2];
  
  pWVar1 = this->_progressBar;
  if ((pWVar1 != (World_UI_ProgressScreen_ProgressBarUI_o *)0x0) &&
     (pWVar2 = (pWVar1->fields)._progressBarWithText, pWVar2 != (World_ProgressBarWithText_o *)0x0))
  {
    pTVar3 = (pWVar2->fields)._currentLevelText;
    aiStackX_18[0] = amount;
    arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
    aiStackX_8[0] = fullAmount;
    arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
    method_00 = (MethodInfo *)0x0;
    sourceText = System_String__Format(_Str__0_____1_,arg0,arg1);
    if (pTVar3 != (TMPro_TMP_Text_o *)0x0) {
      TMPro_TMP_Text__SetText(pTVar3,sourceText,false,method_00);
      pTVar3 = (pWVar2->fields)._currentLevelText;
      if ((pTVar3 != (TMPro_TMP_Text_o *)0x0) &&
         (__this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pTVar3),
         __this_00 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(__this_00,1 < fullAmount);
        (*(pWVar2->klass->vtable)._9_SetBar01.methodPtr)(pWVar2);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x867040


void World_UI_Codex_Evolutions_EvolutionsPageUI__SetBansAndUnlocks
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  System_Collections_Generic_Dictionary_int__List_EEvolutionAbilityId___o *__this_00;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar1;
  World_Evolutions_EEvolutionAbilityId_array *pWVar2;
  System_Collections_Generic_Dictionary_int__object__o *pSVar3;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  System_Collections_Generic_LowLevelList_T__o *__this_02;
  System_Collections_Generic_List_TSource__o *allAffectedEvolutions;
  uint uVar7;
  int32_t aiStackX_8 [4];
  System_Collections_Generic_LowLevelList_T__o *pSStackX_18;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_20;
  
  if (cRam0000000184bdf6f8 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                 );
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
    cRam0000000184bdf6f8 = '\x01';
  }
  __this_00 = this->_levelGatedAbilitiesMapping;
  uVar7 = 0;
  pWStackX_20 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  aiStackX_8[0] = 0;
  pSStackX_18 = (System_Collections_Generic_LowLevelList_T__o *)0x0;
  if (__this_00 != (System_Collections_Generic_Dictionary_int__List_EEvolutionAbilityId___o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_Clear__
              );
    pSVar1 = this->_allUnlockedAbilities;
    if (pSVar1 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)pSVar1,
                 _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Clear__);
      while( true ) {
        if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
        }
        if (World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->NumEvolutionIds <=
            (int)uVar7) break;
        if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
        }
        pWVar2 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
        if (pWVar2 == (World_Evolutions_EEvolutionAbilityId_array *)0x0) goto code_r0x000180867360;
        if ((uint)pWVar2->max_length <= uVar7) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        evolutionAbilityId = pWVar2->m_Items[(int)uVar7];
        __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
        if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)
        goto code_r0x000180867360;
        bVar6 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                          (__this_01,evolutionAbilityId,&pWStackX_20);
        if (bVar6) {
          if (pWStackX_20 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
          goto code_r0x000180867360;
          bVar6 = World_Evolutions_AAbilityIdInformationEntry__IsGatedByAbility
                            ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStackX_20,
                             this->_currentEvolutionInfo.fields.EvolutionAbilityId,
                             aiStackX_8);
          if (bVar6) {
            pSVar3 = (System_Collections_Generic_Dictionary_int__object__o *)
                     this->_levelGatedAbilitiesMapping;
            if (pSVar3 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)
            goto code_r0x000180867360;
            bVar6 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                              (pSVar3,aiStackX_8[0],(Il2CppObject **)&pSStackX_18,
                               _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                              );
            if (!bVar6) {
              __this_02 = (System_Collections_Generic_LowLevelList_T__o *)
                          func_0x00018044fd60(
                                             System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo
                                             );
              System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                        (__this_02,
                         _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
              pSVar3 = (System_Collections_Generic_Dictionary_int__object__o *)
                       this->_levelGatedAbilitiesMapping;
              pSStackX_18 = __this_02;
              if (pSVar3 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)
              goto code_r0x000180867360;
              System_Collections_Generic_Dictionary<int__object>__set_Item
                        (pSVar3,aiStackX_8[0],(Il2CppObject *)__this_02,
                         _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                        );
            }
            if (pSStackX_18 == (System_Collections_Generic_LowLevelList_T__o *)0x0)
            goto code_r0x000180867360;
            FUN_1800044a0(pSStackX_18,evolutionAbilityId,
                          _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__);
            pSVar1 = this->_allUnlockedAbilities;
            if (pSVar1 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
            goto code_r0x000180867360;
            System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                      ((System_Collections_Generic_HashSet_T__o *)pSVar1,evolutionAbilityId,
                       _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
          }
        }
        uVar7 = uVar7 + 1;
      }
      allAffectedEvolutions =
           System_Linq_Enumerable__ToList<Int32Enum>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      this->_allUnlockedAbilities,
                      _Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
      World_UI_Codex_Evolutions_EvolutionsPageUI__SetupAbilityCards
                (__this,this->_unlocksAbilityCards,
                 (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)
                 allAffectedEvolutions,false);
      pWVar4 = this->_currentEvolutionInfo.fields.AbilityInformationEntry;
      if (pWVar4 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
        this->_allBans =
             (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)
             (pWVar4->fields)._banList;
        func_0x00018044ee10(&this->_allBans);
        World_UI_Codex_Evolutions_EvolutionsPageUI__SetupAbilityCards
                  (__this,this->_bansAbilityCards,this->_allBans,true);
        World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
                  (__this,this->_unlocksAbilityCards,1,false);
        World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
                  (__this,this->_bansAbilityCards,1,true);
        return;
      }
    }
  }
code_r0x000180867360:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x867cc0


void World_UI_Codex_Evolutions_EvolutionsPageUI__SetupAbilityCards
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,
               World_UI_AbilityMiniCardUI_array *listToUpdate,
               System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o
               *allAffectedEvolutions,bool isBan,MethodInfo *method)

{
  World_UI_AbilityMiniCardUI_o *pWVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int32_t abilityId;
  UnityEngine_GameObject_o *pUVar7;
  System_Action_T0__T1__T2__T3__o *pSVar8;
  TMPro_TextMeshProUGUI_o *__this_00;
  uint uVar9;
  
  if (cRam0000000184bdf6f9 == '\0') {
    il2cpp_init_metadata(&System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__);
    il2cpp_init_metadata(&Method_World_UI_Codex_Evolutions_EvolutionsPageUI_OnAbilityMiniCardClicked__);
    il2cpp_init_metadata(&Method_World_UI_Codex_Evolutions_EvolutionsPageUI_OnAbilityMiniCardHoverEnded__);
    il2cpp_init_metadata(&Method_World_UI_Codex_Evolutions_EvolutionsPageUI_OnAbilityMiniCardHoverStarted__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bdf6f9 = '\x01';
  }
  if (allAffectedEvolutions ==
      (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_180003600(0);
  }
  if (isBan) {
    __this_00 = this->_noBansText;
  }
  else {
    __this_00 = this->_noUnlocksText;
  }
  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar7,iVar6 < 1);
      if (listToUpdate != (World_UI_AbilityMiniCardUI_array *)0x0) {
        if (iVar6 < 1) {
          for (uVar9 = 0; (int)uVar9 < (int)listToUpdate->max_length; uVar9 = uVar9 + 1) {
            if ((uint)listToUpdate->max_length <= uVar9) goto code_r0x000180868091;
            pWVar1 = listToUpdate->m_Items[(int)uVar9];
            bVar5 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
            if (bVar5) {
              if (pWVar1 == (World_UI_AbilityMiniCardUI_o *)0x0) goto code_r0x000180868097;
              pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pWVar1);
              if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180868097;
              UnityEngine_GameObject__SetActive(pUVar7,false);
            }
          }
        }
        else {
          uVar9 = 0;
          while ((int)uVar9 < (int)listToUpdate->max_length) {
            if ((uint)listToUpdate->max_length <= uVar9) {
code_r0x000180868091:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pWVar1 = listToUpdate->m_Items[(int)uVar9];
            if ((int)uVar9 < iVar6) {
              if (allAffectedEvolutions ==
                  (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)0x0)
              goto code_r0x000180868097;
              abilityId = FUN_180004190(0,
                                        System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo
                                        ,allAffectedEvolutions,uVar9);
              if (pWVar1 == (World_UI_AbilityMiniCardUI_o *)0x0) goto code_r0x000180868097;
              World_UI_AbilityMiniCardUI__SetAbility
                        (pWVar1,abilityId,0,isBan,false,false);
              pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pWVar1);
              if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180868097;
              UnityEngine_GameObject__SetActive(pUVar7,true);
              pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       (pWVar1->fields).OnHoverStartedEvent;
              pHVar3 = this->_miniCardEventBinder;
              pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                       func_0x00018044fd60(
                                          System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                          );
              System_Action<object__long>___ctor();
              if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180868097;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar3,pHVar2,pSVar8,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                        );
              pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar1->fields).OnHoverEndedEvent;
              pHVar3 = this->_miniCardEventBinder;
              pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                       func_0x00018044fd60(
                                          System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                          );
              System_Action<object__long>___ctor();
              if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180868097;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar3,pHVar2,pSVar8,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                        );
              pHVar3 = this->_miniCardEventBinder;
              pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar1->fields).OnClickedEvent;
              pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                       func_0x00018044fd60(
                                          System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                          );
              System_Action<object__long>___ctor();
              if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180868097;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar3,pHVar2,pSVar8,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                        );
              uVar9 = uVar9 + 1;
            }
            else {
              bVar5 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
              if (bVar5) {
                if (pWVar1 == (World_UI_AbilityMiniCardUI_o *)0x0) goto code_r0x000180868097;
                pUVar7 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pWVar1);
                if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180868097;
                UnityEngine_GameObject__SetActive(pUVar7,false);
              }
              uVar9 = uVar9 + 1;
            }
          }
        }
        return;
      }
    }
  }
code_r0x000180868097:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x866e60


void World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,
               World_UI_AbilityMiniCardUI_array *listToUpdate,int32_t currentAbilityLevel,bool isBan
               ,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  World_UI_AbilityMiniCardUI_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  Il2CppObject *source;
  Il2CppObject *apIStack_38 [3];
  
  if (cRam0000000184bdf6fa == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo);
    cRam0000000184bdf6fa = '\x01';
  }
  apIStack_38[0] = (Il2CppObject *)0x0;
  if (isBan) {
    if (currentAbilityLevel == 1) {
      source = (Il2CppObject *)this->_allBans;
    }
    else {
      source = (Il2CppObject *)0x0;
    }
  }
  else {
    __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                this->_levelGatedAbilitiesMapping;
    if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)
    goto code_r0x000180866fd8;
    bVar2 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                      (__this_00,currentAbilityLevel,apIStack_38,
                       _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                      );
    source = (Il2CppObject *)0x0;
    if (bVar2) {
      source = apIStack_38[0];
    }
  }
  if (source == (Il2CppObject *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_180003600(0);
  }
  if (listToUpdate != (World_UI_AbilityMiniCardUI_array *)0x0) {
    uVar4 = 0;
code_r0x000180866f30:
    do {
      if ((int)listToUpdate->max_length <= (int)uVar4) {
        return;
      }
      if ((uint)listToUpdate->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_01 = listToUpdate->m_Items[(int)uVar4];
      if (__this_01 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
      bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this_01);
      if (bVar2) {
        if (0 < iVar3) {
          if (source == (Il2CppObject *)0x0) {
            World_UI_AbilityMiniCardUI__GreyOutAbility(__this_01,true);
            uVar4 = uVar4 + 1;
          }
          else {
            bVar2 = System_Linq_Enumerable__Contains<Int32Enum>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                               (__this_01->fields)._AbilityId_k__BackingField,
                               _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
            World_UI_AbilityMiniCardUI__GreyOutAbility(__this_01,!bVar2);
            uVar4 = uVar4 + 1;
          }
          goto code_r0x000180866f30;
        }
        World_UI_AbilityMiniCardUI__GreyOutAbility(__this_01,true);
      }
      uVar4 = uVar4 + 1;
    } while( true );
  }
code_r0x000180866fd8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x866fe0


void World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBansAndUnlocks
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,int32_t currentAbilityLevel,
               MethodInfo *method)

{
  World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
            (__this,this->_unlocksAbilityCards,currentAbilityLevel,false);
  World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
            (__this,this->_bansAbilityCards,currentAbilityLevel,true);
  return;
}


// RVA 0x866170


void World_UI_Codex_Evolutions_EvolutionsPageUI__OnAbilityMiniCardClicked
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityMiniCardUI,
               UnityEngine_EventSystems_PointerEventData_o *pointerEventData,MethodInfo *method)

{
  uint32_t arg0;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  SaveSystem_SaveManager_o *pSVar5;
  UnityEngine_GameObject_o *gameObject;
  
  if (abilityMiniCardUI != (World_UI_AbilityMiniCardUI_o *)0x0) {
    arg0 = (abilityMiniCardUI->fields)._AbilityId_k__BackingField;
    pSVar5 = SaveSystem_SaveManager__get_Instance();
    if (pSVar5 != (SaveSystem_SaveManager_o *)0x0) {
      __this_00 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField;
      bVar3 = DebugGameOptions__get_ForceUnlockEverything();
      if (bVar3) {
        bVar3 = true;
      }
      else {
        if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto code_r0x000180866286;
        bVar3 = SaveSystem_CodexSaveDataSnapshot__ShouldShowAsRevealedInCodex
                          (__this_00,arg0);
      }
      if ((arg0 != 0) && (bVar3 != false)) {
        pAVar1 = this->_abilityMiniCardClickSfx;
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180866286;
        cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar4 != '\0') {
          pAVar1 = this->_abilityMiniCardClickSfx;
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
          if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180866286;
          AK_Wwise_Event__Post(pAVar1,gameObject);
        }
        __this_01 = (Helpers_Events_Event_uint__o *)this->OnRequestJumpToEvolution;
        if (__this_01 != (Helpers_Events_Event_uint__o *)0x0) {
          Helpers_Events_Event<int>__Invoke
                    (__this_01,arg0,_Method_Helpers_Events_Event<EEvolutionAbilityId>_Invoke__);
        }
      }
      return;
    }
  }
code_r0x000180866286:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x866290


void World_UI_Codex_Evolutions_EvolutionsPageUI__OnAbilityMiniCardHoverStarted
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityMiniCardUI,
               UnityEngine_EventSystems_PointerEventData_o *pointerEventData,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  World_Evolutions_SimulatedEvolutionHandler_o *__this_01;
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar4;
  int32_t rarity;
  World_Evolutions_EvolutionAbilitiesData_o *__this_02;
  Unlockables_Evolutions_EvolutionRuntimeManager_o *__this_03;
  SaveSystem_SaveManager_o *pSVar5;
  longlong lVar6;
  longlong *plVar7;
  System_String_o *descriptionRawText;
  World_UI_TooltipManager_o *__this_04;
  UnityEngine_RectTransform_o *pUVar8;
  UnityEngine_RectTransform_o *target;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_10;
  System_Collections_Generic_List_T__o *pSStack_88;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *pWStack_80;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_78;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_68;
  Unlockables_Evolutions_EvolutionInfo_Fields UStack_58;
  
  target = (UnityEngine_RectTransform_o *)0x0;
  pWStackX_10 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStack_80 = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0;
  UStack_58.AbilityInformationEntry = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  WStack_78.EvolutionAbilityId = 0;
  WStack_78.Rarity = 0;
  WStack_78.NumLevels = 0;
  pSStack_88 = (System_Collections_Generic_List_T__o *)0x0;
  UStack_58.EvolutionAbilityId = 0;
  UStack_58.MinRarity = 0;
  UStack_58.CurrentLevel = 0;
  UStack_58.SpecializationLevel.fields.hasValue = false;
  UStack_58.SpecializationLevel.fields._1_3_ = 0;
  UStack_58.SpecializationLevel.fields.value = 0;
  UStack_58._20_4_ = 0;
  UStack_58.AbilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0;
  if (abilityMiniCardUI == (World_UI_AbilityMiniCardUI_o *)0x0) goto code_r0x0001808666bc;
  evolutionAbilityId = (abilityMiniCardUI->fields)._AbilityId_k__BackingField;
  if (evolutionAbilityId == 0) {
code_r0x00018086669e:
    pWVar1 = this->_tooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      return;
    }
    goto code_r0x0001808666bc;
  }
  __this_02 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_02 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x0001808666bc;
  bVar3 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                    (__this_02,evolutionAbilityId,&pWStackX_10);
  if (!bVar3) goto code_r0x00018086669e;
  __this_03 = (Unlockables_Evolutions_EvolutionRuntimeManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EvolutionRuntimeManager>_get_Instance__)
  ;
  if (__this_03 == (Unlockables_Evolutions_EvolutionRuntimeManager_o *)0x0)
  goto code_r0x0001808666bc;
  bVar3 = Unlockables_Evolutions_EvolutionRuntimeManager__TryGetData
                    (__this_03,evolutionAbilityId,&pWStack_80);
  if (!bVar3) goto code_r0x00018086669e;
  pSVar5 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar5 == (SaveSystem_SaveManager_o *)0x0) ||
     (__this_00 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField,
     __this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) goto code_r0x0001808666bc;
  bVar3 = SaveSystem_CodexSaveDataSnapshot__ShouldShowAsRevealedInCodex
                    (__this_00,evolutionAbilityId);
  if (bVar3) {
code_r0x000180866508:
    if (pWStackX_10 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
    goto code_r0x0001808666bc;
    rarity = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                       (pWStackX_10);
    Unlockables_Evolutions_EvolutionInfo___ctor
              ((Unlockables_Evolutions_EvolutionInfo_o *)&UStack_58,evolutionAbilityId,rarity,1,
               (System_Nullable_int__o)0x0,pWStack_80,pWStackX_10);
    Helpers_FpsCaptureData___ctor
              ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&WStack_78,evolutionAbilityId,rarity,1);
    __this_01 = this->_simulatedMiniAbilityEvoHandler;
    if (__this_01 == (World_Evolutions_SimulatedEvolutionHandler_o *)0x0) goto code_r0x0001808666bc;
    WStack_68.EvolutionAbilityId = WStack_78.EvolutionAbilityId;
    WStack_68.Rarity = WStack_78.Rarity;
    WStack_68.NumLevels = WStack_78.NumLevels;
    World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
              (__this_01,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_68,true);
    if (pWStackX_10 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
    goto code_r0x0001808666bc;
    descriptionRawText =
         World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                   ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStackX_10,
                    (World_Evolutions_IEvolutionHandler_o *)
                    this->_simulatedMiniAbilityEvoHandler,UStack_58.AbilityData,
                    UStack_58.EvolutionAbilityId,rarity,
                    (System_Collections_Generic_List_string__o *)0x0,true,0);
    if (pWStackX_10 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
    goto code_r0x0001808666bc;
    titleLocKey = (pWStackX_10->fields).super._titleLocKey;
  }
  else {
    titleLocKey = this->_unknownLocKey;
    descriptionRawText = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    bVar3 = DebugGameOptions__get_ForceUnlockEverything();
    if (bVar3) goto code_r0x000180866508;
    if ((abilityMiniCardUI->fields).__isLocked != false) {
      lVar6 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EvolutionRuntimeManager>_get_Instance__)
      ;
      if (lVar6 == 0) goto code_r0x0001808666bc;
      titleLocKey = *(UnityEngine_Localization_LocalizedString_o **)(lVar6 + 0x48);
      pSStack_88 = HashSetBasedSpawningPool__Get<GridCellId>
                             (_Method_ListBasedSpawningPool_Get<EAchievement>__);
      if (pWStackX_10 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
      goto code_r0x0001808666bc;
      bVar3 = World_Evolutions_AAbilityIdInformationEntry__IsGatedByAchievements
                        ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStackX_10,
                         (System_Collections_Generic_List_EAchievement__o **)&pSStack_88);
      if (bVar3) {
        if (pSStack_88 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001808666bc;
        SVar4 = System_Collections_Generic_List<Color32>__get_Item
                          ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           pSStack_88,0,
                           _Method_System_Collections_Generic_List<EAchievement>_get_Item__);
        plVar7 = (longlong *)
                 Singleton_get_Instance(
                              _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                              );
        if (((plVar7 == (longlong *)0x0) ||
            (lVar6 = (**(code **)(*plVar7 + 0x1d8))
                               (plVar7,SVar4.fields,*(undefined8 *)(*plVar7 + 0x1e0)), lVar6 == 0))
           || (*(UnityEngine_Localization_LocalizedString_o **)(lVar6 + 0x18) ==
               (UnityEngine_Localization_LocalizedString_o *)0x0)) goto code_r0x0001808666bc;
        descriptionRawText =
             UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (*(UnityEngine_Localization_LocalizedString_o **)(lVar6 + 0x18));
      }
      ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                (pSStack_88,_Method_ListBasedSpawningPool_Return<EAchievement>__);
    }
  }
  __this_04 = (World_UI_TooltipManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
  pWVar1 = this->_tooltip;
  pUVar8 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__get_transform
                     ((UnityEngine_Component_o *)abilityMiniCardUI);
  if (__this_04 != (World_UI_TooltipManager_o *)0x0) {
    if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
      if (pUVar8->klass == UnityEngine_RectTransform_TypeInfo) {
        target = pUVar8;
      }
      if (target == (UnityEngine_RectTransform_o *)0x0) {
        FUN_18044ee50(pUVar8);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    World_UI_TooltipManager__SetTooltipAtBestPosition
              (__this_04,(World_UI_ATooltip_o *)pWVar1,target,
               (abilityMiniCardUI->fields)._evolutionTooltipPosition,
               (UnityEngine_Vector2_o)(abilityMiniCardUI->fields)._evolutionTooltipPadding.fields);
    pWVar1 = this->_tooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      World_UI_GenericTooltip__Show(pWVar1,titleLocKey,descriptionRawText);
      return;
    }
  }
code_r0x0001808666bc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x866140


void World_UI_Codex_Evolutions_EvolutionsPageUI__OnAbilityMiniCardHoverEnded
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_tooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x865e90


void World_UI_Codex_Evolutions_EvolutionsPageUI__BTN_ShowNextLevel
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_00;
  World_Evolutions_SimulatedEvolutionHandler_o *__this_01;
  code *pcVar1;
  int32_t maxLevel;
  int currentAbilityLevel;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_48;
  World_Evolutions_EvolutionUpgradeData_Fields aWStack_38 [2];
  
  currentAbilityLevel = this->_currentEvolutionInfo.fields.CurrentLevel + 1;
  WStack_48.EvolutionAbilityId = 0;
  WStack_48.Rarity = 0;
  this->_currentEvolutionInfo.fields.CurrentLevel = currentAbilityLevel;
  WStack_48.NumLevels = 0;
  World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
            (__this,this->_unlocksAbilityCards,currentAbilityLevel,false);
  World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
            (__this,this->_bansAbilityCards,currentAbilityLevel,true);
  __this_00 = this->_currentEvolutionInfo.fields.AbilityInformationEntry;
  if (__this_00 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
    maxLevel = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxNumUpgrades
                         (__this_00);
    World_UI_Codex_Evolutions_EvolutionsPageUI__SetLevelDots
              (__this,currentAbilityLevel,maxLevel,
               (System_Nullable_int__o)
               this->_currentEvolutionInfo.fields.SpecializationLevel.fields,
               (__this_00->fields)._isInfinitelyUpgradeable);
    Helpers_FpsCaptureData___ctor
              ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&WStack_48,
               this->_currentEvolutionInfo.fields.EvolutionAbilityId,
               this->_currentEvolutionInfo.fields.MinRarity,currentAbilityLevel);
    __this_01 = this->_simulatedEvoHandler;
    if (__this_01 != (World_Evolutions_SimulatedEvolutionHandler_o *)0x0) {
      aWStack_38[0].EvolutionAbilityId = WStack_48.EvolutionAbilityId;
      aWStack_38[0].Rarity = WStack_48.Rarity;
      aWStack_38[0].NumLevels = WStack_48.NumLevels;
      World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
                (__this_01,(World_Evolutions_EvolutionUpgradeData_o *)aWStack_38,true);
      World_UI_Codex_Evolutions_EvolutionsPageUI__SetDescription(__this);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x865f90


void World_UI_Codex_Evolutions_EvolutionsPageUI__BTN_ShowPreviousLevel
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_00;
  World_Evolutions_SimulatedEvolutionHandler_o *__this_01;
  code *pcVar1;
  int32_t maxLevel;
  int32_t currentAbilityLevel;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_48;
  World_Evolutions_EvolutionUpgradeData_Fields aWStack_38 [2];
  
  WStack_48.EvolutionAbilityId = 0;
  WStack_48.Rarity = 0;
  currentAbilityLevel = this->_currentEvolutionInfo.fields.CurrentLevel + -1;
  WStack_48.NumLevels = 0;
  if (currentAbilityLevel < 2) {
    currentAbilityLevel = 1;
  }
  this->_currentEvolutionInfo.fields.CurrentLevel = currentAbilityLevel;
  World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
            (__this,this->_unlocksAbilityCards,currentAbilityLevel,false);
  World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
            (__this,this->_bansAbilityCards,currentAbilityLevel,true);
  __this_00 = this->_currentEvolutionInfo.fields.AbilityInformationEntry;
  if (__this_00 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
    maxLevel = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxNumUpgrades
                         (__this_00);
    World_UI_Codex_Evolutions_EvolutionsPageUI__SetLevelDots
              (__this,currentAbilityLevel,maxLevel,
               (System_Nullable_int__o)
               this->_currentEvolutionInfo.fields.SpecializationLevel.fields,
               (__this_00->fields)._isInfinitelyUpgradeable);
    Helpers_FpsCaptureData___ctor
              ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&WStack_48,
               this->_currentEvolutionInfo.fields.EvolutionAbilityId,
               this->_currentEvolutionInfo.fields.MinRarity,currentAbilityLevel);
    __this_01 = this->_simulatedEvoHandler;
    if (__this_01 != (World_Evolutions_SimulatedEvolutionHandler_o *)0x0) {
      aWStack_38[0].EvolutionAbilityId = WStack_48.EvolutionAbilityId;
      aWStack_38[0].Rarity = WStack_48.Rarity;
      aWStack_38[0].NumLevels = WStack_48.NumLevels;
      World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
                (__this_01,(World_Evolutions_EvolutionUpgradeData_o *)aWStack_38,true);
      World_UI_Codex_Evolutions_EvolutionsPageUI__SetDescription(__this);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8660a0


void World_UI_Codex_Evolutions_EvolutionsPageUI__BTN_ShowSpecialisations
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar8;
  longlong lVar9;
  System_Array_o *destinationArray;
  longlong lVar10;
  System_Array_o *sourceArray;
  int32_t sourceIndex;
  int iVar11;
  int iVar12;
  int32_t destinationIndex;
  undefined4 uVar13;
  
  pUVar8 = this->_knownEvolution;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
code_r0x000180866139:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__SetActive(pUVar8,false);
  pUVar8 = this->_specialisationRoot;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180866139;
  UnityEngine_GameObject__SetActive(pUVar8,true);
  pUVar3 = this->_backToEvolutionButton;
  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x000180866139;
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pUVar3);
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180866139;
  UnityEngine_GameObject__SetActive(pUVar8,true);
  pUVar3 = this->_specialisationsButton;
  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x000180866139;
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pUVar3);
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180866139;
  UnityEngine_GameObject__SetActive(pUVar8,false);
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  __this_00 = (System_Collections_Generic_List_object__o *)
              HashSetBasedSpawningPool__Get<GridCellId>
                        (_Method_ListBasedSpawningPool_Get<LayoutGroup>__);
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805c4fc5:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__GetComponentsInChildren<object>
            (pUVar8,true,(System_Collections_Generic_List_T__o *)__this_00,
             _Method_UnityEngine_GameObject_GetComponentsInChildren<LayoutGroup>__);
  iVar11 = 0;
  if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805c4fc5;
  for (; iVar11 < (__this_00->fields)._size; iVar11 = iVar11 + 1) {
    __this_01 = (UnityEngine_Component_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this_00,iVar11,
                           _Method_System_Collections_Generic_List<LayoutGroup>_get_Item__);
    if (__this_01 == (UnityEngine_Component_o *)0x0) goto LAB_1805c4fc5;
    pUVar7 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_01,_Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar7);
    }
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_GameObject__GetComponentInParent<object>
                (pUVar8,true,_Method_UnityEngine_GameObject_GetComponentInParent<LayoutGroup>__);
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805c4fc5;
    pUVar7 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)x,
                        _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar7);
    }
  }
  lVar10 = _Method_ListBasedSpawningPool_Return<LayoutGroup>__;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<LayoutGroup>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<LayoutGroup>__);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x00018044fe60(lVar9);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 8);
  if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
LAB_1812fe74d:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar10 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  iVar6 = (__this_00->fields)._size;
  piVar1 = &(__this_00->fields)._version;
  *piVar1 = *piVar1 + 1;
  (__this_00->fields)._size = 0;
  if (0 < iVar6) {
    System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar6);
  }
  lVar9 = *(longlong *)(lVar10 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x00018044fe60(lVar9);
  }
  lVar9 = *(longlong *)(lVar10 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = **(longlong **)(lVar9 + 0xb8);
  if (lVar9 == 0) goto LAB_1812fe74d;
  lVar10 = *(longlong *)(lVar10 + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if (*(longlong *)(lVar9 + 0x10) == 0) goto LAB_18113e5a0;
  uVar13 = 0;
  if (*(int *)(lVar9 + 0x20) == *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18)) {
    iVar11 = *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18);
    iVar12 = iVar11 * 2;
    if (iVar12 < iVar11 + 4) {
      iVar12 = iVar11 + 4;
    }
    lVar10 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(*(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x48) + 0x20) +
                      0xc0) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar10,iVar12);
    if (0 < *(int *)(lVar9 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar9 + 0x10);
      if (*(int *)(lVar9 + 0x18) < *(int *)(lVar9 + 0x1c)) {
        iVar6 = *(int32_t *)(lVar9 + 0x20);
        destinationIndex = 0;
        sourceIndex = *(int32_t *)(lVar9 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar9 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar9 + 0x18));
        if (*(longlong *)(lVar9 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18) - *(int *)(lVar9 + 0x18);
        iVar6 = *(int32_t *)(lVar9 + 0x1c);
        sourceIndex = 0;
        sourceArray = *(System_Array_o **)(lVar9 + 0x10);
      }
      System_Array__Copy(sourceArray,sourceIndex,destinationArray,destinationIndex,iVar6);
    }
    *(System_Array_o **)(lVar9 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar9 + 0x10,destinationArray);
    *(undefined4 *)(lVar9 + 0x18) = 0;
    if (*(int *)(lVar9 + 0x20) != iVar12) {
      uVar13 = *(undefined4 *)(lVar9 + 0x20);
    }
    *(undefined4 *)(lVar9 + 0x1c) = uVar13;
    *(int *)(lVar9 + 0x24) = *(int *)(lVar9 + 0x24) + 1;
  }
  lVar10 = *(longlong *)(lVar9 + 0x10);
  if (lVar10 != 0) {
    uVar2 = *(uint *)(lVar9 + 0x1c);
    if (*(uint *)(lVar10 + 0x18) <= uVar2) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_object__o **)(lVar10 + 0x20 + (longlong)(int)uVar2 * 8) =
         __this_00;
    func_0x00018044ee10(lVar10 + (longlong)(int)uVar2 * 8 + 0x20,__this_00);
    if (*(longlong *)(lVar9 + 0x10) != 0) {
      iVar12 = *(int *)(lVar9 + 0x1c) + 1;
      iVar11 = 0;
      if (iVar12 != *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18)) {
        iVar11 = iVar12;
      }
      *(int *)(lVar9 + 0x1c) = iVar11;
      *(ulonglong *)(lVar9 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar9 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar9 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x865e00


void World_UI_Codex_Evolutions_EvolutionsPageUI__BTN_BackToEvolution
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  pUVar4 = this->_knownEvolution;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar4,true);
    pUVar4 = this->_specialisationRoot;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      pUVar1 = this->_backToEvolutionButton;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar4,false);
          pUVar1 = this->_specialisationsButton;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar1);
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_184bf30c0 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                              ,1,0);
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
                                                        (*_DAT_184bf3140)(lVar2,1);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8666d0


void World_UI_Codex_Evolutions_EvolutionsPageUI__OnButtonNorth
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if ((bVar3) && (bVar3 = World_UI_GenericPopupUI__get_IsShowing(), !bVar3)) {
    pUVar1 = this->_specialisationsButton;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5);
      pUVar1 = this->_backToEvolutionButton;
      if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar1),
         pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5);
        if ((!bVar3) && (!bVar4)) {
          return;
        }
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
        message = System_String__Format
                            (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                             (Il2CppObject *)arg1);
        UnityEngine_Debug__Log((Il2CppObject *)message);
        pUVar5 = this->_knownEvolution;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (bVar3) {
            UnityEngine_GameObject__SetActive(pUVar5,false);
            pUVar5 = this->_specialisationRoot;
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar5,true);
              pUVar1 = this->_backToEvolutionButton;
              if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar5 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pUVar1),
                 pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar5,true);
                pUVar1 = this->_specialisationsButton;
                if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar5 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar1),
                   pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar5,false);
                  pUVar5 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
                  LayoutHelpers__RefreshUILayoutGroupsImmediateAndRecursive
                            (pUVar5);
                  return;
                }
              }
            }
          }
          else {
            UnityEngine_GameObject__SetActive(pUVar5,true);
            pUVar5 = this->_specialisationRoot;
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar5,false);
              pUVar1 = this->_backToEvolutionButton;
              if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar5 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pUVar1),
                 pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar5,false);
                pUVar1 = this->_specialisationsButton;
                if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar5 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar1),
                   pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar5,true);
                  return;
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
  return;
}


// RVA 0x866af0


void World_UI_Codex_Evolutions_EvolutionsPageUI__OnLeftTrigger
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_01;
  World_Evolutions_SimulatedEvolutionHandler_o *__this_02;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int32_t maxLevel;
  UnityEngine_GameObject_o *gameObject;
  int32_t currentAbilityLevel;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_28;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_18;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if ((!bVar3) || (bVar3 = World_UI_GenericPopupUI__get_IsShowing(), bVar3)) {
    return;
  }
  __this_00 = this->_leftArrow;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (!bVar3) {
      return;
    }
    pAVar1 = this->_arrowClickedSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar4 != '\0') {
        pAVar1 = this->_arrowClickedSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto DAT_180866c99;
        AK_Wwise_Event__Post(pAVar1,gameObject);
      }
      currentAbilityLevel = this->_currentEvolutionInfo.fields.CurrentLevel + -1;
      WStack_28.EvolutionAbilityId = 0;
      WStack_28.Rarity = 0;
      WStack_28.NumLevels = 0;
      if (currentAbilityLevel < 2) {
        currentAbilityLevel = 1;
      }
      this->_currentEvolutionInfo.fields.CurrentLevel = currentAbilityLevel;
      World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
                (__this,this->_unlocksAbilityCards,currentAbilityLevel,false);
      World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
                (__this,this->_bansAbilityCards,currentAbilityLevel,true);
      __this_01 = this->_currentEvolutionInfo.fields.AbilityInformationEntry;
      if (__this_01 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
        maxLevel = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxNumUpgrades
                             (__this_01);
        World_UI_Codex_Evolutions_EvolutionsPageUI__SetLevelDots
                  (__this,currentAbilityLevel,maxLevel,
                   (System_Nullable_int__o)
                   this->_currentEvolutionInfo.fields.SpecializationLevel.fields,
                   (__this_01->fields)._isInfinitelyUpgradeable);
        Helpers_FpsCaptureData___ctor
                  ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&WStack_28,
                   this->_currentEvolutionInfo.fields.EvolutionAbilityId,
                   this->_currentEvolutionInfo.fields.MinRarity,currentAbilityLevel);
        __this_02 = this->_simulatedEvoHandler;
        if (__this_02 != (World_Evolutions_SimulatedEvolutionHandler_o *)0x0) {
          WStack_18.EvolutionAbilityId = WStack_28.EvolutionAbilityId;
          WStack_18.Rarity = WStack_28.Rarity;
          WStack_18.NumLevels = WStack_28.NumLevels;
          World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
                    (__this_02,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_18,true);
          World_UI_Codex_Evolutions_EvolutionsPageUI__SetDescription(__this);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
DAT_180866c99:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x866cb0


void World_UI_Codex_Evolutions_EvolutionsPageUI__OnRightTrigger
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_01;
  World_Evolutions_SimulatedEvolutionHandler_o *__this_02;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int32_t maxLevel;
  UnityEngine_GameObject_o *gameObject;
  int currentAbilityLevel;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_28;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_18;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if ((!bVar3) || (bVar3 = World_UI_GenericPopupUI__get_IsShowing(), bVar3)) {
    return;
  }
  __this_00 = this->_rightArrow;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (!bVar3) {
      return;
    }
    pAVar1 = this->_arrowClickedSfx;
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar4 != '\0') {
        pAVar1 = this->_arrowClickedSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto DAT_180866e4f;
        AK_Wwise_Event__Post(pAVar1,gameObject);
      }
      currentAbilityLevel = this->_currentEvolutionInfo.fields.CurrentLevel + 1;
      this->_currentEvolutionInfo.fields.CurrentLevel = currentAbilityLevel;
      WStack_28.EvolutionAbilityId = 0;
      WStack_28.Rarity = 0;
      WStack_28.NumLevels = 0;
      World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
                (__this,this->_unlocksAbilityCards,currentAbilityLevel,false);
      World_UI_Codex_Evolutions_EvolutionsPageUI__RefreshLevelBanOrUnlockCards
                (__this,this->_bansAbilityCards,currentAbilityLevel,true);
      __this_01 = this->_currentEvolutionInfo.fields.AbilityInformationEntry;
      if (__this_01 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
        maxLevel = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxNumUpgrades
                             (__this_01);
        World_UI_Codex_Evolutions_EvolutionsPageUI__SetLevelDots
                  (__this,currentAbilityLevel,maxLevel,
                   (System_Nullable_int__o)
                   this->_currentEvolutionInfo.fields.SpecializationLevel.fields,
                   (__this_01->fields)._isInfinitelyUpgradeable);
        Helpers_FpsCaptureData___ctor
                  ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&WStack_28,
                   this->_currentEvolutionInfo.fields.EvolutionAbilityId,
                   this->_currentEvolutionInfo.fields.MinRarity,currentAbilityLevel);
        __this_02 = this->_simulatedEvoHandler;
        if (__this_02 != (World_Evolutions_SimulatedEvolutionHandler_o *)0x0) {
          WStack_18.EvolutionAbilityId = WStack_28.EvolutionAbilityId;
          WStack_18.Rarity = WStack_28.Rarity;
          WStack_18.NumLevels = WStack_28.NumLevels;
          World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
                    (__this_02,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_18,true);
          World_UI_Codex_Evolutions_EvolutionsPageUI__SetDescription(__this);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
DAT_180866e4f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x868d10


void World_UI_Codex_Evolutions_EvolutionsPageUI___ctor
               (World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EAffinity__o *__this_00;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_01;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_02;
  World_Evolutions_SimulatedEvolutionHandler_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_03;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_04;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdf6fe == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAffinity>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EAffinity>_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_SimulatedEvolutionHandler_TypeInfo);
    cRam0000000184bdf6fe = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_EAffinity__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EAffinity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EAffinity>__ctor__);
  this->_affinities = __this_00;
  func_0x00018044ee10(&this->_affinities,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_01,
             _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__);
  this->_levelGatedAbilitiesMapping =
       (System_Collections_Generic_Dictionary_int__List_EEvolutionAbilityId___o *)__this_01;
  func_0x00018044ee10(&this->_levelGatedAbilitiesMapping,__this_01);
  __this_02 = (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_02,
             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
  this->_allUnlockedAbilities = __this_02;
  func_0x00018044ee10(&this->_allUnlockedAbilities);
  pWVar1 = (World_Evolutions_SimulatedEvolutionHandler_o *)
           func_0x00018044fd60(World_Evolutions_SimulatedEvolutionHandler_TypeInfo);
  World_Evolutions_SimulatedEvolutionHandler___ctor(pWVar1);
  this->_simulatedEvoHandler = pWVar1;
  func_0x00018044ee10(&this->_simulatedEvoHandler);
  pWVar1 = (World_Evolutions_SimulatedEvolutionHandler_o *)
           func_0x00018044fd60(World_Evolutions_SimulatedEvolutionHandler_TypeInfo);
  World_Evolutions_SimulatedEvolutionHandler___ctor(pWVar1);
  this->_simulatedMiniAbilityEvoHandler = pWVar1;
  func_0x00018044ee10(&this->_simulatedMiniAbilityEvoHandler);
  __this_03 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_03);
  this->_miniCardEventBinder = __this_03;
  func_0x00018044ee10(&this->_miniCardEventBinder,__this_03);
  __this_04 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<EEvolutionAbilityId>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_04,_Method_Helpers_Events_Event<EEvolutionAbilityId>__ctor__);
  this->OnRequestJumpToEvolution =
       (Helpers_Events_Event_EEvolutionAbilityId__o *)__this_04;
  func_0x00018044ee10(&this->OnRequestJumpToEvolution,__this_04);
  return;
}


