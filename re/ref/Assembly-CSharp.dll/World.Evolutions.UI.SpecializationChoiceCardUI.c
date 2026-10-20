// RVA 0x668a70


void World_Evolutions_UI_SpecializationChoiceCardUI__set_EvolutionAbilityId
               (UnityEngine_U2D_Common_UTess_Tessellator_o *__this,int32_t allocator,
               MethodInfo *method)

{
  this->m_Allocator = allocator;
  return;
}


// RVA 0x668a60


int32_t World_Evolutions_UI_SpecializationChoiceCardUI__get_SpecializationAbilityId
                  (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *__this,
                  MethodInfo *method)

{
  return this->_antialiasing_k__BackingField;
}


// RVA 0x668a90


void World_Evolutions_UI_SpecializationChoiceCardUI__set_SpecializationAbilityId
               (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *__this,
               int32_t value,MethodInfo *method)

{
  this->_antialiasing_k__BackingField = value;
  return;
}


// RVA 0x668a50


bool World_Evolutions_UI_SpecializationChoiceCardUI__get_IsUnlocked
               (UnityEngine_UI_Toggle_o *__this,MethodInfo *method)

{
  return this->m_IsOn;
}


// RVA 0x668a80


void World_Evolutions_UI_SpecializationChoiceCardUI__set_IsUnlocked
               (Newtonsoft_Json_Schema_JsonSchema_o *__this,bool value,MethodInfo *method)

{
  this->_ReferencesResolved_k__BackingField = value;
  return;
}


// RVA 0x668170


void World_Evolutions_UI_SpecializationChoiceCardUI__Show
               (World_Evolutions_UI_SpecializationChoiceCardUI_o *__this,
               EvolutionHandler_o *evolutionHandler,
               World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,
               int32_t specializationAbilityId,MethodInfo *method)

{
  uint evolutionAbilityId;
  MoreMountains_Feedbacks_MMFloatingText_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  World_Evolutions_SpecializationAbilitiesData_o *pWVar2;
  World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *__this_01;
  UnityEngine_UI_Image_o *pUVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  longlong lVar6;
  UnityEngine_UI_Button_o *__this_02;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  UnityEngine_Transform_o *pUVar11;
  GlobalGameDataHolder_o *pGVar12;
  World_Evolutions_EvolutionAbilitiesData_o *__this_03;
  longlong *plVar13;
  undefined8 *puVar14;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  UnityEngine_GameObject_o *pUVar15;
  System_String_o *pSVar16;
  System_Type_o *pSVar17;
  undefined8 uVar18;
  Il2CppObject *pIVar19;
  Il2CppObject *pIVar20;
  System_NotImplementedException_o *pSVar21;
  ushort uVar22;
  MethodInfo *pMVar24;
  uint auStackX_8 [2];
  World_Evolutions_AAbilityIdInformationEntry_o *pWStack_78;
  System_String_o *pSStack_70;
  System_String_o *pSStack_68;
  longlong lStack_60;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_58 [2];
  UnityEngine_Vector3_Fields UStack_48;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  ulonglong uVar23;
  
  __this_00 = (MoreMountains_Feedbacks_MMFloatingText_o *)
              this->super._pollChosenPercentageFeedbackUI;
  uVar23 = 0;
  pWStack_78 = (World_Evolutions_AAbilityIdInformationEntry_o *)0x0;
  apWStack_58[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pSStack_70 = (System_String_o *)0x0;
  lStack_60 = 0;
  pSStack_68 = (System_String_o *)0x0;
  this->super._IsRevealed_k__BackingField = false;
  if (__this_00 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) {
    Twitch_UI_PollChosenPercentageFeedbackUI__Hide(__this_00);
    pUVar11 = this->super._dataContainerRoot;
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar11);
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_48.x = (pUVar1->oneVector).fields.x;
        UStack_48.y = (pUVar1->oneVector).fields.y;
        UStack_48.z = (pUVar1->oneVector).fields.z;
        UnityEngine_Transform__set_localScale
                  (pUVar11,(UnityEngine_Vector3_o *)&UStack_48);
        pGVar12 = GlobalGameDataHolder__get_Instance();
        if ((pGVar12 != (GlobalGameDataHolder_o *)0x0) &&
           (pWVar2 = (pGVar12->fields)._specializationAbilitiesData,
           pWVar2 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0)) {
          if (DAT_184bde15a == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>_TryGetValue__
                         );
            DAT_184bde15a = '\x01';
          }
          __this_01 = (pWVar2->fields)._specializationAbilityIdDataMappings;
          if (__this_01 !=
              (World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *)
              0x0) {
            bVar9 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                               specializationAbilityId,(Il2CppObject **)&pWStack_78,
                               _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>_TryGetValue__
                              );
            if (!bVar9) {
              pSVar17 = System_Object__GetType((Il2CppObject *)__this);
              auStackX_8[0] = specializationAbilityId;
              uVar18 = func_0x00018044faf0(&
                                           World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                          );
              pIVar19 = (Il2CppObject *)func_0x00018044ede0(uVar18,auStackX_8);
              pIVar20 = (Il2CppObject *)func_0x00018044faf0(&Str_ESpecializationAbilityId);
              pSVar16 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported)
              ;
              pSVar16 = System_String__Format
                                  (pSVar16,(Il2CppObject *)pSVar17,pIVar20,pIVar19,(MethodInfo *)0x0
                                  );
              uVar18 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
              pSVar21 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar18);
              System_NotImplementedException___ctor(pSVar21,pSVar16);
              uVar18 = func_0x00018044faf0(&
                                           Method_World_Evolutions_UI_SpecializationChoiceCardUI_Show__
                                          );
              FUN_18044fd80(pSVar21,uVar18);
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            __this_03 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
            if (__this_03 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
              evolutionAbilityId = (evolutionUpgradeData->fields).EvolutionAbilityId;
              pMVar24 = (MethodInfo *)0x0;
              bVar9 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                                (__this_03,evolutionAbilityId,apWStack_58);
              if (!bVar9) {
                pSVar17 = System_Object__GetType((Il2CppObject *)__this);
                auStackX_8[0] = evolutionAbilityId;
                uVar18 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
                pIVar19 = (Il2CppObject *)func_0x00018044ede0(uVar18,auStackX_8);
                pIVar20 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
                pSVar16 = (System_String_o *)
                          func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
                pSVar16 = System_String__Format
                                    (pSVar16,(Il2CppObject *)pSVar17,pIVar20,pIVar19);
                uVar18 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
                pSVar21 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar18);
                System_NotImplementedException___ctor(pSVar21,pSVar16);
                uVar18 = func_0x00018044faf0(&
                                             Method_World_Evolutions_UI_SpecializationChoiceCardUI_Show__
                                            );
                FUN_18044fd80(pSVar21,uVar18);
                pcVar8 = (code *)swi(3);
                (*pcVar8)();
                return;
              }
              this->_EvolutionAbilityId_k__BackingField = evolutionAbilityId;
              this->_SpecializationAbilityId_k__BackingField = specializationAbilityId;
              if (pWStack_78 != (World_Evolutions_AAbilityIdInformationEntry_o *)0x0) {
                bVar9 = (pWStack_78->fields)._isIconFinal;
                pUVar3 = this->_specializationImage;
                if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_UI_Image__set_sprite
                            (pUVar3,(pWStack_78->fields)._icon);
                  bVar10 = Cheats_AbilityInformationOverrider__TryGetEvolutionTitleOverride
                                     (specializationAbilityId,&pSStack_70);
                  if (!bVar10) {
                    if (pWStack_78 == (World_Evolutions_AAbilityIdInformationEntry_o *)0x0)
                    goto code_r0x0001806687f8;
                    pSStack_70 = World_POIs_APointOfInterestChoiceData__get_Description
                                           (pWStack_78);
                  }
                  pTVar4 = this->_specializationName;
                  if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar4,pSStack_70,false,pMVar24);
                    pTVar4 = this->_frontWipTmp;
                    if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pTVar4,bVar9 == false)
                      ;
                      if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0)
                      {
                        func_0x00018044fe60();
                      }
                      if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0)
                      {
                        func_0x00018044fe60();
                      }
                      pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                               _Instance_k__BackingField;
                      if ((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
                         (plVar13 = (longlong *)
                                    (*(pWVar5->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                                              (pWVar5,(pWVar5->klass->vtable).
                                                      _105_get_EvolutionHandler.method),
                         plVar13 != (longlong *)0x0)) {
                        lVar6 = *plVar13;
                        if (*(ushort *)(lVar6 + 0x12e) != 0) {
                          do {
                            if (*(World_Evolutions_IEvolutionHandler_c **)
                                 (*(longlong *)(lVar6 + 0xb0) + uVar23 * 0x10) ==
                                World_Evolutions_IEvolutionHandler_TypeInfo) {
                              puVar14 = (undefined8 *)
                                        ((longlong)
                                         (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + uVar23 * 0x10)
                                         + 10) * 0x10 + 0x138 + lVar6);
                              goto code_r0x000180668479;
                            }
                            uVar22 = (short)uVar23 + 1;
                            uVar23 = (ulonglong)uVar22;
                          } while (uVar22 < *(ushort *)(lVar6 + 0x12e));
                        }
                        puVar14 = (undefined8 *)
                                  FUN_18044cf50(plVar13,World_Evolutions_IEvolutionHandler_TypeInfo,
                                                10);
code_r0x000180668479:
                        pMVar24 = (MethodInfo *)puVar14[1];
                        (*(code *)*puVar14)(plVar13,evolutionAbilityId,&lStack_60);
                        if (lStack_60 != 0) {
                          abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                                        FUN_180003600(4,World_Evolutions_IEvolutionAbility_TypeInfo)
                          ;
                          bVar9 = Cheats_AbilityInformationOverrider__TryGetEvolutionTitleOverride
                                            (specializationAbilityId,&pSStack_68);
                          if (!bVar9) {
                            if (pWStack_78 == (World_Evolutions_AAbilityIdInformationEntry_o *)0x0)
                            goto code_r0x0001806687f8;
                            pMVar24 = (MethodInfo *)(ulonglong)evolutionAbilityId;
                            pSStack_68 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                                                   (pWStack_78,
                                                    (World_Evolutions_IEvolutionHandler_o *)
                                                    evolutionHandler,abilityData,evolutionAbilityId,
                                                    (evolutionUpgradeData->fields).Rarity,
                                                    (System_Collections_Generic_List_string__o *)0x0
                                                    ,false,0);
                          }
                          pTVar4 = this->_specializationDescription;
                          if ((pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) &&
                             (TMPro_TMP_Text__SetText
                                        ((TMPro_TMP_Text_o *)pTVar4,pSStack_68,false,pMVar24),
                             pWStack_78 != (World_Evolutions_AAbilityIdInformationEntry_o *)0x0)) {
                            bVar9 = World_Evolutions_AAbilityIdInformationEntry__DoesPassConstraints
                                              (pWStack_78,
                                               (World_Evolutions_IEvolutionHandler_o *)
                                               evolutionHandler);
                            pTVar4 = this->_specializationAvailableText;
                            this->_IsUnlocked_k__BackingField = bVar9;
                            if ((pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) &&
                               (pUVar15 = UnityEngine_Component__get_gameObject
                                                    ((UnityEngine_Component_o *)pTVar4),
                               pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
                              UnityEngine_GameObject__SetActive
                                        (pUVar15,this->_IsUnlocked_k__BackingField);
                              pTVar4 = this->_unlockRequirementsText;
                              if ((pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) &&
                                 (pUVar15 = UnityEngine_Component__get_gameObject
                                                      ((UnityEngine_Component_o *)pTVar4),
                                 pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
                                UnityEngine_GameObject__SetActive
                                          (pUVar15,this->_IsUnlocked_k__BackingField ==
                                                   false);
                                pUVar3 = this->_lockedImage;
                                if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
                                   (pUVar15 = UnityEngine_Component__get_gameObject
                                                        ((UnityEngine_Component_o *)pUVar3),
                                   pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
                                  UnityEngine_GameObject__SetActive
                                            (pUVar15,this->_IsUnlocked_k__BackingField ==
                                                     false);
                                  pUVar3 = this->_specializationStarImage;
                                  if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
                                     (pUVar15 = UnityEngine_Component__get_gameObject
                                                          ((UnityEngine_Component_o *)pUVar3),
                                     pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
                                    UnityEngine_GameObject__SetActive
                                              (pUVar15,this->_IsUnlocked_k__BackingField);
                                    __this_02 = this->_interactableButton;
                                    if (__this_02 != (UnityEngine_UI_Button_o *)0x0) {
                                      UnityEngine_UI_Selectable__set_interactable
                                                ((UnityEngine_UI_Selectable_o *)__this_02,
                                                 this->_IsUnlocked_k__BackingField);
                                      pUVar3 = this->_carcinisationIcon;
                                      if (((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
                                          (pUVar15 = UnityEngine_Component__get_gameObject
                                                               ((UnityEngine_Component_o *)pUVar3),
                                          pWStack_78 !=
                                          (World_Evolutions_AAbilityIdInformationEntry_o *)0x0)) &&
                                         (pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
                                        UnityEngine_GameObject__SetActive
                                                  (pUVar15,(pWStack_78->fields).
                                                           _isCarcinisationAbility,(MethodInfo *)0x0
                                                  );
                                        if (this->_IsUnlocked_k__BackingField == false) {
                                          if ((pWStack_78 ==
                                               (World_Evolutions_AAbilityIdInformationEntry_o *)0x0)
                                             || (pWStack_78[1].klass ==
                                                 (World_Evolutions_AAbilityIdInformationEntry_c *)
                                                 0x0)) goto code_r0x0001806687f8;
                                          pTVar4 = this->_unlockRequirementsText;
                                          pSVar16 = 
                                                  UnityEngine_Localization_LocalizedString__GetLocalizedString
                                                            ((
                                                  UnityEngine_Localization_LocalizedString_o *)
                                                  pWStack_78[1].klass);
                                          if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0)
                                          goto code_r0x0001806687f8;
                                          TMPro_TMP_Text__SetText
                                                    ((TMPro_TMP_Text_o *)pTVar4,pSVar16,false,
                                                     pMVar24);
                                        }
                                        pUVar3 = this->_hoveredOutline;
                                        if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
                                           (pUVar15 = UnityEngine_Component__get_gameObject
                                                                ((UnityEngine_Component_o *)pUVar3),
                                           pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
                                          UnityEngine_GameObject__SetActive
                                                    (pUVar15,false);
                                          pUVar3 = this->_disabledCoverup;
                                          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                                            puVar14 = (undefined8 *)
                                                      (*(pUVar3->klass->vtable)._22_get_color.
                                                        methodPtr)(auStack_38,pUVar3,
                                                                   (pUVar3->klass->vtable).
                                                                   _22_get_color.method);
                                            pUVar3 = this->_disabledCoverup;
                                            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                                              UStack_48._0_8_ = *puVar14;
                                              UStack_48.z = *(float *)(puVar14 + 1);
                                              uStack_3c = 0;
                                              (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                                                        (pUVar3,&UStack_48);
                                              pMVar7 = this->super.
                                                       _hideWhenDiscardedFeedback;
                                              if (pMVar7 != (MoreMountains_Feedbacks_MMFeedbacks_o *
                                                            )0x0) {
                                                (*(pMVar7->klass->vtable)._33_StopFeedbacks.
                                                  methodPtr)();
                                                pMVar7 = this->super._onShowFeedback;
                                                if (pMVar7 != (MoreMountains_Feedbacks_MMFeedbacks_o
                                                               *)0x0) {
                                                  (*(pMVar7->klass->vtable)._36_ResetFeedbacks.
                                                    methodPtr)();
                                                }
                                                pMVar7 = this->super._onShowFeedback;
                                                if (pMVar7 != (MoreMountains_Feedbacks_MMFeedbacks_o
                                                               *)0x0) {
                                                  (*(pMVar7->klass->vtable)._14_PlayFeedbacks.
                                                    methodPtr)();
                                                }
                                                pUVar15 = UnityEngine_Component__get_gameObject
                                                                    ((UnityEngine_Component_o *)
                                                                     __this);
                                                if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                                                  UnityEngine_GameObject__SetActive
                                                            (pUVar15,true);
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
code_r0x0001806687f8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x668140


void World_Evolutions_UI_SpecializationChoiceCardUI__Reveal
               (World_Evolutions_UI_SpecializationChoiceCardUI_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  
  pMVar1 = this->super._onRevealFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
  }
  this->super._IsRevealed_k__BackingField = true;
  return;
}


// RVA 0x668060


void World_Evolutions_UI_SpecializationChoiceCardUI__OnPointerEnter
               (World_Evolutions_UI_SpecializationChoiceCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_SpecializationChoiceCardUI__o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (this->_IsUnlocked_k__BackingField != false) {
    pMVar1 = this->super._onStartHoverFeedback;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    uVar2 = _Method_Helpers_Events_Event<SpecializationChoiceCardUI>_Invoke__;
    __this_00 = this->OnStartHover;
    if (__this_00 != (Helpers_Events_Event_SpecializationChoiceCardUI__o *)0x0) {
      (__this_00->fields)._arg0 = __this;
      func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 = (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0;
      return;
    }
  }
  return;
}


// RVA 0x6680d0


void World_Evolutions_UI_SpecializationChoiceCardUI__OnPointerExit
               (World_Evolutions_UI_SpecializationChoiceCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_SpecializationChoiceCardUI__o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (this->_IsUnlocked_k__BackingField != false) {
    pMVar1 = this->super._onFinishedHoverFeedback;
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    uVar2 = _Method_Helpers_Events_Event<SpecializationChoiceCardUI>_Invoke__;
    __this_00 = this->OnFinishedHover;
    if (__this_00 != (Helpers_Events_Event_SpecializationChoiceCardUI__o *)0x0) {
      (__this_00->fields)._arg0 = __this;
      func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 = (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0;
      return;
    }
  }
  return;
}


// RVA 0x667fd0


void World_Evolutions_UI_SpecializationChoiceCardUI__OnPointerClick
               (World_Evolutions_UI_SpecializationChoiceCardUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_Event_SpecializationChoiceCardUI__o *__this_00;
  code *pcVar2;
  
  if (this->_IsUnlocked_k__BackingField != false) {
    if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((eventData->fields)._button_k__BackingField == 0) {
      pMVar1 = this->super._onChosenFeedback;
      if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
      }
      __this_00 = this->OnClicked;
      if (__this_00 != (Helpers_Events_Event_SpecializationChoiceCardUI__o *)0x0) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
                   _Method_Helpers_Events_Event<SpecializationChoiceCardUI>_Invoke__);
      }
    }
  }
  return;
}


// RVA 0x668940


void World_Evolutions_UI_SpecializationChoiceCardUI___ctor
               (World_Evolutions_UI_SpecializationChoiceCardUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SpecializationChoiceCardUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SpecializationChoiceCardUI>__ctor__);
  this->OnStartHover = (Helpers_Events_Event_SpecializationChoiceCardUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnStartHover,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SpecializationChoiceCardUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SpecializationChoiceCardUI>__ctor__);
  this->OnFinishedHover = (Helpers_Events_Event_SpecializationChoiceCardUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnFinishedHover,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SpecializationChoiceCardUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SpecializationChoiceCardUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_SpecializationChoiceCardUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked,pHVar1);
  this->super._timeToChangeGreyscale = 1.5;
  return;
}


