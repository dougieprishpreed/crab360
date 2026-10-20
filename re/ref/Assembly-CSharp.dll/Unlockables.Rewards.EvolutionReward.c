// RVA 0x6d1350


void Unlockables_Rewards_EvolutionReward___ctor
               (UnityEngine_HDROutputSettings_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->m_DisplayIndex = 0;
  return;
}


// RVA 0x6d1370


UnityEngine_Sprite_o *
Unlockables_Rewards_EvolutionReward__get_RewardImage
          (Unlockables_Rewards_EvolutionReward_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  UnityEngine_Sprite_o *pUVar2;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStackX_8 [4];
  
  apWStackX_8[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_00 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
              (__this_00,this->_evolutionAbilityId,apWStackX_8);
    if (apWStackX_8[0] != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
      return (apWStackX_8[0]->fields).super._icon;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x6d1220


void Unlockables_Rewards_EvolutionReward__PopulateTooltip
               (Unlockables_Rewards_EvolutionReward_o *__this,World_UI_GenericTooltip_o *tooltip,
               bool isAMystery,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  code *pcVar1;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  System_String_o *descriptionRawText;
  longlong lVar2;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_01 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
              (__this_01,this->_evolutionAbilityId,&pWStackX_8);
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
          (pWStackX_8 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) ||
         (__this_00 = (pWStackX_8->fields).super._titleLocKey,
         __this_00 == (UnityEngine_Localization_LocalizedString_o *)0x0)) goto code_r0x0001806d1342;
      titleLocKey = *(UnityEngine_Localization_LocalizedString_o **)
                     (**(longlong **)(lVar2 + 0xb8) + 0x50);
      descriptionRawText =
           UnityEngine_Localization_LocalizedString__GetLocalizedString(__this_00)
      ;
    }
    else {
      if (pWStackX_8 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
      goto code_r0x0001806d1342;
      titleLocKey = (pWStackX_8->fields).super._titleLocKey;
      descriptionRawText =
           World_Evolutions_EvolutionAbilityIdInformationEntry__BuildFullDescription
                     (pWStackX_8,this->_evolutionAbilityId,
                      (System_Nullable_ERarity__o)0x0,(System_Nullable_int__o)0x0,
                      (System_Collections_Generic_List_string__o *)0x0,true);
    }
    if (tooltip != (World_UI_GenericTooltip_o *)0x0) {
      World_UI_GenericTooltip__Show(tooltip,titleLocKey,descriptionRawText);
      return;
    }
  }
code_r0x0001806d1342:
  /*NullRef*/ THROW();
  return;
}


