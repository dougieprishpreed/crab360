// RVA 0x6d2470


void Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_Localised_GamePoll_ChoiceData___ctor
               (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_Localised_GamePoll_ChoiceData_o
                *__this,World_Evolutions_EvolutionUpgradeData_o *data,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  longlong lVar3;
  System_String_o *pSVar4;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStackX_10 [3];
  World_Evolutions_EvolutionUpgradeData_Fields WStack_18;
  
  WStack_18.EvolutionAbilityId = (data->fields).EvolutionAbilityId;
  WStack_18.Rarity = (data->fields).Rarity;
  WStack_18.NumLevels = (data->fields).NumLevels;
  apWStackX_10[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceData___ctor
            ((Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceData_o *)__this,
             (World_Evolutions_EvolutionUpgradeData_o *)&WStack_18);
  __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_00 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    bVar2 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                      (__this_00,(data->fields).EvolutionAbilityId,apWStackX_10);
    if (!bVar2) {
code_r0x0001806d2584:
      this->_TitleLocKeyName_k__BackingField = _Str_UNKNOWN;
      func_0x00018044ee10(&this->_TitleLocKeyName_k__BackingField);
      return;
    }
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      bVar2 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                         **(undefined8 **)(lVar3 + 0xb8),0x10);
      if (bVar2) goto code_r0x0001806d2584;
      if (apWStackX_10[0] != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
        pSVar4 = LocalizedStringExt__GetLocKeyId
                           ((apWStackX_10[0]->fields).super._titleLocKey);
        this->_TitleLocKeyName_k__BackingField = pSVar4;
        func_0x00018044ee10(&this->_TitleLocKeyName_k__BackingField,pSVar4);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


