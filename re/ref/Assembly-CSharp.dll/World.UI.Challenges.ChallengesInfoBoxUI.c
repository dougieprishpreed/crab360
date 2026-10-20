// RVA 0x5e35d0


bool World_UI_Challenges_ChallengesInfoBoxUI__get_IsUnlocked
               (Unity_Services_Authentication_PlayerAccounts_UnityPlayerAccountSettings_o *__this,
               MethodInfo *method)

{
  return this->useCustomDeepLinkUri;
}


// RVA 0x5e35f0


void World_UI_Challenges_ChallengesInfoBoxUI__set_IsUnlocked
               (Sirenix_OdinInspector_ButtonAttribute_o *__this,bool value,MethodInfo *method)

{
  this->_HasDefinedButtonHeight_k__BackingField = value;
  return;
}


// RVA 0x5e35a0


bool World_UI_Challenges_ChallengesInfoBoxUI__get_IsHiddenInCurrentBuild
               (Sirenix_OdinInspector_ValidateInputAttribute_o *__this,MethodInfo *method)

{
  return this->ContinuousValidationCheck;
}


// RVA 0x5e35e0


void World_UI_Challenges_ChallengesInfoBoxUI__set_IsHiddenInCurrentBuild
               (Sirenix_OdinInspector_ValidateInputAttribute_o *__this,bool value,MethodInfo *method
               )

{
  this->ContinuousValidationCheck = value;
  return;
}


// RVA 0x5e35b0


bool World_UI_Challenges_ChallengesInfoBoxUI__get_IsShowingFrontOfCard
               (World_UI_Challenges_ChallengesInfoBoxUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_frontCardRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3148 == (code *)0x0) {
      _DAT_184bf3148 = (code *)FUN_18044fe30(&UNK_183acf990);
    }
                                            uVar3 = (*_DAT_184bf3148)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5e30a0


void World_UI_Challenges_ChallengesInfoBoxUI__SetChallengeInfo
               (World_UI_Challenges_ChallengesInfoBoxUI_o *__this,int32_t challenge,bool isUnlocked,
               bool isHiddenInCurrentBuild,MethodInfo *method)

{
  longlong *plVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  UnityEngine_UI_Image_o *__this_00;
  longlong lVar4;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  code *pcVar5;
  int iVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Localization_LocalizedString_o *pUVar9;
  System_String_o *pSVar10;
  World_UI_Challenges_PerceivedDifficultyUI_array *pWVar11;
  TMPro_TextMeshProUGUI_array *pTVar12;
  uint uVar13;
  uint uVar14;
  bool value;
  
  this->_Challenge_k__BackingField = challenge;
  this->_IsUnlocked_k__BackingField = isUnlocked;
  this->_IsHiddenInCurrentBuild_k__BackingField = isHiddenInCurrentBuild;
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  plVar1 = (longlong *)**(longlong **)(lVar7 + 0xb8);
  if (((plVar1 != (longlong *)0x0) &&
      (lVar7 = (**(code **)(*plVar1 + 0x1d8))(plVar1,challenge), lVar7 != 0)) &&
     (pUVar2 = this->_titleLocHandler,
     pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar2,*(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x10));
    pUVar2 = this->_descriptionLocHandler;
    if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar2,*(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x18));
      pUVar2 = this->_detailsLocHandler;
      if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar2,*(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x38));
        pTVar3 = this->_hiddenInCurrentBuildText;
        if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pTVar3,isHiddenInCurrentBuild);
          pUVar2 = this->_descriptionLocHandler;
          if ((pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
             (pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar2),
             pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar8,!isHiddenInCurrentBuild);
            __this_00 = this->_detailsBackground;
            if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) &&
               (pUVar8 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_00),
               pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar8,!isHiddenInCurrentBuild);
              pTVar3 = this->_detailsTitle;
              if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)pTVar3,!isHiddenInCurrentBuild);
                pUVar2 = this->_detailsLocHandler;
                if ((pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
                   (pUVar8 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar2),
                   pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive
                            (pUVar8,!isHiddenInCurrentBuild);
                  uVar13 = 0;
                  value = false;
                  if (this->_IsUnlocked_k__BackingField != false) {
                    value = this->_IsHiddenInCurrentBuild_k__BackingField == false;
                  }
                  pUVar8 = this->_flipCardRoot;
                  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar8,value);
                    pUVar8 = this->_perceivedDifficultyRoot;
                    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive
                                (pUVar8,!isHiddenInCurrentBuild);
                      if (isHiddenInCurrentBuild) {
code_r0x0001805e34d2:
                        pUVar8 = this->_frontCardRoot;
                        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar8,true);
                          pUVar8 = this->_backCardRoot;
                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                            UnityEngine_GameObject__SetActive(pUVar8,false);
                            pUVar8 = UnityEngine_Component__get_gameObject
                                               ((UnityEngine_Component_o *)__this)
                            ;
                            if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_184bf30c0 == '\0') {
                                il2cpp_init_metadata(&
                                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                              ,1,0);
                                DAT_184bf30c0 = '\x01';
                              }
                              if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                lVar7 = (pUVar8->fields).super.m_CachedPtr;
                                if (lVar7 == 0) {
                                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                            ((Il2CppObject *)pUVar8);
                                }
                                if (_DAT_184bf3140 == (code *)0x0) {
                                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                                }
                                                                        (*_DAT_184bf3140)(lVar7,1);
                                return;
                              }
                              /*NullRef*/ THROW();
                              return;
                            }
                          }
                        }
                      }
                      else {
                        lVar4 = *(longlong *)(lVar7 + 0x40);
                        if (lVar4 != 0) {
                          iVar6 = FUN_180003600(0,
                                                System_Collections_Generic_IReadOnlyCollection<LocalizedString>_TypeInfo
                                               );
                          pTVar12 = this->_bannedEvolutions;
                          uVar14 = uVar13;
                          while (pTVar12 != (TMPro_TextMeshProUGUI_array *)0x0) {
                            if ((int)pTVar12->max_length <= (int)uVar14) {
                              lVar4 = *(longlong *)(lVar7 + 0x48);
                              if (lVar4 != 0) {
                                iVar6 = FUN_180003600(0,
                                                  System_Collections_Generic_IReadOnlyCollection<LocalizedString>_TypeInfo
                                                  );
                                pTVar12 = this->_bannedGenetics;
                                uVar14 = uVar13;
                                if (pTVar12 != (TMPro_TextMeshProUGUI_array *)0x0)
                                goto code_r0x0001805e33d0;
                              }
                              break;
                            }
                            pTVar12 = this->_bannedEvolutions;
                            if (pTVar12 == (TMPro_TextMeshProUGUI_array *)0x0) break;
                            if ((uint)pTVar12->max_length <= uVar14) goto code_r0x0001805e3535;
                            pTVar3 = pTVar12->m_Items[(int)uVar14];
                            if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                            UnityEngine_Behaviour__set_enabled
                                      ((UnityEngine_Behaviour_o *)pTVar3,(int)uVar14 < iVar6);
                            if ((int)uVar14 < iVar6) {
                              pUVar9 = (UnityEngine_Localization_LocalizedString_o *)
                                       FUN_180004190(0,
                                                  System_Collections_Generic_IReadOnlyList<LocalizedString>_TypeInfo
                                                  ,lVar4,uVar14);
                              if (pUVar9 == (UnityEngine_Localization_LocalizedString_o *)0x0)
                              break;
                              pSVar10 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                                  (pUVar9);
                              (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar10);
                            }
                            uVar14 = uVar14 + 1;
                            pTVar12 = this->_bannedEvolutions;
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
code_r0x0001805e352f:
  /*NullRef*/ THROW();
  return;
  while( true ) {
    pTVar12 = this->_bannedGenetics;
    if (pTVar12 == (TMPro_TextMeshProUGUI_array *)0x0) break;
    if ((uint)pTVar12->max_length <= uVar14) goto code_r0x0001805e3535;
    pTVar3 = pTVar12->m_Items[(int)uVar14];
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) break;
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pTVar3,(int)uVar14 < iVar6);
    if ((int)uVar14 < iVar6) {
      pUVar9 = (UnityEngine_Localization_LocalizedString_o *)
               FUN_180004190(0,System_Collections_Generic_IReadOnlyList<LocalizedString>_TypeInfo,
                             lVar4,uVar14);
      if (pUVar9 == (UnityEngine_Localization_LocalizedString_o *)0x0) break;
      pSVar10 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                          (pUVar9);
      (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar10);
    }
    pTVar12 = this->_bannedGenetics;
    uVar14 = uVar14 + 1;
    if (pTVar12 == (TMPro_TextMeshProUGUI_array *)0x0) break;
code_r0x0001805e33d0:
    if ((int)pTVar12->max_length <= (int)uVar14) {
      pWVar11 = this->_perceivedDifficultyIcons;
      iVar6 = *(int *)(lVar7 + 0x50);
      if (pWVar11 != (World_UI_Challenges_PerceivedDifficultyUI_array *)0x0)
      goto code_r0x0001805e3481;
      break;
    }
  }
  goto code_r0x0001805e352f;
code_r0x0001805e3481:
  if ((int)pWVar11->max_length <= (int)uVar13) goto code_r0x0001805e34d2;
  pWVar11 = this->_perceivedDifficultyIcons;
  if (pWVar11 == (World_UI_Challenges_PerceivedDifficultyUI_array *)0x0) goto code_r0x0001805e352f;
  if ((uint)pWVar11->max_length <= uVar13) {
code_r0x0001805e3535:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if ((pWVar11->m_Items[(int)uVar13] == (World_UI_Challenges_PerceivedDifficultyUI_o *)0x0) ||
     (__this_01 = (pWVar11->m_Items[(int)uVar13]->fields)._greyscaleMaterialController,
     __this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0))
  goto code_r0x0001805e352f;
  General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
            (__this_01,iVar6 < (int)uVar13);
  pWVar11 = this->_perceivedDifficultyIcons;
  uVar13 = uVar13 + 1;
  if (pWVar11 == (World_UI_Challenges_PerceivedDifficultyUI_array *)0x0) goto code_r0x0001805e352f;
  goto code_r0x0001805e3481;
}


// RVA 0x5e3540


void World_UI_Challenges_ChallengesInfoBoxUI__SetIsShowingFrontCard
               (World_UI_Challenges_ChallengesInfoBoxUI_o *__this,bool isFrontShowing,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool value;
  
  pUVar1 = this->_frontCardRoot;
  value = true;
  if (this->_IsHiddenInCurrentBuild_k__BackingField == false) {
    value = isFrontShowing;
  }
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,value);
    pUVar1 = this->_backCardRoot;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      value ^ 1U,0);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (pUVar1->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,value ^ 1U);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


