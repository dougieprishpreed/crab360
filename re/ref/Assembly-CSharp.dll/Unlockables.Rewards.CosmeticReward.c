// RVA 0x6ccb60


UnityEngine_Sprite_o *
Unlockables_Rewards_CosmeticReward__get_RewardImage
          (Unlockables_Rewards_CosmeticReward_o *__this,MethodInfo *method)

{
  Cosmetics_CosmeticDataMappings_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  Cosmetics_CosmeticData_o *__this_01;
  UnityEngine_Sprite_o *pUVar3;
  Cosmetics_CosmeticDataLinkedEvolution_o *apCStackX_18 [2];
  
  apCStackX_18[0] = (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0;
  lVar2 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((**(longlong **)(lVar2 + 0xb8) != 0) &&
     (__this_00 = *(Cosmetics_CosmeticDataMappings_o **)(**(longlong **)(lVar2 + 0xb8) + 0x28),
     __this_00 != (Cosmetics_CosmeticDataMappings_o *)0x0)) {
    __this_01 = Cosmetics_CosmeticDataMappings__GetCosmeticData
                          (__this_00,this->_cosmetic);
    if (__this_01 != (Cosmetics_CosmeticData_o *)0x0) {
      Cosmetics_CosmeticData__TryGetLinkedEvolutionData
                (__this_01,this->_evolutionAbilityId,apCStackX_18);
      if (apCStackX_18[0] != (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0) {
        return (apCStackX_18[0]->fields)._icon;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x6cc9f0


void Unlockables_Rewards_CosmeticReward__PopulateTooltip
               (Unlockables_Rewards_CosmeticReward_o *__this,World_UI_GenericTooltip_o *tooltip,
               bool isAMystery,MethodInfo *method)

{
  Cosmetics_CosmeticDataMappings_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  Cosmetics_CosmeticData_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  Cosmetics_CosmeticDataLinkedEvolution_o *apCStack_18 [2];
  
  apCStack_18[0] = (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0;
  lVar2 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((**(longlong **)(lVar2 + 0xb8) != 0) &&
     (__this_00 = *(Cosmetics_CosmeticDataMappings_o **)(**(longlong **)(lVar2 + 0xb8) + 0x28),
     __this_00 != (Cosmetics_CosmeticDataMappings_o *)0x0)) {
    __this_01 = Cosmetics_CosmeticDataMappings__GetCosmeticData
                          (__this_00,this->_cosmetic);
    if (__this_01 != (Cosmetics_CosmeticData_o *)0x0) {
      Cosmetics_CosmeticData__TryGetLinkedEvolutionData
                (__this_01,this->_evolutionAbilityId,apCStack_18);
      if (isAMystery) {
        lVar2 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_18044d630(lVar2);
        }
        lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_18044d630(lVar2);
        }
        if ((**(longlong **)(lVar2 + 0xb8) == 0) ||
           (apCStack_18[0] == (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0))
        goto code_r0x0001806ccb50;
        titleLocKey = *(UnityEngine_Localization_LocalizedString_o **)
                       (**(longlong **)(lVar2 + 0xb8) + 0x30);
        descriptionLocKey = (apCStack_18[0]->fields)._titleLocKey;
      }
      else {
        if (apCStack_18[0] == (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0)
        goto code_r0x0001806ccb50;
        titleLocKey = (apCStack_18[0]->fields)._titleLocKey;
        descriptionLocKey = (__this_01->fields)._descriptionLocKey;
      }
      if (tooltip != (World_UI_GenericTooltip_o *)0x0) {
        World_UI_GenericTooltip__Show(tooltip,titleLocKey,descriptionLocKey);
        return;
      }
    }
  }
code_r0x0001806ccb50:
  /*NullRef*/ THROW();
  return;
}


