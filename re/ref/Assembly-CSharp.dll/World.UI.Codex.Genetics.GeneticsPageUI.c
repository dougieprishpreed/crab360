// RVA 0x8696a0


void World_UI_Codex_Genetics_GeneticsPageUI__ShowGenetic
               (World_UI_Codex_Genetics_GeneticsPageUI_o *__this,int32_t genetic,MethodInfo *method)

{
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  System_Collections_Generic_List_GeneticSavableData__o *pSVar2;
  System_Collections_Generic_List_GeneticSavableData__o *__this_01;
  World_UI_ProgressScreen_ProgressBarUI_o *pWVar3;
  World_ProgressBarWithText_o *pWVar4;
  TMPro_TMP_Text_o *__this_02;
  UnityEngine_UI_Image_o *__this_03;
  SaveSystem_CodexSaveDataSnapshot_o *__this_04;
  TMPro_TextMeshProUGUI_o *pTVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  uint32_t uVar9;
  int32_t value;
  longlong lVar10;
  System_Xml_XmlRegisteredNonCachedStream_o *__this_05;
  SaveSystem_SaveManager_o *pSVar11;
  undefined7 extraout_var;
  Il2CppObject *pIVar12;
  Il2CppObject *arg1;
  System_String_o *pSVar13;
  longlong *plVar14;
  UnityEngine_GameObject_o *pUVar15;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar16;
  UnityEngine_Localization_LocalizedString_o *pUVar17;
  int index;
  MethodInfo *method_00;
  int iVar18;
  uint32_t auStackX_10 [4];
  uint32_t auStackX_20 [2];
  uint uStack_58;
  int iStack_54;
  int aiStack_50 [2];
  System_Nullable_EDifficulty__Fields SStack_48;
  
  SStack_48.hasValue = false;
  SStack_48._1_3_ = 0;
  SStack_48.value = 0;
  uStack_58 = 0;
  auStackX_20[0] = 0;
  auStackX_10[0] = 0;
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
  if (__this_00 != (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    __this_05 = (System_Xml_XmlRegisteredNonCachedStream_o *)
                (*(__this_00->klass->vtable)._10_GetData.methodPtr)
                          (__this_00,(ulonglong)(uint)genetic);
    bVar7 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                      (__this_00,genetic);
    if (bVar7) {
      pUVar15 = this->_unknownGeneticRoot;
      if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar15,true);
        pUVar15 = this->_knownGeneticRoot;
        if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar15,false);
          return;
        }
      }
    }
    else if ((__this_05 != (System_Xml_XmlRegisteredNonCachedStream_o *)0x0) &&
            (pUVar16 = this->_nameTextLocHandler,
            pUVar16 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar16,(UnityEngine_Localization_LocalizedString_o *)
                         (__this_05->fields).super.super._identity);
      pSVar11 = SaveSystem_SaveManager__get_Instance();
      bVar7 = (bool)(*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                              (__this_00,(ulonglong)(uint)genetic);
      if (bVar7 == false) {
        pUVar16 = this->_unlockRequirementsText;
        if (((pUVar16 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) ||
            (UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                       (pUVar16,(UnityEngine_Localization_LocalizedString_o *)
                                (__this_05->fields).super._asyncActiveSemaphore),
            pSVar11 == (SaveSystem_SaveManager_o *)0x0)) ||
           (pSVar1 = (pSVar11->fields)._CurrentCoreSaveData_k__BackingField,
           pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x000180869c9b;
        pSVar2 = (pSVar1->fields).UnlockableGeneticsProgress;
        bVar8 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded(__this_05);
        iVar18 = 0;
        index = 0;
        if (pSVar2 == (System_Collections_Generic_List_GeneticSavableData__o *)0x0)
        goto code_r0x000180869c9b;
        for (; index < (pSVar2->fields)._size; index = index + 1) {
          __this_01 = (pSVar1->fields).UnlockableGeneticsProgress;
          if ((__this_01 == (System_Collections_Generic_List_GeneticSavableData__o *)0x0) ||
             (pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)__this_01,index,
                                   _Method_System_Collections_Generic_List<GeneticSavableData>_get_Item__
                                  ), pIVar12 == (Il2CppObject *)0x0)) goto code_r0x000180869c9b;
          if (*(int *)&pIVar12[1].klass == genetic) {
            iVar18 = *(int *)((longlong)&pIVar12[1].klass + 4);
            break;
          }
        }
        pWVar3 = this->_progressBar;
        if ((pWVar3 == (World_UI_ProgressScreen_ProgressBarUI_o *)0x0) ||
           (pWVar4 = (pWVar3->fields)._progressBarWithText,
           pWVar4 == (World_ProgressBarWithText_o *)0x0)) {
code_r0x000180869ca1:
          /*NullRef*/ THROW();
          return;
        }
        __this_02 = (pWVar4->fields)._currentLevelText;
        iStack_54 = iVar18;
        pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_54);
        aiStack_50[0] = (int)CONCAT71(extraout_var,bVar8);
        arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_50);
        method_00 = (MethodInfo *)0x0;
        pSVar13 = System_String__Format(_Str__0_____1_,pIVar12,arg1);
        if (__this_02 == (TMPro_TMP_Text_o *)0x0) goto code_r0x000180869ca1;
        TMPro_TMP_Text__SetText(__this_02,pSVar13,false,method_00);
        (*(pWVar4->klass->vtable)._9_SetBar01.methodPtr)(pWVar4);
      }
      else {
        __this_03 = this->_geneticIcon;
        if (__this_03 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000180869c9b;
        UnityEngine_UI_Image__set_sprite
                  (__this_03,(UnityEngine_Sprite_o *)(__this_05->fields).downloadManager);
        pUVar16 = this->_descriptionLocHandler;
        if (((pUVar16 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) ||
            (UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                       (pUVar16,(UnityEngine_Localization_LocalizedString_o *)
                                (__this_05->fields).super._activeReadWriteTask),
            pSVar11 == (SaveSystem_SaveManager_o *)0x0)) ||
           (__this_04 = (pSVar11->fields)._CurrentCodexSaveData_k__BackingField,
           __this_04 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) goto code_r0x000180869c9b;
        uVar9 = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                          (__this_04,genetic);
        pTVar5 = this->_timesPickedValueText;
        pSVar13 = StringExtensions__ToStringFast(uVar9);
        if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180869c9b;
        (*(pTVar5->klass->vtable)._66_set_text.methodPtr)(pTVar5,pSVar13);
        if (uVar9 == 0) {
          if (this->_winRateValueText ==
              (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
          goto code_r0x000180869c9b;
          pUVar17 = this->_noDataLocKey;
        }
        else {
          SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithGenetic
                    (__this_04,genetic,auStackX_20,auStackX_10);
          value = FUN_1805db360(((float)(auStackX_20[0] + auStackX_10[0]) / (float)uVar9) * 100.0,0)
          ;
          LocalizedStringExt__SetVariable
                    (this->_winRateLocKey,_Str_Value,value);
          if (this->_winRateValueText ==
              (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
          goto code_r0x000180869c9b;
          pUVar17 = this->_winRateLocKey;
        }
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (this->_winRateValueText,pUVar17);
        SStack_48 = (System_Nullable_EDifficulty__Fields)
                    Unlockables_Genetics_GeneticsRuntimeManager__GetHighestDifficultyBeatenWithGenetic
                              (__this_00,genetic);
        if ((SStack_48.hasValue == false) || (SStack_48.value == 0 || (longlong)SStack_48 < 0)) {
          if (this->_highestDifficultyBeatenText ==
              (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
          goto code_r0x000180869c9b;
          pUVar17 = this->_noDataLocKey;
        }
        else {
          plVar14 = (longlong *)
                    Singleton_get_Instance(
                                 _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                                 );
          uVar9 = System_Nullable<EventToken>__get_Value
                            ((System_Nullable_uint__o)&SStack_48,
                             _Method_System_Nullable<EDifficulty>_get_Value__);
          if (((plVar14 == (longlong *)0x0) ||
              (lVar10 = (**(code **)(*plVar14 + 0x1d8))(plVar14,uVar9), lVar10 == 0)) ||
             (this->_highestDifficultyBeatenText ==
              (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
          goto code_r0x000180869c9b;
          pUVar17 = *(UnityEngine_Localization_LocalizedString_o **)(lVar10 + 0x10);
        }
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (this->_highestDifficultyBeatenText,pUVar17);
        bVar8 = SaveSystem_CodexSaveDataSnapshot__TryGetHighestSplicedWithForGenetic
                          (__this_04,genetic,(int32_t *)&uStack_58);
        if (bVar8) {
          lVar10 = (*(__this_00->klass->vtable)._10_GetData.methodPtr)
                             (__this_00,(ulonglong)uStack_58);
          if ((lVar10 == 0) ||
             (pUVar16 = this->_mostSplicedText,
             pUVar16 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
          goto code_r0x000180869c9b;
          pUVar17 = *(UnityEngine_Localization_LocalizedString_o **)(lVar10 + 0x10);
        }
        else {
          pUVar16 = this->_mostSplicedText;
          if (pUVar16 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
          goto code_r0x000180869c9b;
          pUVar17 = this->_noDataLocKey;
        }
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar16,pUVar17);
      }
      pUVar15 = this->_unknownGeneticRoot;
      if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar15,false);
        pUVar15 = this->_knownGeneticRoot;
        if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar15,true);
          pUVar15 = this->_unlockedGeneticRoot;
          if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar15,bVar7);
            pUVar15 = this->_lockedGeneticRoot;
            if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar15,bVar7 == false);
              pUVar15 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this);
              LayoutHelpers__RefreshUILayoutGroupsImmediateAndRecursive(pUVar15);
              return;
            }
          }
        }
      }
    }
  }
code_r0x000180869c9b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x869590


void World_UI_Codex_Genetics_GeneticsPageUI__SetProgress
               (World_UI_Codex_Genetics_GeneticsPageUI_o *__this,int32_t amount,int32_t fullAmount,
               MethodInfo *method)

{
  World_UI_ProgressScreen_ProgressBarUI_o *pWVar1;
  World_ProgressBarWithText_o *pWVar2;
  TMPro_TMP_Text_o *__this_00;
  code *pcVar3;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *sourceText;
  MethodInfo *method_00;
  int32_t aiStackX_8 [2];
  int32_t aiStack_28 [4];
  
  pWVar1 = this->_progressBar;
  if ((pWVar1 != (World_UI_ProgressScreen_ProgressBarUI_o *)0x0) &&
     (pWVar2 = (pWVar1->fields)._progressBarWithText, pWVar2 != (World_ProgressBarWithText_o *)0x0))
  {
    __this_00 = (pWVar2->fields)._currentLevelText;
    aiStackX_8[0] = amount;
    arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
    aiStack_28[0] = fullAmount;
    arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_28);
    method_00 = (MethodInfo *)0x0;
    sourceText = System_String__Format(_Str__0_____1_,arg0,arg1);
    if (__this_00 != (TMPro_TMP_Text_o *)0x0) {
      TMPro_TMP_Text__SetText(__this_00,sourceText,false,method_00);
      (*(pWVar2->klass->vtable)._9_SetBar01.methodPtr)(pWVar2);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


