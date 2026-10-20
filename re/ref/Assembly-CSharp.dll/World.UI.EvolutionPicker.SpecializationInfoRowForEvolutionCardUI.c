// RVA 0x859ac0


void World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI__Initialize
               (World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI_o *__this,
               int32_t evolutionAbilityId,int32_t rarity,int32_t specializationAbilityId,
               MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar2;
  EvolutionHandler_o *evolutionHandler;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  bool value;
  World_Evolutions_SpecializationAbilitiesData_o *__this_01;
  UnityEngine_GameObject_o *pUVar6;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *apWStackX_8 [4];
  
  pWVar1 = this->_tooltip;
  apWStackX_8[0] = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0
  ;
  this->_EvolutionAbilityId_k__BackingField = evolutionAbilityId;
  this->_Rarity_k__BackingField = rarity;
  this->_SpecializationAbilityId_k__BackingField = specializationAbilityId;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    __this_01 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
    if (__this_01 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
      World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                (__this_01,this->_SpecializationAbilityId_k__BackingField,apWStackX_8);
      if ((apWStackX_8[0] !=
           (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) &&
         (__this_00 = this->_nameLocalizer,
         __this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (__this_00,(apWStackX_8[0]->fields).super._titleLocKey);
        pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
           (apWStackX_8[0] !=
            (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)) {
          evolutionHandler = (pWVar2->fields)._evolutionHandler;
          bVar5 = World_Evolutions_AAbilityIdInformationEntry__get_HasConstraints
                            ((World_Evolutions_AAbilityIdInformationEntry_o *)apWStackX_8[0]);
          if (bVar5) {
            if (apWStackX_8[0] ==
                (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)
            goto code_r0x000180859c62;
            value = World_Evolutions_AAbilityIdInformationEntry__DoesPassConstraints
                              ((World_Evolutions_AAbilityIdInformationEntry_o *)apWStackX_8[0],
                               (World_Evolutions_IEvolutionHandler_o *)evolutionHandler);
          }
          else {
            value = false;
          }
          pUVar3 = this->_unlockedImage;
          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar3);
            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar6,value);
              pUVar3 = this->_lockedImage;
              if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                pUVar6 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar3);
                if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive
                            (pUVar6,(bool)(bVar5 & (value ^ 1U)));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x000180859c62:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8597a0


void World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI__BTN_LockOrUnlockHovered
               (World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_UI_GenericTooltip_o *__this_00;
  code *pcVar2;
  bool bVar3;
  World_Evolutions_SpecializationAbilitiesData_o *__this_01;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *apWStackX_8 [4];
  
  apWStackX_8[0] = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0
  ;
  __this_01 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
  if (__this_01 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
    World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
              (__this_01,this->_SpecializationAbilityId_k__BackingField,apWStackX_8);
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (apWStackX_8[0] !=
        (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0)) {
      bVar3 = World_Evolutions_AAbilityIdInformationEntry__DoesPassConstraints
                        ((World_Evolutions_AAbilityIdInformationEntry_o *)apWStackX_8[0],
                         (World_Evolutions_IEvolutionHandler_o *)(pWVar1->fields)._evolutionHandler);
      if ((apWStackX_8[0] !=
           (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) &&
         (__this_00 = this->_tooltip, __this_00 != (World_UI_GenericTooltip_o *)0x0)) {
        World_UI_GenericTooltip__Show
                  (__this_00,(&this->_requirementsLockedTitleLocKey)[bVar3],
                   (apWStackX_8[0]->fields)._unlockDescriptionLocKey);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8598a0


void World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI__BTN_LockOrUnlockUnhovered
               (World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI_o *__this,
               MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_tooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8598d0


void World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI__BTN_NameHovered
               (World_UI_EvolutionPicker_SpecializationInfoRowForEvolutionCardUI_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  EvolutionHandler_o *__this_00;
  World_Evolutions_IEvolutionAbility_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  World_UI_GenericTooltip_o *__this_01;
  code *pcVar5;
  World_Evolutions_IEvolutionAbility_o *pWVar6;
  World_Evolutions_SpecializationAbilitiesData_o *__this_02;
  VirtualInvokeData *pVVar7;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  System_String_o *descriptionRawText;
  ushort uVar8;
  World_Evolutions_IEvolutionAbility_o *pWStackX_8;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *apWStackX_18 [2];
  ulonglong uVar9;
  
  uVar9 = 0;
  apWStackX_18[0] =
       (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0;
  pWStackX_8 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  __this_02 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
  if (__this_02 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
    World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
              (__this_02,this->_SpecializationAbilityId_k__BackingField,apWStackX_18);
    pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (__this_00 = (pWVar2->fields)._evolutionHandler, __this_00 != (EvolutionHandler_o *)0x0)) {
      EvolutionHandler__TryGetEvolutionAbility
                (__this_00,this->_EvolutionAbilityId_k__BackingField,&pWStackX_8);
      pWVar6 = pWStackX_8;
      if (pWStackX_8 != (World_Evolutions_IEvolutionAbility_o *)0x0) {
        pWVar3 = pWStackX_8->klass;
        uVar1._0_1_ = (pWVar3->_2).rank;
        uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar4 = (pWVar3->_1).interfaceOffsets;
          do {
            if (pIVar4[uVar9].interfaceType ==
                (Il2CppClass *)World_Evolutions_IEvolutionAbility_TypeInfo) {
              pVVar7 = pWVar3->vtable + (pIVar4[uVar9].offset + 4);
              goto code_r0x000180859a29;
            }
            uVar8 = (short)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
          } while (uVar8 < uVar1);
        }
        pVVar7 = (VirtualInvokeData *)
                 FUN_18044cf50(pWStackX_8,World_Evolutions_IEvolutionAbility_TypeInfo,4);
code_r0x000180859a29:
        abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                      (*pVVar7->methodPtr)(pWVar6,pVVar7->method);
        if (apWStackX_18[0] !=
            (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) {
          titleLocKey = (apWStackX_18[0]->fields).super._titleLocKey;
          descriptionRawText =
               World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                         ((World_Evolutions_AAbilityIdInformationEntry_o *)apWStackX_18[0],
                          (World_Evolutions_IEvolutionHandler_o *)__this_00,abilityData,
                          this->_EvolutionAbilityId_k__BackingField,
                          this->_Rarity_k__BackingField,
                          (System_Collections_Generic_List_string__o *)0x0,true,0)
          ;
          __this_01 = this->_tooltip;
          if (__this_01 != (World_UI_GenericTooltip_o *)0x0) {
            World_UI_GenericTooltip__Show
                      (__this_01,titleLocKey,descriptionRawText);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


