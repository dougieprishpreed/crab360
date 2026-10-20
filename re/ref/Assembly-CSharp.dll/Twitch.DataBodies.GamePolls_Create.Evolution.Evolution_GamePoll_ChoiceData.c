// RVA 0x6d1970


void Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceData___ctor
               (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceData_o *__this
               ,World_Evolutions_EvolutionUpgradeData_o *data,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  bool bVar3;
  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadata_o *__this_00;
  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadataInternal_o
  *__this_01;
  System_String_o *pSVar4;
  World_Evolutions_EvolutionAbilitiesData_o *__this_02;
  longlong lVar5;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_10;
  
  if (cRam0000000184bde642 == '\0') {
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Evolution_GamePoll_ChoiceMetadata>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Evolution_GamePoll_ChoiceMetadata>_set_ChoiceId__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Evolution_GamePoll_ChoiceMetadata>_set_Metadata__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Evolution_GamePoll_ChoiceMetadata>_set_TitleRaw__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadata_TypeInfo
                 );
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bde642 = '\x01';
  }
  pWStackX_10 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this,
             _Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Evolution_GamePoll_ChoiceMetadata>__ctor__
            );
  iVar1 = (data->fields).NumLevels;
  __this_00 = (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadata_o *)
              func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadata_TypeInfo
                                 );
  if (cRam0000000184bde643 == '\0') {
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadataInternal_TypeInfo
                 );
    cRam0000000184bde643 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  __this_01 = (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadataInternal_o
               *)func_0x00018044fd60(
                                    Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadataInternal_TypeInfo
                                    );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_01,
             (System_Type_o *)0x0,method);
  (__this_01->fields)._level_k__BackingField = iVar1;
  pSVar4 = General_ERarityExt__ToStringFast((data->fields).Rarity);
  if (pSVar4 == (System_String_o *)0x0) {
code_r0x0001806d1be2:
    /*NullRef*/ THROW();
    return;
  }
  pSVar4 = System_String__ToLowerInvariant(pSVar4);
  (__this_01->fields)._rarity_k__BackingField = pSVar4;
  func_0x00018044ee10(&(__this_01->fields)._rarity_k__BackingField,pSVar4);
  (__this_00->fields)._evolution_k__BackingField = __this_01;
  func_0x00018044ee10(&__this_00->fields,__this_01);
  this->super._Metadata_k__BackingField = __this_00;
  func_0x00018044ee10(&this->super._Metadata_k__BackingField);
  pSVar4 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast
                     ((data->fields).EvolutionAbilityId);
  this->super._ChoiceId_k__BackingField = pSVar4;
  func_0x00018044ee10(&__this->fields,pSVar4);
  __this_02 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_02 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x0001806d1be2;
  bVar3 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                    (__this_02,(data->fields).EvolutionAbilityId,&pWStackX_10);
  if (bVar3) {
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) ==
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto code_r0x0001806d1be2;
    bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                       **(undefined8 **)(lVar5 + 0xb8),0x10);
    if (!bVar3) {
      if (pWStackX_10 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
      goto code_r0x0001806d1be2;
      pSVar4 = World_POIs_APointOfInterestChoiceData__get_Description
                         ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStackX_10);
      goto code_r0x0001806d1bbf;
    }
  }
  pSVar4 = Twitch_TwitchManager__GenerateUnknownRawValue();
code_r0x0001806d1bbf:
  this->super._TitleRaw_k__BackingField = pSVar4;
  func_0x00018044ee10(&this->super._TitleRaw_k__BackingField,pSVar4);
  return;
}


