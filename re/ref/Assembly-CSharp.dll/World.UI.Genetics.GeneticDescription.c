// RVA 0x84e5c0


void World_UI_Genetics_GeneticDescription__Awake
               (World_UI_Genetics_GeneticDescription_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Object_o *x;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = this->_highestDifficultyBeatenRoot;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,false);
    x = (UnityEngine_Object_o *)this->_challengeBeatenWithGeneticRoot;
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      return;
    }
    pUVar1 = this->_challengeBeatenWithGeneticRoot;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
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
                                                (*_DAT_184bf3140)(lVar2,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84e7b0


void World_UI_Genetics_GeneticDescription__SetGenetic
               (World_UI_Genetics_GeneticDescription_o *__this,int32_t genetic,bool isUnlocked,
               bool isHiddenInCurrentBuild,MethodInfo *method)

{
  int32_t challenge;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar2;
  World_ProgressBarWithText_o *pWVar3;
  TMPro_TMP_Text_o *__this_02;
  UnityEngine_Object_o *pUVar4;
  UnityEngine_UI_Image_o *__this_03;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint32_t difficulty;
  longlong lVar10;
  System_Xml_XmlRegisteredNonCachedStream_o *__this_04;
  System_String_o *pSVar11;
  UnityEngine_GameObject_o *pUVar12;
  undefined7 extraout_var;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_05;
  undefined7 in_register_00000089;
  MethodInfo *method_00;
  bool bVar13;
  int aiStackX_8 [2];
  int aiStackX_10 [2];
  System_Nullable_EDifficulty__Fields SStack_48;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000089,isHiddenInCurrentBuild);
  this->_Genetic_k__BackingField = genetic;
  SStack_48.hasValue = false;
  SStack_48._1_3_ = 0;
  SStack_48.value = 0;
  lVar10 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  __this_00 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar10 + 0xb8);
  if (((__this_00 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) ||
      (__this_04 = (System_Xml_XmlRegisteredNonCachedStream_o *)
                   (*(__this_00->klass->vtable)._10_GetData.methodPtr)
                             (__this_00,(ulonglong)(uint)genetic),
      __this_04 == (System_Xml_XmlRegisteredNonCachedStream_o *)0x0)) ||
     (pUVar1 = this->_titleLocHandler,
     pUVar1 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
  goto code_r0x00018084ed2f;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar1,(UnityEngine_Localization_LocalizedString_o *)
                    (__this_04->fields).super.super._identity);
  bVar6 = Unlockables_Genetics_GeneticsRuntimeManager__IsBannedByCurrentChallenge
                    (__this_00,genetic);
  if (bVar6) {
    __this_01 = (UnityEngine_Localization_LocalizedString_o *)
                (__this_04->fields).super.super._identity;
    if (__this_01 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x00018084ed2f;
    pSVar11 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                        (__this_01);
    method_00 = (MethodInfo *)0x0;
    LocalizedStringExt__SetVariable
              (this->_bannedFormatLocKey,_Str_GeneticName,pSVar11);
    pUVar1 = this->_titleLocHandler;
    if (pUVar1 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x00018084ed2f;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,this->_bannedFormatLocKey);
  }
  pTVar2 = this->_instructionText;
  if ((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) &&
     (pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar2),
     pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar12,false);
    pUVar1 = this->_titleLocHandler;
    if ((pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
       (pUVar12 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar1),
       pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar12,!isHiddenInCurrentBuild);
      pUVar1 = this->_descriptionLocHandler;
      if ((pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
         (pUVar12 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar1),
         pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar12,!isHiddenInCurrentBuild);
        pTVar2 = this->_hiddenInCurrentBuildText;
        if ((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) &&
           (pUVar12 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pTVar2),
           pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar12,isHiddenInCurrentBuild);
          pUVar1 = this->_descriptionLocHandler;
          if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (pUVar1,(UnityEngine_Localization_LocalizedString_o *)
                              (&(__this_04->fields).super._activeReadWriteTask)[!isUnlocked]);
            pWVar3 = this->_unlockProgressBar;
            bVar7 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
            if (bVar7) {
              bVar7 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded
                                (__this_04);
              iVar8 = (int)CONCAT71(extraout_var,bVar7);
              if ((isHiddenInCurrentBuild) || (isUnlocked)) {
                bVar7 = false;
              }
              else {
                bVar7 = 1 < iVar8;
              }
              pWVar3 = this->_unlockProgressBar;
              if ((pWVar3 == (World_ProgressBarWithText_o *)0x0) ||
                 (pUVar12 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pWVar3),
                 pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018084ed2f;
              UnityEngine_GameObject__SetActive(pUVar12,bVar7);
              if (bVar7 != false) {
                iVar9 = (*(__this_00->klass->vtable)._14_GetProgress.methodPtr)
                                  (__this_00,(ulonglong)(uint)genetic,
                                   (__this_00->klass->vtable)._14_GetProgress.method);
                pWVar3 = this->_unlockProgressBar;
                if (pWVar3 == (World_ProgressBarWithText_o *)0x0) {
code_r0x00018084ed35:
                  /*NullRef*/ THROW();
                  return;
                }
                (*(pWVar3->klass->vtable)._6_UpdateBar01.methodPtr)
                          (pWVar3,(ulonglong)(uint)((float)iVar9 / (float)iVar8),
                           (pWVar3->klass->vtable)._6_UpdateBar01.method);
                pWVar3 = this->_unlockProgressBar;
                if (pWVar3 == (World_ProgressBarWithText_o *)0x0) goto code_r0x00018084ed35;
                __this_02 = (pWVar3->fields)._currentLevelText;
                aiStackX_10[0] = iVar9;
                arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
                aiStackX_8[0] = iVar8;
                arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
                method_00 = (MethodInfo *)0x0;
                pSVar11 = System_String__Format(_Str__0_____1_,arg0,arg1);
                if (__this_02 == (TMPro_TMP_Text_o *)0x0) goto code_r0x00018084ed35;
                TMPro_TMP_Text__SetText(__this_02,pSVar11,false,method_00);
              }
            }
            challenge = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
            if (challenge == 0) {
              pUVar4 = (UnityEngine_Object_o *)this->_challengeBeatenWithGeneticRoot;
              bVar6 = UnityEngine_Object__op_Inequality
                                (pUVar4,(UnityEngine_Object_o *)0x0);
              if (bVar6) {
                pUVar12 = this->_challengeBeatenWithGeneticRoot;
                if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018084ed2f;
                UnityEngine_GameObject__SetActive(pUVar12,false);
              }
              SStack_48 = (System_Nullable_EDifficulty__Fields)
                          Unlockables_Genetics_GeneticsRuntimeManager__GetHighestDifficultyBeatenWithGenetic
                                    (__this_00,genetic);
              bVar6 = SStack_48.hasValue != false;
              bVar13 = -1 < (longlong)SStack_48;
              bVar7 = SStack_48.value != 0;
              pUVar12 = this->_highestDifficultyBeatenRoot;
              if ((pUVar12 != (UnityEngine_GameObject_o *)0x0) &&
                 (pUVar12 = System_IntPtr__op_Explicit(pUVar12),
                 pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive
                          (pUVar12,bVar6 && (bVar7 && bVar13));
                if (bVar6 && (bVar7 && bVar13)) {
                  difficulty = System_Nullable<EventToken>__get_Value
                                         ((System_Nullable_uint__o)&SStack_48,
                                          _Method_System_Nullable<EDifficulty>_get_Value__);
                  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c ==
                      0) {
                    func_0x00018044fe60();
                  }
                  pSVar11 = Unlockables_Difficulties_EDifficultyExt__AsNumericalString
                                      (difficulty);
                  pTVar2 = this->_highestDifficultyBeatenText;
                  if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018084ed2f;
                  TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar2,pSVar11,false,method_00);
                }
                return;
              }
            }
            else {
              pUVar12 = this->_highestDifficultyBeatenRoot;
              if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar12,false);
                pUVar4 = (UnityEngine_Object_o *)this->_challengeBeatenWithGeneticRoot;
                bVar7 = UnityEngine_Object__op_Inequality
                                  (pUVar4,(UnityEngine_Object_o *)0x0);
                if (!bVar7) {
                  return;
                }
                pUVar12 = this->_challengeBeatenWithGeneticRoot;
                if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar12,!bVar6);
                  if (bVar6) {
                    return;
                  }
                  __this_05 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                              Singleton_get_Instance(
                                           _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                                           );
                  if (__this_05 != (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
                    bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__HasBeatenChallengeWithGenetic
                                      (__this_05,challenge,genetic);
                    __this_03 = this->_challengeBeatenWithGeneticTickboxImage;
                    if ((__this_03 != (UnityEngine_UI_Image_o *)0x0) &&
                       (pUVar12 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)__this_03)
                       , pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive(pUVar12,bVar6);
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
code_r0x00018084ed2f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84ed60


void World_UI_Genetics_GeneticDescription__SetRandomGenetic
               (World_UI_Genetics_GeneticDescription_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  TMPro_TextMeshProUGUI_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  x = (UnityEngine_Object_o *)this->_challengeBeatenWithGeneticRoot;
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar5 = this->_challengeBeatenWithGeneticRoot;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018084ee6b;
    UnityEngine_GameObject__SetActive(pUVar5,false);
  }
  pUVar1 = this->_titleLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,this->_randomGeneticTitleLocKey);
    pUVar1 = this->_descriptionLocHandler;
    if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar1,this->_randomGeneticDescriptionLocKey);
      pUVar1 = this->_titleLocHandler;
      if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,true);
          pUVar1 = this->_descriptionLocHandler;
          if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar1);
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar5,true);
              __this_00 = this->_instructionText;
              if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
                pUVar5 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_00);
                if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_184bf30c0 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                  ,0,0);
                    DAT_184bf30c0 = '\x01';
                  }
                  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                    lVar2 = (pUVar5->fields).super.m_CachedPtr;
                    if (lVar2 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)pUVar5);
                    }
                    if (_DAT_184bf3140 == (code *)0x0) {
                      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                    }
                                                            (*_DAT_184bf3140)(lVar2,0);
                    return;
                  }
                  /*NullRef*/ THROW();
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018084ee6b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84e650


void World_UI_Genetics_GeneticDescription__HideInfo
               (World_UI_Genetics_GeneticDescription_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  World_ProgressBarWithText_o *pWVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *pUVar7;
  
  pUVar1 = this->_titleLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1);
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar7,false);
      pUVar1 = this->_descriptionLocHandler;
      if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1);
        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar7,false);
          pTVar2 = this->_hiddenInCurrentBuildText;
          if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
            pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pTVar2);
            if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar7,false);
              pTVar2 = this->_instructionText;
              if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                pUVar7 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pTVar2);
                if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar7,true);
                  pUVar7 = this->_highestDifficultyBeatenRoot;
                  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                    pUVar7 = System_IntPtr__op_Explicit(pUVar7);
                    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar7,false);
                      pWVar3 = this->_unlockProgressBar;
                      bVar6 = UnityEngine_Object__op_Inequality
                                        ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
                      if (!bVar6) {
                        return;
                      }
                      pWVar3 = this->_unlockProgressBar;
                      if (pWVar3 != (World_ProgressBarWithText_o *)0x0) {
                        pUVar7 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)pWVar3);
                        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_184bf30c0 == '\0') {
                            il2cpp_init_metadata(&
                                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                          ,0,0);
                            DAT_184bf30c0 = '\x01';
                          }
                          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                            lVar4 = (pUVar7->fields).super.m_CachedPtr;
                            if (lVar4 == 0) {
                              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                        ((Il2CppObject *)pUVar7);
                            }
                            if (_DAT_184bf3140 == (code *)0x0) {
                              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                            }
                                                                    (*_DAT_184bf3140)(lVar4,0);
                            return;
                          }
                          /*NullRef*/ THROW();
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84ed40


void World_UI_Genetics_GeneticDescription__SetInstructionTextVisible
               (World_UI_Genetics_GeneticDescription_o *__this,bool visible,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *obj;
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_instructionText;
  if (obj == (TMPro_TextMeshProUGUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                  CONCAT71(in_register_00000011,visible),0);
    DAT_184bf303b = '\x01';
  }
  if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
    UVar1.m_CachedPtr = *(intptr_t *)&(obj->fields).super.super.super.super.super.super.super;
    if ((UnityEngine_Object_Fields)UVar1.m_CachedPtr == (UnityEngine_Object_Fields)0x0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(UVar1.m_CachedPtr,visible);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


