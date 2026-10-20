// RVA 0x5dd460


void World_UI_Codex_Achievements_AchievementsPageUI__SetDescription
               (World_UI_Codex_Achievements_AchievementsPageUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *descriptionLocKey,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  pUVar1 = this->_sectionDescriptionLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,descriptionLocKey);
    pUVar4 = this->_achievementInfoRoot;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      pUVar1 = this->_sectionDescriptionLocHandler;
      if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,1,0);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            lVar2 = (pUVar4->fields).super.m_CachedPtr;
            if (lVar2 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar4);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar2,1);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dcfb0


void World_UI_Codex_Achievements_AchievementsPageUI__SetAchievementInfo
               (World_UI_Codex_Achievements_AchievementsPageUI_o *__this,int32_t achievement,
               MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_00;
  World_UI_ProgressScreen_ProgressBarUI_o *pWVar3;
  World_ProgressBarWithText_o *pWVar4;
  TMPro_TMP_Text_o *__this_01;
  UnityEngine_UI_Image_o *pUVar5;
  World_UI_InfoIconUI_o *pWVar6;
  System_Collections_Generic_List_AUnlockableReward__o *pSVar7;
  World_UI_Rewards_RewardIconUI_o *__this_02;
  code *pcVar8;
  char cVar9;
  bool bVar10;
  int32_t iVar11;
  int iVar12;
  int32_t iVar13;
  System_Collections_Generic_List_object__o *__this_03;
  UnityEngine_Component_o *__this_04;
  UnityEngine_RectTransform_o *pUVar14;
  UnityEngine_Object_o *pUVar15;
  UnityEngine_GameObject_o *pUVar16;
  longlong lVar17;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *sourceText;
  Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this_05;
  UnityEngine_Localization_LocalizedString_o *rightHand;
  Unlockables_Rewards_AUnlockableReward_o *rewardInfo;
  longlong lVar18;
  System_Array_o *destinationArray;
  World_UI_Rewards_RewardIconUI_array *pWVar19;
  System_Array_o *sourceArray;
  UnityEngine_Sprite_o *value;
  uint uVar20;
  int iVar21;
  int32_t destinationIndex;
  MethodInfo *method_00;
  undefined4 uVar22;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_20 [2];
  
  pUVar2 = this->_sectionDescriptionLocHandler;
  if ((pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
     (pUVar16 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar2),
     pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar16,false);
    lVar17 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
      lVar17 = FUN_18044d630(lVar17);
    }
    lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
    if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
      lVar17 = FUN_18044d630(lVar17);
    }
    __this_00 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
                **(undefined8 **)(lVar17 + 0xb8);
    if (__this_00 != (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0) {
      iVar11 = Unlockables_Achievements_AchievementsRuntimeManager__GetProgressNeeded
                         (__this_00,achievement);
      iVar12 = (*(__this_00->klass->vtable)._14_GetProgress.methodPtr)
                         (__this_00,(ulonglong)(uint)achievement,
                          (__this_00->klass->vtable)._14_GetProgress.method);
      iVar13 = iVar11;
      if (iVar12 < iVar11) {
        iVar13 = iVar12;
      }
      pWVar3 = this->_progressBar;
      if ((pWVar3 != (World_UI_ProgressScreen_ProgressBarUI_o *)0x0) &&
         (pWVar4 = (pWVar3->fields)._progressBarWithText,
         pWVar4 != (World_ProgressBarWithText_o *)0x0)) {
        __this_01 = (pWVar4->fields)._currentLevelText;
        aiStackX_8[0] = iVar13;
        arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
        aiStackX_20[0] = iVar11;
        arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
        method_00 = (MethodInfo *)0x0;
        sourceText = System_String__Format(_Str__0_____1_,arg0,arg1);
        if (__this_01 != (TMPro_TMP_Text_o *)0x0) {
          TMPro_TMP_Text__SetText(__this_01,sourceText,false,method_00);
          (*(pWVar4->klass->vtable)._9_SetBar01.methodPtr)(pWVar4);
          __this_05 = (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)
                      (*(__this_00->klass->vtable)._10_GetData.methodPtr)
                                (__this_00,(ulonglong)(uint)achievement,
                                 (__this_00->klass->vtable)._10_GetData.method);
          cVar9 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                            (__this_00,(ulonglong)(uint)achievement);
          pUVar5 = this->_lockIcon;
          lVar17 = 0x88;
          if (cVar9 == '\0') {
            lVar17 = 0x80;
          }
          if ((pUVar5 != (UnityEngine_UI_Image_o *)0x0) &&
             (UnityEngine_UI_Image__set_sprite
                        (pUVar5,*(UnityEngine_Sprite_o **)((longlong)&__this->klass + lVar17)),
             __this_05 != (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)0x0)) {
            if (cVar9 == '\0') {
              value = (__this_05->fields)._lockedIcon;
            }
            else {
              value = (__this_05->fields).super._icon;
            }
            pUVar5 = this->_achievementIcon;
            if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_sprite(pUVar5,value);
              pUVar5 = this->_achievementIcon;
              if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                pUVar15 = (UnityEngine_Object_o *)(pUVar5->fields).m_Sprite;
                bVar10 = UnityEngine_Object__op_Equality
                                   (pUVar15,(UnityEngine_Object_o *)0x0);
                if (bVar10) {
                  pUVar5 = this->_achievementIcon;
                  if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001805dd454;
                  UnityEngine_UI_Image__set_sprite
                            (pUVar5,this->_wipIcon);
                }
                bVar10 = (__this_05->fields)._hasAdditionalInfo;
                if (bVar10 != false) {
                  pWVar6 = this->_additionalInfoIcon;
                  rightHand = Unlockables_Achievements_AchievementUnlockableInfoEntry__get_AdditionalInfoLocKey
                                        (__this_05);
                  if (pWVar6 == (World_UI_InfoIconUI_o *)0x0) goto code_r0x0001805dd454;
                  World_UI_InfoIconUI__SetInfoData
                            ((MoreMountains_TopDownEngine_WeaponIK_o *)pWVar6,
                             (UnityEngine_Transform_o *)0x0,(UnityEngine_Transform_o *)rightHand);
                }
                pWVar6 = this->_additionalInfoIcon;
                if ((pWVar6 != (World_UI_InfoIconUI_o *)0x0) &&
                   (pUVar16 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pWVar6),
                   pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar16,bVar10);
                  pUVar2 = this->_nameLocHandler;
                  if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                              (pUVar2,(__this_05->fields).super._titleLocKey);
                    pUVar2 = this->_unlockRequirementsLocHandler;
                    if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
                    {
                      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                                (pUVar2,(__this_05->fields).super._descriptionLocKey);
                      pSVar7 = (__this_05->fields)._rewards;
                      if (pSVar7 != (System_Collections_Generic_List_AUnlockableReward__o *)0x0) {
                        iVar12 = FUN_180003600(0,
                                               System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                                              );
                        pWVar19 = this->_rewards;
                        if (pWVar19 != (World_UI_Rewards_RewardIconUI_array *)0x0) {
                          uVar20 = 0;
                          do {
                            if ((int)pWVar19->max_length <= (int)uVar20) {
                              pUVar16 = this->_rewardRoot;
                              if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__SetActive
                                          (pUVar16,0 < iVar12);
                                World_UI_Codex_Achievements_AchievementsPageUI__SetUnlockMode
                                          (__this,__this_05);
                                pUVar16 = this->_achievementInfoRoot;
                                if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
                                  UnityEngine_GameObject__SetActive(pUVar16,true);
                                  pUVar16 = UnityEngine_Component__get_gameObject
                                                      ((UnityEngine_Component_o *)__this);
                                  if (DAT_184bddbc8 == '\0') {
                                    il2cpp_init_metadata(&
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ,0);
                                    il2cpp_init_metadata(&
                                                  Method_UnityEngine_GameObject_GetComponentInParent<LayoutGroup>__
                                                 );
                                    il2cpp_init_metadata(&
                                                  Method_UnityEngine_GameObject_GetComponentsInChildren<LayoutGroup>__
                                                 );
                                    il2cpp_init_metadata(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
                                    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<LayoutGroup>__);
                                    il2cpp_init_metadata(&
                                                  Method_ListBasedSpawningPool_Return<LayoutGroup>__
                                                 );
                                    il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_List<LayoutGroup>_get_Count__
                                                 );
                                    il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_List<LayoutGroup>_get_Item__
                                                 );
                                    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                                    DAT_184bddbc8 = '\x01';
                                  }
                                  __this_03 = (System_Collections_Generic_List_object__o *)
                                              HashSetBasedSpawningPool__Get<GridCellId>
                                                        (
                                                  _Method_ListBasedSpawningPool_Get<LayoutGroup>__);
                                  if (pUVar16 == (UnityEngine_GameObject_o *)0x0)
                                  goto LAB_1805c4fc5;
                                  UnityEngine_GameObject__GetComponentsInChildren<object>
                                            (pUVar16,true,
                                             (System_Collections_Generic_List_T__o *)__this_03,
                                             _Method_UnityEngine_GameObject_GetComponentsInChildren<LayoutGroup>__
                                            );
                                  iVar12 = 0;
                                  if (__this_03 != (System_Collections_Generic_List_object__o *)0x0)
                                  goto LAB_1805c4e90;
                                  goto LAB_1805c4fc5;
                                }
                              }
                              break;
                            }
                            pWVar19 = this->_rewards;
                            if (pWVar19 == (World_UI_Rewards_RewardIconUI_array *)0x0) break;
                            if ((uint)pWVar19->max_length <= uVar20) {
                              /*IndexOutOfRange*/ THROW();
                              return;
                            }
                            __this_02 = pWVar19->m_Items[(int)uVar20];
                            if ((int)uVar20 < iVar12) {
                              rewardInfo = (Unlockables_Rewards_AUnlockableReward_o *)
                                           FUN_180004190(0,
                                                  System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo
                                                  ,pSVar7,uVar20);
                              if (__this_02 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                              World_UI_Rewards_RewardIconUI__Initialize
                                        (__this_02,this->_tooltip,rewardInfo,
                                         cVar9 == '\0',false);
                            }
                            else {
                              if (__this_02 == (World_UI_Rewards_RewardIconUI_o *)0x0) break;
                              World_UI_Rewards_RewardIconUI__Hide(__this_02);
                            }
                            pWVar19 = this->_rewards;
                            uVar20 = uVar20 + 1;
                          } while (pWVar19 != (World_UI_Rewards_RewardIconUI_array *)0x0);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto code_r0x0001805dd454;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001805dd454:
  /*NullRef*/ THROW();
  return;
LAB_1805c4e90:
  if ((__this_03->fields)._size <= iVar12) goto LAB_1805c4f0c;
  __this_04 = (UnityEngine_Component_o *)
              System_Collections_Generic_List<DataPoint<int>>__get_Item
                        (__this_03,iVar12,
                         _Method_System_Collections_Generic_List<LayoutGroup>_get_Item__);
  if (__this_04 == (UnityEngine_Component_o *)0x0) goto LAB_1805c4fc5;
  pUVar14 = (UnityEngine_RectTransform_o *)
            UnityEngine_Component__GetComponent<object>
                      (__this_04,_Method_UnityEngine_Component_GetComponent<RectTransform>__);
  bVar10 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pUVar14,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar10) {
    UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar14);
  }
  iVar12 = iVar12 + 1;
  goto LAB_1805c4e90;
LAB_1805c4f0c:
  pUVar15 = (UnityEngine_Object_o *)
            UnityEngine_GameObject__GetComponentInParent<object>
                      (pUVar16,true,
                       _Method_UnityEngine_GameObject_GetComponentInParent<LayoutGroup>__);
  bVar10 = UnityEngine_Object__op_Inequality(pUVar15,(UnityEngine_Object_o *)0x0);
  if (bVar10) {
    if (pUVar15 == (UnityEngine_Object_o *)0x0) {
LAB_1805c4fc5:
      /*NullRef*/ THROW();
      return;
    }
    pUVar14 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)pUVar15,
                         _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pUVar14,(UnityEngine_Object_o *)0x0);
    if (bVar10) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar14);
    }
  }
  lVar17 = _Method_ListBasedSpawningPool_Return<LayoutGroup>__;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<LayoutGroup>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<LayoutGroup>__);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar17 + 0x38) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x00018044fe60(lVar18);
  }
  lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0x38) + 8);
  if (__this_03 == (System_Collections_Generic_List_object__o *)0x0) {
LAB_1812fe74d:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar17 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  iVar13 = (__this_03->fields)._size;
  piVar1 = &(__this_03->fields)._version;
  *piVar1 = *piVar1 + 1;
  (__this_03->fields)._size = 0;
  if (0 < iVar13) {
    System_Array__Clear((System_Array_o *)(__this_03->fields)._items,0,iVar13);
  }
  lVar18 = *(longlong *)(lVar17 + 0x20);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x00018044fe60(lVar18);
  }
  lVar18 = *(longlong *)(lVar17 + 0x20);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = **(longlong **)(lVar18 + 0xb8);
  if (lVar18 == 0) goto LAB_1812fe74d;
  lVar17 = *(longlong *)(lVar17 + 0x20);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  if (*(longlong *)(lVar18 + 0x10) == 0) goto LAB_18113e5a0;
  uVar22 = 0;
  if (*(int *)(lVar18 + 0x20) == *(int *)(*(longlong *)(lVar18 + 0x10) + 0x18)) {
    iVar12 = *(int *)(*(longlong *)(lVar18 + 0x10) + 0x18);
    iVar21 = iVar12 * 2;
    if (iVar21 < iVar12 + 4) {
      iVar21 = iVar12 + 4;
    }
    lVar17 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x48) + 0x20) +
                      0xc0) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
      lVar17 = FUN_18044d630(lVar17);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar17,iVar21);
    if (0 < *(int *)(lVar18 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar18 + 0x10);
      if (*(int *)(lVar18 + 0x18) < *(int *)(lVar18 + 0x1c)) {
        iVar13 = *(int32_t *)(lVar18 + 0x20);
        destinationIndex = 0;
        iVar11 = *(int32_t *)(lVar18 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar18 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar18 + 0x18));
        if (*(longlong *)(lVar18 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar18 + 0x10) + 0x18) - *(int *)(lVar18 + 0x18);
        iVar13 = *(int32_t *)(lVar18 + 0x1c);
        iVar11 = 0;
        sourceArray = *(System_Array_o **)(lVar18 + 0x10);
      }
      System_Array__Copy(sourceArray,iVar11,destinationArray,destinationIndex,iVar13);
    }
    *(System_Array_o **)(lVar18 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar18 + 0x10,destinationArray);
    *(undefined4 *)(lVar18 + 0x18) = 0;
    if (*(int *)(lVar18 + 0x20) != iVar21) {
      uVar22 = *(undefined4 *)(lVar18 + 0x20);
    }
    *(undefined4 *)(lVar18 + 0x1c) = uVar22;
    *(int *)(lVar18 + 0x24) = *(int *)(lVar18 + 0x24) + 1;
  }
  lVar17 = *(longlong *)(lVar18 + 0x10);
  if (lVar17 != 0) {
    uVar20 = *(uint *)(lVar18 + 0x1c);
    if (*(uint *)(lVar17 + 0x18) <= uVar20) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_object__o **)(lVar17 + 0x20 + (longlong)(int)uVar20 * 8) =
         __this_03;
    func_0x00018044ee10(lVar17 + (longlong)(int)uVar20 * 8 + 0x20,__this_03);
    if (*(longlong *)(lVar18 + 0x10) != 0) {
      iVar21 = *(int *)(lVar18 + 0x1c) + 1;
      iVar12 = 0;
      if (iVar21 != *(int *)(*(longlong *)(lVar18 + 0x10) + 0x18)) {
        iVar12 = iVar21;
      }
      *(int *)(lVar18 + 0x1c) = iVar12;
      *(ulonglong *)(lVar18 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar18 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar18 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dd4c0


void World_UI_Codex_Achievements_AchievementsPageUI__SetProgress
               (World_UI_Codex_Achievements_AchievementsPageUI_o *__this,int32_t amount,
               int32_t fullAmount,MethodInfo *method)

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


// RVA 0x5dd5d0


void World_UI_Codex_Achievements_AchievementsPageUI__SetUnlockMode
               (World_UI_Codex_Achievements_AchievementsPageUI_o *__this,
               Unlockables_Achievements_AchievementUnlockableInfoEntry_o *achievementData,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_EUnlockMode__o *pSVar3;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar4;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  code *pcVar5;
  bool bVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar7;
  UnityEngine_Localization_LocalizedString_o *pUVar8;
  System_String_o *pSVar9;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  undefined8 uVar10;
  System_Exception_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *locKey;
  int aiStackX_8 [2];
  
  pSVar3 = this->_unlockModes;
  if (pSVar3 != (System_Collections_Generic_List_EUnlockMode__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (achievementData != (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)0x0) {
      bVar6 = Unlockables_Achievements_AchievementUnlockableInfoEntry__get_CanBeUnlockedInRegularMode
                        (achievementData);
      if (bVar6) {
        pSVar3 = this->_unlockModes;
        ListExtensions__AddIfNotExists<Int32Enum>
                  ((System_Collections_Generic_IList_T__o *)pSVar3,1,
                   _Method_ListExtensions_AddIfNotExists<EUnlockMode>__);
      }
      bVar6 = Unlockables_Achievements_AchievementUnlockableInfoEntry__get_CanBeUnlockedInChallengesMode
                        (achievementData);
      if (bVar6) {
        pSVar3 = this->_unlockModes;
        ListExtensions__AddIfNotExists<Int32Enum>
                  ((System_Collections_Generic_IList_T__o *)pSVar3,4,
                   _Method_ListExtensions_AddIfNotExists<EUnlockMode>__);
      }
      bVar6 = Unlockables_Achievements_AchievementUnlockableInfoEntry__get_CanBeUnlockedInEndlesssMode
                        (achievementData);
      if (bVar6) {
        pSVar3 = this->_unlockModes;
        ListExtensions__AddIfNotExists<Int32Enum>
                  ((System_Collections_Generic_IList_T__o *)pSVar3,8,
                   _Method_ListExtensions_AddIfNotExists<EUnlockMode>__);
      }
      bVar6 = Unlockables_Achievements_AchievementUnlockableInfoEntry__get_CanBeUnlockedInExplorationMode
                        (achievementData);
      if (bVar6) {
        pSVar3 = this->_unlockModes;
        ListExtensions__AddIfNotExists<Int32Enum>
                  ((System_Collections_Generic_IList_T__o *)pSVar3,2,
                   _Method_ListExtensions_AddIfNotExists<EUnlockMode>__);
      }
      pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               this->_unlockModes;
      if (pSVar4 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
        iVar2 = (pSVar4->fields)._size;
        if (iVar2 == 1) {
          locKey = this->_unlockMode1LocKey;
        }
        else if (iVar2 == 2) {
          locKey = this->_unlockMode2LocKey;
        }
        else if (iVar2 == 3) {
          locKey = this->_unlockMode3LocKey;
        }
        else {
          if (iVar2 != 4) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            aiStackX_8[0] = iVar2;
            arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
            pSVar9 = (System_String_o *)
                     func_0x00018044faf0(&Str___0___Invalid_number_of_unlock_modes_identified___1_);
            pSVar9 = System_String__Format(pSVar9,(Il2CppObject *)arg0,arg1);
            uVar10 = func_0x00018044faf0(&System_Exception_TypeInfo);
            __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar10);
            System_Exception___ctor(__this_01,pSVar9);
            uVar10 = func_0x00018044faf0(&
                                         Method_World_UI_Codex_Achievements_AchievementsPageUI_GetFormatLocKey__
                                        );
            FUN_18044fd80(__this_01,uVar10);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          locKey = this->_unlockMode4LocKey;
        }
        if (pSVar4 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          if (0 < iVar2) {
            SVar7 = System_Collections_Generic_List<Color32>__get_Item
                              (pSVar4,0,
                               _Method_System_Collections_Generic_List<EUnlockMode>_get_Item__);
            pUVar8 = World_UI_Codex_Achievements_AchievementsPageUI__GetModeLocKey
                               (__this,(int32_t)SVar7.fields);
            if (pUVar8 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x0001805dd95a;
            pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                               (pUVar8);
            LocalizedStringExt__SetVariable(locKey,_Str_Mode1,pSVar9);
          }
          pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   this->_unlockModes;
          if (pSVar4 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
            if (1 < (pSVar4->fields)._size) {
              SVar7 = System_Collections_Generic_List<Color32>__get_Item
                                (pSVar4,1,
                                 _Method_System_Collections_Generic_List<EUnlockMode>_get_Item__);
              pUVar8 = World_UI_Codex_Achievements_AchievementsPageUI__GetModeLocKey
                                 (__this,(int32_t)SVar7.fields);
              if (pUVar8 == (UnityEngine_Localization_LocalizedString_o *)0x0)
              goto code_r0x0001805dd95a;
              pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                 (pUVar8);
              LocalizedStringExt__SetVariable(locKey,_Str_Mode2,pSVar9);
            }
            pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                     this->_unlockModes;
            if (pSVar4 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
              if (2 < (pSVar4->fields)._size) {
                SVar7 = System_Collections_Generic_List<Color32>__get_Item
                                  (pSVar4,2,
                                   _Method_System_Collections_Generic_List<EUnlockMode>_get_Item__);
                pUVar8 = World_UI_Codex_Achievements_AchievementsPageUI__GetModeLocKey
                                   (__this,(int32_t)SVar7.fields);
                if (pUVar8 == (UnityEngine_Localization_LocalizedString_o *)0x0)
                goto code_r0x0001805dd95a;
                pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                   (pUVar8);
                LocalizedStringExt__SetVariable(locKey,_Str_Mode3,pSVar9);
              }
              pSVar4 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                       this->_unlockModes;
              if (pSVar4 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
                if (3 < (pSVar4->fields)._size) {
                  SVar7 = System_Collections_Generic_List<Color32>__get_Item
                                    (pSVar4,3,
                                     _Method_System_Collections_Generic_List<EUnlockMode>_get_Item__
                                    );
                  pUVar8 = World_UI_Codex_Achievements_AchievementsPageUI__GetModeLocKey
                                     (__this,(int32_t)SVar7.fields);
                  if (pUVar8 == (UnityEngine_Localization_LocalizedString_o *)0x0)
                  goto code_r0x0001805dd95a;
                  pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                     (pUVar8);
                  LocalizedStringExt__SetVariable(locKey,_Str_Mode4,pSVar9);
                }
                __this_00 = this->_unlockModeLocHandler;
                if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                  (*(__this_00->klass->vtable)._8_ClearChangeHandler.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._8_ClearChangeHandler.method,0);
                  (__this_00->fields).m_StringReference = locKey;
                  func_0x00018044ee10(&(__this_00->fields).m_StringReference);
                  bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                    ((UnityEngine_Behaviour_o *)__this_00);
                  if (bVar6) {
                    (*(__this_00->klass->vtable)._7_RegisterChangeHandler.methodPtr)
                              (__this_00,(__this_00->klass->vtable)._7_RegisterChangeHandler.method)
                    ;
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001805dd95a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dcdd0


UnityEngine_Localization_LocalizedString_o *
World_UI_Codex_Achievements_AchievementsPageUI__GetFormatLocKey
          (World_UI_Codex_Achievements_AchievementsPageUI_o *__this,int32_t numUnlockModes,
          MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_Exception_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  int32_t aiStackX_10 [6];
  
  if (numUnlockModes == 1) {
    return this->_unlockMode1LocKey;
  }
  if (numUnlockModes == 2) {
    return this->_unlockMode2LocKey;
  }
  if (numUnlockModes == 3) {
    return this->_unlockMode3LocKey;
  }
  if (numUnlockModes == 4) {
    return this->_unlockMode4LocKey;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  aiStackX_10[0] = numUnlockModes;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
  pSVar2 = (System_String_o *)
           func_0x00018044faf0(&Str___0___Invalid_number_of_unlock_modes_identified___1_);
  pSVar2 = System_String__Format(pSVar2,(Il2CppObject *)arg0,arg1);
  uVar3 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar3);
  System_Exception___ctor(__this_00,pSVar2);
  uVar3 = func_0x00018044faf0(&
                              Method_World_UI_Codex_Achievements_AchievementsPageUI_GetFormatLocKey__
                             );
  FUN_18044fd80(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar1)();
  return pUVar4;
}


// RVA 0x5dceb0


UnityEngine_Localization_LocalizedString_o *
World_UI_Codex_Achievements_AchievementsPageUI__GetModeLocKey
          (World_UI_Codex_Achievements_AchievementsPageUI_o *__this,int32_t unlockMode,
          MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *arg0;
  undefined8 uVar2;
  System_String_o *pSVar3;
  System_String_o *format;
  System_Exception_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  int32_t aiStackX_10 [6];
  System_Enum_o aSStack_28 [2];
  
  if (unlockMode == 1) {
    return this->_pressureUnlockLocKey;
  }
  if (unlockMode == 2) {
    return this->_explorationUnlockLocKey;
  }
  if (unlockMode != 3) {
    if (unlockMode == 4) {
      return this->_challengesUnlockLocKey;
    }
    if (unlockMode == 8) {
      return this->_endlessUnlockLocKey;
    }
  }
  aiStackX_10[0] = unlockMode;
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  uVar2 = func_0x00018044faf0(&Unlockables_EUnlockMode_TypeInfo);
  func_0x000180001e40(aSStack_28,uVar2,aiStackX_10);
  pSVar3 = System_Enum__ToString(aSStack_28);
  format = (System_String_o *)func_0x00018044faf0(&Str___0___Invalid_unlock_modes_identified___1_);
  pSVar3 = System_String__Format
                     (format,(Il2CppObject *)arg0,(Il2CppObject *)pSVar3);
  uVar2 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar2);
  System_Exception___ctor(__this_00,pSVar3);
  uVar2 = func_0x00018044faf0(&Method_World_UI_Codex_Achievements_AchievementsPageUI_GetModeLocKey__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar1)();
  return pUVar4;
}


// RVA 0x5dd9f0


void World_UI_Codex_Achievements_AchievementsPageUI___ctor
               (World_UI_Codex_Achievements_AchievementsPageUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EUnlockMode__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_EUnlockMode__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EUnlockMode>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EUnlockMode>__ctor__);
  this->_unlockModes = __this_00;
  func_0x00018044ee10(&this->_unlockModes,__this_00);
  return;
}


