// RVA 0x6e03f0


void Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData___ctor
               (Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData_o
                *__this,int32_t specializationAbilityId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *pSVar3;
  World_Evolutions_SpecializationAbilitiesData_o *__this_01;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *pWStackX_8;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (cRam0000000184bde63b == '\0') {
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Specialisation_GamePoll_ChoiceMetadata>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Specialisation_GamePoll_ChoiceMetadata>_set_ChoiceId__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Specialisation_GamePoll_ChoiceMetadata>_set_Metadata__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Specialisation_GamePoll_ChoiceMetadata>_set_TitleRaw__
                 );
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo);
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceMetadata_TypeInfo
                 );
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bde63b = '\x01';
  }
  pWStackX_8 = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0;
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this,
             _Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<Specialisation_GamePoll_ChoiceMetadata>__ctor__
            );
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceMetadata_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  this->super._Metadata_k__BackingField =
       (Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceMetadata_o *
       )__this_00;
  func_0x00018044ee10(&this->super._Metadata_k__BackingField);
  SStack_28.klass =
       (System_Enum_c *)World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  iStack_18 = specializationAbilityId;
  pSVar3 = System_Enum__ToString(&SStack_28);
  this->super._ChoiceId_k__BackingField = pSVar3;
  func_0x00018044ee10(&__this->fields,pSVar3);
  __this_01 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
  if (__this_01 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
    bVar2 = World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                      (__this_01,specializationAbilityId,&pWStackX_8);
    if (bVar2) {
      if (pWStackX_8 ==
          (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pSVar3 = World_POIs_APointOfInterestChoiceData__get_Description
                         ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStackX_8);
    }
    else {
      pSVar3 = Twitch_TwitchManager__GenerateUnknownRawValue();
    }
    this->super._TitleRaw_k__BackingField = pSVar3;
    func_0x00018044ee10(&this->super._TitleRaw_k__BackingField,pSVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


