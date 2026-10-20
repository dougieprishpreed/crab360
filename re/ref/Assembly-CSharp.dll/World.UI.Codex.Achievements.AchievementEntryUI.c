// RVA 0x5dc4e0


void World_UI_Codex_Achievements_AchievementEntryUI__SetupAchievementEntry
               (World_UI_Codex_Achievements_AchievementEntryUI_o *__this,int32_t achievement,
               MethodInfo *method)

{
  byte bVar1;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_02;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  int iVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  longlong *plVar11;
  longlong *plVar12;
  UnityEngine_Sprite_o *value;
  UnityEngine_GameObject_o *obj;
  World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *__this_03;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  this->_Achievement_k__BackingField = achievement;
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  __this_00 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
              **(undefined8 **)(lVar9 + 0xb8);
  if (__this_00 == (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0) {
code_r0x0001805dc885:
    /*NullRef*/ THROW();
    return;
  }
  iVar7 = Unlockables_Achievements_AchievementsRuntimeManager__GetProgressNeeded
                    (__this_00,this->_Achievement_k__BackingField);
  __this_01 = this->_achievementProgress;
  if (__this_01 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x0001805dc885;
  pSVar10 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                      (__this_01);
  iVar8 = (*(__this_00->klass->vtable)._14_GetProgress.methodPtr)
                    (__this_00,(ulonglong)(uint)this->_Achievement_k__BackingField,
                     (__this_00->klass->vtable)._14_GetProgress.method);
  aiStackX_10[0] = iVar7;
  if (iVar8 < iVar7) {
    aiStackX_10[0] = iVar8;
  }
  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
  aiStackX_8[0] = iVar7;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
  pSVar10 = System_String__Format(pSVar10,arg0,arg1);
  pTVar2 = this->_achievementProgressTxt;
  if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x0001805dc885;
  (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
            (pTVar2,pSVar10,(pTVar2->klass->vtable)._66_set_text.method);
  bVar6 = (bool)(*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                          (__this_00,(ulonglong)(uint)this->_Achievement_k__BackingField,
                           (__this_00->klass->vtable)._11_IsUnlocked.method);
  this->_IsUnlocked_k__BackingField = bVar6;
  lVar9 = (*(__this_00->klass->vtable)._10_GetData.methodPtr)
                    (__this_00,(ulonglong)(uint)this->_Achievement_k__BackingField);
  if ((lVar9 == 0) ||
     (__this_02 = this->_achievementNameLocHandler,
     __this_02 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
  goto code_r0x0001805dc885;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (__this_02,*(UnityEngine_Localization_LocalizedString_o **)(lVar9 + 0x10));
  bVar6 = false;
  plVar11 = (longlong *)0x0;
  if (this->_IsUnlocked_k__BackingField == false) {
    lVar9 = *(longlong *)(lVar9 + 0x80);
    if (lVar9 == 0) goto code_r0x0001805dc88b;
    iVar8 = FUN_180003600(0,
                          System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                          ,lVar9);
    bVar6 = 0 < iVar8;
    if (0 < iVar8) {
      plVar11 = (longlong *)
                FUN_180004190(0,System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo
                              ,lVar9,0);
    }
  }
  if (plVar11 == (longlong *)0x0) {
    __this_03 = this->_rewardCategoryToSpriteMapping;
code_r0x0001805dc822:
    if (__this_03 ==
        (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
    goto code_r0x0001805dc88b;
    iVar7 = 0;
  }
  else {
    lVar9 = *plVar11;
    bVar1 = (Unlockables_Rewards_CosmeticReward_TypeInfo->_2).naturalAligment;
    if ((*(byte *)(lVar9 + 0x130) < bVar1) ||
       (*(Unlockables_Rewards_CosmeticReward_c **)
         (*(longlong *)(lVar9 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        Unlockables_Rewards_CosmeticReward_TypeInfo)) {
      bVar1 = (Unlockables_Rewards_GeneticReward_TypeInfo->_2).naturalAligment;
      if ((*(byte *)(lVar9 + 0x130) < bVar1) ||
         (*(Unlockables_Rewards_GeneticReward_c **)
           (*(longlong *)(lVar9 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          Unlockables_Rewards_GeneticReward_TypeInfo)) {
        bVar1 = (Unlockables_Rewards_EvolutionReward_TypeInfo->_2).naturalAligment;
        if ((*(byte *)(lVar9 + 0x130) < bVar1) ||
           (*(Unlockables_Rewards_EvolutionReward_c **)
             (*(longlong *)(lVar9 + 200) + -8 + (ulonglong)bVar1 * 8) !=
            Unlockables_Rewards_EvolutionReward_TypeInfo)) {
          bVar1 = (Unlockables_Rewards_BigFeatureModeReward_TypeInfo->_2).naturalAligment;
          if ((*(byte *)(lVar9 + 0x130) < bVar1) ||
             (*(Unlockables_Rewards_BigFeatureModeReward_c **)
               (*(longlong *)(lVar9 + 200) + -8 + (ulonglong)bVar1 * 8) !=
              Unlockables_Rewards_BigFeatureModeReward_TypeInfo)) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
          __this_03 = this->_rewardCategoryToSpriteMapping;
          plVar12 = (longlong *)0x0;
          if (bVar5) {
            plVar12 = plVar11;
          }
          if (plVar12 == (longlong *)0x0) goto code_r0x0001805dc822;
          if (__this_03 ==
              (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
          goto code_r0x0001805dc88b;
          iVar7 = 4;
        }
        else {
          __this_03 = this->_rewardCategoryToSpriteMapping;
          if (__this_03 ==
              (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
          goto code_r0x0001805dc88b;
          iVar7 = 2;
        }
      }
      else {
        __this_03 = this->_rewardCategoryToSpriteMapping;
        if (__this_03 ==
            (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
        goto code_r0x0001805dc88b;
        iVar7 = 3;
      }
    }
    else {
      __this_03 = this->_rewardCategoryToSpriteMapping;
      if (__this_03 ==
          (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
      goto code_r0x0001805dc88b;
      iVar7 = 1;
    }
  }
  value = (UnityEngine_Sprite_o *)
          System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,iVar7,
                     _Method_System_Collections_Generic_Dictionary<ERewardType__Sprite>_get_Item__);
  pUVar3 = this->_statusImage;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar3,value);
    bVar6 = bVar6 || this->_IsUnlocked_k__BackingField != false;
    pUVar3 = this->_statusImage;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar3);
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar6,0);
          DAT_184bf30c0 = '\x01';
        }
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          lVar9 = (obj->fields).super.m_CachedPtr;
          if (lVar9 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar9,bVar6);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x0001805dc88b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dc330


void World_UI_Codex_Achievements_AchievementEntryUI__SetStatusIcon
               (World_UI_Codex_Achievements_AchievementEntryUI_o *__this,
               Unlockables_Rewards_AUnlockableReward_o *reward,MethodInfo *method)

{
  byte bVar1;
  Unlockables_Rewards_AUnlockableReward_c *pUVar2;
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Sprite_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  Unlockables_Rewards_AUnlockableReward_o *pUVar8;
  UnityEngine_Object_o *y;
  UnityEngine_Rect_o *pUVar9;
  UnityEngine_Texture2D_o *pUVar10;
  UnityEngine_Vector2_o UVar11;
  UnityEngine_Texture2D_o *y_00;
  World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *__this_01;
  MethodInfo *method_00;
  float fVar12;
  float in_XMM1_Da;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_38 [48];
  
  if (cRam0000000184bddced == '\0') {
    auStack_38._8_8_ = &UNK_1805dc355;
    il2cpp_init_metadata(&Unlockables_Rewards_BigFeatureModeReward_TypeInfo);
    auStack_38._8_8_ = &UNK_1805dc361;
    il2cpp_init_metadata(&Unlockables_Rewards_CosmeticReward_TypeInfo);
    auStack_38._8_8_ = &UNK_1805dc36d;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ERewardType__Sprite>_get_Item__);
    auStack_38._8_8_ = &UNK_1805dc379;
    il2cpp_init_metadata(&Unlockables_Rewards_EvolutionReward_TypeInfo);
    auStack_38._8_8_ = &UNK_1805dc385;
    il2cpp_init_metadata(&Unlockables_Rewards_GeneticReward_TypeInfo);
    cRam0000000184bddced = '\x01';
  }
  if (reward == (Unlockables_Rewards_AUnlockableReward_o *)0x0) {
    __this_01 = this->_rewardCategoryToSpriteMapping;
code_r0x0001805dc4a4:
    if (__this_01 ==
        (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
    goto code_r0x0001805dc4d5;
    iVar7 = 0;
  }
  else {
    pUVar2 = reward->klass;
    bVar1 = (Unlockables_Rewards_CosmeticReward_TypeInfo->_2).naturalAligment;
    if (((pUVar2->_2).naturalAligment < bVar1) ||
       ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)Unlockables_Rewards_CosmeticReward_TypeInfo)) {
      bVar1 = (Unlockables_Rewards_GeneticReward_TypeInfo->_2).naturalAligment;
      if (((pUVar2->_2).naturalAligment < bVar1) ||
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)Unlockables_Rewards_GeneticReward_TypeInfo)) {
        bVar1 = (Unlockables_Rewards_EvolutionReward_TypeInfo->_2).naturalAligment;
        if (((pUVar2->_2).naturalAligment < bVar1) ||
           ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)Unlockables_Rewards_EvolutionReward_TypeInfo)) {
          bVar1 = (Unlockables_Rewards_BigFeatureModeReward_TypeInfo->_2).naturalAligment;
          if (((pUVar2->_2).naturalAligment < bVar1) ||
             ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)Unlockables_Rewards_BigFeatureModeReward_TypeInfo)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
          __this_01 = this->_rewardCategoryToSpriteMapping;
          pUVar8 = (Unlockables_Rewards_AUnlockableReward_o *)0x0;
          if (bVar6) {
            pUVar8 = reward;
          }
          if (pUVar8 == (Unlockables_Rewards_AUnlockableReward_o *)0x0) goto code_r0x0001805dc4a4;
          if (__this_01 ==
              (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
          goto code_r0x0001805dc4d5;
          iVar7 = 4;
        }
        else {
          __this_01 = this->_rewardCategoryToSpriteMapping;
          if (__this_01 ==
              (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
          goto code_r0x0001805dc4d5;
          iVar7 = 2;
        }
      }
      else {
        __this_01 = this->_rewardCategoryToSpriteMapping;
        if (__this_01 ==
            (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
        goto code_r0x0001805dc4d5;
        iVar7 = 3;
      }
    }
    else {
      __this_01 = this->_rewardCategoryToSpriteMapping;
      if (__this_01 ==
          (World_UI_Codex_Achievements_AchievementEntryUI_RewardCategoryToSpriteMapping_o *)0x0)
      goto code_r0x0001805dc4d5;
      iVar7 = 1;
    }
  }
  auStack_38._8_8_ = &UNK_1805dc4b7;
  y = (UnityEngine_Object_o *)
      System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,iVar7,
                 _Method_System_Collections_Generic_Dictionary<ERewardType__Sprite>_get_Item__);
  __this_00 = this->_statusImage;
  if (__this_00 == (UnityEngine_UI_Image_o *)0x0) {
code_r0x0001805dc4d5:
    auStack_38._8_8_ = &UNK_1805dc4da;
    /*NullRef*/ THROW();
    return;
  }
  pUVar3 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
  bVar6 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pUVar3 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
    bVar6 = UnityEngine_Object__op_Inequality(pUVar3,y);
    if (!bVar6) {
      return;
    }
    pUVar4 = (__this_00->fields).m_Sprite;
    if (pUVar4 != (UnityEngine_Sprite_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      pUVar9 = UnityEngine_Sprite__get_rect
                         ((UnityEngine_Rect_o *)auStack_38,pUVar4);
      fVar15 = (pUVar9->fields).m_Width;
      fVar14 = (pUVar9->fields).m_Height;
      bVar6 = UnityEngine_Object__op_Implicit(y);
      if (bVar6) {
        if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
        pUVar9 = UnityEngine_Sprite__get_rect
                           ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
        fVar12 = (pUVar9->fields).m_Width;
        fVar13 = (pUVar9->fields).m_Height;
      }
      else {
        UVar11 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                           ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
        fVar12 = UVar11.fields.x;
        fVar13 = UVar11.fields.y;
      }
      if ((fVar15 == fVar12) && (fVar14 == fVar13)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      (__this_00->fields).super.super.m_SkipLayoutUpdate = bVar6;
      pUVar4 = (__this_00->fields).m_Sprite;
      if (pUVar4 != (UnityEngine_Sprite_o *)0x0) {
        pUVar10 = UnityEngine_Sprite__get_texture(pUVar4);
        bVar6 = UnityEngine_Object__op_Implicit(y);
        if (bVar6) {
          if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
          y_00 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
        }
        else {
          y_00 = (UnityEngine_Texture2D_o *)0x0;
        }
        bVar6 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar10,(UnityEngine_Object_o *)y_00);
        if (bVar6) {
          if (*(int *)&(UnityEngine_UI_Image_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(UnityEngine_UI_Image_TypeInfo);
          }
          bVar6 = UnityEngine_UI_Image__CheckSecondaryTexturesChanged
                            (__this_00,(UnityEngine_Sprite_o *)y,
                             &UnityEngine_UI_Image_TypeInfo->static_fields->
                              s_TempNewSecondaryTextures);
          UnityEngine_UI_Image__ClearArray
                    (&UnityEngine_UI_Image_TypeInfo->static_fields->s_TempNewSecondaryTextures);
          bVar6 = !bVar6;
        }
        else {
          bVar6 = false;
        }
        goto LAB_1835d25f5;
      }
    }
  }
  else {
    bVar6 = UnityEngine_Object__op_Inequality(y,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      return;
    }
    if (y != (UnityEngine_Object_o *)0x0) {
      pUVar9 = UnityEngine_Sprite__get_rect
                         ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
      fVar15 = (pUVar9->fields).m_Width;
      fVar14 = (pUVar9->fields).m_Height;
      fVar15 = fVar15 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar14 = fVar14 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      (__this_00->fields).super.super.m_SkipLayoutUpdate =
           fVar14 * fVar14 + fVar15 * fVar15 < 9.9999994e-11;
      pUVar10 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
      bVar6 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar10,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        iVar7 = UnityEngine_Sprite__GetSecondaryTextureCount
                          ((UnityEngine_Sprite_o *)y);
        bVar6 = iVar7 == 0;
      }
      else {
        bVar6 = false;
      }
LAB_1835d25f5:
      (__this_00->fields).super.super.m_SkipMaterialUpdate = bVar6;
      (__this_00->fields).m_Sprite = (UnityEngine_Sprite_o *)y;
      func_0x00018044ee10(&(__this_00->fields).m_Sprite);
      UnityEngine_UI_Image__<set_sprite>g__ResetAlphaHitThresholdIfNeeded_11_0
                (__this_00);
      (*(__this_00->klass->vtable)._26_SetAllDirty.methodPtr)(__this_00);
      UnityEngine_UI_Image__TrackSprite(__this_00);
      return;
    }
  }
LAB_1835d281a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dc290


void World_UI_Codex_Achievements_AchievementEntryUI__OnPointerClick
               (World_UI_Codex_Achievements_AchievementEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AchievementEntryUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<AchievementEntryUI>_Invoke__;
  __this_00 = this->OnClicked;
  if (__this_00 != (Helpers_Events_Event_AchievementEntryUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x5dc2e0


void World_UI_Codex_Achievements_AchievementEntryUI__OnPointerEnter
               (World_UI_Codex_Achievements_AchievementEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AchievementEntryUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<AchievementEntryUI>_Invoke__;
  __this_00 = this->OnHoverStarted;
  if (__this_00 != (Helpers_Events_Event_AchievementEntryUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x5dc8a0


void World_UI_Codex_Achievements_AchievementEntryUI___ctor
               (World_UI_Codex_Achievements_AchievementEntryUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AchievementEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AchievementEntryUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_AchievementEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AchievementEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AchievementEntryUI>__ctor__);
  this->OnHoverStarted = (Helpers_Events_Event_AchievementEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStarted,pHVar1);
  return;
}


