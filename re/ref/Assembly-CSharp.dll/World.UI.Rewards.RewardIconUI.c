// RVA 0x83bf90


bool World_UI_Rewards_RewardIconUI__get_IsShowingMysteryIcon
               (World_UI_Rewards_RewardIconUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *obj;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_mysteryIcon;
  if (obj == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_UI_Image_o *)0x0) {
    UVar1.super.m_CachedPtr = (obj->fields).super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3040 == (code *)0x0) {
      _DAT_184bf3040 = (code *)FUN_18044fe30(&UNK_183acf0b8);
    }
                                            uVar3 = (*_DAT_184bf3040)(UVar1.super.m_CachedPtr);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x83b940


void World_UI_Rewards_RewardIconUI__Awake
               (World_UI_Rewards_RewardIconUI_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_RectTransform_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  ppUVar1 = &this->_rectTransform;
  this->_rectTransform = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x83bcd0


void World_UI_Rewards_RewardIconUI__OnDisable
               (World_UI_Rewards_RewardIconUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
  }
  return;
}


// RVA 0x83ba50


void World_UI_Rewards_RewardIconUI__Initialize
               (World_UI_Rewards_RewardIconUI_o *__this,World_UI_GenericTooltip_o *tooltip,
               Unlockables_Rewards_AUnlockableReward_o *rewardInfo,bool showMysteryIcon,
               bool playAnimation,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_UI_Image_o *pUVar2;
  Unlockables_Rewards_AUnlockableReward_c *pUVar3;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Sprite_o *pUVar6;
  UnityEngine_GameObject_o *__this_01;
  World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *__this_02;
  int32_t key;
  
  this->_tooltip = tooltip;
  func_0x00018044ee10(&this->_tooltip,tooltip);
  this->_RewardInfo_k__BackingField = rewardInfo;
  func_0x00018044ee10(&this->_RewardInfo_k__BackingField,rewardInfo);
  if (rewardInfo != (Unlockables_Rewards_AUnlockableReward_o *)0x0) {
    pUVar2 = this->_icon;
    pUVar6 = (UnityEngine_Sprite_o *)
             (*(code *)rewardInfo->klass[1]._1.image)(rewardInfo,rewardInfo->klass[1]._1.gc_desc);
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar2,pUVar6);
      pUVar2 = this->_mysteryIcon;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,showMysteryIcon);
        if (cRam0000000184bdf519 == '\0') {
          il2cpp_init_metadata(&Unlockables_Rewards_BigFeatureModeReward_TypeInfo);
          il2cpp_init_metadata(&Unlockables_Rewards_CosmeticReward_TypeInfo);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<ERewardType__Sprite>_get_Item__
                       );
          il2cpp_init_metadata(&Unlockables_Rewards_GeneticReward_TypeInfo);
          cRam0000000184bdf519 = '\x01';
        }
        pUVar3 = rewardInfo->klass;
        bVar1 = (Unlockables_Rewards_CosmeticReward_TypeInfo->_2).naturalAligment;
        if (((pUVar3->_2).naturalAligment < bVar1) ||
           ((pUVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)Unlockables_Rewards_CosmeticReward_TypeInfo)) {
          bVar1 = (Unlockables_Rewards_GeneticReward_TypeInfo->_2).naturalAligment;
          if (((pUVar3->_2).naturalAligment < bVar1) ||
             ((pUVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)Unlockables_Rewards_GeneticReward_TypeInfo)) {
            bVar1 = (Unlockables_Rewards_BigFeatureModeReward_TypeInfo->_2).naturalAligment;
            if (((pUVar3->_2).naturalAligment < bVar1) ||
               ((pUVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)Unlockables_Rewards_BigFeatureModeReward_TypeInfo)) {
              __this_02 = this->_rewardCategoryToFrameMapping;
              if (__this_02 == (World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *)0x0)
              goto code_r0x00018083bcc4;
              key = 2;
            }
            else {
              __this_02 = this->_rewardCategoryToFrameMapping;
              if (__this_02 == (World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *)0x0)
              goto code_r0x00018083bcc4;
              key = 4;
            }
          }
          else {
            __this_02 = this->_rewardCategoryToFrameMapping;
            if (__this_02 == (World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *)0x0)
            goto code_r0x00018083bcc4;
            key = 3;
          }
        }
        else {
          __this_02 = this->_rewardCategoryToFrameMapping;
          if (__this_02 == (World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *)0x0)
          goto code_r0x00018083bcc4;
          key = 1;
        }
        pUVar6 = (UnityEngine_Sprite_o *)
                 System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,key,
                            _Method_System_Collections_Generic_Dictionary<ERewardType__Sprite>_get_Item__
                           );
        pUVar2 = this->_frame;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar2,pUVar6);
          __this_01 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
          if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(__this_01,true);
            if (playAnimation) {
              x = (UnityEngine_Object_o *)this->_animator;
              bVar5 = UnityEngine_Object__op_Inequality
                                (x,(UnityEngine_Object_o *)0x0);
              if (bVar5) {
                __this_00 = this->_animator;
                if (*(int *)&(World_UI_Rewards_RewardIconUI_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_UI_Rewards_RewardIconUI_TypeInfo);
                }
                if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018083bcc4;
                UnityEngine_Animator__SetTrigger
                          (__this_00,
                           World_UI_Rewards_RewardIconUI_TypeInfo->static_fields->
                           UNCLOCKED_ANIM_HASH);
              }
            }
            return;
          }
        }
      }
    }
  }
code_r0x00018083bcc4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83bdd0


void World_UI_Rewards_RewardIconUI__SetFrame
               (World_UI_Rewards_RewardIconUI_o *__this,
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
  World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *__this_01;
  MethodInfo *method_00;
  float fVar12;
  float in_XMM1_Da;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_38 [48];
  
  if (cRam0000000184bdf519 == '\0') {
    auStack_38._8_8_ = &UNK_18083bdf5;
    il2cpp_init_metadata(&Unlockables_Rewards_BigFeatureModeReward_TypeInfo);
    auStack_38._8_8_ = &UNK_18083be01;
    il2cpp_init_metadata(&Unlockables_Rewards_CosmeticReward_TypeInfo);
    auStack_38._8_8_ = &UNK_18083be0d;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ERewardType__Sprite>_get_Item__);
    auStack_38._8_8_ = &UNK_18083be19;
    il2cpp_init_metadata(&Unlockables_Rewards_GeneticReward_TypeInfo);
    cRam0000000184bdf519 = '\x01';
  }
  if (reward == (Unlockables_Rewards_AUnlockableReward_o *)0x0) {
    __this_01 = this->_rewardCategoryToFrameMapping;
code_r0x00018083bef9:
    if (__this_01 == (World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *)0x0)
    goto code_r0x00018083bf2d;
    iVar7 = 2;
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
        bVar1 = (Unlockables_Rewards_BigFeatureModeReward_TypeInfo->_2).naturalAligment;
        if (((pUVar2->_2).naturalAligment < bVar1) ||
           ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)Unlockables_Rewards_BigFeatureModeReward_TypeInfo)) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        __this_01 = this->_rewardCategoryToFrameMapping;
        pUVar8 = (Unlockables_Rewards_AUnlockableReward_o *)0x0;
        if (bVar6) {
          pUVar8 = reward;
        }
        if (pUVar8 == (Unlockables_Rewards_AUnlockableReward_o *)0x0) goto code_r0x00018083bef9;
        if (__this_01 == (World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *)0x0)
        goto code_r0x00018083bf2d;
        iVar7 = 4;
      }
      else {
        __this_01 = this->_rewardCategoryToFrameMapping;
        if (__this_01 == (World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *)0x0)
        goto code_r0x00018083bf2d;
        iVar7 = 3;
      }
    }
    else {
      __this_01 = this->_rewardCategoryToFrameMapping;
      if (__this_01 == (World_UI_Rewards_RewardIconUI_RewardCategoryToFrameMapping_o *)0x0)
      goto code_r0x00018083bf2d;
      iVar7 = 1;
    }
  }
  auStack_38._8_8_ = &UNK_18083bf0f;
  y = (UnityEngine_Object_o *)
      System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,iVar7,
                 _Method_System_Collections_Generic_Dictionary<ERewardType__Sprite>_get_Item__);
  __this_00 = this->_frame;
  if (__this_00 == (UnityEngine_UI_Image_o *)0x0) {
code_r0x00018083bf2d:
    auStack_38._8_8_ = &UNK_18083bf32;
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


// RVA 0x83ba10


void World_UI_Rewards_RewardIconUI__Hide(World_UI_Rewards_RewardIconUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  World_UI_Rewards_RewardIconUI__HideTooltip(__this);
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
    ;
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83bce0


void World_UI_Rewards_RewardIconUI__OnPointerEnter
               (World_UI_Rewards_RewardIconUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  Unlockables_Rewards_AUnlockableReward_o *pUVar1;
  World_UI_GenericTooltip_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  
  __this_00 = this->_mysteryIcon;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar1 = this->_RewardInfo_k__BackingField;
    pWVar2 = this->_tooltip;
    bVar4 = UnityEngine_Behaviour__get_enabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (pUVar1 != (Unlockables_Rewards_AUnlockableReward_o *)0x0) {
      (*(code *)pUVar1->klass[1]._1.name)(pUVar1,pWVar2,bVar4);
      lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
          (World_UI_TooltipManager_o *)0x0) {
        World_UI_TooltipManager__SetTooltipAtBestPosition
                  ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar5 + 0xb8),
                   (World_UI_ATooltip_o *)this->_tooltip,this->_rectTransform,
                   0,(UnityEngine_Vector2_o)0x0);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83b990


void World_UI_Rewards_RewardIconUI__HideTooltip
               (World_UI_Rewards_RewardIconUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
  }
  return;
}


// RVA 0x83bf40


void World_UI_Rewards_RewardIconUI___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Unlock);
  World_UI_Rewards_RewardIconUI_TypeInfo->static_fields->UNCLOCKED_ANIM_HASH = iVar1;
  return;
}


