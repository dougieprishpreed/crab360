// RVA 0x86e020


void World_UI_Codex_MyStats_MyStatsEvolutionEntryUI__SetEvolution
               (World_UI_Codex_MyStats_MyStatsEvolutionEntryUI_o *__this,
               SaveSystem_Evolution_CodexSaveDataEntry_o *evolutionData,bool isMostPicked,
               int32_t index,World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData,
               MethodInfo *method)

{
  uint uVar1;
  World_UI_GenericTooltip_o *pWVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  TMPro_TextMeshProUGUI_o *pTVar5;
  code *pcVar6;
  bool bVar7;
  int32_t number;
  System_String_o *pSVar8;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  UnityEngine_GameObject_o *pUVar9;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  undefined8 uVar10;
  System_NotImplementedException_o *__this_01;
  float fVar11;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStackX_8 [4];
  
  pWVar2 = this->_tooltip;
  apWStackX_8[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar2->klass->vtable)._12_Hide.methodPtr)();
    pSVar8 = StringExtensions__ToStringFast(index + 1);
    pSVar8 = System_String__Concat(pSVar8,_Str__);
    if (evolutionData == (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
      pUVar4 = this->_evolutionIcon;
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar4,false);
        pUVar3 = this->_nameLocHandler;
        if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar3,this->_noDataLocKey);
          pTVar5 = this->_index;
          if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
            pUVar9 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pTVar5);
            if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar9,true);
              pTVar5 = this->_index;
              if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                (*(pTVar5->klass->vtable)._66_set_text.methodPtr)();
                pTVar5 = this->_winRateText;
                if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  pUVar9 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pTVar5);
                  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar9,false);
                    pTVar5 = this->_winRateValue;
                    if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                      pUVar9 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pTVar5);
                      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar9,false);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      this->_evolutionAbilityId = (evolutionData->fields).EvolutionAbilityId;
      __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (__this_00 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
        bVar7 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                          (__this_00,this->_evolutionAbilityId,apWStackX_8);
        if (!bVar7) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
          pSVar8 = (System_String_o *)func_0x00018044faf0(&Str___0____1__not_yet_supported);
          pSVar8 = System_String__Format(pSVar8,(Il2CppObject *)arg0,arg1);
          uVar10 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
          __this_01 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar10);
          System_NotImplementedException___ctor(__this_01,pSVar8);
          uVar10 = func_0x00018044faf0(&
                                       Method_World_UI_Codex_MyStats_MyStatsEvolutionEntryUI_SetEvolution__
                                      );
          FUN_18044fd80(__this_01,uVar10);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        this->_abilityData = abilityData;
        func_0x00018044ee10(&this->_abilityData);
        if ((apWStackX_8[0] != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
           (pUVar3 = this->_nameLocHandler,
           pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar3,(apWStackX_8[0]->fields).super._titleLocKey);
          if ((apWStackX_8[0] != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
             (pUVar4 = this->_evolutionIcon, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
            UnityEngine_UI_Image__set_sprite
                      (pUVar4,(apWStackX_8[0]->fields).super._icon);
            pTVar5 = this->_index;
            if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
              pUVar9 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pTVar5);
              if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar9,isMostPicked);
                pTVar5 = this->_winRateText;
                if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  pUVar9 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pTVar5);
                  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar9,!isMostPicked);
                    pTVar5 = this->_winRateValue;
                    if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                      pUVar9 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pTVar5);
                      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar9,!isMostPicked);
                        if (isMostPicked) {
                          pTVar5 = this->_index;
                          if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                            (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                                      (pTVar5,pSVar8,(pTVar5->klass->vtable)._66_set_text.method);
                            return;
                          }
                        }
                        else {
                          uVar1 = (evolutionData->fields).NumTimesPickedInRegularRun;
                          if (uVar1 == 0) {
                            fVar11 = 0.0;
                          }
                          else {
                            fVar11 = (float)((evolutionData->fields).NumTimesWonBySurviving +
                                            (evolutionData->fields).NumTimesWonByKilling) /
                                     (float)uVar1;
                          }
                          number = FUN_1805db360(fVar11 * 100.0);
                          pSVar8 = StringExtensions__ToStringFast(number);
                          pSVar8 = System_String__Concat(pSVar8,_Str__);
                          pTVar5 = this->_winRateValue;
                          if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                            (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                                      (pTVar5,pSVar8,(pTVar5->klass->vtable)._66_set_text.method);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86e400


void World_UI_Codex_MyStats_MyStatsEvolutionEntryUI__ShowTooltip
               (World_UI_Codex_MyStats_MyStatsEvolutionEntryUI_o *__this,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *pWVar1;
  World_UI_GenericTooltip_o *pWVar2;
  code *pcVar3;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_00;
  bool bVar4;
  int32_t rarity;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  World_Evolutions_SimulatedEvolutionHandler_o *__this_02;
  System_String_o *descriptionRawText;
  World_UI_TooltipManager_o *__this_03;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (this->_evolutionAbilityId != 0) {
    pWVar1 = this->_abilityData;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x00018086e5c8;
      bVar4 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_01,this->_evolutionAbilityId,&pWStackX_8);
      if (bVar4) {
        __this_02 = (World_Evolutions_SimulatedEvolutionHandler_o *)
                    func_0x00018044fd60(World_Evolutions_SimulatedEvolutionHandler_TypeInfo);
        World_Evolutions_SimulatedEvolutionHandler___ctor(__this_02);
        __this_00 = pWStackX_8;
        if (pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
          evolutionAbilityId = this->_evolutionAbilityId;
          pWVar1 = this->_abilityData;
          rarity = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                             (pWStackX_8);
          descriptionRawText =
               World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                         ((World_Evolutions_AAbilityIdInformationEntry_o *)__this_00,
                          (World_Evolutions_IEvolutionHandler_o *)__this_02,pWVar1,
                          evolutionAbilityId,rarity,(System_Collections_Generic_List_string__o *)0x0
                          ,true,0);
          __this_03 = (World_UI_TooltipManager_o *)
                      Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
          if (((__this_03 != (World_UI_TooltipManager_o *)0x0) &&
              (World_UI_TooltipManager__SetTooltipAtBestPosition
                         (__this_03,(World_UI_ATooltip_o *)this->_tooltip,
                          this->_rectTransform,this->_tooltipPosition,
                          (UnityEngine_Vector2_o)this->_tooltipPadding.fields),
              pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
             (pWVar2 = this->_tooltip, pWVar2 != (World_UI_GenericTooltip_o *)0x0)) {
            World_UI_GenericTooltip__Show
                      (pWVar2,(pWStackX_8->fields).super._titleLocKey,descriptionRawText);
            return;
          }
        }
        goto code_r0x00018086e5c8;
      }
    }
  }
  pWVar2 = this->_tooltip;
  if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar2->klass->vtable)._12_Hide.methodPtr)(pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
    return;
  }
code_r0x00018086e5c8:
  /*NullRef*/ THROW();
  return;
}


