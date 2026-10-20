// RVA 0x643f70


int32_t World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                  (World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = 4;
  if (this->_evolutionUnlockMode != 2) {
    iVar1 = this->_minRarity;
  }
  return iVar1;
}


// RVA 0x643f60


int32_t World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxRarity
                  (World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this,MethodInfo *method)

{
  return (this->_evolutionUnlockMode == 2) + 3;
}


// RVA 0x643f20


bool World_Evolutions_EvolutionAbilityIdInformationEntry__get_ForceTreatAsNewEvolutionEachReroll
               (World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this,MethodInfo *method)

{
  if (this->_isInfinitelyUpgradeable == false) {
    return false;
  }
  return this->_forceTreatAsNewEvolutionEachReroll;
}


// RVA 0x643f50


int32_t World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxNumUpgrades
                  (World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = 0x7fffff9b;
  if (this->_isInfinitelyUpgradeable == false) {
    iVar1 = this->_maxNumUpgrades;
  }
  return iVar1;
}


// RVA 0x643d10


void World_Evolutions_EvolutionAbilityIdInformationEntry___ctor
               (World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this,
               UnityEngine_Sprite_o *icon,int32_t minRarity,int32_t numUpgrades,int32_t affinity1,
               int32_t affinity2,bool isCarcinisationAbility,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *pUVar1;
  System_Collections_Generic_List_EEvolutionAbilityId__o *__this_00;
  System_Collections_Generic_List_EAffinity__o *__this_01;
  int32_t iVar2;
  undefined4 in_register_00000084;
  
  iVar2 = minRarity;
  this->_evolutionUnlockMode = 1;
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_funFactLocKey = pUVar1;
  func_0x00018044ee10(&this->_funFactLocKey,pUVar1);
  this->_maxNumUpgrades = 5;
  __this_00 = (System_Collections_Generic_List_EEvolutionAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
  this->_banList = __this_00;
  func_0x00018044ee10(&this->_banList,__this_00);
  this->_linkedAffinityStrengthMultiplier = 1.0;
  __this_01 = (System_Collections_Generic_List_EAffinity__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EAffinity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<EAffinity>__ctor__);
  this->_hiddenLinkedAffinities = __this_01;
  func_0x00018044ee10(&this->_hiddenLinkedAffinities);
  this->_specializationLevel = 3;
  this->_primaryAffinity1WeightedSpecialRollChance = 1.0;
  this->_affinityWeightedSpecialRollChanceMultiplier = 1.0;
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->super._titleLocKey = pUVar1;
  func_0x00018044ee10(&this->super._titleLocKey);
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->super._descriptionLocKey = pUVar1;
  func_0x00018044ee10(&this->super._descriptionLocKey);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT44(in_register_00000084,iVar2));
  this->super._icon = icon;
  func_0x00018044ee10(&__this->fields,icon);
  this->super._isCarcinisationAbility = isCarcinisationAbility;
  this->_primaryLinkedAffinity1 = affinity1;
  this->_primaryLinkedAffinity2 = affinity2;
  this->_minRarity = minRarity;
  this->_maxNumUpgrades = numUpgrades;
  return;
}


// RVA 0x6439c0


System_String_o *
World_Evolutions_EvolutionAbilityIdInformationEntry__BuildFullDescription
          (World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this,int32_t evolutionAbilityId,
          System_Nullable_ERarity__o rarityOverride,System_Nullable_int__o levelOverride,
          System_Collections_Generic_List_string__o *keywords,bool isHidingDeltas,MethodInfo *method
          )

{
  int32_t rarity;
  Unlockables_Evolutions_EvolutionRuntimeManager_o *__this_00;
  World_Evolutions_SimulatedEvolutionHandler_o *pWVar1;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  Unlockables_Evolutions_EvolutionInfo_o *pUVar5;
  System_String_o *pSVar6;
  System_Type_o *arg0;
  Il2CppObject *arg2;
  int32_t aiStackX_10 [2];
  System_String_o *pSStackX_18;
  System_String_o *pSStackX_20;
  Unlockables_Evolutions_EvolutionInfo_o UStack_98;
  Unlockables_Evolutions_EvolutionInfo_o UStack_68;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<EvolutionRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (Unlockables_Evolutions_EvolutionRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  if (__this_00 != (Unlockables_Evolutions_EvolutionRuntimeManager_o *)0x0) {
    pUVar5 = Unlockables_Evolutions_EvolutionRuntimeManager__GenerateEvolutionInfo
                       (&UStack_68,__this_00,evolutionAbilityId,rarityOverride,levelOverride);
    pWVar1 = (__this_00->fields).SharedSimulatedEvoHandler;
    if (pWVar1 != (World_Evolutions_SimulatedEvolutionHandler_o *)0x0) {
      UStack_98.fields.AbilityInformationEntry = (pUVar5->fields).AbilityInformationEntry;
      UStack_98.fields.EvolutionAbilityId = (pUVar5->fields).EvolutionAbilityId;
      UStack_98.fields.CurrentLevel = (pUVar5->fields).CurrentLevel;
      UStack_98.fields.SpecializationLevel.fields.hasValue =
           (pUVar5->fields).SpecializationLevel.fields.hasValue;
      UStack_98.fields.SpecializationLevel.fields._1_3_ =
           *(undefined3 *)&(pUVar5->fields).SpecializationLevel.fields.field_0x1;
      UStack_98.fields._16_8_ = *(undefined8 *)&(pUVar5->fields).SpecializationLevel.fields.value;
      abilityData = (pUVar5->fields).AbilityData;
      rarity = (pUVar5->fields).MinRarity;
      UStack_98.fields.MinRarity = rarity;
      UStack_98.fields.AbilityData = abilityData;
      World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
                (pWVar1,&UStack_98);
      pWVar1 = (__this_00->fields).SharedSimulatedEvoHandler;
      __this_01 = this->super._descriptionLocKey;
      pSStackX_20 = (System_String_o *)0x0;
      pSStackX_18 = (System_String_o *)0x0;
      if (__this_01 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
        pSVar6 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                           (__this_01);
        bVar3 = Helpers_KeywordInflator__TryExtractKeywordsFromString
                          (pSVar6,&pSStackX_20,keywords,&pSStackX_18);
        if (!bVar3) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          pSVar6 = pSStackX_18;
          aiStackX_10[0] = evolutionAbilityId;
          arg2 = (Il2CppObject *)
                 func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
          pSVar6 = System_String__Format
                             (_Str___0___Unable_to_find_keyword___1__for___2_,(Il2CppObject *)arg0,
                              (Il2CppObject *)pSVar6,arg2);
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
        }
        pSVar6 = World_Evolutions_AAbilityIdInformationEntry__InflateVariablesFromString
                           ((World_Evolutions_AAbilityIdInformationEntry_o *)__this,
                            (World_Evolutions_IEvolutionHandler_o *)pWVar1,pSStackX_20,abilityData,
                            evolutionAbilityId,rarity,isHidingDeltas,0);
        return pSVar6;
      }
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pSVar6 = (System_String_o *)(*pcVar2)();
      return pSVar6;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar2)();
  return pSVar6;
}


// RVA 0x643f30


bool World_Evolutions_EvolutionAbilityIdInformationEntry__get_IsNeutralAffinity
               (World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this,MethodInfo *method)

{
  if ((this->_primaryLinkedAffinity1 == 0) &&
     (this->_primaryLinkedAffinity2 == 0)) {
    return this->super._isCarcinisationAbility == false;
  }
  return false;
}


// RVA 0x643c40


bool World_Evolutions_EvolutionAbilityIdInformationEntry__TryGetSpecializations
               (World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this,int32_t *level,
               int32_t *specialization1,int32_t *specialization2,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int32_t iVar5;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  
  if (this->_hasSpecializations == false) {
    *level = -1;
    iVar5 = 0;
    *specialization1 = 0;
  }
  else {
    *level = this->_specializationLevel;
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_IsSpawned__);
    if (bVar2) {
      __this_00 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                               );
      if (__this_00 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar3;
      }
      bVar2 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                        (__this_00,0xd);
      if (bVar2) {
        iVar4 = this->_specializationLevel + -1;
        if (iVar4 < 2) {
          iVar4 = 1;
        }
        *level = iVar4;
      }
    }
    *specialization1 = this->_specialization1;
    iVar5 = this->_specialization2;
  }
  *specialization2 = iVar5;
  return this->_hasSpecializations;
}


// RVA 0x643fb0


int32_t World_Evolutions_EvolutionAbilityIdInformationEntry__get_SpecialEvolutionRollChanceType
                  (UnityEngine_U2D_SpriteShapeGenerator_o *__this,MethodInfo *method)

{
  return this->m_ContourPointCount;
}


// RVA 0x643f90


float World_Evolutions_EvolutionAbilityIdInformationEntry__get_PrimaryAffinity2WeightedSpecialRollChance
                (UnityEngine_TextCore_Text_SpriteAsset_o *__this,MethodInfo *method)

{
  return this->_width_k__BackingField;
}


// RVA 0x643f10


float World_Evolutions_EvolutionAbilityIdInformationEntry__get_AffinityWeightedSpecialRollChanceMultiplier
                (MoreMountains_Feedbacks_MMFeedbackMMSoundManagerTrackFade_o *__this,
                MethodInfo *method)

{
  return this->FadeDuration;
}


