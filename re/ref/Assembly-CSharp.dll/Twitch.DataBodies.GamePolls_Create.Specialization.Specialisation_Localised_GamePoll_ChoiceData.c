// RVA 0x6e0690


void Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_Localised_GamePoll_ChoiceData___ctor
               (Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_Localised_GamePoll_ChoiceData_o
                *__this,int32_t specializationAbilityId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Evolutions_SpecializationAbilitiesData_o *__this_00;
  longlong lVar3;
  System_String_o *pSVar4;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *pWStackX_20;
  
  pWStackX_20 = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0;
  Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData___ctor
            ((Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData_o
              *)__this,specializationAbilityId);
  __this_00 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
  if (__this_00 == (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
code_r0x0001806e07a9:
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                    (__this_00,specializationAbilityId,&pWStackX_20);
  if (bVar2) {
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) ==
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto code_r0x0001806e07a9;
    bVar2 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                       **(undefined8 **)(lVar3 + 0xb8),0x10);
    if (!bVar2) {
      if (pWStackX_20 ==
          (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)
      goto code_r0x0001806e07a9;
      pSVar4 = LocalizedStringExt__GetLocKeyId
                         ((pWStackX_20->fields).super._titleLocKey);
      goto code_r0x0001806e078e;
    }
  }
  pSVar4 = Twitch_TwitchManager__GenerateUnknownRawValue();
code_r0x0001806e078e:
  this->_TitleLocKeyName_k__BackingField = pSVar4;
  func_0x00018044ee10(&this->_TitleLocKeyName_k__BackingField,pSVar4);
  return;
}


