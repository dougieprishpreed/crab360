// RVA 0x8283f0


QFSW_QC_Suggestors_CollapsedCommand_o *
General_RarityMapping_<GetEnumerableItems>d__7<object>__System_Collections_Generic_IEnumerator<System_Collections_Generic_KeyValuePair<General_ERarity_T>>_get_Current
          (QFSW_QC_Suggestors_CollapsedCommand_o *__return_storage_ptr__,
          QFSW_QC_Suggestors_CommandSuggestor__CollapseCommands_d__7_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  undefined4 uVar2;
  
  iVar1 = this->__2__current.fields.NumOptionalParams;
  uVar2 = *(undefined4 *)&this->__2__current.fields.field_0xc;
  (__return_storage_ptr__->fields).Command = this->__2__current.fields.Command;
  (__return_storage_ptr__->fields).NumOptionalParams = iVar1;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0xc = uVar2;
  return __return_storage_ptr__;
}


// RVA 0x828400


Unity_Collections_NativeArray_float4x4__o *
World_WorldStats__get_DefaultNighttime
          (Unity_Collections_NativeArray_float4x4__o *__return_storage_ptr__,
          UnityEngine_U2D_Animation_TransformAccessJob_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = this->m_TransformMatrix.fields.m_Length;
  iVar2 = this->m_TransformMatrix.fields.m_AllocatorLabel;
  (__return_storage_ptr__->fields).m_Buffer = this->m_TransformMatrix.fields.m_Buffer;
  (__return_storage_ptr__->fields).m_Length = iVar1;
  (__return_storage_ptr__->fields).m_AllocatorLabel = iVar2;
  return __return_storage_ptr__;
}


// RVA 0x732650


float World_WorldStats__get_ChanceOfEvolutionUpgradeMultiplier
                (World_Characters_Enemies_Thief_ThiefBraveryData_o *__this,MethodInfo *method)

{
  return this->_distanceToDropFoodToPlayerWhenCharmed;
}


// RVA 0x828890


void World_WorldStats__set_ChanceOfEvolutionUpgradeMultiplier
               (UnityEngine_Localization_PropertyVariants_TrackedObjects_TrackedRectTransform_o
                *__this,float val,MethodInfo *method)

{
  this->m_SizeDeltaToApply.fields.x = val;
  return;
}


// RVA 0x827810


float World_WorldStats__GetChanceOfUpgradeBasedOnNumUpgrades
                (World_WorldStats_o *__this,int32_t numUpgrades,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  __this_00 = this->_chanceOfEvolutionUpgradeBasedOnNumUnlockedMultiplier;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar2 = UnityEngine_AnimationCurve__Evaluate(__this_00,(float)numUpgrades);
    return fVar2 * this->_ChanceOfEvolutionUpgradeMultiplier_k__BackingField;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}


// RVA 0x8278f0


General_FloatRarityMapping_o *
World_WorldStats__GetEvolutionRarityDataForPlayerLevel
          (World_WorldStats_o *__this,int32_t playerLevel,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_EvolutionRarityData__o *pSVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  General_FloatRarityMapping_o *pGVar5;
  int index;
  
  pSVar2 = this->_evolutionRarityDatas;
  if (pSVar2 != (System_Collections_Generic_List_EvolutionRarityData__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    index = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = this->_evolutionRarityDatas;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionRarityData__o *)0x0)
        goto LAB_1808279ad;
        pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            _Method_System_Collections_Generic_List<EvolutionRarityData>_get_Item__)
        ;
        if (pIVar4 == (Il2CppObject *)0x0) goto LAB_1808279ad;
        if (((int)pIVar4[1].klass <= playerLevel) &&
           (playerLevel <= (int)((ulonglong)pIVar4[1].klass >> 0x20))) goto LAB_180827994;
        index = index + 1;
      } while (index < iVar1);
    }
    pSVar2 = this->_evolutionRarityDatas;
    if (pSVar2 != (System_Collections_Generic_List_EvolutionRarityData__o *)0x0) {
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,
                          (pSVar2->fields)._size + -1,
                          _Method_System_Collections_Generic_List<EvolutionRarityData>_get_Item__);
      if (pIVar4 != (Il2CppObject *)0x0) {
LAB_180827994:
        return (General_FloatRarityMapping_o *)pIVar4[1].monitor;
      }
    }
  }
LAB_1808279ad:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pGVar5 = (General_FloatRarityMapping_o *)(*pcVar3)();
  return pGVar5;
}


// RVA 0x828460


float World_WorldStats__get_HpFoodPlayerHealingModifier
                (UnityEngine_EventSystems_StandaloneInputModule_o *__this,MethodInfo *method)

{
  return this->m_InputActionsPerSecond;
}


// RVA 0x828b00


void World_WorldStats__set_HpFoodPlayerHealingModifier
               (MoreMountains_Feedbacks_MMFeedbackPPMovingFilter_o *__this,float value,
               MethodInfo *method)

{
  this->TransitionDuration = value;
  return;
}


// RVA 0x5f6dc0


float World_WorldStats__get_GlobalFoodContributionMultiplier
                (UnityEngine_EventSystems_StandaloneInputModule_o *__this,MethodInfo *method)

{
  return this->m_RepeatDelay;
}


// RVA 0x8286b0


int32_t World_WorldStats__get_StartingMutagenPoints
                  (Unity_SharpZipLib_Zip_ZipOutputStream_o *__this,MethodInfo *method)

{
  return this->useZip64_;
}


// RVA 0x828360


float World_WorldStats__get_AdditionalMutagenPointsGainMultiplier
                (UnityEngine_Rendering_LensFlareDataElementSRP_o *__this,MethodInfo *method)

{
  return this->m_IntensityVariation;
}


// RVA 0x828710


void World_WorldStats__set_AdditionalMutagenPointsGainMultiplier
               (UnityEngine_UIElements_PointerEventBase_T__o *__this,float value,
               MethodInfo_828710 *method)

{
  this->_twist_k__BackingField = value;
  return;
}


// RVA 0x827630


int32_t World_WorldStats__AddMutagenPoints
                  (World_WorldStats_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  
  if (0 < value) {
    iVar1 = RoundingHelpers__RoundWithChanceToInt
                      ((float)value *
                       this->_AdditionalMutagenPointsGainMultiplier_k__BackingField);
    World_WorldStats__set_CurrentNumMutagenPoints
              (__this,this->__currentNumMutagenPoints + iVar1);
    return iVar1;
  }
  return 0;
}


// RVA 0x8283e0


int32_t World_WorldStats__get_CurrentNumMutagenPoints
                  (UnityEngine_Timeline_AnimationTrack_o *__this,MethodInfo *method)

{
  return this->mInfiniteClipLoop;
}


// RVA 0x8288f0


void World_WorldStats__set_CurrentNumMutagenPoints
               (World_WorldStats_o *__this,int32_t value,MethodInfo *method)

{
  int arg0;
  Helpers_Events_Event_T0__T1__o *__this_00;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar1;
  int iVar2;
  int32_t aiStackX_8 [2];
  int aiStackX_10 [2];
  
  arg0 = this->__currentNumMutagenPoints;
  if (value < 1000) {
    if (value < 0) {
      value = 0;
    }
  }
  else {
    value = 999;
  }
  this->__currentNumMutagenPoints = value;
  if (arg0 != value) {
    iVar2 = value - arg0;
    if (iVar2 < 1) {
      aiStackX_10[0] = -iVar2;
      if (0 < iVar2) {
        aiStackX_10[0] = iVar2;
      }
      arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
      aiStackX_8[0] = this->__currentNumMutagenPoints;
      arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
      pSVar1 = _Str___0___Lost__1__MutagenPoints__Now_at__2_;
    }
    else {
      aiStackX_10[0] = iVar2;
      arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
      aiStackX_8[0] = this->__currentNumMutagenPoints;
      arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
      pSVar1 = _Str___0___Gained__1__MutagenPoints__Now_at__2_;
    }
    pSVar1 = System_String__Format(pSVar1,_Str_WorldStats,arg1,arg2);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_00 = (Helpers_Events_Event_T0__T1__o *)
                World_WorldEvents_TypeInfo->static_fields->NumMutagenPointsAvailableChanged;
    if (__this_00 != (Helpers_Events_Event_T0__T1__o *)0x0) {
      Helpers_Events_Event<int__int>__Invoke
                (__this_00,arg0,this->__currentNumMutagenPoints,
                 _Method_Helpers_Events_Event<int__int>_Invoke__);
    }
  }
  return;
}


// RVA 0x828670


Unity_Services_Authentication_IAuthenticationExceptionHandler_o *
World_WorldStats__get_OriginalPlayerStats
          (Unity_Services_Authentication_AuthenticationServiceInternal_o *__this,MethodInfo *method)

{
  return this->_ExceptionHandler_k__BackingField;
}


// RVA 0x828680


float World_WorldStats__get_PlayerHiddenSpeedFlatAddition
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_PlayerHiddenSpeedFlatAddition_k__BackingField;
}


// RVA 0x828bb0


void World_WorldStats__set_PlayerHiddenSpeedFlatAddition
               (MoreMountains_Feedbacks_MMFeedbackDestinationTransform_o *__this,float value,
               MethodInfo *method)

{
  this->Duration = value;
  return;
}


// RVA 0x827750


float World_WorldStats__CalculatePercentageBasedXPGainMultiplier
                (World_WorldStats_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  code *pcVar1;
  longlong lVar2;
  float fVar3;
  
  obj = this->TimeToPercentageBasedXpContributionImpact;
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((**(longlong **)(lVar2 + 0xb8) != 0) && (obj != (UnityEngine_AnimationCurve_o *)0x0)) {
    if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
      lVar2 = (obj->fields).m_Ptr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf1478 == (code *)0x0) {
        _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
      }
                                              fVar3 = (float)(*_DAT_184bf1478)(lVar2);
      return fVar3;
    }
    FUN_18044fdc0(0,**(longlong **)(lVar2 + 0xb8),0);
    pcVar1 = (code *)swi(3);
    fVar3 = (float)(*pcVar1)();
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x684b60


UnityEngine_ResourceManagement_Util_IOperationCacheKey_o *
World_WorldStats__get_CurrentAffinityPoints
          (UnityEngine_ResourceManagement_AsyncOperations_ProviderOperation_TObject__o *__this,
          MethodInfo_684B60 *method)

{
  return this->
         _UnityEngine_ResourceManagement_AsyncOperations_ICachable_Key_k__BackingField;
}


// RVA 0x828410


float World_WorldStats__get_DodgePityMaxBonusChance
                (UnityEngine_Rendering_Universal_Light2D_o *__this,MethodInfo *method)

{
  return this->m_PointLightInnerRadius;
}


// RVA 0x827850


float World_WorldStats__GetChanceToGiveUpChasingPlayerMultiplierBasedOnSocialStat
                (World_WorldStats_o *__this,float playerSocialStat,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_RDX;
  float fVar3;
  
  obj = this->_willingnessToGiveUpChasingPlayerMultiplierBasedOnSocialStatCurve;
  if (obj == (UnityEngine_AnimationCurve_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    lVar1 = (obj->fields).m_Ptr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf1478 == (code *)0x0) {
      _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
    }
                                            fVar3 = (float)(*_DAT_184bf1478)(lVar1,playerSocialStat);
    return fVar3;
  }
  FUN_18044fdc0(0,in_RDX,0);
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x828630


float World_WorldStats__get_MushroomIdentificationChanceMultiplier
                (UnityEngine_Rendering_Universal_Light2D_o *__this,MethodInfo *method)

{
  return this->m_ShapeLightParametricAngleOffset;
}


// RVA 0x828b70


void World_WorldStats__set_MushroomIdentificationChanceMultiplier
               (MoreMountains_FeedbacksForThirdParty_MMF_Vignette_o *__this,float value,
               MethodInfo *method)

{
  this->Duration = value;
  return;
}


// RVA 0x828610


float World_WorldStats__get_MushroomDamageLethalityMultiplier
                (MoreMountains_Feedbacks_MMF_MMSoundManagerTrackFade_o *__this,MethodInfo *method)

{
  return this->FadeDuration;
}


// RVA 0x828b50


void World_WorldStats__set_MushroomDamageLethalityMultiplier
               (MoreMountains_Feedbacks_MMF_PPMovingFilter_o *__this,float value,MethodInfo *method)

{
  this->TransitionDuration = value;
  return;
}


// RVA 0x828620


float World_WorldStats__get_MushroomHealingPotencyMultiplier
                (UnityEngine_Rendering_Universal_Light2D_o *__this,MethodInfo *method)

{
  return this->m_ShapeLightFalloffSize;
}


// RVA 0x828b60


void World_WorldStats__set_MushroomHealingPotencyMultiplier
               (MoreMountains_Feedbacks_MMF_Fade_o *__this,float value,MethodInfo *method)

{
  this->Duration = value;
  return;
}


// RVA 0x827880


float World_WorldStats__GetChanceToUpgradeFoodRarityDrops
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return (float)this->__carcinisationLevel *
         this->ChanceToUpgradeFoodRarityDropsIncreasePerCarcinisationPoint;
}


// RVA 0x828370


float World_WorldStats__get_CarcinisationEvolutionsBonus
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_CarcinisationEvolutionsBonus_k__BackingField;
}


// RVA 0x828720


void World_WorldStats__set_CarcinisationEvolutionsBonus
               (MoreMountains_Feedbacks_MMF_Blink_o *__this,float value,MethodInfo *method)

{
  this->Duration = value;
  return;
}


// RVA 0x8277f0


float World_WorldStats__GetCarcinisationRerollChance(World_WorldStats_o *__this,MethodInfo *method)

{
  return (float)this->__carcinisationLevel *
         this->_CarcinisationEvolutionsBonus_k__BackingField;
}


// RVA 0x8278a0


float World_WorldStats__GetDamageMultiplierBasedOnCarcinisationLevel
                (World_WorldStats_o *__this,bool isBoss,MethodInfo *method)

{
  return (float)this->__carcinisationLevel *
         (&this->_enemyDamageIncreasePerCarcinisationPoint)[isBoss] + 1.0;
}


// RVA 0x636e90


int32_t World_WorldStats__get_CarcinisationLevel
                  (MoreMountains_MMInterface_MMSwitch_o *__this,MethodInfo *method)

{
  return this->_CurrentSwitchState_k__BackingField;
}


// RVA 0x828730


void World_WorldStats__set_CarcinisationLevel
               (World_WorldStats_o *__this,int32_t value,MethodInfo *method)

{
  longlong *plVar1;
  Helpers_Events_Event_uint__o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (value < 0xb) {
    if (value < 0) {
      value = 0;
    }
  }
  else {
    value = 10;
  }
  if (value == this->__carcinisationLevel) {
    return;
  }
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  this->__carcinisationLevel = value;
  if (value == 4) {
    if (plVar1 == (longlong *)0x0) {
code_r0x00018082887d:
      /*NullRef*/ THROW();
      return;
    }
    uVar4 = 300;
  }
  else if (value == 7) {
    if (plVar1 == (longlong *)0x0) goto code_r0x00018082887d;
    uVar4 = 0x12d;
  }
  else {
    if (value != 10) goto code_r0x00018082882e;
    if (plVar1 == (longlong *)0x0) goto code_r0x00018082887d;
    uVar4 = 0x38c;
  }
  (**(code **)(*plVar1 + 0x1f8))(plVar1,uVar4,1,0,*(undefined8 *)(*plVar1 + 0x200));
code_r0x00018082882e:
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = (Helpers_Events_Event_uint__o *)
              World_WorldEvents_TypeInfo->static_fields->CarcinisationLevelChanged;
  if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
    Helpers_Events_Event<int>__Invoke
              (__this_00,this->__carcinisationLevel,
               _Method_Helpers_Events_Event<int>_Invoke__);
  }
  return;
}


// RVA 0x827ba0


bool World_WorldStats__TryGetRegionStateModifiers
               (World_WorldStats_o *__this,int32_t regionState,
               World_RegionStateModifiers_o **modifiers,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  System_NotSupportedException_o *__this_00;
  int32_t aiStackX_10 [6];
  
  if (regionState == 1) {
    *modifiers = this->_lowlySimulatedRegionModifiers;
    func_0x00018044ee10(modifiers);
    return true;
  }
  if (regionState != 2) {
    if (regionState == 3) {
      *modifiers = (World_RegionStateModifiers_o *)0x0;
      func_0x00018044ee10(modifiers,0);
      return false;
    }
    aiStackX_10[0] = regionState;
    uVar3 = func_0x00018044faf0(&World_MapGeneration_Regions_ERegionState_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_10);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_WorldStats);
    pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported_region_state___1_);
    pSVar4 = System_String__Format(pSVar4,arg0,arg1);
    uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
    System_NotSupportedException___ctor(__this_00,pSVar4);
    uVar3 = func_0x00018044faf0(&Method_World_WorldStats_TryGetRegionStateModifiers__);
    FUN_18044fd80(__this_00,uVar3);
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
  *modifiers = this->_highlySimulatedRegionModifiers;
  func_0x00018044ee10(modifiers);
  return true;
}


// RVA 0x828650


float World_WorldStats__get_NumMushroomsPerRegionToSpawnMultiplier
                (TMPro_TMP_Text_o *__this,MethodInfo *method)

{
  return this->m_fontColor.fields.b;
}


// RVA 0x828b90


void World_WorldStats__set_NumMushroomsPerRegionToSpawnMultiplier
               (MoreMountains_TopDownEngine_ButtonActivated_o *__this,float value,MethodInfo *method
               )

{
  this->_AutoActivationStartedAt_k__BackingField = value;
  return;
}


// RVA 0x827700


float World_WorldStats__CalculateNumberOfMushroomsPerRegion
                (World_WorldStats_o *__this,MethodInfo *method)

{
  float fVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  longlong lVar3;
  code *pcVar4;
  float fVar5;
  
  pWVar2 = this->VegetationSpawningPercentageIncrease;
  if (pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
    method = (MethodInfo *)this->_mushroomPerRegionDiminishingReturns;
    fVar5 = (pWVar2->fields)._currentPercentageValue;
    if (method != (MethodInfo *)0x0) {
      fVar1 = this->_NumMushroomsPerRegionToSpawnMultiplier_k__BackingField;
      if (method != (MethodInfo *)0x0) {
        lVar3 = ((UnityEngine_AnimationCurve_Fields *)&method->invoker_method)->m_Ptr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)method);
        }
        if (_DAT_184bf1478 == (code *)0x0) {
          _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
        }
                                                fVar5 = (float)(*_DAT_184bf1478)(lVar3,(fVar5 + 1.0) * fVar1);
        return fVar5;
      }
      FUN_18044fdc0(0,0,0);
      pcVar4 = (code *)swi(3);
      fVar5 = (float)(*pcVar4)();
      return fVar5;
    }
  }
  FUN_18044fdc0(__this,method);
  pcVar4 = (code *)swi(3);
  fVar5 = (float)(*pcVar4)();
  return fVar5;
}


// RVA 0x828660


int32_t World_WorldStats__get_NumUsedCalendarStonePois
                  (TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return this->m_InputType;
}


// RVA 0x828ba0


void World_WorldStats__set_NumUsedCalendarStonePois
               (World_WorldStats_o *__this,int32_t value,MethodInfo *method)

{
  this->_NumUsedCalendarStonePois_k__BackingField = value;
  return;
}


// RVA 0x828640


float World_WorldStats__get_NormalizedMaxNumEnemiesAllowed
                (UnityEngine_UI_InputField_o *__this,MethodInfo *method)

{
  return this->m_CaretBlinkRate;
}


// RVA 0x828b80


void World_WorldStats__set_NormalizedMaxNumEnemiesAllowed
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_NormalizedMaxNumEnemiesAllowed_k__BackingField = value;
  return;
}


// RVA 0x8283d0


float World_WorldStats__get_CritterToBossDamageMultiplier
                (UnityEngine_EventSystems_PointerEventData_o *__this,MethodInfo *method)

{
  return this->_pressure_k__BackingField;
}


// RVA 0x8288e0


void World_WorldStats__set_CritterToBossDamageMultiplier
               (UnityEngine_EventSystems_PointerEventData_o *__this,float value,MethodInfo *method)

{
  this->_pressure_k__BackingField = value;
  return;
}


// RVA 0x654b60


float World_WorldStats__get_EntityStatProgressionTimeMultiplier
                (UnityEngine_EventSystems_PointerEventData_o *__this,MethodInfo *method)

{
  return this->_azimuthAngle_k__BackingField;
}


// RVA 0x828ae0


void World_WorldStats__set_EntityStatProgressionTimeMultiplier
               (UnityEngine_TextCore_Text_FontAsset_o *__this,float value,MethodInfo *method)

{
  this->m_BoldStyleWeight = value;
  return;
}


// RVA 0x654b20


float World_WorldStats__get_EntityStatProgressionValueMultiplier
                (UnityEngine_EventSystems_PointerEventData_o *__this,MethodInfo *method)

{
  return this->_twist_k__BackingField;
}


// RVA 0x654c30


void World_WorldStats__set_EntityStatProgressionValueMultiplier
               (UnityEngine_TextCore_Text_FontAsset_o *__this,float value,MethodInfo *method)

{
  this->m_BoldStyleSpacing = value;
  return;
}


// RVA 0x828420


float World_WorldStats__get_EnemyHiddenSpeedFlatAddition
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_EnemyHiddenSpeedFlatAddition_k__BackingField;
}


// RVA 0x828ad0


void World_WorldStats__set_EnemyHiddenSpeedFlatAddition
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_EnemyHiddenSpeedFlatAddition_k__BackingField = value;
  return;
}


// RVA 0x8278d0


float World_WorldStats__GetEnemyWillingnessToGiveUpChasingMultiplier
                (World_WorldStats_o *__this,bool isDay,MethodInfo *method)

{
  if (isDay) {
    return this->WillingnessToGiveUpChaseDuringDayMultiplier;
  }
  return this->WillingnessToGiveUpChaseDuringNightMultiplier;
}


// RVA 0x8286a0


bool World_WorldStats__get_SpawnMultipleBossesOnLastRegularBossFight
               (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_SpawnMultipleBossesOnLastRegularBossFight_k__BackingField;
}


// RVA 0x828bc0


void World_WorldStats__set_SpawnMultipleBossesOnLastRegularBossFight
               (World_WorldStats_o *__this,bool value,MethodInfo *method)

{
  this->_SpawnMultipleBossesOnLastRegularBossFight_k__BackingField = value;
  return;
}


// RVA 0x828450


float World_WorldStats__get_HealthMultiplierOfMainBossOnLastRegularBossFight
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_HealthMultiplierOfMainBossOnLastRegularBossFight_k__BackingField;
}


// RVA 0x828af0


void World_WorldStats__set_HealthMultiplierOfMainBossOnLastRegularBossFight
               (UnityEngine_Rendering_ScriptableCullingParameters_o *__this,float value,
               MethodInfo *method)

{
  this->m_CameraProperties.fields.cameraWorldToClip.fields.m31 = value;
  return;
}


// RVA 0x70c7d0


float World_WorldStats__get_HealthMultiplierOfExtraBossesOnLastRegularBossFight
                (World_Characters_Enemies_EnemyDirector_o *__this,MethodInfo *method)

{
  return this->_AutoTimeoutDuration_k__BackingField;
}


// RVA 0x70ce60


void World_WorldStats__set_HealthMultiplierOfExtraBossesOnLastRegularBossFight
               (World_Characters_Enemies_EnemyDirector_o *__this,float value,MethodInfo *method)

{
  this->_AutoTimeoutDuration_k__BackingField = value;
  return;
}


// RVA 0x6b87a0


float World_WorldStats__get_BossMinimumAllowedAggroToPlayerDuringFight
                (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
                MethodInfo *method)

{
  return this->_TimeAttackManagerLastBecameActive_k__BackingField;
}


// RVA 0x6b87e0


void World_WorldStats__set_BossMinimumAllowedAggroToPlayerDuringFight
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,float value,
               MethodInfo *method)

{
  this->_TimeAttackManagerLastBecameActive_k__BackingField = value;
  return;
}


// RVA 0x636d60


bool World_WorldStats__get_SpawnOffSpringWithBosses
               (World_MapGeneration_MapGenerator_o *__this,MethodInfo *method)

{
  return this->_ForceStartingSafeAreaToBeGrass_k__BackingField;
}


// RVA 0x636f10


void World_WorldStats__set_SpawnOffSpringWithBosses
               (World_MapGeneration_MapGenerator_o *__this,bool value,MethodInfo *method)

{
  this->_ForceStartingSafeAreaToBeGrass_k__BackingField = value;
  return;
}


// RVA 0x8283a0


float World_WorldStats__get_ChanceToSpawn2OffSpringInRun
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_ChanceToSpawn2OffSpringInRun_k__BackingField;
}


// RVA 0x8288c0


void World_WorldStats__set_ChanceToSpawn2OffSpringInRun
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_ChanceToSpawn2OffSpringInRun_k__BackingField = value;
  return;
}


// RVA 0x8283b0


float World_WorldStats__get_ChanceToSpawnShinyEnemy
                (UnityEngine_UIElements_BaseRuntimePanel_o *__this,MethodInfo *method)

{
  return this->m_SortingPriority;
}


// RVA 0x828690


int32_t World_WorldStats__get_ShinyItemDropMultiplier(World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_shinyItemDropMultiplier;
}


// RVA 0x827a20


float World_WorldStats__GetShinyDamageMultiplier
                (World_WorldStats_o *__this,int32_t rank,MethodInfo *method)

{
  if (rank == 2) {
    return this->_alphaShinyDamageMultiplier;
  }
  return this->_regularShinyDamageMultiplier;
}


// RVA 0x828440


UnityEngine_Rendering_Universal_PostProcessPass_o *
World_WorldStats__get_GlobalCharmChanceMultiplierWhenHittingEndlessLevels
          (UnityEngine_Rendering_Universal_Renderer2D_o *__this,MethodInfo *method)

{
  return this->m_PostProcessPasses.fields.m_PostProcessPass;
}


// RVA 0x8279c0


int32_t World_WorldStats__GetMaxCharmCap
                  (World_WorldStats_o *__this,int32_t endlessLevel,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (endlessLevel < 1) {
    return this->_defaultMaxCharmCap;
  }
  pSVar2 = this->_endlessLevelMaxCharmCap;
  if (pSVar2 != (System_Int32_array *)0x0) {
    iVar1 = (int)pSVar2->max_length;
    if (iVar1 + -1 <= endlessLevel + -1) {
      endlessLevel = iVar1;
    }
    pSVar2 = this->_endlessLevelMaxCharmCap;
    if (endlessLevel - 1U < (uint)pSVar2->max_length) {
      return pSVar2->m_Items[(longlong)endlessLevel + -1];
    }
    /*IndexOutOfRange*/ THROW();
    return iVar4;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x8286e0


float World_WorldStats__get_TrackedEnemiesDamageMultiplier
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_TrackedEnemiesDamageMultiplier_k__BackingField;
}


// RVA 0x828bf0


void World_WorldStats__set_TrackedEnemiesDamageMultiplier
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_TrackedEnemiesDamageMultiplier_k__BackingField = value;
  return;
}


// RVA 0x8286f0


float World_WorldStats__get_TrackedEnemiesFoodDropMultiplier
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_TrackedEnemiesFoodDropMultiplier_k__BackingField;
}


// RVA 0x828c00


void World_WorldStats__set_TrackedEnemiesFoodDropMultiplier
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_TrackedEnemiesFoodDropMultiplier_k__BackingField = value;
  return;
}


// RVA 0x8286d0


float World_WorldStats__get_TrackedEnemiesCharmMultiplier
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_TrackedEnemiesCharmMultiplier_k__BackingField;
}


// RVA 0x828be0


void World_WorldStats__set_TrackedEnemiesCharmMultiplier
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_TrackedEnemiesCharmMultiplier_k__BackingField = value;
  return;
}


// RVA 0x827690


float World_WorldStats__CalculateChanceOfActivatingLastStand
                (World_WorldStats_o *__this,float normalizedHpLost,float overkillAmount,
                MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  pUVar1 = this->_chanceToLastStandBasedOnNormalizedHealthLostCurve;
  if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar3 = UnityEngine_AnimationCurve__Evaluate(pUVar1,normalizedHpLost);
    pUVar1 = this->_chanceToLastStandBasedOnHowMuchOverkillHappenedCurve;
    if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar4 = UnityEngine_AnimationCurve__Evaluate(pUVar1,overkillAmount);
      return fVar4 * fVar3 * this->_LastStandChanceDifficultyMultiplier_k__BackingField;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x8285f0


float World_WorldStats__get_LastStandChanceDifficultyMultiplier
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_LastStandChanceDifficultyMultiplier_k__BackingField;
}


// RVA 0x828b30


void World_WorldStats__set_LastStandChanceDifficultyMultiplier
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_LastStandChanceDifficultyMultiplier_k__BackingField = value;
  return;
}


// RVA 0x8283c0


float World_WorldStats__get_CooldownsBetweenLastStand(World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_CooldownsBetweenLastStand_k__BackingField;
}


// RVA 0x8288d0


void World_WorldStats__set_CooldownsBetweenLastStand
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_CooldownsBetweenLastStand_k__BackingField = value;
  return;
}


// RVA 0x828430


UnityEngine_InputSystem_Controls_ButtonControl_o *
World_WorldStats__get_EntityStatProgressMultiplierWhenHittingEndlessLevels
          (UnityEngine_InputSystem_DualShock_DualShockGamepad_o *__this,MethodInfo *method)

{
  return this->super._startButton_k__BackingField;
}


// RVA 0x828600


float World_WorldStats__get_MinDelayBeforeInitialWeatherEvents
                (World_Characters_AStatCharacter_TStats__o *__this,MethodInfo_828600 *method)

{
  return this->_TimeLastSprinting_k__BackingField;
}


// RVA 0x828b40


void World_WorldStats__set_MinDelayBeforeInitialWeatherEvents
               (World_Characters_AStatCharacter_TStats__o *__this,float value,
               MethodInfo_828B40 *method)

{
  this->_TimeLastSprinting_k__BackingField = value;
  return;
}


// RVA 0x8286c0


float World_WorldStats__get_TimeBetweenWeatherEventsMultiplier
                (World_WorldStats_o *__this,MethodInfo *method)

{
  return this->_TimeBetweenWeatherEventsMultiplier_k__BackingField;
}


// RVA 0x828bd0


void World_WorldStats__set_TimeBetweenWeatherEventsMultiplier
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_TimeBetweenWeatherEventsMultiplier_k__BackingField = value;
  return;
}


// RVA 0x725c80


World_Items_ISeeminglyEdibleItem_o *
World_WorldStats__get_FactDB(World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  return this->_CurrentFoodTarget_k__BackingField;
}


// RVA 0x828700


float World_WorldStats__get_WildBossLootDropMultiplier
                (UnityEngine_InputSystem_UI_PointerModel_o *__this,MethodInfo *method)

{
  return this->m_Pressure;
}


// RVA 0x828c30


void World_WorldStats__set_WildBossLootDropMultiplier
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_WildBossLootDropMultiplier_k__BackingField = value;
  return;
}


// RVA 0x828390


float World_WorldStats__get_ChanceToReplaceWaterOnlyEnemyWithBoss
                (UnityEngine_InputSystem_UI_PointerModel_o *__this,MethodInfo *method)

{
  return this->m_AzimuthAngle;
}


// RVA 0x8288b0


void World_WorldStats__set_ChanceToReplaceWaterOnlyEnemyWithBoss
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_ChanceToReplaceWaterOnlyEnemyWithBoss_k__BackingField = value;
  return;
}


// RVA 0x828380


float World_WorldStats__get_ChanceToReplaceLandEnemyWithBoss
                (UnityEngine_InputSystem_UI_PointerModel_o *__this,MethodInfo *method)

{
  return this->m_AltitudeAngle;
}


// RVA 0x8288a0


void World_WorldStats__set_ChanceToReplaceLandEnemyWithBoss
               (World_WorldStats_o *__this,float value,MethodInfo *method)

{
  this->_ChanceToReplaceLandEnemyWithBoss_k__BackingField = value;
  return;
}


// RVA 0x712d90


World_Stats_PlayerStats_o *
World_WorldStats__get_LandBossSpawnChances
          (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  return this->_playerStats;
}


// RVA 0x828b10


void World_WorldStats__set_LandBossSpawnChances
               (World_WorldStats_o *__this,
               System_Collections_Generic_IReadOnlyDictionary_EBoss__AnimationCurve__o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_IReadOnlyDictionary_EBoss__AnimationCurve__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_LandBossSpawnChances_k__BackingField = value;
  ppSVar3 = &this->_LandBossSpawnChances_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x713010


World_Characters_AMovementController_o *
World_WorldStats__get_WaterOnlyBossSpawnChances
          (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  return this->_movementController;
}


// RVA 0x828c10


void World_WorldStats__set_WaterOnlyBossSpawnChances
               (World_WorldStats_o *__this,
               System_Collections_Generic_IReadOnlyDictionary_EBoss__AnimationCurve__o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_IReadOnlyDictionary_EBoss__AnimationCurve__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_WaterOnlyBossSpawnChances_k__BackingField = value;
  ppSVar3 = &this->_WaterOnlyBossSpawnChances_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x828470


World_WorldStats_o * World_WorldStats__get_Instance(MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this;
  code *pcVar1;
  bool bVar2;
  GlobalGameDataHolder_o *pGVar3;
  World_WorldStats_o *pWVar4;
  
  pWVar4 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pGVar3 = GlobalGameDataHolder__get_Instance();
    if (pGVar3 != (GlobalGameDataHolder_o *)0x0) {
      pWVar4 = (pGVar3->fields)._originalWorldStats;
      bVar2 = UnityEngine_Application__get_isPlaying();
      if (!bVar2) {
        return pWVar4;
      }
      pWVar4 = (World_WorldStats_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pWVar4,
                          _Method_UnityEngine_Object_Instantiate<WorldStats>__);
      World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats = pWVar4;
      func_0x00018044ee10(World_WorldStats_TypeInfo->static_fields,pWVar4);
      pWVar4 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
      if (pWVar4 != (World_WorldStats_o *)0x0) {
        World_WorldStats__set_CurrentNumMutagenPoints
                  (World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats,
                   (pWVar4->fields)._startingMutagenPoints);
        pWVar4 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
        if ((pWVar4 != (World_WorldStats_o *)0x0) &&
           (__this = (pWVar4->fields)._CurrentAffinityPoints_k__BackingField,
           __this != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
          World_Evolutions_Affinities_AffinityPointsSnapshot__SetRangeToGameplayState
                    (__this);
          goto LAB_1808285c7;
        }
      }
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pWVar4 = (World_WorldStats_o *)(*pcVar1)();
    return pWVar4;
  }
LAB_1808285c7:
  return World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
}


// RVA 0x827a40


void World_WorldStats__NukeExistingStats(MethodInfo *method)

{
  World_WorldStats_o *pWVar1;
  World_WorldStats_o *y;
  code *pcVar2;
  bool bVar3;
  GlobalGameDataHolder_o *pGVar4;
  
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (bVar3) {
    pWVar1 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pWVar1 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
      pGVar4 = GlobalGameDataHolder__get_Instance();
      if (pGVar4 == (GlobalGameDataHolder_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      y = (pGVar4->fields)._originalWorldStats;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)y)
      ;
      if (bVar3) {
        pWVar1 = World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats;
        UnityEngine_Object__DestroyImmediate((UnityEngine_Object_o *)pWVar1);
        World_WorldStats_TypeInfo->static_fields->__currentRunWorldStats = (World_WorldStats_o *)0x0
        ;
        func_0x00018044ee10(World_WorldStats_TypeInfo->static_fields,0);
      }
    }
  }
  return;
}


// RVA 0x827cb0


void World_WorldStats___ctor(World_WorldStats_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  General_FloatRarityMapping_o *pGVar2;
  World_Items_FoodDataRarityMappings_o *__this_00;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  World_Stats_PlayerStats_o *__this_01;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_02;
  GameState_FactDB_o *__this_03;
  MethodInfo *in_R8;
  
  this->_baseUpgradeChance = 16.0;
  this->_numEvolutionsChanceOfUpgrade = 4.0;
  this->EvolutionUpgradeReweightingChance = 0.25;
  this->ProgressNeededToLevelUpMultiplier = 1.0;
  this->MinLevelForProgressNeededToLevelUpMultiplierToAffect = 2;
  this->LegendaryOnlyWeightBiasMultiplierToShowUp = 1.25;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.0);
  this->_chanceOfEvolutionUpgradeBasedOnNumUnlockedMultiplier = pUVar1;
  func_0x00018044ee10(&this->_chanceOfEvolutionUpgradeBasedOnNumUnlockedMultiplier);
  this->RerollInitialCost = 1;
  this->RerollIncrementalCost = 1;
  this->RerollBranchingInitialCost = 10;
  this->RerollBranchingIncrementalCost = 10;
  this->UpgradeInitialCost = 10;
  this->UpgradeIncrementalCost = 10;
  this->SpecialisationSkipMpBonus = 10;
  this->_ChanceOfEvolutionUpgradeMultiplier_k__BackingField = 1.0;
  pGVar2 = (General_FloatRarityMapping_o *)func_0x00018044fd60(General_FloatRarityMapping_TypeInfo);
  General_FloatRarityMapping___ctor(pGVar2);
  this->_defaultRarityImprovementMultiplier = pGVar2;
  func_0x00018044ee10(&this->_defaultRarityImprovementMultiplier);
  pGVar2 = (General_FloatRarityMapping_o *)func_0x00018044fd60(General_FloatRarityMapping_TypeInfo);
  General_FloatRarityMapping___ctor(pGVar2);
  this->_exactMatchRarityWeightingMultiplier = pGVar2;
  func_0x00018044ee10(&this->_exactMatchRarityWeightingMultiplier);
  __this_00 = (World_Items_FoodDataRarityMappings_o *)
              func_0x00018044fd60(World_Items_FoodDataRarityMappings_TypeInfo);
  World_Items_FoodDataRarityMappings___ctor(__this_00);
  this->_foodDataRarityMappings = __this_00;
  func_0x00018044ee10(&this->_foodDataRarityMappings,__this_00);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,10.0,10.0);
  this->_foodContributionMultiplierForDiminishingReturnsCurve = pUVar1;
  func_0x00018044ee10(&this->_foodContributionMultiplierForDiminishingReturnsCurve,pUVar1
                     );
  this->_edibleConsumptionTimeEnemies = 0.7;
  this->_1stBitePlayerEdibleConsumptionTime = 0.05;
  this->_subsequentPlayerBitesEdibleConsumptionTime = 0.7;
  pWVar3 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar3,0.0,0.0,1.0);
  this->FoodChanceToBecomeHpModifier = pWVar3;
  func_0x00018044ee10(&this->FoodChanceToBecomeHpModifier);
  this->_HpFoodPlayerHealingModifier_k__BackingField = 1.0;
  this->_globalFoodContributionMultiplier = 1.0;
  this->_startingMutagenPoints = 5;
  this->_AdditionalMutagenPointsGainMultiplier_k__BackingField = 1.0;
  __this_01 = (World_Stats_PlayerStats_o *)func_0x00018044fd60(World_Stats_PlayerStats_TypeInfo);
  World_Stats_PlayerStats___ctor(__this_01);
  this->_originalPlayerStats = __this_01;
  func_0x00018044ee10(&this->_originalPlayerStats,__this_01);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,1.0,1.0,1.0);
  this->TimeToAllXpContributionImpact = pUVar1;
  func_0x00018044ee10(&this->TimeToAllXpContributionImpact,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,1.0,1.0,1.0);
  this->TimeToPercentageBasedXpContributionImpact = pUVar1;
  func_0x00018044ee10(&this->TimeToPercentageBasedXpContributionImpact);
  __this_02 = (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)
              func_0x00018044fd60(World_Evolutions_Affinities_AffinityPointsSnapshot_TypeInfo);
  World_Evolutions_Affinities_AffinityPointsSnapshot___ctor(__this_02);
  this->_CurrentAffinityPoints_k__BackingField = __this_02;
  func_0x00018044ee10(&this->_CurrentAffinityPoints_k__BackingField,__this_02);
  this->_dodgePityChanceIncrease = 0.05;
  this->_dodgePityMaxBonusChance = 0.2;
  pUVar1 = UnityEngine_AnimationCurve__Linear(5.0,1.0,15.0,1.2);
  this->_willingnessToGiveUpChasingPlayerMultiplierBasedOnSocialStatCurve = pUVar1;
  func_0x00018044ee10(&this->
                       _willingnessToGiveUpChasingPlayerMultiplierBasedOnSocialStatCurve,pUVar1);
  this->_MushroomIdentificationChanceMultiplier_k__BackingField = 1.0;
  this->_MushroomDamageLethalityMultiplier_k__BackingField = 1.0;
  this->_MushroomHealingPotencyMultiplier_k__BackingField = 1.0;
  this->_MaxHpGainPerLevel_k__BackingField = 1.0;
  this->ChanceToUpgradeFoodRarityDropsIncreasePerCarcinisationPoint = 0.08;
  this->_enemyDamageIncreasePerCarcinisationPoint = 0.1;
  this->_bossDamageIncreasePerCarcinisationPoint = 0.05;
  this->PointOfInterestSpawnChancePerRegionMultiplier = 1.0;
  this->_NumMushroomsPerRegionToSpawnMultiplier_k__BackingField = 1.0;
  this->DayDuration = 125.0;
  this->NightDuration = 85.0;
  this->DayNightChangeDuration = 15.0;
  pWVar3 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
            (pWVar3,0.0,-0.95,2.0);
  this->VegetationSpawningPercentageIncrease = pWVar3;
  func_0x00018044ee10(&this->VegetationSpawningPercentageIncrease,pWVar3);
  this->EnemyAggressivityChanceTowardsPlayerMultiplier = 1.0;
  this->EnemyAlphasAppearingMultiplier = 1.0;
  this->_NormalizedMaxNumEnemiesAllowed_k__BackingField = 1.0;
  this->_CritterToBossDamageMultiplier_k__BackingField = 1.0;
  this->WillingnessToGiveUpChaseDuringDayMultiplier = 1.6;
  this->WillingnessToGiveUpChaseDuringNightMultiplier = 1.8;
  this->_EntityStatProgressionTimeMultiplier_k__BackingField = 1.0;
  this->_EntityStatProgressionValueMultiplier_k__BackingField = 1.0;
  this->_HealthMultiplierOfMainBossOnLastRegularBossFight_k__BackingField = 1.0;
  this->_HealthMultiplierOfExtraBossesOnLastRegularBossFight_k__BackingField = 1.0;
  this->_BossMinimumAllowedAggroToPlayerDuringFight_k__BackingField = 10.0;
  this->_chanceToSpawnShinyEnemy = 0.001;
  this->_regularShinyDamageMultiplier = 1.25;
  this->_alphaShinyDamageMultiplier = 1.25;
  this->_shinyItemDropMultiplier = 3;
  this->InitialCharmChance = 0.2;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.0);
  this->EnemyCharmResistanceOverTime = pUVar1;
  func_0x00018044ee10(&this->EnemyCharmResistanceOverTime,pUVar1);
  this->RegularEnemyResistanceToCharmMultiplier = 1.0;
  this->AlphaEnemyResistanceToCharmMultiplier = 0.3;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,60.0,2.0);
  this->PlayerSocialStatToCharmImpact = pUVar1;
  func_0x00018044ee10(&this->PlayerSocialStatToCharmImpact,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,1.0,30.0,4.0);
  this->PlayerSocialStatCharmCap = pUVar1;
  func_0x00018044ee10(&this->PlayerSocialStatCharmCap,pUVar1);
  this->_defaultMaxCharmCap = 0xc;
  this->_TrackedEnemiesDamageMultiplier_k__BackingField = 1.0;
  this->_TrackedEnemiesFoodDropMultiplier_k__BackingField = 1.0;
  this->_TrackedEnemiesCharmMultiplier_k__BackingField = 1.0;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.1,0.3,1.0,0.7);
  this->_chanceToLastStandBasedOnNormalizedHealthLostCurve = pUVar1;
  func_0x00018044ee10(&this->_chanceToLastStandBasedOnNormalizedHealthLostCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.8,10.0,0.5);
  this->_chanceToLastStandBasedOnHowMuchOverkillHappenedCurve = pUVar1;
  func_0x00018044ee10(&this->_chanceToLastStandBasedOnHowMuchOverkillHappenedCurve);
  this->_LastStandChanceDifficultyMultiplier_k__BackingField = 1.0;
  this->_CooldownsBetweenLastStand_k__BackingField = 20.0;
  this->TerrainEnvironmentDamageModifier = 1.0;
  this->TerrainEnvironmentTimeBetweenBuildupPlayerModifier = 1.0;
  this->TerrainEnvironmentTimeBetweenBuildupEnemyModifier = 1.0;
  this->_MinDelayBeforeInitialWeatherEvents_k__BackingField = 60.0;
  this->_TimeBetweenWeatherEventsMultiplier_k__BackingField = 1.0;
  __this_03 = (GameState_FactDB_o *)func_0x00018044fd60(GameState_FactDB_TypeInfo);
  GameState_FactDB___ctor(__this_03);
  this->_factDB = __this_03;
  func_0x00018044ee10(&this->_factDB);
  this->DefaultBossEnemyResistanceToCharmMultiplier = 0.1;
  this->_WildBossLootDropMultiplier_k__BackingField = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


