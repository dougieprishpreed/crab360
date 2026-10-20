// RVA 0x6e03a0


UnityEngine_Sprite_o *
Unlockables_Rewards_SpecialisationReward__get_RewardImage
          (Unlockables_Rewards_SpecialisationReward_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_Evolutions_SpecializationAbilitiesData_o *__this_00;
  UnityEngine_Sprite_o *pUVar2;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *apWStackX_8 [4];
  
  apWStackX_8[0] = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0
  ;
  __this_00 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
  if (__this_00 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
    World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
              (__this_00,this->_specializationAbilityId,apWStackX_8);
    if (apWStackX_8[0] !=
        (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) {
      return (apWStackX_8[0]->fields).super._icon;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x6e0270


void Unlockables_Rewards_SpecialisationReward__PopulateTooltip
               (Unlockables_Rewards_SpecialisationReward_o *__this,
               World_UI_GenericTooltip_o *tooltip,bool isAMystery,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  code *pcVar1;
  World_Evolutions_SpecializationAbilitiesData_o *__this_01;
  System_String_o *descriptionRawText;
  longlong lVar2;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *pWStackX_8;
  
  pWStackX_8 = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0;
  __this_01 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
  if (__this_01 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
    World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
              (__this_01,this->_specializationAbilityId,&pWStackX_8);
    if (isAMystery) {
      lVar2 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<EvolutionRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_18044d630(lVar2);
      }
      lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_18044d630(lVar2);
      }
      if (((**(longlong **)(lVar2 + 0xb8) == 0) ||
          (pWStackX_8 ==
           (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)) ||
         (__this_00 = (pWStackX_8->fields).super._titleLocKey,
         __this_00 == (UnityEngine_Localization_LocalizedString_o *)0x0)) goto code_r0x0001806e0392;
      titleLocKey = *(UnityEngine_Localization_LocalizedString_o **)
                     (**(longlong **)(lVar2 + 0xb8) + 0x50);
      descriptionRawText =
           UnityEngine_Localization_LocalizedString__GetLocalizedString(__this_00)
      ;
    }
    else {
      if (pWStackX_8 ==
          (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)
      goto code_r0x0001806e0392;
      titleLocKey = (pWStackX_8->fields).super._titleLocKey;
      descriptionRawText =
           World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry__BuildFullDescription
                     (pWStackX_8,this->_specializationAbilityId,
                      (System_Nullable_ERarity__o)0x0,(System_Nullable_int__o)0x0,
                      (System_Collections_Generic_List_string__o *)0x0,true);
    }
    if (tooltip != (World_UI_GenericTooltip_o *)0x0) {
      World_UI_GenericTooltip__Show(tooltip,titleLocKey,descriptionRawText);
      return;
    }
  }
code_r0x0001806e0392:
  /*NullRef*/ THROW();
  return;
}


