// RVA 0x65a5b0


UnityEngine_Vector3_o *
World_Evolutions_UI_EvolutionChoiceCardUI__get_UpgradeData
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_CameraDirection_k__BackingField.fields.z;
  fVar2 = this->_CameraDirection_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x = this->_CameraDirection_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x65a5f0


void World_Evolutions_UI_EvolutionChoiceCardUI__set_UpgradeData
               (MoreMountains_TopDownEngine_Character_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_CameraDirection_k__BackingField.fields.x = (value->fields).x;
  this->_CameraDirection_k__BackingField.fields.y = fVar2;
  this->_CameraDirection_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x65a570


bool World_Evolutions_UI_EvolutionChoiceCardUI__get_IsShowingFrontOfCard
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_frontCardRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3148 == (code *)0x0) {
      _DAT_184bf3148 = (code *)FUN_18044fe30(&UNK_183acf990);
    }
                                            uVar3 = (*_DAT_184bf3148)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x65a560


bool World_Evolutions_UI_EvolutionChoiceCardUI__get_IsAmnesiac
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  return this->_IsAmnesiac_k__BackingField;
}


// RVA 0x65a5e0


void World_Evolutions_UI_EvolutionChoiceCardUI__set_IsAmnesiac
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,bool value,MethodInfo *method)

{
  this->_IsAmnesiac_k__BackingField = value;
  return;
}


// RVA 0x65a550


bool World_Evolutions_UI_EvolutionChoiceCardUI__get_GrayOut
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  return this->_GrayOut_k__BackingField;
}


// RVA 0x65a5d0


void World_Evolutions_UI_EvolutionChoiceCardUI__set_GrayOut
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,bool value,MethodInfo *method)

{
  this->_GrayOut_k__BackingField = value;
  return;
}


// RVA 0x6577f0


void World_Evolutions_UI_EvolutionChoiceCardUI__OnDisable
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_UI_AbilityMiniCardUI_array *pWVar1;
  World_UI_AbilityMiniCardUI_o *x;
  World_Evolutions_UI_LevelDotUI_array *pWVar2;
  World_Evolutions_UI_LevelDotUI_o *x_00;
  code *pcVar3;
  bool bVar4;
  SpawningPoolManager_o *__this_01;
  uint uVar5;
  
  uVar5 = 0;
  pWVar2 = this->_levelDots;
  while (pWVar2 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
    if ((int)pWVar2->max_length <= (int)uVar5) {
      __this_00 = this->_miniCardEventBinder;
      if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      Helpers_Events_EventBinder__UnBind(__this_00);
      bVar4 = AMonoBehaviourSingleton<object>__get_IsSpawned
                        (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_IsSpawned__);
      if (!bVar4) {
        return;
      }
      World_Evolutions_UI_EvolutionChoiceCardUI__DoCleanupAbilityList
                (__this,this->_allBansList);
      World_Evolutions_UI_EvolutionChoiceCardUI__DoCleanupAbilityList
                (__this,this->_allUnlocksList);
      World_Evolutions_UI_EvolutionChoiceCardUI__DoCleanupAbilityList
                (__this,this->_currentLevelBansList);
      pWVar1 = this->_currentLevelUnlocksList;
      if (pWVar1 == (World_UI_AbilityMiniCardUI_array *)0x0) goto code_r0x000180657385;
      uVar5 = 0;
      goto code_r0x0001806572e0;
    }
    pWVar2 = this->_levelDots;
    if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
    if ((uint)pWVar2->max_length <= uVar5) {
code_r0x000180657907:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    x_00 = pWVar2->m_Items[(int)uVar5];
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                ((Il2CppObject *)x_00,
                 _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<LevelDotUI>__);
      pWVar2 = this->_levelDots;
      if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
      if ((uint)pWVar2->max_length <= uVar5) goto code_r0x000180657907;
      pWVar2->m_Items[(int)uVar5] = (World_Evolutions_UI_LevelDotUI_o *)0x0;
      func_0x00018044ee10(pWVar2->m_Items + (int)uVar5);
    }
    uVar5 = uVar5 + 1;
    pWVar2 = this->_levelDots;
  }
  /*NullRef*/ THROW();
  return;
code_r0x0001806572e0:
  if ((int)pWVar1->max_length <= (int)uVar5) {
    return;
  }
  if ((uint)pWVar1->max_length <= uVar5) {
code_r0x00018065737f:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  x = pWVar1->m_Items[(int)uVar5];
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    __this_01 = (SpawningPoolManager_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    if (__this_01 == (SpawningPoolManager_o *)0x0) {
code_r0x000180657385:
      /*NullRef*/ THROW();
      return;
    }
    SpawningPoolManager__ReturnToPool<object>
              (__this_01,(Il2CppObject *)x,
               _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
    if ((uint)pWVar1->max_length <= uVar5) goto code_r0x00018065737f;
    pWVar1->m_Items[(int)uVar5] = (World_UI_AbilityMiniCardUI_o *)0x0;
    func_0x00018044ee10(pWVar1->m_Items + (int)uVar5);
  }
  uVar5 = uVar5 + 1;
  goto code_r0x0001806572e0;
}


// RVA 0x658d90


void World_Evolutions_UI_EvolutionChoiceCardUI__Show
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,
               World_Evolutions_EvolutionUpgradeData_o *upgradeData,bool isAmnesiac,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint abilityId;
  MoreMountains_Feedbacks_MMFloatingText_o *__this_00;
  World_UI_StubbornMpIcon_o *__this_01;
  World_Characters_PlayerCharacter_o *pWVar2;
  EvolutionHandler_o *__this_02;
  World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI_o *pWVar3;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_03;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  TMPro_TextMeshProUGUI_o *pTVar5;
  World_UI_RarityUISwapper_o *pWVar6;
  System_Collections_Generic_List_T__o *__this_04;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_05;
  SaveSystem_CodexSaveDataSnapshot_o *__this_06;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  bool value;
  int iVar11;
  int32_t iVar12;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o affinity;
  UnityEngine_Transform_o *pUVar13;
  World_Evolutions_EvolutionAbilitiesData_o *__this_07;
  UnityEngine_GameObject_o *pUVar14;
  System_String_o *pSVar15;
  System_String_o *arg1;
  longlong lVar16;
  System_Comparison_EAffinity__o *comparison;
  System_Collections_Generic_List_EAffinity__o *pSVar17;
  World_Evolutions_Affinities_AffinityMappings_o *__this_08;
  UnityEngine_Sprite_o *value_00;
  undefined8 *puVar18;
  SaveSystem_SaveManager_o *pSVar19;
  System_Type_o *arg0;
  undefined8 uVar20;
  Il2CppObject *arg2;
  Il2CppObject *arg1_00;
  System_NotImplementedException_o *__this_09;
  UnityEngine_UI_Image_o *pUVar21;
  System_Nullable_int__Fields specializationLevelToShow;
  int32_t iVar22;
  int32_t aiStackX_8 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_98;
  System_String_o *pSStack_90;
  int32_t iStack_88;
  int32_t iStack_84;
  uint auStack_80 [2];
  World_Evolutions_Abilities_AEvolutionAbilityData_o *pWStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  World_Evolutions_IEvolutionAbility_o *pWStack_60;
  System_String_o *pSStack_58;
  System_Nullable_int__Fields aSStack_50 [3];
  
  __this_00 = (MoreMountains_Feedbacks_MMFloatingText_o *)
              this->super._pollChosenPercentageFeedbackUI;
  pWStack_98 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStack_60 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  iStack_88 = 0;
  iStack_84 = 0;
  auStack_80[0] = 0;
  pSStack_90 = (System_String_o *)0x0;
  pSStack_58 = (System_String_o *)0x0;
  if (__this_00 == (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) goto code_r0x000180659b80;
  Twitch_UI_PollChosenPercentageFeedbackUI__Hide(__this_00);
  pUVar14 = this->_flipCard;
  this->_IsAmnesiac_k__BackingField = isAmnesiac;
  this->_GrayOut_k__BackingField = isAmnesiac;
  if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180659b80;
  UnityEngine_GameObject__SetActive(pUVar14,false);
  __this_01 = this->_stubbornMpIcon;
  if (__this_01 == (World_UI_StubbornMpIcon_o *)0x0) goto code_r0x000180659b80;
  World_UI_StubbornMpIcon__HideSeal(__this_01);
  pUVar13 = this->super._dataContainerRoot;
  this->super._IsShowing_k__BackingField = true;
  if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180659b80;
  pUVar13 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar13);
  if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180659b80;
  pWStack_78 = *(World_Evolutions_Abilities_AEvolutionAbilityData_o **)
                &(UnityEngine_Vector3_TypeInfo->static_fields->oneVector).fields;
  fStack_70 = (UnityEngine_Vector3_TypeInfo->static_fields->oneVector).fields.z;
  UnityEngine_Transform__set_localScale
            (pUVar13,(UnityEngine_Vector3_o *)&pWStack_78);
  World_Evolutions_UI_EvolutionChoiceCardUI__ResetRevealAnimation(__this);
  __this_07 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_07 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180659b80;
  bVar9 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                    (__this_07,(upgradeData->fields).EvolutionAbilityId,&pWStack_98);
  if (!bVar9) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_8[0] = (upgradeData->fields).EvolutionAbilityId;
    uVar20 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    arg2 = (Il2CppObject *)func_0x00018044ede0(uVar20,aiStackX_8);
    arg1_00 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
    pSVar15 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
    pSVar15 = System_String__Format(pSVar15,(Il2CppObject *)arg0,arg1_00,arg2);
    uVar20 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_09 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar20);
    System_NotImplementedException___ctor(__this_09,pSVar15);
    uVar20 = func_0x00018044faf0(&Method_World_Evolutions_UI_EvolutionChoiceCardUI_Show__);
    FUN_18044fd80(__this_09,uVar20);
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  iVar22 = (upgradeData->fields).NumLevels;
  iVar12 = (upgradeData->fields).Rarity;
  this->_UpgradeData_k__BackingField.fields.EvolutionAbilityId =
       (upgradeData->fields).EvolutionAbilityId;
  this->_UpgradeData_k__BackingField.fields.Rarity = iVar12;
  this->_UpgradeData_k__BackingField.fields.NumLevels = iVar22;
  if (pWStack_98 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
  goto code_r0x000180659b80;
  aiStackX_8[0] = CONCAT31(aiStackX_8[0]._1_3_,(pWStack_98->fields).super._isIconFinal == false);
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
     (__this_02 = (pWVar2->fields)._evolutionHandler, __this_02 == (EvolutionHandler_o *)0x0))
  goto code_r0x000180659b80;
  abilityId = (upgradeData->fields).EvolutionAbilityId;
  EvolutionHandler__TryGetEvolutionAbility(__this_02,abilityId,&pWStack_60);
  if ((pWStack_60 == (World_Evolutions_IEvolutionAbility_o *)0x0) ||
     ((pWStack_78 = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                    FUN_180003600(4,World_Evolutions_IEvolutionAbility_TypeInfo),
      pWStack_98 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0 ||
      (pUVar21 = this->_frontCardEvolutionImage, pUVar21 == (UnityEngine_UI_Image_o *)0x0
      )))) goto code_r0x000180659b80;
  UnityEngine_UI_Image__set_sprite(pUVar21,(pWStack_98->fields).super._icon);
  pUVar21 = this->_frontCardEvolutionImage;
  if ((pUVar21 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar14 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar21),
     pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180659b80;
  UnityEngine_GameObject__SetActive(pUVar14,!isAmnesiac);
  pUVar21 = this->_frontCardAmnesiaMysteryImage;
  if (((pUVar21 == (UnityEngine_UI_Image_o *)0x0) ||
      (pUVar14 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar21),
      pUVar14 == (UnityEngine_GameObject_o *)0x0)) ||
     (UnityEngine_GameObject__SetActive(pUVar14,isAmnesiac),
     pWStack_60 == (World_Evolutions_IEvolutionAbility_o *)0x0)) goto code_r0x000180659b80;
  iVar11 = FUN_180003600(5,World_Evolutions_IEvolutionAbility_TypeInfo);
  iVar11 = (upgradeData->fields).NumLevels + iVar11;
  iStack_64 = iVar11 + -1;
  iVar22 = -1;
  if (!isAmnesiac) {
    iVar22 = iStack_64;
  }
  iStack_68 = 0;
  if (!isAmnesiac) {
    iStack_68 = iVar11;
  }
  if ((pWStack_98 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
     (iVar12 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxNumUpgrades
                         (pWStack_98),
     pWStack_98 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0))
  goto code_r0x000180659b80;
  bVar9 = World_Evolutions_EvolutionAbilityIdInformationEntry__TryGetSpecializations
                    (pWStack_98,&iStack_88,&iStack_84,(int32_t *)auStack_80);
  if (bVar9) {
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    __this_03 = RemoteConfigManager_TypeInfo->static_fields->BannedSpecialisations;
    if (__this_03 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
    goto code_r0x000180659b80;
    bVar9 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)__this_03,abilityId,
                       _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    bVar10 = !bVar9;
    if (bVar9) goto code_r0x0001806591b1;
    aSStack_50[0].hasValue = false;
    aSStack_50[0]._1_3_ = 0;
    aSStack_50[0].value = 0;
    System_Nullable<EventToken>___ctor
              ((Unity_Cinemachine_PrioritySettings_o)aSStack_50,iStack_88,
               _Method_System_Nullable<int>__ctor__);
    specializationLevelToShow = aSStack_50[0];
  }
  else {
    bVar10 = false;
code_r0x0001806591b1:
    specializationLevelToShow.hasValue = false;
    specializationLevelToShow._1_3_ = 0;
    specializationLevelToShow.value = 0;
  }
  if (pWStack_98 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
    World_Evolutions_UI_EvolutionChoiceCardUI__SetLevelDots
              (__this,iVar22,iVar12,(System_Nullable_int__o)specializationLevelToShow,
               (pWStack_98->fields)._isInfinitelyUpgradeable);
    pUVar14 = this->_specializationRoot;
    if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
      iVar12 = (upgradeData->fields).Rarity;
      UnityEngine_GameObject__SetActive(pUVar14,bVar10);
      if (bVar10 != false) {
        pWVar3 = this->_specializationData_1;
        if (pWVar3 == (World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI_o *)0x0)
        goto code_r0x000180659b80;
        World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI__Initialize
                  (pWVar3,abilityId,iVar12,iStack_84);
        pWVar3 = this->_specializationData_2;
        if (pWVar3 == (World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI_o *)0x0)
        goto code_r0x000180659b80;
        specializationLevelToShow.value = 0;
        specializationLevelToShow._0_4_ = auStack_80[0];
        World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI__Initialize
                  (pWVar3,abilityId,iVar12,auStack_80[0]);
      }
      bVar9 = Cheats_AbilityInformationOverrider__TryGetEvolutionTitleOverride
                        (abilityId,&pSStack_90);
      if (!bVar9) {
        if (pWStack_98 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
        goto code_r0x000180659b80;
        pSStack_90 = World_POIs_APointOfInterestChoiceData__get_Description
                               ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_98);
      }
      if (0 < iVar22) {
        pUVar4 = this->_evolutionWithLevelFormattedLocKey;
        if (pUVar4 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x000180659b80;
        pSVar15 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                            (pUVar4);
        arg1 = StringExtensions__ToStringFast(iStack_68);
        specializationLevelToShow.hasValue = false;
        specializationLevelToShow._1_3_ = 0;
        specializationLevelToShow.value = 0;
        pSStack_90 = System_String__Format
                               (pSVar15,(Il2CppObject *)pSStack_90,(Il2CppObject *)arg1);
      }
      if (isAmnesiac) {
        lVar16 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__);
        if ((lVar16 == 0) ||
           (*(UnityEngine_Localization_LocalizedString_o **)(lVar16 + 0x28) ==
            (UnityEngine_Localization_LocalizedString_o *)0x0)) goto code_r0x000180659b80;
        pSStack_90 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                               (*(UnityEngine_Localization_LocalizedString_o **)(lVar16 + 0x28));
      }
      pTVar5 = this->_frontCardEvolutionName;
      if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
        TMPro_TMP_Text__SetText
                  ((TMPro_TMP_Text_o *)pTVar5,pSStack_90,false,
                   (MethodInfo *)specializationLevelToShow);
        pWVar6 = this->_frontCardRarityBackground;
        if (pWVar6 != (World_UI_RarityUISwapper_o *)0x0) {
          World_UI_RarityUISwapper__ChangeRarity(pWVar6,iVar12);
          pWVar6 = this->_frontCardFrameRarity;
          if (pWVar6 != (World_UI_RarityUISwapper_o *)0x0) {
            World_UI_RarityUISwapper__ChangeRarity(pWVar6,iVar12);
            pWVar6 = this->_frontCardInfoBoxRarity;
            if (pWVar6 != (World_UI_RarityUISwapper_o *)0x0) {
              World_UI_RarityUISwapper__ChangeRarity(pWVar6,iVar12);
              pUVar21 = this->_funFactImageBox;
              if (pUVar21 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_sprite
                          (pUVar21,this->_funFactImageBoxUnhoveredSprite);
                pTVar5 = this->_frontWipTmp;
                if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pTVar5,aiStackX_8[0]._0_1_,(MethodInfo *)0x0
                            );
                  lVar16 = *(longlong *)
                            (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                            + 0x20);
                  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                    lVar16 = FUN_18044d630(lVar16);
                  }
                  lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
                  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                    lVar16 = FUN_18044d630(lVar16);
                  }
                  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                      **(undefined8 **)(lVar16 + 0xb8) !=
                      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
                    bVar9 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                                       **(undefined8 **)(lVar16 + 0xb8),0x10);
                    bVar10 = Cheats_AbilityInformationOverrider__TryGetEvolutionTitleOverride
                                       (abilityId,&pSStack_58);
                    if (!bVar10) {
                      if (isAmnesiac) {
                        lVar16 = Singleton_get_Instance(
                                              _Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__
                                              );
                        if ((lVar16 == 0) ||
                           (*(UnityEngine_Localization_LocalizedString_o **)(lVar16 + 0x28) ==
                            (UnityEngine_Localization_LocalizedString_o *)0x0))
                        goto code_r0x000180659b80;
                        pSStack_58 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                               (*(UnityEngine_Localization_LocalizedString_o **)
                                                 (lVar16 + 0x28));
                      }
                      else {
                        if (pWStack_98 ==
                            (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                        goto code_r0x000180659b80;
                        specializationLevelToShow.value = 0;
                        specializationLevelToShow._0_4_ = abilityId;
                        pSStack_58 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                                               ((World_Evolutions_AAbilityIdInformationEntry_o *)
                                                pWStack_98,
                                                (World_Evolutions_IEvolutionHandler_o *)__this_02,
                                                pWStack_78,abilityId,iVar12,
                                                (System_Collections_Generic_List_string__o *)0x0,
                                                false,!bVar9 - 1);
                      }
                    }
                    pTVar5 = this->_evolutionDescription;
                    if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                      TMPro_TMP_Text__SetText
                                ((TMPro_TMP_Text_o *)pTVar5,pSStack_58,false,
                                 (MethodInfo *)specializationLevelToShow);
                      if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c
                          == 0) {
                        func_0x00018044fe60();
                      }
                      bVar9 = World_Evolutions_EEvolutionAbilityIdExt__IsDash
                                        (abilityId);
                      bVar10 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack
                                         (abilityId);
                      value = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                                        (abilityId);
                      pWVar6 = this->_specialSkillRarityUISwapper;
                      if ((pWVar6 != (World_UI_RarityUISwapper_o *)0x0) &&
                         (pUVar14 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)pWVar6),
                         pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                        UnityEngine_GameObject__SetActive
                                  (pUVar14,(value || bVar10) || bVar9);
                        pWVar6 = this->_specialSkillRarityUISwapper;
                        if (pWVar6 != (World_UI_RarityUISwapper_o *)0x0) {
                          World_UI_RarityUISwapper__ChangeRarity(pWVar6,iVar12);
                          pUVar21 = this->_dashIcon;
                          if ((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar21),
                             pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                            UnityEngine_GameObject__SetActive(pUVar14,bVar9);
                            pUVar21 = this->_attackIcon;
                            if ((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                               (pUVar14 = UnityEngine_Component__get_gameObject
                                                    ((UnityEngine_Component_o *)pUVar21),
                               pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                              UnityEngine_GameObject__SetActive
                                        (pUVar14,!value && bVar10);
                              pUVar21 = this->_ultimateIcon;
                              if (((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                                  (pUVar14 = UnityEngine_Component__get_gameObject
                                                       ((UnityEngine_Component_o *)pUVar21),
                                  pUVar14 != (UnityEngine_GameObject_o *)0x0)) &&
                                 (UnityEngine_GameObject__SetActive(pUVar14,value)
                                 , pWStack_98 !=
                                   (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) {
                                bVar9 = (pWStack_98->fields).super._isCarcinisationAbility;
                                bVar10 = iStack_64 < 1;
                                pUVar21 = this->_carcinisationIcon;
                                if ((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                                   (pUVar14 = UnityEngine_Component__get_gameObject
                                                        ((UnityEngine_Component_o *)pUVar21),
                                   pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                                  UnityEngine_GameObject__SetActive
                                            (pUVar14,bVar9 != false && bVar10);
                                  pSVar17 = this->_affinities;
                                  if (pSVar17 != (System_Collections_Generic_List_EAffinity__o *)0x0
                                     ) {
                                    piVar1 = &(pSVar17->fields)._version;
                                    *piVar1 = *piVar1 + 1;
                                    (pSVar17->fields)._size = 0;
                                    if (pWStack_98 !=
                                        (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0
                                       ) {
                                      iVar11 = (pWStack_98->fields)._primaryLinkedAffinity1;
                                      if (iVar11 != 0) {
                                        pSVar17 = this->_affinities;
                                        if (pSVar17 ==
                                            (System_Collections_Generic_List_EAffinity__o *)0x0)
                                        goto code_r0x000180659b80;
                                        FUN_1800044a0(pSVar17,iVar11);
                                      }
                                      if (pWStack_98 !=
                                          (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)
                                          0x0) {
                                        bVar9 = (pWStack_98->fields)._primaryLinkedAffinity2 != 0;
                                        if (bVar9) {
                                          if (this->_affinities ==
                                              (System_Collections_Generic_List_EAffinity__o *)0x0)
                                          goto code_r0x000180659b80;
                                          FUN_1800044a0();
                                        }
                                        pUVar21 = this->_linkedPrimaryAffinityImage1;
                                        if ((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                                           (pUVar14 = UnityEngine_Component__get_gameObject
                                                                ((UnityEngine_Component_o *)pUVar21),
                                           pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                                          UnityEngine_GameObject__SetActive
                                                    (pUVar14,iVar11 != 0);
                                          pUVar21 = this->_linkedPrimaryAffinityImage2;
                                          if ((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                                  ((UnityEngine_Component_o *)
                                                                   pUVar21),
                                             pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                                            UnityEngine_GameObject__SetActive
                                                      (pUVar14,bVar9);
                                            __this_04 = (System_Collections_Generic_List_T__o *)
                                                        this->_affinities;
                                            if (__this_04 !=
                                                (System_Collections_Generic_List_T__o *)0x0) {
                                              if ((__this_04->fields)._size == 0) {
code_r0x0001806598fb:
                                                pWVar6 = this->_backCardRarityBackground;
                                                if (((pWVar6 != (World_UI_RarityUISwapper_o *)0x0)
                                                    && (World_UI_RarityUISwapper__ChangeRarity
                                                                  (pWVar6,iVar12),
                                                       pWStack_98 !=
                                                       (
                                                  World_Evolutions_EvolutionAbilityIdInformationEntry_o
                                                  *)0x0)) &&
                                                  (pUVar4 = (pWStack_98->fields)._funFactLocKey,
                                                  pUVar4 != (
                                                  UnityEngine_Localization_LocalizedString_o *)0x0))
                                                {
                                                  pSVar15 = 
                                                  UnityEngine_Localization_LocalizedString__GetLocalizedString
                                                            (pUVar4);
                                                  bVar9 = System_String__IsNullOrWhiteSpace
                                                                    (pSVar15);
                                                  pTVar5 = this->_missingFunFactText;
                                                  if ((pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) &&
                                                     (pUVar14 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pTVar5),
                                                  pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar14,bVar9);
                                                    pTVar5 = this->_evolutionFunFactText;
                                                    if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                                                      TMPro_TMP_Text__SetText
                                                                ((TMPro_TMP_Text_o *)pTVar5,pSVar15,
                                                                 false,(MethodInfo *)
                                                                       specializationLevelToShow);
                                                                                                            
                                                  World_Evolutions_UI_EvolutionChoiceCardUI__ShowFrontCard
                                                            (__this,true);
                                                  this->super._IsRevealed_k__BackingField
                                                       = false;
                                                  pUVar14 = UnityEngine_Component__get_gameObject
                                                                      ((UnityEngine_Component_o *)
                                                                       __this);
                                                  if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar14,true);
                                                    pUVar21 = this->super.
                                                              _cardRevealImageRoot;
                                                    if (pUVar21 != (UnityEngine_UI_Image_o *)0x0) {
                                                      UnityEngine_Behaviour__set_enabled
                                                                ((UnityEngine_Behaviour_o *)pUVar21,
                                                                 true);
                                                      pUVar21 = this->super.
                                                                _cardRevealImageRoot;
                                                      if (pUVar21 != (UnityEngine_UI_Image_o *)0x0)
                                                      {
                                                        puVar18 = (undefined8 *)
                                                                  (*(pUVar21->klass->vtable).
                                                                    _22_get_color.methodPtr)
                                                                            (aSStack_50,pUVar21,
                                                                             (pUVar21->klass->vtable
                                                                             )._22_get_color.method)
                                                        ;
                                                        pUVar21 = this->super.
                                                                  _cardRevealImageRoot;
                                                        if (pUVar21 != (UnityEngine_UI_Image_o *)0x0
                                                           ) {
                                                          pWStack_78 = (
                                                  World_Evolutions_Abilities_AEvolutionAbilityData_o
                                                  *)*puVar18;
                                                  fStack_70 = *(float *)(puVar18 + 1);
                                                  uStack_6c = 0x3f800000;
                                                  (*(pUVar21->klass->vtable)._23_set_color.methodPtr
                                                  )();
                                                  pUVar21 = this->super.
                                                            _cardRevealImageRoot;
                                                  if ((pUVar21 != (UnityEngine_UI_Image_o *)0x0) &&
                                                     (pUVar14 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pUVar21),
                                                  pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar14,true);
                                                                                                        
                                                  World_Evolutions_UI_EvolutionChoiceCardUI__RefreshBansAndUnlocks
                                                            (__this);
                                                  if (!isAmnesiac) {
                                                    pSVar19 = SaveSystem_SaveManager__get_Instance
                                                                        ();
                                                    if ((pSVar19 == (SaveSystem_SaveManager_o *)0x0)
                                                       || (__this_06 = (pSVar19->fields).
                                                                                                                                              
                                                  _CurrentCodexSaveData_k__BackingField,
                                                  __this_06 ==
                                                  (SaveSystem_CodexSaveDataSnapshot_o *)0x0))
                                                  goto code_r0x000180659b80;
                                                  SaveSystem_CodexSaveDataSnapshot__MarkEvolutionSeen
                                                            (__this_06,abilityId);
                                                  }
                                                  pMVar7 = this->super._onShowFeedback;
                                                  if (pMVar7 != (
                                                  MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                                    (*(pMVar7->klass->vtable)._14_PlayFeedbacks.
                                                      methodPtr)(pMVar7,(pMVar7->klass->vtable).
                                                                        _14_PlayFeedbacks.method);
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
                                              }
                                              else {
                                                if (*(int *)&(
                                                  World_Evolutions_UI_EvolutionChoiceCardUI_<>c_TypeInfo
                                                  ->_2).field_0x1c == 0) {
                                                  func_0x00018044fe60();
                                                }
                                                comparison = 
                                                  World_Evolutions_UI_EvolutionChoiceCardUI_<>c_TypeInfo
                                                  ->static_fields->__9__80_0;
                                                if (comparison ==
                                                    (System_Comparison_EAffinity__o *)0x0) {
                                                  if (*(int *)&(
                                                  World_Evolutions_UI_EvolutionChoiceCardUI_<>c_TypeInfo
                                                  ->_2).field_0x1c == 0) {
                                                    func_0x00018044fe60();
                                                  }
                                                  comparison = (System_Comparison_EAffinity__o *)
                                                               func_0x00018044fd60(
                                                  System_Comparison<EAffinity>_TypeInfo);
                                                  specializationLevelToShow.hasValue = false;
                                                  specializationLevelToShow._1_3_ = 0;
                                                  specializationLevelToShow.value = 0;
                                                  System_Func<int__int__object>___ctor();
                                                  World_Evolutions_UI_EvolutionChoiceCardUI_<>c_TypeInfo
                                                  ->static_fields->__9__80_0 = comparison;
                                                  func_0x00018044ee10(&
                                                  World_Evolutions_UI_EvolutionChoiceCardUI_<>c_TypeInfo
                                                  ->static_fields->__9__80_0,comparison);
                                                }
                                                System_Collections_Generic_List<int>__Sort
                                                          (__this_04,
                                                           (System_Comparison_T__o *)comparison,
                                                                                                                      
                                                  _Method_System_Collections_Generic_List<EAffinity>_Sort__
                                                  );
                                                pSVar17 = this->_affinities;
                                                iVar11 = 0;
                                                if (pSVar17 !=
                                                    (System_Collections_Generic_List_EAffinity__o *)
                                                    0x0) {
                                                  while( true ) {
                                                    if ((pSVar17->fields)._size <= iVar11)
                                                    goto code_r0x0001806598fb;
                                                    __this_05 = (
                                                  System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                                  *)this->_affinities;
                                                  if (__this_05 ==
                                                      (
                                                  System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                                  *)0x0) break;
                                                  affinity = 
                                                  System_Collections_Generic_List<Color32>__get_Item
                                                            (__this_05,iVar11,
                                                                                                                          
                                                  _Method_System_Collections_Generic_List<EAffinity>_get_Item__
                                                  );
                                                  if (iVar11 == 0) {
                                                    pUVar21 = this->
                                                              _linkedPrimaryAffinityImage1;
code_r0x000180659898:
                                                    if (*(int *)&(
                                                  World_Evolutions_Affinities_AffinityMappings_TypeInfo
                                                  ->_2).field_0x1c == 0) {
                                                    func_0x00018044fe60();
                                                  }
                                                  __this_08 = 
                                                  World_Evolutions_Affinities_AffinityMappings__get_Instance
                                                            ();
                                                  if ((__this_08 ==
                                                       (
                                                  World_Evolutions_Affinities_AffinityMappings_o *)
                                                  0x0) || (value_00 = 
                                                  World_Evolutions_Affinities_AffinityMappings__GetIcon
                                                            (__this_08,(int32_t)affinity.fields),
                                                  pUVar21 == (UnityEngine_UI_Image_o *)0x0)) break;
                                                  UnityEngine_UI_Image__set_sprite
                                                            (pUVar21,value_00);
                                                  }
                                                  else if (iVar11 == 1) {
                                                    pUVar21 = this->
                                                              _linkedPrimaryAffinityImage2;
                                                    goto code_r0x000180659898;
                                                  }
                                                  pSVar17 = this->_affinities;
                                                  iVar11 = iVar11 + 1;
                                                  if (pSVar17 ==
                                                      (System_Collections_Generic_List_EAffinity__o
                                                       *)0x0) break;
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
              }
            }
          }
        }
      }
    }
  }
code_r0x000180659b80:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x658640


void World_Evolutions_UI_EvolutionChoiceCardUI__RefreshUnrevealedVisuals
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined4 *puVar4;
  UnityEngine_GameObject_o *obj;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [16];
  
  pUVar1 = this->super._cardRevealImageRoot;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
    pUVar1 = this->super._cardRevealImageRoot;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      puVar4 = (undefined4 *)
               (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                         (auStack_18,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
      pUVar1 = this->super._cardRevealImageRoot;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        uStack_28 = *puVar4;
        uStack_24 = puVar4[1];
        uStack_20 = puVar4[2];
        uStack_1c = 0x3f800000;
        (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                  (pUVar1,&uStack_28,(pUVar1->klass->vtable)._23_set_color.method);
        pUVar1 = this->super._cardRevealImageRoot;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          obj = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar1);
          if (obj != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,1,0);
              DAT_184bf30c0 = '\x01';
            }
            if (obj != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = (obj->fields).super.m_CachedPtr;
              if (lVar2 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x658830


void World_Evolutions_UI_EvolutionChoiceCardUI__Reveal
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,bool isGrayedOut,
               MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_00;
  code *pcVar2;
  
  if (this->super._IsRevealed_k__BackingField == false) {
    this->super._IsRevealed_k__BackingField = true;
    pMVar1 = this->super._onRevealFeedback;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)();
    }
    if (this->_UpgradeData_k__BackingField.fields.EvolutionAbilityId == 0) {
      World_Evolutions_UI_EvolutionChoiceCardUI__ResetRevealAnimation(__this);
    }
    else {
      World_Evolutions_UI_EvolutionChoiceCardUI__PlayRevealAnimation
                (__this,this->_UpgradeData_k__BackingField.fields.Rarity);
    }
    __this_00 = this->super._greyscaleMaterialController;
    if (__this_00 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
              (__this_00,isGrayedOut);
  }
  return;
}


// RVA 0x657480


void World_Evolutions_UI_EvolutionChoiceCardUI__GreyOut
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,
               System_Nullable_float__o greyOutTimeOverride,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t evolutionAbilityId;
  General_ImageManipulators_GreyscaleMaterialController_o *pGVar2;
  World_Evolutions_UI_LevelDotUI_o *x;
  World_Evolutions_EEvolutionAbilityId_array *pWVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar5;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar6;
  System_Collections_Generic_List_EEvolutionAbilityId__c *pSVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  TMPro_TextMeshProUGUI_o *pTVar9;
  code *pcVar10;
  ushort uVar11;
  ushort uVar23;
  int iVar12;
  int iVar13;
  int32_t iVar14;
  World_Evolutions_UI_LevelDotUI_array *pWVar15;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar16;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_00;
  System_Collections_Generic_HashSet_T__o *__this_01;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Collections_Generic_LowLevelList_T__o *__this_02;
  longlong lVar17;
  VirtualInvokeData *pVVar18;
  System_Collections_Generic_List_TSource__o *affectedEvolutions;
  UnityEngine_GameObject_o *pUVar20;
  System_Type_o *arg0;
  undefined8 uVar21;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar22;
  System_NotImplementedException_o *__this_03;
  World_UI_AbilityMiniCardUI_array *listToUpdate;
  uint uVar24;
  System_Collections_Generic_List_TSource__o *pSVar25;
  UnityEngine_Transform_o *associatedParent;
  bool bVar26;
  float duration;
  System_Nullable_float__Fields SStackX_8;
  System_Collections_Generic_LowLevelList_T__o *pSStackX_20;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_58;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_50;
  System_Collections_Generic_List_TSource__o *pSStack_48;
  undefined *puStack_40;
  System_Collections_Generic_List_TSource__o *pSVar19;
  
  if (cRam0000000184bde161 == '\0') {
    puStack_40 = &UNK_1806574a5;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde161 = '\x01';
  }
  bVar26 = cRam0000000184bde15e == '\0';
  this->_GrayOut_k__BackingField = true;
  SStackX_8 = greyOutTimeOverride.fields;
  if (bVar26) {
    puStack_40 = &UNK_1806574cd;
    il2cpp_init_metadata(&Method_System_Nullable<float>_get_HasValue__);
    puStack_40 = &UNK_1806574d9;
    il2cpp_init_metadata(&Method_System_Nullable<float>_get_Value__);
    cRam0000000184bde15e = '\x01';
  }
  if (SStackX_8.hasValue == false) {
    duration = this->super._timeToChangeGreyscale;
  }
  else {
    puStack_40 = &UNK_1806574fa;
    duration = System_Nullable<float>__get_Value
                         ((System_Nullable_float__o)&SStackX_8,
                          _Method_System_Nullable<float>_get_Value__);
  }
  pGVar2 = this->super._greyscaleMaterialController;
  if (pGVar2 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    puStack_40 = &UNK_1806575d7;
    /*NullRef*/ THROW();
    return;
  }
  puStack_40 = &UNK_18065752f;
  General_ImageManipulators_GreyscaleMaterialController__TweenGreyScale
            (pGVar2,0.0,1.0,duration);
  pWVar15 = this->_levelDots;
  uVar24 = 0;
  if (pWVar15 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
    while( true ) {
      if ((int)pWVar15->max_length <= (int)uVar24) {
        if (cRam0000000184bde16b == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                       );
          il2cpp_init_metadata(&
                        System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo
                       );
          il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
          il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
          il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
          il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
          il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
          il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
          il2cpp_init_metadata(&
                        System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo
                       );
          il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Clear__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
          il2cpp_init_metadata(&System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
          il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
          cRam0000000184bde16b = '\x01';
        }
        affectedEvolutions = (System_Collections_Generic_List_TSource__o *)0x0;
        pWStack_50 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
        pWStack_58 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
        SStackX_8 = (System_Nullable_float__Fields)((ulonglong)SStackX_8 & 0xffffffff00000000);
        pSStackX_20 = (System_Collections_Generic_LowLevelList_T__o *)0x0;
        pSStack_48 = (System_Collections_Generic_List_TSource__o *)0x0;
        World_Evolutions_UI_EvolutionChoiceCardUI__CleanupBansAndUnlocks(__this);
        iVar14 = this->_UpgradeData_k__BackingField.fields.EvolutionAbilityId;
        pWVar16 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
        if (pWVar16 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180658581;
        bVar26 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                           (pWVar16,iVar14,&pWStack_50);
        if (!bVar26) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          uVar21 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
          arg2 = (Il2CppObject *)func_0x00018044ede0(uVar21,&stack0x00000018);
          arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
          pSVar22 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
          pSVar22 = System_String__Format(pSVar22,(Il2CppObject *)arg0,arg1,arg2);
          uVar21 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
          __this_03 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar21);
          System_NotImplementedException___ctor(__this_03,pSVar22);
          uVar21 = func_0x00018044faf0(&
                                       Method_World_Evolutions_UI_EvolutionChoiceCardUI_RefreshBansAndUnlocks__
                                      );
          FUN_18044fd80(__this_03,uVar21);
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        __this_00 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
                     *)func_0x00018044fd60(
                                          System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo
                                          );
        System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
                  (__this_00,
                   _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__
                  );
        __this_01 = (System_Collections_Generic_HashSet_T__o *)
                    func_0x00018044fd60(
                                       System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo
                                       );
        System_Collections_Generic_HashSet<Int32Enum>___ctor
                  (__this_01,_Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__
                  );
        pSVar25 = affectedEvolutions;
        goto code_r0x000180658020;
      }
      pWVar15 = this->_levelDots;
      if (pWVar15 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
      if ((uint)pWVar15->max_length <= uVar24) {
        puStack_40 = &UNK_1806575e3;
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pWVar15->m_Items[(int)uVar24];
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        puStack_40 = &UNK_18065757e;
        func_0x00018044fe60();
      }
      puStack_40 = &UNK_18065758b;
      bVar26 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar26) {
        if ((x == (World_Evolutions_UI_LevelDotUI_o *)0x0) ||
           (pGVar2 = (x->fields)._greyscaleMaterialController,
           pGVar2 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)) break;
        puStack_40 = &UNK_1806575a7;
        General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                  (pGVar2,true);
      }
      pWVar15 = this->_levelDots;
      uVar24 = uVar24 + 1;
      if (pWVar15 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
    }
  }
  puStack_40 = &UNK_1806575dd;
  /*NullRef*/ THROW();
  return;
code_r0x000180658020:
  uVar24 = (uint)pSVar25;
  if (World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->NumEvolutionIds <=
      (int)uVar24) {
    pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (lVar17 = (*(pWVar4->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                             (pWVar4,(pWVar4->klass->vtable)._105_get_EvolutionHandler.method),
         lVar17 != 0)) &&
        (iVar12 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar17,iVar14),
        pWStack_50 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
       (pSVar5 = this->_allViableBans,
       pSVar5 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)) {
      pSVar6 = (pWStack_50->fields)._banList;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar5->fields)._size = 0;
      pSVar25 = affectedEvolutions;
      if (pSVar6 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
      goto code_r0x000180658282;
    }
    goto code_r0x000180658581;
  }
  pWVar3 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
  if (pWVar3 == (World_Evolutions_EEvolutionAbilityId_array *)0x0) goto code_r0x000180658581;
  if ((uint)pWVar3->max_length <= uVar24) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  evolutionAbilityId = pWVar3->m_Items[(int)uVar24];
  pWVar16 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (pWVar16 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180658581;
  bVar26 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                     (pWVar16,evolutionAbilityId,&pWStack_58);
  if (bVar26) {
    source = (System_Collections_Generic_IEnumerable_TSource__o *)FUN_180656700(0);
    bVar26 = System_Linq_Enumerable__Contains<Int32Enum>
                       (source,evolutionAbilityId,
                        _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
    if (!bVar26) {
      if (pWStack_58 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
      goto code_r0x000180658581;
      bVar26 = World_Evolutions_AAbilityIdInformationEntry__IsGatedByAbility
                         ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_58,iVar14,
                          (int32_t *)&SStackX_8);
      if (bVar26) {
        if (__this_00 ==
            (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
             *)0x0) goto code_r0x000180658581;
        bVar26 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                           ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,
                            SStackX_8._0_4_,(Il2CppObject **)&pSStackX_20,
                            _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                           );
        if (!bVar26) {
          __this_02 = (System_Collections_Generic_LowLevelList_T__o *)
                      func_0x00018044fd60(
                                         System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo
                                         );
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_02,_Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__)
          ;
          pSStackX_20 = __this_02;
          System_Collections_Generic_Dictionary<int__object>__set_Item
                    ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,
                     SStackX_8._0_4_,(Il2CppObject *)__this_02,
                     _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                    );
        }
        if ((pSStackX_20 == (System_Collections_Generic_LowLevelList_T__o *)0x0) ||
           (FUN_1800044a0(pSStackX_20,evolutionAbilityId,
                          _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__),
           __this_01 == (System_Collections_Generic_HashSet_T__o *)0x0)) goto code_r0x000180658581;
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  (__this_01,evolutionAbilityId,
                   _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
      }
    }
  }
  pSVar25 = (System_Collections_Generic_List_TSource__o *)(ulonglong)(uVar24 + 1);
  goto code_r0x000180658020;
code_r0x000180658282:
  pSVar7 = pSVar6->klass;
  uVar11._0_1_ = (pSVar7->_2).rank;
  uVar11._1_1_ = (pSVar7->_2).minimumAlignment;
  if (uVar11 != 0) {
    pIVar8 = (pSVar7->_1).interfaceOffsets;
    pSVar19 = affectedEvolutions;
    do {
      if (pIVar8[(longlong)pSVar19].interfaceType ==
          (Il2CppClass *)
          System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo) {
        pVVar18 = &(pSVar7->vtable)._0_Equals + pIVar8[(longlong)pSVar19].offset;
        goto code_r0x0001806582d6;
      }
      uVar23 = (short)pSVar19 + 1;
      pSVar19 = (System_Collections_Generic_List_TSource__o *)(ulonglong)uVar23;
    } while (uVar23 < uVar11);
  }
  pVVar18 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar6,
                          System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo
                          ,0);
code_r0x0001806582d6:
  iVar13 = (*pVVar18->methodPtr)(pSVar6);
  if (iVar13 <= (int)pSVar25) {
    pUVar20 = this->_frontCardRoot;
    if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180658581;
    bVar26 = UnityEngine_GameObject__get_activeSelf(pUVar20);
    if (bVar26) {
      pSVar25 = affectedEvolutions;
      if (iVar12 == 0) {
        pSVar25 = (System_Collections_Generic_List_TSource__o *)this->_allViableBans;
      }
      World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
                (__this,this->_currentLevelBansList,
                 (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)pSVar25,
                 this->_currentLevelBansListRoot,true,true);
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
           *)0x0) goto code_r0x000180658581;
      bVar26 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                         ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,
                          iVar12 + 1,(Il2CppObject **)&pSStack_48,
                          _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                         );
      if (bVar26) {
        affectedEvolutions = pSStack_48;
      }
      listToUpdate = this->_currentLevelUnlocksList;
      bVar26 = true;
      associatedParent = this->_currentLevelUnlocksListRoot;
    }
    else {
      World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
                (__this,this->_allBansList,
                 (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)
                 this->_allViableBans,this->_allBansAbilityRoot,true,false);
      affectedEvolutions =
           System_Linq_Enumerable__ToList<Int32Enum>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)__this_01,
                      _Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
      listToUpdate = this->_allUnlocksList;
      associatedParent = this->_allUnlocksAbilityRoot;
      bVar26 = false;
    }
    World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
              (__this,listToUpdate,
               (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)affectedEvolutions
               ,associatedParent,false,bVar26);
    pTVar9 = this->_amnesiaForCurrentLevelUnlocksText;
    if ((pTVar9 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (pUVar20 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar9),
       pUVar20 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive
                (pUVar20,this->_IsAmnesiac_k__BackingField);
      pTVar9 = this->_amnesiaForCurrentLevelBansText;
      if ((pTVar9 != (TMPro_TextMeshProUGUI_o *)0x0) &&
         (pUVar20 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar9),
         pUVar20 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (pUVar20,this->_IsAmnesiac_k__BackingField);
        return;
      }
    }
code_r0x000180658581:
    /*NullRef*/ THROW();
    return;
  }
  pSVar7 = pSVar6->klass;
  uVar23._0_1_ = (pSVar7->_2).rank;
  uVar23._1_1_ = (pSVar7->_2).minimumAlignment;
  if (uVar23 != 0) {
    pIVar8 = (pSVar7->_1).interfaceOffsets;
    pSVar19 = affectedEvolutions;
    do {
      if (pIVar8[(longlong)pSVar19].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo) {
        pVVar18 = &(pSVar7->vtable)._0_Equals + pIVar8[(longlong)pSVar19].offset;
        goto code_r0x000180658336;
      }
      uVar11 = (short)pSVar19 + 1;
      pSVar19 = (System_Collections_Generic_List_TSource__o *)(ulonglong)uVar11;
    } while (uVar11 < uVar23);
  }
  pVVar18 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar6,
                          System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo,0);
code_r0x000180658336:
  iVar14 = (*pVVar18->methodPtr)(pSVar6,pSVar25,pVVar18->method);
  bVar26 = System_Linq_Enumerable__Contains<Int32Enum>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                      _blockedEvolutions,iVar14,
                      _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
  if (!bVar26) {
    pSVar5 = this->_allViableBans;
    if (pSVar5 == (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
    goto code_r0x000180658581;
    FUN_1800044a0(pSVar5,iVar14);
  }
  pSVar25 = (System_Collections_Generic_List_TSource__o *)(ulonglong)((int)pSVar25 + 1);
  goto code_r0x000180658282;
}


// RVA 0x657390


void World_Evolutions_UI_EvolutionChoiceCardUI__GrayOutAllButSpecializationStar
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t evolutionAbilityId;
  World_Evolutions_UI_LevelDotUI_o *x;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_00;
  World_Evolutions_EEvolutionAbilityId_array *pWVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar4;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar5;
  System_Collections_Generic_List_EEvolutionAbilityId__c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  TMPro_TextMeshProUGUI_o *pTVar8;
  code *pcVar9;
  bool bVar10;
  ushort uVar11;
  ushort uVar23;
  int iVar12;
  int iVar13;
  int32_t iVar14;
  World_Evolutions_UI_LevelDotUI_array *pWVar15;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar16;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_01;
  System_Collections_Generic_HashSet_T__o *__this_02;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Collections_Generic_LowLevelList_T__o *__this_03;
  longlong lVar17;
  VirtualInvokeData *pVVar18;
  System_Collections_Generic_List_TSource__o *affectedEvolutions;
  UnityEngine_GameObject_o *pUVar20;
  System_Type_o *arg0;
  undefined8 uVar21;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar22;
  System_NotImplementedException_o *__this_04;
  World_UI_AbilityMiniCardUI_array *listToUpdate;
  uint uVar24;
  System_Collections_Generic_List_TSource__o *pSVar25;
  UnityEngine_Transform_o *associatedParent;
  int32_t aiStackX_18 [2];
  System_Collections_Generic_LowLevelList_T__o *pSStackX_20;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_58;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_50;
  System_Collections_Generic_List_TSource__o *apSStack_48 [2];
  System_Collections_Generic_List_TSource__o *pSVar19;
  
  pWVar15 = this->_levelDots;
  uVar24 = 0;
  this->_GrayOut_k__BackingField = true;
  if (pWVar15 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
    while( true ) {
      if ((int)pWVar15->max_length <= (int)uVar24) {
        if (cRam0000000184bde16b == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                       );
          il2cpp_init_metadata(&
                        System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo
                       );
          il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
          il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
          il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
          il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
          il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
          il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
          il2cpp_init_metadata(&
                        System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo
                       );
          il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Clear__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
          il2cpp_init_metadata(&System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
          il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
          cRam0000000184bde16b = '\x01';
        }
        affectedEvolutions = (System_Collections_Generic_List_TSource__o *)0x0;
        pWStack_50 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
        pWStack_58 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
        pSStackX_20 = (System_Collections_Generic_LowLevelList_T__o *)0x0;
        apSStack_48[0] = (System_Collections_Generic_List_TSource__o *)0x0;
        World_Evolutions_UI_EvolutionChoiceCardUI__CleanupBansAndUnlocks(__this);
        iVar14 = this->_UpgradeData_k__BackingField.fields.EvolutionAbilityId;
        pWVar16 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
        if (pWVar16 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180658581;
        bVar10 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                           (pWVar16,iVar14,&pWStack_50);
        if (!bVar10) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_18[0] = iVar14;
          uVar21 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
          arg2 = (Il2CppObject *)func_0x00018044ede0(uVar21,aiStackX_18);
          arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
          pSVar22 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
          pSVar22 = System_String__Format(pSVar22,(Il2CppObject *)arg0,arg1,arg2);
          uVar21 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
          __this_04 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar21);
          System_NotImplementedException___ctor(__this_04,pSVar22);
          uVar21 = func_0x00018044faf0(&
                                       Method_World_Evolutions_UI_EvolutionChoiceCardUI_RefreshBansAndUnlocks__
                                      );
          FUN_18044fd80(__this_04,uVar21);
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        __this_01 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
                     *)func_0x00018044fd60(
                                          System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo
                                          );
        System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
                  (__this_01,
                   _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__
                  );
        __this_02 = (System_Collections_Generic_HashSet_T__o *)
                    func_0x00018044fd60(
                                       System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo
                                       );
        System_Collections_Generic_HashSet<Int32Enum>___ctor
                  (__this_02,_Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__
                  );
        pSVar25 = affectedEvolutions;
        goto code_r0x000180658020;
      }
      pWVar15 = this->_levelDots;
      if (pWVar15 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
      if ((uint)pWVar15->max_length <= uVar24) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pWVar15->m_Items[(int)uVar24];
      bVar10 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        if ((x == (World_Evolutions_UI_LevelDotUI_o *)0x0) ||
           (__this_00 = (x->fields)._greyscaleMaterialController,
           __this_00 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)) break;
        General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                  (__this_00,(x->fields)._IsSpecializationLevel_k__BackingField == false);
      }
      pWVar15 = this->_levelDots;
      uVar24 = uVar24 + 1;
      if (pWVar15 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
code_r0x000180658020:
  uVar24 = (uint)pSVar25;
  if (World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->NumEvolutionIds <=
      (int)uVar24) {
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (lVar17 = (*(pWVar3->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                             (pWVar3,(pWVar3->klass->vtable)._105_get_EvolutionHandler.method),
         lVar17 != 0)) &&
        (iVar12 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar17,iVar14),
        pWStack_50 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
       (pSVar4 = this->_allViableBans,
       pSVar4 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)) {
      pSVar5 = (pWStack_50->fields)._banList;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      pSVar25 = affectedEvolutions;
      if (pSVar5 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
      goto code_r0x000180658282;
    }
    goto code_r0x000180658581;
  }
  pWVar2 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
  if (pWVar2 == (World_Evolutions_EEvolutionAbilityId_array *)0x0) goto code_r0x000180658581;
  if ((uint)pWVar2->max_length <= uVar24) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  evolutionAbilityId = pWVar2->m_Items[(int)uVar24];
  pWVar16 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (pWVar16 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180658581;
  bVar10 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                     (pWVar16,evolutionAbilityId,&pWStack_58);
  if (bVar10) {
    source = (System_Collections_Generic_IEnumerable_TSource__o *)FUN_180656700(0);
    bVar10 = System_Linq_Enumerable__Contains<Int32Enum>
                       (source,evolutionAbilityId,
                        _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
    if (!bVar10) {
      if (pWStack_58 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
      goto code_r0x000180658581;
      bVar10 = World_Evolutions_AAbilityIdInformationEntry__IsGatedByAbility
                         ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_58,iVar14,
                          (int32_t *)&stack0x00000008);
      if (bVar10) {
        if (__this_01 ==
            (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
             *)0x0) goto code_r0x000180658581;
        bVar10 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                           ((System_Collections_Generic_Dictionary_int__object__o *)__this_01,0,
                            (Il2CppObject **)&pSStackX_20,
                            _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                           );
        if (!bVar10) {
          __this_03 = (System_Collections_Generic_LowLevelList_T__o *)
                      func_0x00018044fd60(
                                         System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo
                                         );
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_03,_Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__)
          ;
          pSStackX_20 = __this_03;
          System_Collections_Generic_Dictionary<int__object>__set_Item
                    ((System_Collections_Generic_Dictionary_int__object__o *)__this_01,0,
                     (Il2CppObject *)__this_03,
                     _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                    );
        }
        if ((pSStackX_20 == (System_Collections_Generic_LowLevelList_T__o *)0x0) ||
           (FUN_1800044a0(pSStackX_20,evolutionAbilityId,
                          _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__),
           __this_02 == (System_Collections_Generic_HashSet_T__o *)0x0)) goto code_r0x000180658581;
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  (__this_02,evolutionAbilityId,
                   _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
      }
    }
  }
  pSVar25 = (System_Collections_Generic_List_TSource__o *)(ulonglong)(uVar24 + 1);
  goto code_r0x000180658020;
code_r0x000180658282:
  pSVar6 = pSVar5->klass;
  uVar11._0_1_ = (pSVar6->_2).rank;
  uVar11._1_1_ = (pSVar6->_2).minimumAlignment;
  if (uVar11 != 0) {
    pIVar7 = (pSVar6->_1).interfaceOffsets;
    pSVar19 = affectedEvolutions;
    do {
      if (pIVar7[(longlong)pSVar19].interfaceType ==
          (Il2CppClass *)
          System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo) {
        pVVar18 = &(pSVar6->vtable)._0_Equals + pIVar7[(longlong)pSVar19].offset;
        goto code_r0x0001806582d6;
      }
      uVar23 = (short)pSVar19 + 1;
      pSVar19 = (System_Collections_Generic_List_TSource__o *)(ulonglong)uVar23;
    } while (uVar23 < uVar11);
  }
  pVVar18 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar5,
                          System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo
                          ,0);
code_r0x0001806582d6:
  iVar13 = (*pVVar18->methodPtr)(pSVar5);
  if (iVar13 <= (int)pSVar25) {
    pUVar20 = this->_frontCardRoot;
    if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180658581;
    bVar10 = UnityEngine_GameObject__get_activeSelf(pUVar20);
    if (bVar10) {
      pSVar25 = affectedEvolutions;
      if (iVar12 == 0) {
        pSVar25 = (System_Collections_Generic_List_TSource__o *)this->_allViableBans;
      }
      World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
                (__this,this->_currentLevelBansList,
                 (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)pSVar25,
                 this->_currentLevelBansListRoot,true,true);
      if (__this_01 ==
          (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
           *)0x0) goto code_r0x000180658581;
      bVar10 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                         ((System_Collections_Generic_Dictionary_int__object__o *)__this_01,
                          iVar12 + 1,(Il2CppObject **)apSStack_48,
                          _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                         );
      if (bVar10) {
        affectedEvolutions = apSStack_48[0];
      }
      listToUpdate = this->_currentLevelUnlocksList;
      bVar10 = true;
      associatedParent = this->_currentLevelUnlocksListRoot;
    }
    else {
      World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
                (__this,this->_allBansList,
                 (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)
                 this->_allViableBans,this->_allBansAbilityRoot,true,false);
      affectedEvolutions =
           System_Linq_Enumerable__ToList<Int32Enum>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)__this_02,
                      _Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
      listToUpdate = this->_allUnlocksList;
      associatedParent = this->_allUnlocksAbilityRoot;
      bVar10 = false;
    }
    World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
              (__this,listToUpdate,
               (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)affectedEvolutions
               ,associatedParent,false,bVar10);
    pTVar8 = this->_amnesiaForCurrentLevelUnlocksText;
    if ((pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (pUVar20 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar8),
       pUVar20 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive
                (pUVar20,this->_IsAmnesiac_k__BackingField);
      pTVar8 = this->_amnesiaForCurrentLevelBansText;
      if ((pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) &&
         (pUVar20 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar8),
         pUVar20 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (pUVar20,this->_IsAmnesiac_k__BackingField);
        return;
      }
    }
code_r0x000180658581:
    /*NullRef*/ THROW();
    return;
  }
  pSVar6 = pSVar5->klass;
  uVar23._0_1_ = (pSVar6->_2).rank;
  uVar23._1_1_ = (pSVar6->_2).minimumAlignment;
  if (uVar23 != 0) {
    pIVar7 = (pSVar6->_1).interfaceOffsets;
    pSVar19 = affectedEvolutions;
    do {
      if (pIVar7[(longlong)pSVar19].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo) {
        pVVar18 = &(pSVar6->vtable)._0_Equals + pIVar7[(longlong)pSVar19].offset;
        goto code_r0x000180658336;
      }
      uVar11 = (short)pSVar19 + 1;
      pSVar19 = (System_Collections_Generic_List_TSource__o *)(ulonglong)uVar11;
    } while (uVar11 < uVar23);
  }
  pVVar18 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar5,
                          System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo,0);
code_r0x000180658336:
  iVar14 = (*pVVar18->methodPtr)(pSVar5,pSVar25,pVVar18->method);
  bVar10 = System_Linq_Enumerable__Contains<Int32Enum>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                      _blockedEvolutions,iVar14,
                      _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
  if (!bVar10) {
    pSVar4 = this->_allViableBans;
    if (pSVar4 == (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
    goto code_r0x000180658581;
    FUN_1800044a0(pSVar4,iVar14);
  }
  pSVar25 = (System_Collections_Generic_List_TSource__o *)(ulonglong)((int)pSVar25 + 1);
  goto code_r0x000180658282;
}


// RVA 0x659b90


void World_Evolutions_UI_EvolutionChoiceCardUI__SpecialisationSparkleToggle
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  World_Evolutions_UI_LevelDotUI_array *pWVar1;
  World_Evolutions_UI_LevelDotUI_o *__this_00;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  
  uVar4 = 0;
  pWVar1 = this->_levelDots;
  while (pWVar1 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
    if ((int)pWVar1->max_length <= (int)uVar4) {
      return;
    }
    pWVar1 = this->_levelDots;
    if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
    if ((uint)pWVar1->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_00 = pWVar1->m_Items[(int)uVar4];
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (__this_00 == (World_Evolutions_UI_LevelDotUI_o *)0x0) break;
      (__this_00->fields).__isAllowedToPlaySparkly = true;
      World_Evolutions_UI_LevelDotUI__RefreshSparklyVfx(__this_00);
    }
    uVar4 = uVar4 + 1;
    pWVar1 = this->_levelDots;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x658ca0


void World_Evolutions_UI_EvolutionChoiceCardUI__ShowFrontCard
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,bool isFrontShowing,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t evolutionAbilityId;
  World_Evolutions_EEvolutionAbilityId_array *pWVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar4;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar5;
  System_Collections_Generic_List_EEvolutionAbilityId__c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  TMPro_TextMeshProUGUI_o *pTVar8;
  UnityEngine_Object_o *x;
  code *pcVar9;
  bool bVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int32_t iVar14;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar15;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_00;
  System_Collections_Generic_HashSet_T__o *__this_01;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Collections_Generic_LowLevelList_T__o *__this_02;
  longlong lVar16;
  VirtualInvokeData *pVVar17;
  System_Collections_Generic_List_TSource__o *affectedEvolutions;
  UnityEngine_GameObject_o *pUVar19;
  System_Type_o *arg0;
  undefined8 uVar20;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar21;
  System_NotImplementedException_o *__this_03;
  ushort uVar22;
  World_UI_AbilityMiniCardUI_array *listToUpdate;
  uint uVar23;
  System_Collections_Generic_List_TSource__o *pSVar24;
  UnityEngine_Transform_o *associatedParent;
  int32_t aiStackX_18 [2];
  System_Collections_Generic_LowLevelList_T__o *pSStackX_20;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_58;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_50;
  System_Collections_Generic_List_TSource__o *apSStack_48 [2];
  System_Collections_Generic_List_TSource__o *pSVar18;
  
  pUVar19 = this->_frontCardRoot;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) {
code_r0x000180658d4b:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__SetActive(pUVar19,isFrontShowing);
  x = (UnityEngine_Object_o *)this->_backCardRoot;
  bVar10 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar10) {
    pUVar19 = this->_backCardRoot;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180658d4b;
    UnityEngine_GameObject__SetActive(pUVar19,!isFrontShowing);
  }
  if (cRam0000000184bde16b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde16b = '\x01';
  }
  affectedEvolutions = (System_Collections_Generic_List_TSource__o *)0x0;
  pWStack_50 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStack_58 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pSStackX_20 = (System_Collections_Generic_LowLevelList_T__o *)0x0;
  apSStack_48[0] = (System_Collections_Generic_List_TSource__o *)0x0;
  World_Evolutions_UI_EvolutionChoiceCardUI__CleanupBansAndUnlocks(__this);
  iVar14 = this->_UpgradeData_k__BackingField.fields.EvolutionAbilityId;
  pWVar15 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (pWVar15 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    bVar10 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                       (pWVar15,iVar14,&pWStack_50);
    if (!bVar10) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_18[0] = iVar14;
      uVar20 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
      arg2 = (Il2CppObject *)func_0x00018044ede0(uVar20,aiStackX_18);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
      pSVar21 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
      pSVar21 = System_String__Format(pSVar21,(Il2CppObject *)arg0,arg1,arg2);
      uVar20 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_03 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar20);
      System_NotImplementedException___ctor(__this_03,pSVar21);
      uVar20 = func_0x00018044faf0(&
                                   Method_World_Evolutions_UI_EvolutionChoiceCardUI_RefreshBansAndUnlocks__
                                  );
      FUN_18044fd80(__this_03,uVar20);
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    __this_00 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
                 *)func_0x00018044fd60(
                                      System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo
                                      );
    System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
              (__this_00,
               _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__
              );
    __this_01 = (System_Collections_Generic_HashSet_T__o *)
                func_0x00018044fd60(System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo
                                   );
    System_Collections_Generic_HashSet<Int32Enum>___ctor
              (__this_01,_Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
    pSVar24 = affectedEvolutions;
    while( true ) {
      uVar23 = (uint)pSVar24;
      if (World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->NumEvolutionIds <=
          (int)uVar23) break;
      pWVar2 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
      if (pWVar2 == (World_Evolutions_EEvolutionAbilityId_array *)0x0) goto code_r0x000180658581;
      if ((uint)pWVar2->max_length <= uVar23) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      evolutionAbilityId = pWVar2->m_Items[(int)uVar23];
      pWVar15 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (pWVar15 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180658581;
      bVar10 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                         (pWVar15,evolutionAbilityId,&pWStack_58);
      if (bVar10) {
        source = (System_Collections_Generic_IEnumerable_TSource__o *)FUN_180656700(0);
        bVar10 = System_Linq_Enumerable__Contains<Int32Enum>
                           (source,evolutionAbilityId,
                            _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
        if (!bVar10) {
          if (pWStack_58 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
          goto code_r0x000180658581;
          bVar10 = World_Evolutions_AAbilityIdInformationEntry__IsGatedByAbility
                             ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_58,iVar14,
                              (int32_t *)&stack0x00000008);
          if (bVar10) {
            if (__this_00 ==
                (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
                 *)0x0) goto code_r0x000180658581;
            bVar10 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                               ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,
                                (Il2CppObject **)&pSStackX_20,
                                _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                               );
            if (!bVar10) {
              __this_02 = (System_Collections_Generic_LowLevelList_T__o *)
                          func_0x00018044fd60(
                                             System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo
                                             );
              System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                        (__this_02,
                         _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
              pSStackX_20 = __this_02;
              System_Collections_Generic_Dictionary<int__object>__set_Item
                        ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,
                         (Il2CppObject *)__this_02,
                         _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                        );
            }
            if ((pSStackX_20 == (System_Collections_Generic_LowLevelList_T__o *)0x0) ||
               (FUN_1800044a0(pSStackX_20,evolutionAbilityId,
                              _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__),
               __this_01 == (System_Collections_Generic_HashSet_T__o *)0x0))
            goto code_r0x000180658581;
            System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                      (__this_01,evolutionAbilityId,
                       _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
          }
        }
      }
      pSVar24 = (System_Collections_Generic_List_TSource__o *)(ulonglong)(uVar23 + 1);
    }
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (lVar16 = (*(pWVar3->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                             (pWVar3,(pWVar3->klass->vtable)._105_get_EvolutionHandler.method),
         lVar16 != 0)) &&
        (iVar12 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar16,iVar14),
        pWStack_50 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
       (pSVar4 = this->_allViableBans,
       pSVar4 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)) {
      pSVar5 = (pWStack_50->fields)._banList;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      pSVar24 = affectedEvolutions;
      if (pSVar5 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
      goto code_r0x000180658282;
    }
  }
code_r0x000180658581:
  /*NullRef*/ THROW();
  return;
code_r0x000180658282:
  pSVar6 = pSVar5->klass;
  uVar11._0_1_ = (pSVar6->_2).rank;
  uVar11._1_1_ = (pSVar6->_2).minimumAlignment;
  if (uVar11 != 0) {
    pIVar7 = (pSVar6->_1).interfaceOffsets;
    pSVar18 = affectedEvolutions;
    do {
      if (pIVar7[(longlong)pSVar18].interfaceType ==
          (Il2CppClass *)
          System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo) {
        pVVar17 = &(pSVar6->vtable)._0_Equals + pIVar7[(longlong)pSVar18].offset;
        goto code_r0x0001806582d6;
      }
      uVar22 = (short)pSVar18 + 1;
      pSVar18 = (System_Collections_Generic_List_TSource__o *)(ulonglong)uVar22;
    } while (uVar22 < uVar11);
  }
  pVVar17 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar5,
                          System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo
                          ,0);
code_r0x0001806582d6:
  iVar13 = (*pVVar17->methodPtr)(pSVar5);
  if (iVar13 <= (int)pSVar24) {
    pUVar19 = this->_frontCardRoot;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180658581;
    bVar10 = UnityEngine_GameObject__get_activeSelf(pUVar19);
    if (bVar10) {
      pSVar24 = affectedEvolutions;
      if (iVar12 == 0) {
        pSVar24 = (System_Collections_Generic_List_TSource__o *)this->_allViableBans;
      }
      World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
                (__this,this->_currentLevelBansList,
                 (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)pSVar24,
                 this->_currentLevelBansListRoot,true,true);
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
           *)0x0) goto code_r0x000180658581;
      bVar10 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                         ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,
                          iVar12 + 1,(Il2CppObject **)apSStack_48,
                          _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                         );
      if (bVar10) {
        affectedEvolutions = apSStack_48[0];
      }
      listToUpdate = this->_currentLevelUnlocksList;
      bVar10 = true;
      associatedParent = this->_currentLevelUnlocksListRoot;
    }
    else {
      World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
                (__this,this->_allBansList,
                 (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)
                 this->_allViableBans,this->_allBansAbilityRoot,true,false);
      affectedEvolutions =
           System_Linq_Enumerable__ToList<Int32Enum>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)__this_01,
                      _Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
      listToUpdate = this->_allUnlocksList;
      associatedParent = this->_allUnlocksAbilityRoot;
      bVar10 = false;
    }
    World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
              (__this,listToUpdate,
               (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)affectedEvolutions
               ,associatedParent,false,bVar10);
    pTVar8 = this->_amnesiaForCurrentLevelUnlocksText;
    if ((pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (pUVar19 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar8),
       pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive
                (pUVar19,this->_IsAmnesiac_k__BackingField);
      pTVar8 = this->_amnesiaForCurrentLevelBansText;
      if ((pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) &&
         (pUVar19 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar8),
         pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (pUVar19,this->_IsAmnesiac_k__BackingField);
        return;
      }
    }
    goto code_r0x000180658581;
  }
  pSVar6 = pSVar5->klass;
  uVar22._0_1_ = (pSVar6->_2).rank;
  uVar22._1_1_ = (pSVar6->_2).minimumAlignment;
  if (uVar22 != 0) {
    pIVar7 = (pSVar6->_1).interfaceOffsets;
    pSVar18 = affectedEvolutions;
    do {
      if (pIVar7[(longlong)pSVar18].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo) {
        pVVar17 = &(pSVar6->vtable)._0_Equals + pIVar7[(longlong)pSVar18].offset;
        goto code_r0x000180658336;
      }
      uVar11 = (short)pSVar18 + 1;
      pSVar18 = (System_Collections_Generic_List_TSource__o *)(ulonglong)uVar11;
    } while (uVar11 < uVar22);
  }
  pVVar17 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar5,
                          System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo,0);
code_r0x000180658336:
  iVar14 = (*pVVar17->methodPtr)(pSVar5,pSVar24,pVVar17->method);
  bVar10 = System_Linq_Enumerable__Contains<Int32Enum>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                      _blockedEvolutions,iVar14,
                      _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
  if (!bVar10) {
    pSVar4 = this->_allViableBans;
    if (pSVar4 == (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
    goto code_r0x000180658581;
    FUN_1800044a0(pSVar4,iVar14);
  }
  pSVar24 = (System_Collections_Generic_List_TSource__o *)(ulonglong)((int)pSVar24 + 1);
  goto code_r0x000180658282;
}


// RVA 0x658d60


void World_Evolutions_UI_EvolutionChoiceCardUI__ShowStubbornMpIcon
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,int32_t rarity,int32_t mpToGrant
               ,MethodInfo *method)

{
  World_UI_StubbornMpIcon_o *pWVar1;
  World_UI_RarityUISwapper_o *pWVar2;
  General_SpriteRarityMapping_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar3;
  UnityEngine_Sprite_o *value;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  
  pWVar1 = this->_stubbornMpIcon;
  if (pWVar1 == (World_UI_StubbornMpIcon_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar2 = (pWVar1->fields)._rarityUISwapper;
  (pWVar1->fields)._Rarity_k__BackingField = rarity;
  (pWVar1->fields)._MpToGrant_k__BackingField = mpToGrant;
  if (pWVar2 != (World_UI_RarityUISwapper_o *)0x0) {
    if (DAT_184bdf48f == '\0') {
      il2cpp_init_metadata(&Method_General_RarityMapping<Sprite>_GetForRarity__,
                    CONCAT44(in_register_00000014,rarity),CONCAT44(in_register_00000084,mpToGrant),0
                   );
      DAT_184bdf48f = '\x01';
    }
    __this_00 = (pWVar2->fields)._rarityIcons;
    if (__this_00 != (General_SpriteRarityMapping_o *)0x0) {
      __this_01 = (pWVar2->fields)._image;
      value = (UnityEngine_Sprite_o *)
              General_RarityMapping<object>__GetForRarity
                        ((General_RarityMapping_T__o *)__this_00,rarity,
                         _Method_General_RarityMapping<Sprite>_GetForRarity__);
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(__this_01,value);
        (pWVar1->fields)._shouldShowStubbornSeal = true;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6588b0


void World_Evolutions_UI_EvolutionChoiceCardUI__SetLevelDots
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,int32_t currentLevel,
               int32_t maxLevel,System_Nullable_int__o specializationLevelToShow,
               bool hasInfiniteUpgrades,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  World_Evolutions_UI_LevelDotUI_array *pWVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar8;
  bool bVar9;
  byte bVar10;
  uint32_t uVar11;
  SpawningPoolManager_o *__this_02;
  World_Evolutions_UI_LevelDotUI_o *__this_03;
  UnityEngine_Transform_o *pUVar12;
  longlong lVar13;
  UnityEngine_GameObject_o *__this_04;
  undefined8 uVar14;
  float fVar15;
  uint uVar16;
  ulonglong uVar17;
  System_Nullable_int__Fields SStackX_20;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields UStack_48;
  System_Nullable_Vector3__Fields SStack_38;
  
  SStackX_20 = specializationLevelToShow.fields;
  pWVar6 = this->_levelDots;
  SStack_38.hasValue = false;
  SStack_38._1_3_ = 0;
  SStack_38.value.fields.x = 0.0;
  SStack_38.value.fields.y = 0.0;
  SStack_38.value.fields.z = 0.0;
  if (pWVar6 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
    iVar5 = (int)pWVar6->max_length;
    if (0 < iVar5) {
      uVar17 = 0;
      do {
        pWVar6 = this->_levelDots;
        if (pWVar6 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto code_r0x000180658c7b;
        uVar16 = (uint)uVar17;
        if ((uint)pWVar6->max_length <= uVar16) {
code_r0x000180658c91:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_03 = pWVar6->m_Items[uVar17];
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0);
        if (bVar9) {
          if (!hasInfiniteUpgrades && (int)uVar16 < maxLevel) goto code_r0x000180658ae4;
          ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                    ((Il2CppObject *)__this_03,
                     _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<LevelDotUI>__);
          pWVar6 = this->_levelDots;
          if (pWVar6 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto code_r0x000180658c7b;
          if ((uint)pWVar6->max_length <= uVar16) goto code_r0x000180658c91;
          pWVar6->m_Items[uVar17] = (World_Evolutions_UI_LevelDotUI_o *)0x0;
          func_0x00018044ee10(pWVar6->m_Items + uVar17);
        }
        else if (!hasInfiniteUpgrades && (int)uVar16 < maxLevel) {
          __this_02 = (SpawningPoolManager_o *)
                      Singleton_get_Instance(
                                   _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                   );
          if (__this_02 == (SpawningPoolManager_o *)0x0) goto code_r0x000180658c7b;
          SStack_38.hasValue = false;
          SStack_38._1_3_ = 0;
          SStack_38.value.fields.x = 0.0;
          SStack_38.value.fields.y = 0.0;
          SStack_38.value.fields.z = 0.0;
          __this_03 = (World_Evolutions_UI_LevelDotUI_o *)
                      SpawningPoolManager__GetInstance<object>
                                (__this_02,(Il2CppObject *)this->_levelDotUIPrefab,
                                 this->_levelDotsRoot,
                                 (System_Nullable_Vector3__o *)&SStack_38,
                                 _Method_SpawningPoolManager_GetInstance<LevelDotUI>__);
          if (__this_03 == (World_Evolutions_UI_LevelDotUI_o *)0x0) goto code_r0x000180658c7b;
          pUVar12 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_03);
          if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180658c7b;
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_58.x = (pUVar7->oneVector).fields.x;
          UStack_58.y = (pUVar7->oneVector).fields.y;
          UStack_58.z = (pUVar7->oneVector).fields.z;
          UnityEngine_Transform__set_localScale
                    (pUVar12,(UnityEngine_Vector3_o *)&UStack_58);
          pWVar6 = this->_levelDots;
          if (pWVar6 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto code_r0x000180658c7b;
          lVar13 = func_0x00018044ee30(__this_03,(((pWVar6->obj).klass)->_1).element_class);
          if (lVar13 == 0) {
            uVar14 = func_0x00018044f6f0();
            FUN_18044fd80(uVar14,0);
            pcVar8 = (code *)swi(3);
            (*pcVar8)();
            return;
          }
          if ((uint)pWVar6->max_length <= uVar16) goto code_r0x000180658c91;
          pWVar6->m_Items[uVar17] = __this_03;
          func_0x00018044ee10(pWVar6->m_Items + uVar17,__this_03);
code_r0x000180658ae4:
          if (SStackX_20.hasValue == false) {
            bVar9 = false;
            bVar10 = 0;
          }
          else {
            uVar11 = System_Nullable<EventToken>__get_Value
                               ((System_Nullable_uint__o)&SStackX_20,
                                _Method_System_Nullable<int>_get_Value__);
            bVar9 = uVar11 == uVar16 + 1;
            bVar10 = SStackX_20.hasValue;
          }
          if (__this_03 == (World_Evolutions_UI_LevelDotUI_o *)0x0) goto code_r0x000180658c7b;
          World_Evolutions_UI_LevelDotUI__SetUnlocked
                    (__this_03,(int)uVar16 <= currentLevel,bVar9,
                     (bool)(SStackX_20.value == currentLevel + 1 & bVar10));
          __this_00 = (__this_03->fields)._greyscaleMaterialController;
          if (__this_00 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
          goto code_r0x000180658c7b;
          General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                    (__this_00,false);
          pUVar12 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_03);
          if (uVar16 == currentLevel) {
            fVar1 = this->_currentLevelDotScale.fields.x;
            fVar3 = this->_currentLevelDotScale.fields.y;
            fVar15 = this->_currentLevelDotScale.fields.z;
          }
          else {
            pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
            uVar2 = (pUVar7->oneVector).fields.x;
            uVar4 = (pUVar7->oneVector).fields.y;
            fVar15 = (pUVar7->oneVector).fields.z;
            fVar1 = (float)uVar2;
            fVar3 = (float)uVar4;
          }
          if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180658c7b;
          UStack_48.y = fVar3;
          UStack_48.x = fVar1;
          UStack_48.z = fVar15;
          UnityEngine_Transform__set_localScale
                    (pUVar12,(UnityEngine_Vector3_o *)&UStack_48);
        }
        uVar17 = (ulonglong)(uVar16 + 1);
      } while ((int)(uVar16 + 1) < iVar5);
    }
    __this_01 = this->_infinitelyUpgradeableIcon;
    if ((__this_01 != (UnityEngine_UI_Image_o *)0x0) &&
       (__this_04 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01),
       __this_04 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(__this_04,hasInfiniteUpgrades);
      return;
    }
  }
code_r0x000180658c7b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6575f0


void World_Evolutions_UI_EvolutionChoiceCardUI__HideLevelDots
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  World_Evolutions_UI_LevelDotUI_array *pWVar1;
  World_Evolutions_UI_LevelDotUI_o *x;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  
  uVar4 = 0;
  pWVar1 = this->_levelDots;
  while (pWVar1 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
    if ((int)pWVar1->max_length <= (int)uVar4) {
      return;
    }
    pWVar1 = this->_levelDots;
    if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
    if ((uint)pWVar1->max_length <= uVar4) {
code_r0x0001806576fe:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    x = pWVar1->m_Items[(int)uVar4];
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                ((Il2CppObject *)x,
                 _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<LevelDotUI>__);
      pWVar1 = this->_levelDots;
      if (pWVar1 == (World_Evolutions_UI_LevelDotUI_array *)0x0) break;
      if ((uint)pWVar1->max_length <= uVar4) goto code_r0x0001806576fe;
      pWVar1->m_Items[(int)uVar4] = (World_Evolutions_UI_LevelDotUI_o *)0x0;
      func_0x00018044ee10(pWVar1->m_Items + (int)uVar4);
    }
    uVar4 = uVar4 + 1;
    pWVar1 = this->_levelDots;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x658700


void World_Evolutions_UI_EvolutionChoiceCardUI__ResetRevealAnimation
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  
  pUVar2 = this->super._cardRevealAnimator;
  if (*(int *)&(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo);
  }
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__ResetTrigger
              (pUVar2,World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->
                      REVEAL_COMMON_ANIM_PARAM);
    pUVar2 = this->super._cardRevealAnimator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__ResetTrigger
                (pUVar2,World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->
                        REVEAL_RARE_ANIM_PARAM);
      pUVar2 = this->super._cardRevealAnimator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__ResetTrigger
                  (pUVar2,World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->
                          REVEAL_EPIC_ANIM_PARAM);
        pUVar2 = this->super._cardRevealAnimator;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__ResetTrigger
                    (pUVar2,World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->
                            REVEAL_LEGENDARY_ANIM_PARAM);
          pUVar2 = this->super._cardRevealAnimator;
          if (*(int *)&(World_Evolutions_UI_AAbilityChoiceCardUI_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Evolutions_UI_AAbilityChoiceCardUI_TypeInfo);
          }
          if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
            iVar1 = World_Evolutions_UI_AAbilityChoiceCardUI_TypeInfo->static_fields->
                    REVEAL_IDLE_ANIM_HASH;
            if (DAT_184bf091e == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__
                            ,iVar1,0);
              DAT_184bf091e = '\x01';
            }
            if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
              lVar3 = (pUVar2->fields).super.super.super.m_CachedPtr;
              if (lVar3 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar2);
              }
              if (_DAT_184bf0a38 == (code *)0x0) {
                _DAT_184bf0a38 = (code *)FUN_18044fe30(&UNK_183ab8620);
              }
                                                      (*_DAT_184bf0a38)(lVar3,iVar1,0xffffffff,0xff800000);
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


// RVA 0x657be0


void World_Evolutions_UI_EvolutionChoiceCardUI__PlayRevealAnimation
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,int32_t rarity,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_Animator_o *__this_00;
  World_Evolutions_UI_LevelDotUI_array *pWVar2;
  World_Evolutions_UI_LevelDotUI_o *__this_01;
  code *pcVar3;
  bool bVar4;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  int32_t id;
  uint uVar5;
  int32_t aiStackX_10 [2];
  
  if (rarity == 0) {
    if (*(int *)&(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo);
    }
    id = World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->REVEAL_COMMON_ANIM_PARAM
    ;
  }
  else if (rarity == 1) {
    if (*(int *)&(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo);
    }
    id = World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->REVEAL_RARE_ANIM_PARAM;
  }
  else if (rarity == 2) {
    if (*(int *)&(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo);
    }
    id = World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->REVEAL_EPIC_ANIM_PARAM;
  }
  else {
    if ((rarity != 3) && (rarity != 4)) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_10[0] = rarity;
      arg1 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,aiStackX_10);
      message = System_String__Format
                          (_Str___0___Unknown_Card_Reveal_Rarity___1_,(Il2CppObject *)arg0,arg1);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      World_Evolutions_UI_EvolutionChoiceCardUI__ResetRevealAnimation(__this);
      return;
    }
    if (*(int *)&(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo);
    }
    id = World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->
         REVEAL_LEGENDARY_ANIM_PARAM;
  }
  __this_00 = this->super._cardRevealAnimator;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetTrigger(__this_00,id);
    pWVar2 = this->_levelDots;
    if (pWVar2 != (World_Evolutions_UI_LevelDotUI_array *)0x0) {
      iVar1 = (int)pWVar2->max_length;
      uVar5 = 0;
      if (0 < iVar1) {
        do {
          pWVar2 = this->_levelDots;
          if (pWVar2 == (World_Evolutions_UI_LevelDotUI_array *)0x0) goto DAT_180657e3e;
          if ((uint)pWVar2->max_length <= uVar5) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_01 = pWVar2->m_Items[uVar5];
          bVar4 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
          if (!bVar4) {
            if (__this_01 == (World_Evolutions_UI_LevelDotUI_o *)0x0) goto DAT_180657e3e;
            bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                              ((UnityEngine_Behaviour_o *)__this_01);
            if ((bVar4) && ((__this_01->fields)._IsUnlocked_k__BackingField != false)) {
              (__this_01->fields).__isAllowedToPlaySparkly = true;
              World_Evolutions_UI_LevelDotUI__RefreshSparklyVfx(__this_01);
            }
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < iVar1);
      }
      return;
    }
  }
DAT_180657e3e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6571d0


void World_Evolutions_UI_EvolutionChoiceCardUI__CleanupBansAndUnlocks
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_UI_AbilityMiniCardUI_array *pWVar1;
  World_UI_AbilityMiniCardUI_o *x;
  code *pcVar2;
  bool bVar3;
  SpawningPoolManager_o *__this_01;
  uint uVar4;
  
  __this_00 = this->_miniCardEventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_IsSpawned__);
  if (!bVar3) {
    return;
  }
  World_Evolutions_UI_EvolutionChoiceCardUI__DoCleanupAbilityList
            (__this,this->_allBansList);
  World_Evolutions_UI_EvolutionChoiceCardUI__DoCleanupAbilityList
            (__this,this->_allUnlocksList);
  World_Evolutions_UI_EvolutionChoiceCardUI__DoCleanupAbilityList
            (__this,this->_currentLevelBansList);
  pWVar1 = this->_currentLevelUnlocksList;
  if (pWVar1 != (World_UI_AbilityMiniCardUI_array *)0x0) {
    uVar4 = 0;
    do {
      if ((int)pWVar1->max_length <= (int)uVar4) {
        return;
      }
      if ((uint)pWVar1->max_length <= uVar4) {
code_r0x00018065737f:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = pWVar1->m_Items[(int)uVar4];
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        __this_01 = (SpawningPoolManager_o *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                 );
        if (__this_01 == (SpawningPoolManager_o *)0x0) break;
        SpawningPoolManager__ReturnToPool<object>
                  (__this_01,(Il2CppObject *)x,
                   _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
        if ((uint)pWVar1->max_length <= uVar4) goto code_r0x00018065737f;
        pWVar1->m_Items[(int)uVar4] = (World_UI_AbilityMiniCardUI_o *)0x0;
        func_0x00018044ee10(pWVar1->m_Items + (int)uVar4);
      }
      uVar4 = uVar4 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x657280


void World_Evolutions_UI_EvolutionChoiceCardUI__DoCleanupAbilityList
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,
               World_UI_AbilityMiniCardUI_array *listToUpdate,MethodInfo *method)

{
  World_UI_AbilityMiniCardUI_o *x;
  code *pcVar1;
  bool bVar2;
  SpawningPoolManager_o *__this_00;
  uint uVar3;
  
  if (listToUpdate != (World_UI_AbilityMiniCardUI_array *)0x0) {
    uVar3 = 0;
    do {
      if ((int)listToUpdate->max_length <= (int)uVar3) {
        return;
      }
      if ((uint)listToUpdate->max_length <= uVar3) {
code_r0x00018065737f:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = listToUpdate->m_Items[(int)uVar3];
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        __this_00 = (SpawningPoolManager_o *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                 );
        if (__this_00 == (SpawningPoolManager_o *)0x0) break;
        SpawningPoolManager__ReturnToPool<object>
                  (__this_00,(Il2CppObject *)x,
                   _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
        if ((uint)listToUpdate->max_length <= uVar3) goto code_r0x00018065737f;
        listToUpdate->m_Items[(int)uVar3] = (World_UI_AbilityMiniCardUI_o *)0x0;
        func_0x00018044ee10(listToUpdate->m_Items + (int)uVar3);
      }
      uVar3 = uVar3 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x657e50


void World_Evolutions_UI_EvolutionChoiceCardUI__RefreshBansAndUnlocks
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t evolutionAbilityId;
  World_Evolutions_EEvolutionAbilityId_array *pWVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar4;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar5;
  System_Collections_Generic_List_EEvolutionAbilityId__c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  TMPro_TextMeshProUGUI_o *pTVar8;
  code *pcVar9;
  bool bVar10;
  ushort uVar11;
  ushort uVar22;
  int iVar12;
  int iVar13;
  int32_t iVar14;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar15;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_00;
  System_Collections_Generic_HashSet_T__o *__this_01;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Collections_Generic_LowLevelList_T__o *__this_02;
  longlong lVar16;
  VirtualInvokeData *pVVar17;
  System_Collections_Generic_List_TSource__o *affectedEvolutions;
  UnityEngine_GameObject_o *pUVar19;
  System_Type_o *arg0;
  undefined8 uVar20;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar21;
  System_NotImplementedException_o *__this_03;
  World_UI_AbilityMiniCardUI_array *listToUpdate;
  uint uVar23;
  System_Collections_Generic_List_TSource__o *pSVar24;
  UnityEngine_Transform_o *associatedParent;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [2];
  System_Collections_Generic_LowLevelList_T__o *pSStackX_20;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_58;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_50;
  System_Collections_Generic_List_TSource__o *apSStack_48 [2];
  System_Collections_Generic_List_TSource__o *pSVar18;
  
  if (cRam0000000184bde16b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde16b = '\x01';
  }
  affectedEvolutions = (System_Collections_Generic_List_TSource__o *)0x0;
  pWStack_50 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStack_58 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  aiStackX_8[0] = 0;
  pSStackX_20 = (System_Collections_Generic_LowLevelList_T__o *)0x0;
  apSStack_48[0] = (System_Collections_Generic_List_TSource__o *)0x0;
  World_Evolutions_UI_EvolutionChoiceCardUI__CleanupBansAndUnlocks(__this);
  iVar14 = this->_UpgradeData_k__BackingField.fields.EvolutionAbilityId;
  pWVar15 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (pWVar15 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    bVar10 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                       (pWVar15,iVar14,&pWStack_50);
    if (!bVar10) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_18[0] = iVar14;
      uVar20 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
      arg2 = (Il2CppObject *)func_0x00018044ede0(uVar20,aiStackX_18);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
      pSVar21 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
      pSVar21 = System_String__Format(pSVar21,(Il2CppObject *)arg0,arg1,arg2);
      uVar20 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_03 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar20);
      System_NotImplementedException___ctor(__this_03,pSVar21);
      uVar20 = func_0x00018044faf0(&
                                   Method_World_Evolutions_UI_EvolutionChoiceCardUI_RefreshBansAndUnlocks__
                                  );
      FUN_18044fd80(__this_03,uVar20);
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    __this_00 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
                 *)func_0x00018044fd60(
                                      System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TypeInfo
                                      );
    System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
              (__this_00,
               _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>__ctor__
              );
    __this_01 = (System_Collections_Generic_HashSet_T__o *)
                func_0x00018044fd60(System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo
                                   );
    System_Collections_Generic_HashSet<Int32Enum>___ctor
              (__this_01,_Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
    pSVar24 = affectedEvolutions;
    while( true ) {
      uVar23 = (uint)pSVar24;
      if (World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->NumEvolutionIds <=
          (int)uVar23) break;
      pWVar2 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
      if (pWVar2 == (World_Evolutions_EEvolutionAbilityId_array *)0x0) goto code_r0x000180658581;
      if ((uint)pWVar2->max_length <= uVar23) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      evolutionAbilityId = pWVar2->m_Items[(int)uVar23];
      pWVar15 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (pWVar15 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180658581;
      bVar10 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                         (pWVar15,evolutionAbilityId,&pWStack_58);
      if (bVar10) {
        source = (System_Collections_Generic_IEnumerable_TSource__o *)FUN_180656700(0);
        bVar10 = System_Linq_Enumerable__Contains<Int32Enum>
                           (source,evolutionAbilityId,
                            _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
        if (!bVar10) {
          if (pWStack_58 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
          goto code_r0x000180658581;
          bVar10 = World_Evolutions_AAbilityIdInformationEntry__IsGatedByAbility
                             ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_58,iVar14,
                              aiStackX_8);
          if (bVar10) {
            if (__this_00 ==
                (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
                 *)0x0) goto code_r0x000180658581;
            bVar10 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                               ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,
                                aiStackX_8[0],(Il2CppObject **)&pSStackX_20,
                                _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                               );
            if (!bVar10) {
              __this_02 = (System_Collections_Generic_LowLevelList_T__o *)
                          func_0x00018044fd60(
                                             System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo
                                             );
              System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                        (__this_02,
                         _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
              pSStackX_20 = __this_02;
              System_Collections_Generic_Dictionary<int__object>__set_Item
                        ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,
                         aiStackX_8[0],(Il2CppObject *)__this_02,
                         _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_set_Item__
                        );
            }
            if ((pSStackX_20 == (System_Collections_Generic_LowLevelList_T__o *)0x0) ||
               (FUN_1800044a0(pSStackX_20,evolutionAbilityId,
                              _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__),
               __this_01 == (System_Collections_Generic_HashSet_T__o *)0x0))
            goto code_r0x000180658581;
            System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                      (__this_01,evolutionAbilityId,
                       _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
          }
        }
      }
      pSVar24 = (System_Collections_Generic_List_TSource__o *)(ulonglong)(uVar23 + 1);
    }
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (lVar16 = (*(pWVar3->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                             (pWVar3,(pWVar3->klass->vtable)._105_get_EvolutionHandler.method),
         lVar16 != 0)) &&
        (iVar12 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar16,iVar14),
        pWStack_50 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
       (pSVar4 = this->_allViableBans,
       pSVar4 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)) {
      pSVar5 = (pWStack_50->fields)._banList;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      pSVar24 = affectedEvolutions;
      if (pSVar5 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
      goto code_r0x000180658282;
    }
  }
code_r0x000180658581:
  /*NullRef*/ THROW();
  return;
code_r0x000180658282:
  pSVar6 = pSVar5->klass;
  uVar11._0_1_ = (pSVar6->_2).rank;
  uVar11._1_1_ = (pSVar6->_2).minimumAlignment;
  if (uVar11 != 0) {
    pIVar7 = (pSVar6->_1).interfaceOffsets;
    pSVar18 = affectedEvolutions;
    do {
      if (pIVar7[(longlong)pSVar18].interfaceType ==
          (Il2CppClass *)
          System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo) {
        pVVar17 = &(pSVar6->vtable)._0_Equals + pIVar7[(longlong)pSVar18].offset;
        goto code_r0x0001806582d6;
      }
      uVar22 = (short)pSVar18 + 1;
      pSVar18 = (System_Collections_Generic_List_TSource__o *)(ulonglong)uVar22;
    } while (uVar22 < uVar11);
  }
  pVVar17 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar5,
                          System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo
                          ,0);
code_r0x0001806582d6:
  iVar13 = (*pVVar17->methodPtr)(pSVar5);
  if (iVar13 <= (int)pSVar24) {
    pUVar19 = this->_frontCardRoot;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180658581;
    bVar10 = UnityEngine_GameObject__get_activeSelf(pUVar19);
    if (bVar10) {
      pSVar24 = affectedEvolutions;
      if (iVar12 == 0) {
        pSVar24 = (System_Collections_Generic_List_TSource__o *)this->_allViableBans;
      }
      World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
                (__this,this->_currentLevelBansList,
                 (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)pSVar24,
                 this->_currentLevelBansListRoot,true,true);
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
           *)0x0) goto code_r0x000180658581;
      bVar10 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                         ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,
                          iVar12 + 1,(Il2CppObject **)apSStack_48,
                          _Method_System_Collections_Generic_Dictionary<int__List<EEvolutionAbilityId>>_TryGetValue__
                         );
      if (bVar10) {
        affectedEvolutions = apSStack_48[0];
      }
      listToUpdate = this->_currentLevelUnlocksList;
      bVar10 = true;
      associatedParent = this->_currentLevelUnlocksListRoot;
    }
    else {
      World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
                (__this,this->_allBansList,
                 (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)
                 this->_allViableBans,this->_allBansAbilityRoot,true,false);
      affectedEvolutions =
           System_Linq_Enumerable__ToList<Int32Enum>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)__this_01,
                      _Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
      listToUpdate = this->_allUnlocksList;
      associatedParent = this->_allUnlocksAbilityRoot;
      bVar10 = false;
    }
    World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
              (__this,listToUpdate,
               (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)affectedEvolutions
               ,associatedParent,false,bVar10);
    pTVar8 = this->_amnesiaForCurrentLevelUnlocksText;
    if ((pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (pUVar19 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar8),
       pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive
                (pUVar19,this->_IsAmnesiac_k__BackingField);
      pTVar8 = this->_amnesiaForCurrentLevelBansText;
      if ((pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) &&
         (pUVar19 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar8),
         pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (pUVar19,this->_IsAmnesiac_k__BackingField);
        return;
      }
    }
    goto code_r0x000180658581;
  }
  pSVar6 = pSVar5->klass;
  uVar22._0_1_ = (pSVar6->_2).rank;
  uVar22._1_1_ = (pSVar6->_2).minimumAlignment;
  if (uVar22 != 0) {
    pIVar7 = (pSVar6->_1).interfaceOffsets;
    pSVar18 = affectedEvolutions;
    do {
      if (pIVar7[(longlong)pSVar18].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo) {
        pVVar17 = &(pSVar6->vtable)._0_Equals + pIVar7[(longlong)pSVar18].offset;
        goto code_r0x000180658336;
      }
      uVar11 = (short)pSVar18 + 1;
      pSVar18 = (System_Collections_Generic_List_TSource__o *)(ulonglong)uVar11;
    } while (uVar11 < uVar22);
  }
  pVVar17 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar5,
                          System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo,0);
code_r0x000180658336:
  iVar14 = (*pVVar17->methodPtr)(pSVar5,pSVar24,pVVar17->method);
  bVar10 = System_Linq_Enumerable__Contains<Int32Enum>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                      _blockedEvolutions,iVar14,
                      _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__);
  if (!bVar10) {
    pSVar4 = this->_allViableBans;
    if (pSVar4 == (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
    goto code_r0x000180658581;
    FUN_1800044a0(pSVar4,iVar14);
  }
  pSVar24 = (System_Collections_Generic_List_TSource__o *)(ulonglong)((int)pSVar24 + 1);
  goto code_r0x000180658282;
}


// RVA 0x659c60


void World_Evolutions_UI_EvolutionChoiceCardUI__UpdateBanOrUnlockList
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,
               World_UI_AbilityMiniCardUI_array *listToUpdate,
               System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *affectedEvolutions,
               UnityEngine_Transform_o *associatedParent,bool isBan,bool isCurrentLevelOnly,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int32_t abilityId;
  UnityEngine_GameObject_o *__this_00;
  SpawningPoolManager_o *pSVar6;
  World_UI_AbilityMiniCardUI_o *pWVar7;
  longlong lVar8;
  System_Action_T0__T1__T2__T3__o *pSVar9;
  undefined8 uVar10;
  TMPro_TextMeshProUGUI_o *pTVar11;
  uint uVar12;
  System_Nullable_Vector3__Fields SStack_48;
  
  if (cRam0000000184bde16c == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionChoiceCardUI_OnAbilityMiniCardHoverEnded__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionChoiceCardUI_OnAbilityMiniCardHoverStarted__)
    ;
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<AbilityMiniCardUI>__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
    cRam0000000184bde16c = '\x01';
  }
  SStack_48.hasValue = false;
  SStack_48._1_3_ = 0;
  SStack_48.value.fields.x = 0.0;
  SStack_48.value.fields.y = 0.0;
  SStack_48.value.fields.z = 0.0;
  if (affectedEvolutions == (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)0x0)
  {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_180003600(0);
  }
  if (isBan) {
    if (isCurrentLevelOnly) {
      pTVar11 = this->_noBansForCurrentLevelText;
    }
    else {
      pTVar11 = this->_noBansForAnyLevelText;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pTVar11,(UnityEngine_Object_o *)0x0);
      if (!bVar4) goto code_r0x000180659e18;
      pTVar11 = this->_noBansForAnyLevelText;
    }
code_r0x000180659de4:
    if (pTVar11 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018065a197;
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar11);
    bVar4 = false;
    if (iVar5 < 1) {
      bVar4 = this->_IsAmnesiac_k__BackingField == false;
    }
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018065a197;
    UnityEngine_GameObject__SetActive(__this_00,bVar4);
  }
  else {
    if (isCurrentLevelOnly) {
      pTVar11 = this->_noUnlocksForCurrentLevelText;
      goto code_r0x000180659de4;
    }
    pTVar11 = this->_noUnlocksForAnyLevelText;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pTVar11,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar4) {
      pTVar11 = this->_noUnlocksForAnyLevelText;
      goto code_r0x000180659de4;
    }
  }
code_r0x000180659e18:
  if ((iVar5 < 1) || (this->_IsAmnesiac_k__BackingField != false)) {
    if (listToUpdate != (World_UI_AbilityMiniCardUI_array *)0x0) {
      uVar12 = 0;
      do {
        if ((int)listToUpdate->max_length <= (int)uVar12) {
          return;
        }
        if ((uint)listToUpdate->max_length <= uVar12) goto code_r0x00018065a191;
        pWVar7 = listToUpdate->m_Items[(int)uVar12];
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pSVar6 = (SpawningPoolManager_o *)
                   Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                );
          if (pSVar6 == (SpawningPoolManager_o *)0x0) break;
          SpawningPoolManager__ReturnToPool<object>
                    (pSVar6,(Il2CppObject *)pWVar7,
                     _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
          if ((uint)listToUpdate->max_length <= uVar12) goto code_r0x00018065a191;
          listToUpdate->m_Items[(int)uVar12] = (World_UI_AbilityMiniCardUI_o *)0x0;
          func_0x00018044ee10(listToUpdate->m_Items + (int)uVar12);
        }
        uVar12 = uVar12 + 1;
      } while( true );
    }
  }
  else if (listToUpdate != (World_UI_AbilityMiniCardUI_array *)0x0) {
    uVar12 = 0;
    do {
      while( true ) {
        if ((int)listToUpdate->max_length <= (int)uVar12) {
          return;
        }
        if ((uint)listToUpdate->max_length <= uVar12) goto code_r0x00018065a191;
        pWVar7 = listToUpdate->m_Items[(int)uVar12];
        if ((int)uVar12 < iVar5) break;
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pSVar6 = (SpawningPoolManager_o *)
                   Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                );
          if (pSVar6 == (SpawningPoolManager_o *)0x0) goto code_r0x00018065a197;
          SpawningPoolManager__ReturnToPool<object>
                    (pSVar6,(Il2CppObject *)pWVar7,
                     _Method_SpawningPoolManager_ReturnToPool<AbilityMiniCardUI>__);
          if ((uint)listToUpdate->max_length <= uVar12) goto code_r0x00018065a191;
          listToUpdate->m_Items[(int)uVar12] = (World_UI_AbilityMiniCardUI_o *)0x0;
          func_0x00018044ee10(listToUpdate->m_Items + (int)uVar12);
        }
        uVar12 = uVar12 + 1;
      }
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pSVar6 = (SpawningPoolManager_o *)
                 Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
        if (pSVar6 == (SpawningPoolManager_o *)0x0) break;
        SStack_48.hasValue = false;
        SStack_48._1_3_ = 0;
        SStack_48.value.fields.x = 0.0;
        SStack_48.value.fields.y = 0.0;
        SStack_48.value.fields.z = 0.0;
        pWVar7 = (World_UI_AbilityMiniCardUI_o *)
                 SpawningPoolManager__GetInstance<object>
                           (pSVar6,(Il2CppObject *)this->_abilityMiniCardPrefab,
                            associatedParent,(System_Nullable_Vector3__o *)&SStack_48,
                            _Method_SpawningPoolManager_GetInstance<AbilityMiniCardUI>__);
        if ((pWVar7 != (World_UI_AbilityMiniCardUI_o *)0x0) &&
           (lVar8 = func_0x00018044ee30(pWVar7,(((listToUpdate->obj).klass)->_1).element_class),
           lVar8 == 0)) {
          uVar10 = func_0x00018044f6f0();
          FUN_18044fd80(uVar10,0);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if ((uint)listToUpdate->max_length <= uVar12) {
code_r0x00018065a191:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        listToUpdate->m_Items[(int)uVar12] = pWVar7;
        func_0x00018044ee10(listToUpdate->m_Items + (int)uVar12,pWVar7);
      }
      if ((affectedEvolutions ==
           (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)0x0) ||
         (abilityId = FUN_180004190(0,
                                    System_Collections_Generic_IReadOnlyList<EEvolutionAbilityId>_TypeInfo
                                    ,affectedEvolutions,uVar12),
         pWVar7 == (World_UI_AbilityMiniCardUI_o *)0x0)) break;
      World_UI_AbilityMiniCardUI__SetAbility(pWVar7,abilityId,0,isBan,false,false)
      ;
      World_UI_AbilityMiniCardUI__GreyOutAbility
                (pWVar7,this->_GrayOut_k__BackingField);
      pHVar1 = this->_miniCardEventBinder;
      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar7->fields).OnHoverStartedEvent;
      pSVar9 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo);
      System_Action<object__long>___ctor();
      if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar9,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__);
      pHVar1 = this->_miniCardEventBinder;
      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar7->fields).OnHoverEndedEvent;
      pSVar9 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo);
      System_Action<object__long>___ctor();
      if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar9,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__);
      uVar12 = uVar12 + 1;
    } while( true );
  }
code_r0x00018065a197:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x657780


void World_Evolutions_UI_EvolutionChoiceCardUI__OnAbilityMiniCardHoverStarted
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityMiniCardUI,
               UnityEngine_EventSystems_PointerEventData_o *pointerEventData,MethodInfo *method)

{
  Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *__this_00;
  
  __this_00 = this->OnAbilityMiniCardHoverStartedEvent;
  if (__this_00 != (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)abilityMiniCardUI,
               (Il2CppObject *)pointerEventData,
               _Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x657710


void World_Evolutions_UI_EvolutionChoiceCardUI__OnAbilityMiniCardHoverEnded
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityMiniCardUI,
               UnityEngine_EventSystems_PointerEventData_o *pointerEventData,MethodInfo *method)

{
  Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *__this_00;
  
  __this_00 = this->OnAbilityMiniCardHoverEndedEvent;
  if (__this_00 != (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)abilityMiniCardUI,
               (Il2CppObject *)pointerEventData,
               _Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x6579e0


void World_Evolutions_UI_EvolutionChoiceCardUI__OnPointerEnter
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  World_UI_RarityUISwapper_o *__this_01;
  UnityEngine_UI_Image_o *__this_02;
  Helpers_Events_Event_EvolutionChoiceCardUI__o *__this_03;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  bool value;
  
  __this_00 = this->_flipCard;
  value = false;
  if (this->super._IsRevealed_k__BackingField != false) {
    value = this->_IsAmnesiac_k__BackingField == false;
  }
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,value);
    if (this->super._IsRevealed_k__BackingField == false) {
code_r0x000180657a8d:
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      uVar3 = _Method_Helpers_Events_Event<EvolutionChoiceCardUI>_Invoke__;
      __this_03 = World_WorldEvents_TypeInfo->static_fields->EvolutionChoiceCardStartHover;
      if (__this_03 != (Helpers_Events_Event_EvolutionChoiceCardUI__o *)0x0) {
        (__this_03->fields)._arg0 = __this;
        func_0x00018044ee10(&(__this_03->fields)._arg0,__this,uVar3,in_R9,unaff_RBX);
        Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_03);
        (__this_03->fields)._arg0 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
        return;
      }
      return;
    }
    pMVar1 = this->super._onStartHoverFeedback;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    __this_01 = this->_frontCardInfoBoxHoveredRarity;
    if (__this_01 != (World_UI_RarityUISwapper_o *)0x0) {
      World_UI_RarityUISwapper__ChangeRarity
                (__this_01,this->_UpgradeData_k__BackingField.fields.Rarity);
      __this_02 = this->_funFactImageBox;
      if (__this_02 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite
                  (__this_02,this->_funFactImageBoxHoveredSprite);
        goto code_r0x000180657a8d;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x657ae0


void World_Evolutions_UI_EvolutionChoiceCardUI__OnPointerExit
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  World_UI_RarityUISwapper_o *__this_01;
  UnityEngine_UI_Image_o *__this_02;
  Helpers_Events_Event_EvolutionChoiceCardUI__o *__this_03;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  __this_00 = this->_flipCard;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    if (this->super._IsRevealed_k__BackingField == false) {
      return;
    }
    pMVar1 = this->super._onFinishedHoverFeedback;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    __this_01 = this->_frontCardInfoBoxRarity;
    if (__this_01 != (World_UI_RarityUISwapper_o *)0x0) {
      World_UI_RarityUISwapper__ChangeRarity
                (__this_01,this->_UpgradeData_k__BackingField.fields.Rarity);
      __this_02 = this->_funFactImageBox;
      if (__this_02 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite
                  (__this_02,this->_funFactImageBoxUnhoveredSprite);
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        uVar3 = _Method_Helpers_Events_Event<EvolutionChoiceCardUI>_Invoke__;
        __this_03 = World_WorldEvents_TypeInfo->static_fields->EvolutionChoiceCardFinishedHover;
        if (__this_03 == (Helpers_Events_Event_EvolutionChoiceCardUI__o *)0x0) {
          return;
        }
        (__this_03->fields)._arg0 = __this;
        func_0x00018044ee10(&(__this_03->fields)._arg0,__this,uVar3,in_R9,unaff_RBX);
        Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_03);
        (__this_03->fields)._arg0 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x657910


void World_Evolutions_UI_EvolutionChoiceCardUI__OnPointerClick
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_EvolutionChoiceCardUI__o *__this_01;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (this->super._IsRevealed_k__BackingField != false) {
    if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
code_r0x0001806579d5:
      /*NullRef*/ THROW();
      return;
    }
    if ((eventData->fields)._button_k__BackingField == 0) {
      pMVar1 = this->super._onChosenFeedback;
      if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
      }
      uVar3 = _Method_Helpers_Events_Event<EvolutionChoiceCardUI>_Invoke__;
      __this_01 = this->OnClicked;
      if (__this_01 != (Helpers_Events_Event_EvolutionChoiceCardUI__o *)0x0) {
        (__this_01->fields)._arg0 = __this;
        func_0x00018044ee10(&(__this_01->fields)._arg0,__this,uVar3,in_R9,unaff_RBX);
        Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_01);
        (__this_01->fields)._arg0 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
        return;
      }
    }
    else if (((eventData->fields)._button_k__BackingField == 1) &&
            (this->_IsAmnesiac_k__BackingField == false)) {
      __this_00 = this->_frontCardRoot;
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001806579d5;
      bVar4 = UnityEngine_GameObject__get_activeSelf(__this_00);
      World_Evolutions_UI_EvolutionChoiceCardUI__ShowFrontCard(__this,!bVar4);
    }
  }
  return;
}


// RVA 0x65a270


void World_Evolutions_UI_EvolutionChoiceCardUI___ctor
               (World_Evolutions_UI_EvolutionChoiceCardUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  Helpers_Events_EventBinder_o *__this_00;
  World_Evolutions_UI_LevelDotUI_array *pWVar2;
  World_UI_AbilityMiniCardUI_array *pWVar3;
  System_Collections_Generic_List_EAffinity__o *__this_01;
  System_Collections_Generic_List_EEvolutionAbilityId__o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EvolutionChoiceCardUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EvolutionChoiceCardUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_EvolutionChoiceCardUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_miniCardEventBinder = __this_00;
  func_0x00018044ee10(&this->_miniCardEventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>__ctor__);
  this->OnAbilityMiniCardHoverStartedEvent =
       (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)pHVar1;
  func_0x00018044ee10(&this->OnAbilityMiniCardHoverStartedEvent,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AbilityMiniCardUI__PointerEventData>__ctor__);
  this->OnAbilityMiniCardHoverEndedEvent =
       (Helpers_Events_Event_AbilityMiniCardUI__PointerEventData__o *)pHVar1;
  func_0x00018044ee10(&this->OnAbilityMiniCardHoverEndedEvent,pHVar1);
  pWVar2 = (World_Evolutions_UI_LevelDotUI_array *)
           func_0x00018044ee90(World_Evolutions_UI_LevelDotUI___TypeInfo,5);
  this->_levelDots = pWVar2;
  func_0x00018044ee10(&this->_levelDots,pWVar2);
  pWVar3 = (World_UI_AbilityMiniCardUI_array *)
           func_0x00018044ee90(World_UI_AbilityMiniCardUI___TypeInfo,4);
  this->_currentLevelBansList = pWVar3;
  func_0x00018044ee10(&this->_currentLevelBansList,pWVar3);
  pWVar3 = (World_UI_AbilityMiniCardUI_array *)
           func_0x00018044ee90(World_UI_AbilityMiniCardUI___TypeInfo,4);
  this->_currentLevelUnlocksList = pWVar3;
  func_0x00018044ee10(&this->_currentLevelUnlocksList,pWVar3);
  pWVar3 = (World_UI_AbilityMiniCardUI_array *)
           func_0x00018044ee90(World_UI_AbilityMiniCardUI___TypeInfo,8);
  this->_allBansList = pWVar3;
  func_0x00018044ee10(&this->_allBansList,pWVar3);
  pWVar3 = (World_UI_AbilityMiniCardUI_array *)
           func_0x00018044ee90(World_UI_AbilityMiniCardUI___TypeInfo,8);
  this->_allUnlocksList = pWVar3;
  func_0x00018044ee10(&this->_allUnlocksList,pWVar3);
  __this_01 = (System_Collections_Generic_List_EAffinity__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EAffinity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<EAffinity>__ctor__);
  this->_affinities = __this_01;
  func_0x00018044ee10(&this->_affinities,__this_01);
  __this_02 = (System_Collections_Generic_List_EEvolutionAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
  this->_allViableBans = __this_02;
  func_0x00018044ee10(&this->_allViableBans,__this_02);
  this->super._timeToChangeGreyscale = 1.5;
  return;
}


// RVA 0x65a1a0


void World_Evolutions_UI_EvolutionChoiceCardUI___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Common);
  World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->REVEAL_COMMON_ANIM_PARAM =
       iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Rare);
  World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->REVEAL_RARE_ANIM_PARAM = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Epic);
  World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->REVEAL_EPIC_ANIM_PARAM = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Legendary);
  World_Evolutions_UI_EvolutionChoiceCardUI_TypeInfo->static_fields->REVEAL_LEGENDARY_ANIM_PARAM =
       iVar1;
  return;
}


