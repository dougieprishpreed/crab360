// RVA 0x80b830


void World_UI_AHudAbilityUI__Initialize(World_UI_AHudAbilityUI_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  pMVar1 = this->_onCooldownFinishedFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
                                          (*(__this->klass->vtable)._10_ClearAbility.methodPtr)
            (__this,(__this->klass->vtable)._10_ClearAbility.method);
  return;
}


// RVA 0x80bc60


void World_UI_AHudAbilityUI__SetEnableClicking
               (World_UI_AHudAbilityUI_o *__this,bool enable,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  UnityEngine_Object_o *y;
  undefined7 in_register_00000011;
  
  __this_00 = this->_button;
  if (__this_00 == (UnityEngine_UI_Button_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf804e == '\0') {
    il2cpp_init_metadata(&UnityEngine_EventSystems_EventSystem_TypeInfo,
                  CONCAT71(in_register_00000011,enable),0);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
    DAT_184bf804e = '\x01';
  }
  bVar2 = UnityEngine_UI_SetPropertyUtility__SetStruct<bool>
                    (&(__this_00->fields).super.m_Interactable,enable,
                     _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
  if (bVar2) {
    if ((__this_00->fields).super.m_Interactable == false) {
      pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
        if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
LAB_183814eb3:
          /*NullRef*/ THROW();
          return;
        }
        x = (UnityEngine_Object_o *)(pUVar3->fields).m_CurrentSelected;
        y = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00);
        bVar2 = UnityEngine_Object__op_Equality(x,y);
        if (bVar2) {
          pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
          if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_183814eb3;
          UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                    (pUVar3,(UnityEngine_GameObject_o *)0x0);
        }
      }
    }
    UnityEngine_UI_Selectable__OnDidApplyAnimationProperties
              ((UnityEngine_UI_Selectable_o *)__this_00);
  }
  return;
}


// RVA 0x80bba0


void World_UI_AHudAbilityUI__RefreshPlaceholderArtText
               (World_UI_AHudAbilityUI_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int32_t evolutionAbilityId;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pTVar1 = this->_placeholderArtText;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pTVar1,false);
    iVar4 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                      (__this,(__this->klass->vtable)._7_unknown.method);
    if (iVar4 != 0) {
      __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      evolutionAbilityId =
           (*(__this->klass->vtable)._7_unknown.methodPtr)
                     (__this,(__this->klass->vtable)._7_unknown.method);
      if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x00018080bc4b;
      bVar3 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_00,evolutionAbilityId,&pWStackX_8);
      if (((bVar3) && (pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0))
         && ((pWStackX_8->fields).super._isIconFinal == false)) {
        pTVar1 = this->_placeholderArtText;
        if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018080bc4b;
        UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pTVar1,true)
        ;
      }
    }
    return;
  }
code_r0x00018080bc4b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80b6e0


void World_UI_AHudAbilityUI__ClearAbility(World_UI_AHudAbilityUI_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_UI_Image_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar5;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  code *pcVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Material_o *pUVar9;
  UnityEngine_Material_o *__this_01;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_02;
  UnityEngine_GameObject_o *pUVar10;
  int iVar11;
  
  pUVar4 = this->_abilityIconImage;
  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,false);
    pUVar4 = this->_emptyAbilityImage;
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      __this_00 = this->_abilityRechargeImage;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,true);
      if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this_00,true);
        World_UI_AHudAbilityUI__UpdateChargeFillAmount(__this,1.0,1.0,false);
        pTVar5 = this->_placeholderArtText;
        if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pTVar5,false);
          pTVar5 = this->_contextualInfo;
          UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0);
          pTVar5 = this->_contextualInfo;
          if ((pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) ||
             (pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pTVar5),
             pUVar10 == (UnityEngine_GameObject_o *)0x0)) {
            /*NullRef*/ THROW();
            return;
          }
          UnityEngine_GameObject__SetActive(pUVar10,false);
          pUVar4 = this->_temporarilyDisabledIcon;
          if ((pUVar4 != (UnityEngine_UI_Image_o *)0x0) &&
             (pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar4),
             pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar10,false);
            y = this->_greyscaleMaterialController;
            if (y != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
              if (DAT_184bdf1e2 == '\0') {
                il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,0,0);
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Count__
                             );
                il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Count__);
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                             );
                il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Item__);
                il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
                il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                DAT_184bdf1e2 = '\x01';
              }
              pSVar2 = (y->fields)._affectedImages;
              if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
                iVar1 = (pSVar2->fields)._size;
                iVar11 = 0;
                if (0 < iVar1) {
                  do {
                    pSVar2 = (y->fields)._affectedImages;
                    if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
                       (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                           ((System_Collections_Generic_List_object__o *)pSVar2,
                                            iVar11,
                                            _Method_System_Collections_Generic_List<Image>_get_Item__
                                           ), pIVar8 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
                    if ((y->fields)._hasReplacedMaterials == false) {
                      pUVar9 = (UnityEngine_Material_o *)
                               (*pIVar8->klass->vtable[0x20].methodPtr)
                                         (pIVar8,pIVar8->klass->vtable[0x20].method);
                      __this_01 = (UnityEngine_Material_o *)
                                  func_0x00018044fd60(UnityEngine_Material_TypeInfo);
                      UnityEngine_Material___ctor(__this_01,pUVar9);
                      (*pIVar8->klass->vtable[0x21].methodPtr)
                                (pIVar8,__this_01,pIVar8->klass->vtable[0x21].method);
                    }
                    pUVar9 = (UnityEngine_Material_o *)
                             (*pIVar8->klass->vtable[0x20].methodPtr)
                                       (pIVar8,pIVar8->klass->vtable[0x20].method);
                    if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->_2
                                 ).field_0x1c == 0) {
                      func_0x00018044fe60(
                                         General_ImageManipulators_GreyscaleMaterialController_TypeInfo
                                         );
                    }
                    if (pUVar9 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
                    UnityEngine_Material__SetFloatImpl
                              (pUVar9,General_ImageManipulators_GreyscaleMaterialController_TypeInfo
                                      ->static_fields->GREYSCALE_MATERIAL_SHADER_HASH,0.0);
                    iVar11 = iVar11 + 1;
                  } while (iVar11 < iVar1);
                }
                pSVar3 = (y->fields)._affectedControllers;
                (y->fields)._hasReplacedMaterials = true;
                if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
                {
                  iVar1 = (pSVar3->fields)._size;
                  iVar11 = 0;
                  if (0 < iVar1) {
                    do {
                      pSVar3 = (y->fields)._affectedControllers;
                      if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o
                                     *)0x0) goto LAB_1807dc547;
                      __this_02 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar3,
                                             iVar11,
                                             _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                            );
                      bVar7 = UnityEngine_Object__op_Inequality
                                        ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)y
                                         );
                      if (bVar7) {
                        if (__this_02 ==
                            (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
                        goto LAB_1807dc547;
                        General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                                  (__this_02,0.0);
                      }
                      iVar11 = iVar11 + 1;
                    } while (iVar11 < iVar1);
                  }
                  return;
                }
              }
LAB_1807dc547:
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80bc80


void World_UI_AHudAbilityUI__SetSlotHighlighted
               (World_UI_AHudAbilityUI_o *__this,bool isHighlighted,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_Sprite_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Rect_o *pUVar7;
  UnityEngine_Texture2D_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Texture2D_o *y_00;
  MethodInfo *method_00;
  float fVar10;
  float in_XMM1_Da;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_38 [48];
  
  pUVar1 = this->_frame;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    auStack_38._8_8_ = &UNK_18080bcac;
    UnityEngine_UI_Image__set_sprite
              (pUVar1,(&this->_defualtFrame)[isHighlighted]);
    pUVar1 = this->_background;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      y = (UnityEngine_Object_o *)(&this->_defualtBackground)[isHighlighted];
      pUVar2 = (UnityEngine_Object_o *)(pUVar1->fields).m_Sprite;
      bVar5 = UnityEngine_Object__op_Inequality
                        (pUVar2,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pUVar2 = (UnityEngine_Object_o *)(pUVar1->fields).m_Sprite;
        bVar5 = UnityEngine_Object__op_Inequality(pUVar2,y);
        if (!bVar5) {
          return;
        }
        pUVar3 = (pUVar1->fields).m_Sprite;
        if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
          method_00 = (MethodInfo *)0x0;
          pUVar7 = UnityEngine_Sprite__get_rect
                             ((UnityEngine_Rect_o *)auStack_38,pUVar3);
          fVar13 = (pUVar7->fields).m_Width;
          fVar12 = (pUVar7->fields).m_Height;
          bVar5 = UnityEngine_Object__op_Implicit(y);
          if (bVar5) {
            if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
            pUVar7 = UnityEngine_Sprite__get_rect
                               ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
            fVar10 = (pUVar7->fields).m_Width;
            fVar11 = (pUVar7->fields).m_Height;
          }
          else {
            UVar9 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                              ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,
                               method_00);
            fVar10 = UVar9.fields.x;
            fVar11 = UVar9.fields.y;
          }
          if ((fVar13 == fVar10) && (fVar12 == fVar11)) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          (pUVar1->fields).super.super.m_SkipLayoutUpdate = bVar5;
          pUVar3 = (pUVar1->fields).m_Sprite;
          if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
            pUVar8 = UnityEngine_Sprite__get_texture(pUVar3);
            bVar5 = UnityEngine_Object__op_Implicit(y);
            if (bVar5) {
              if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
              y_00 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
            }
            else {
              y_00 = (UnityEngine_Texture2D_o *)0x0;
            }
            bVar5 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)y_00);
            if (bVar5) {
              if (*(int *)&(UnityEngine_UI_Image_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(UnityEngine_UI_Image_TypeInfo);
              }
              bVar5 = UnityEngine_UI_Image__CheckSecondaryTexturesChanged
                                (pUVar1,(UnityEngine_Sprite_o *)y,
                                 &UnityEngine_UI_Image_TypeInfo->static_fields->
                                  s_TempNewSecondaryTextures);
              UnityEngine_UI_Image__ClearArray
                        (&UnityEngine_UI_Image_TypeInfo->static_fields->s_TempNewSecondaryTextures);
              bVar5 = !bVar5;
            }
            else {
              bVar5 = false;
            }
            goto LAB_1835d25f5;
          }
        }
      }
      else {
        bVar5 = UnityEngine_Object__op_Inequality(y,(UnityEngine_Object_o *)0x0);
        if (!bVar5) {
          return;
        }
        if (y != (UnityEngine_Object_o *)0x0) {
          pUVar7 = UnityEngine_Sprite__get_rect
                             ((UnityEngine_Rect_o *)auStack_38,(UnityEngine_Sprite_o *)y);
          fVar13 = (pUVar7->fields).m_Width;
          fVar12 = (pUVar7->fields).m_Height;
          fVar13 = fVar13 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          fVar12 = fVar12 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          (pUVar1->fields).super.super.m_SkipLayoutUpdate =
               fVar12 * fVar12 + fVar13 * fVar13 < 9.9999994e-11;
          pUVar8 = UnityEngine_Sprite__get_texture((UnityEngine_Sprite_o *)y);
          bVar5 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            iVar6 = UnityEngine_Sprite__GetSecondaryTextureCount
                              ((UnityEngine_Sprite_o *)y);
            bVar5 = iVar6 == 0;
          }
          else {
            bVar5 = false;
          }
LAB_1835d25f5:
          (pUVar1->fields).super.super.m_SkipMaterialUpdate = bVar5;
          (pUVar1->fields).m_Sprite = (UnityEngine_Sprite_o *)y;
          func_0x00018044ee10(&(pUVar1->fields).m_Sprite);
          UnityEngine_UI_Image__<set_sprite>g__ResetAlphaHitThresholdIfNeeded_11_0
                    (pUVar1);
          (*(pUVar1->klass->vtable)._26_SetAllDirty.methodPtr)(pUVar1);
          UnityEngine_UI_Image__TrackSprite(pUVar1);
          return;
        }
      }
LAB_1835d281a:
      /*NullRef*/ THROW();
      return;
    }
  }
  auStack_38._8_8_ = &UNK_18080bcd7;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80bce0


void World_UI_AHudAbilityUI__UpdateChargeFillAmount
               (World_UI_AHudAbilityUI_o *__this,float amount,float cooldownTimeRange,
               bool isGlobalCooldown,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  code *pcVar4;
  double dVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_00;
  bool value;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  fVar10 = this->_lastSetCooldown;
  if (ABS(amount - fVar10) <= 1.4013e-45) {
    return;
  }
  pUVar1 = this->_abilityRechargeImage;
  this->_lastSetCooldown = amount;
  fVar10 = 0.0;
  if ((0.0 <= amount) && (fVar10 = amount, 1.0 < amount)) {
    fVar10 = 1.0;
  }
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar1,fVar10);
    pUVar1 = this->_abilityRechargeImage;
    bVar6 = ABS(amount - 1.0) < 1.4013e-45;
    if (bVar6) {
      fVar10 = this->_usableColour.fields.r;
      fVar7 = this->_usableColour.fields.g;
      fVar8 = this->_usableColour.fields.b;
      fVar9 = this->_usableColour.fields.a;
    }
    else {
      fVar10 = this->_unusableColour.fields.r;
      fVar7 = this->_unusableColour.fields.g;
      fVar8 = this->_unusableColour.fields.b;
      fVar9 = this->_unusableColour.fields.a;
    }
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      fStack_58 = fVar10;
      fStack_54 = fVar7;
      fStack_50 = fVar8;
      fStack_4c = fVar9;
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,&fStack_58,(pUVar1->klass->vtable)._23_set_color.method);
      fVar10 = cooldownTimeRange - amount * cooldownTimeRange;
      if ((bVar6) || (isGlobalCooldown)) {
        value = false;
      }
      else {
        value = fVar10 < 900.0;
      }
      pTVar2 = this->_cooldownCountdown;
      dVar5 = (double)func_0x0001804e2e80(SUB84((double)fVar10,0));
      StringExtensions__ToStringFast((int)dVar5);
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
        pTVar2 = this->_cooldownCountdown;
        if ((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) &&
           (__this_00 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pTVar2),
           __this_00 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_00,value);
          if (!bVar6) {
            return;
          }
          bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
          if (!bVar6) {
            return;
          }
          pMVar3 = this->_onCooldownFinishedFeedback;
          if (pMVar3 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
            return;
          }
          (*(pMVar3->klass->vtable)._14_PlayFeedbacks.methodPtr)
                    (pMVar3,(pMVar3->klass->vtable)._14_PlayFeedbacks.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80ba40


void World_UI_AHudAbilityUI__RefreshContextualDataUIInfo
               (World_UI_AHudAbilityUI_o *__this,
               World_Evolutions_Abilities_IContextualAbilityInfo_o *contextualInfo,
               MethodInfo *method)

{
  ushort uVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  World_Evolutions_Abilities_IContextualAbilityInfo_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  VirtualInvokeData *pVVar8;
  UnityEngine_GameObject_o *__this_00;
  ushort uVar9;
  World_Evolutions_Abilities_IContextualAbilityInfo_c *pWVar10;
  
  pTVar2 = this->_contextualInfo;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0);
  if ((!bVar6) && (contextualInfo != (World_Evolutions_Abilities_IContextualAbilityInfo_o *)0x0)) {
    pWVar3 = contextualInfo->klass;
    uVar1._0_1_ = (pWVar3->_2).rank;
    uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
    pWVar10 = World_Evolutions_Abilities_IContextualAbilityInfo_TypeInfo;
    if (uVar1 != 0) {
      pIVar4 = (pWVar3->_1).interfaceOffsets;
      uVar9 = 0;
      do {
        if (pIVar4[uVar9].interfaceType ==
            (Il2CppClass *)World_Evolutions_Abilities_IContextualAbilityInfo_TypeInfo) {
          pVVar8 = pWVar3->vtable + pIVar4[uVar9].offset;
          goto LAB_18080bb02;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(contextualInfo,World_Evolutions_Abilities_IContextualAbilityInfo_TypeInfo
                           ,0);
LAB_18080bb02:
    cVar7 = (*pVVar8->methodPtr)(contextualInfo);
    if (cVar7 != '\0') {
      pTVar2 = this->_contextualInfo;
      if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18080bb92;
      TMPro_TMP_Text__SetText
                ((TMPro_TMP_Text_o *)pTVar2,(System_String_o *)0x0,false,(MethodInfo *)pWVar10);
      pTVar2 = this->_contextualInfo;
      if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18080bb92;
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar2);
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto LAB_18080bb92;
      bVar6 = true;
      goto LAB_18080bb44;
    }
  }
  pTVar2 = this->_contextualInfo;
  if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar2);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      bVar6 = false;
LAB_18080bb44:
      UnityEngine_GameObject__SetActive(__this_00,bVar6);
      return;
    }
  }
LAB_18080bb92:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80b670


void World_UI_AHudAbilityUI__AttackEnabledChanged
               (World_UI_AHudAbilityUI_o *__this,bool isEnabled,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  UnityEngine_UI_Image_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_o *__this_01;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  int iVar8;
  float amount;
  float value;
  
  __this_00 = this->_temporarilyDisabledIcon;
  if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) &&
     (__this_03 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00),
     __this_03 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_03,!isEnabled);
    y = this->_greyscaleMaterialController;
    if (y != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
      value = (float)!isEnabled;
      if (DAT_184bdf1e2 == '\0') {
        il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,!isEnabled,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Count__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Count__);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Item__);
        il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        DAT_184bdf1e2 = '\x01';
      }
      pSVar2 = (y->fields)._affectedImages;
      if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
        iVar1 = (pSVar2->fields)._size;
        iVar8 = 0;
        if (0 < iVar1) {
          do {
            pSVar2 = (y->fields)._affectedImages;
            if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
               (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar2,iVar8,
                                    _Method_System_Collections_Generic_List<Image>_get_Item__),
               pIVar6 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
            if ((y->fields)._hasReplacedMaterials == false) {
              pUVar7 = (UnityEngine_Material_o *)
                       (*pIVar6->klass->vtable[0x20].methodPtr)
                                 (pIVar6,pIVar6->klass->vtable[0x20].method);
              __this_01 = (UnityEngine_Material_o *)
                          func_0x00018044fd60(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(__this_01,pUVar7);
              (*pIVar6->klass->vtable[0x21].methodPtr)
                        (pIVar6,__this_01,pIVar6->klass->vtable[0x21].method);
            }
            pUVar7 = (UnityEngine_Material_o *)
                     (*pIVar6->klass->vtable[0x20].methodPtr)
                               (pIVar6,pIVar6->klass->vtable[0x20].method);
            if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60(General_ImageManipulators_GreyscaleMaterialController_TypeInfo);
            }
            if (pUVar7 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
            UnityEngine_Material__SetFloatImpl
                      (pUVar7,General_ImageManipulators_GreyscaleMaterialController_TypeInfo->
                              static_fields->GREYSCALE_MATERIAL_SHADER_HASH,value)
            ;
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar1);
        }
        pSVar3 = (y->fields)._affectedControllers;
        (y->fields)._hasReplacedMaterials = true;
        if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
          iVar1 = (pSVar3->fields)._size;
          iVar8 = 0;
          if (0 < iVar1) {
            do {
              pSVar3 = (y->fields)._affectedControllers;
              if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
              goto LAB_1807dc547;
              __this_02 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,iVar8,
                                     _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                    );
              bVar5 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)y);
              if (bVar5) {
                if (__this_02 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
                goto LAB_1807dc547;
                if (value < 0.0) {
                  amount = 0.0;
                }
                else {
                  amount = value;
                  if (1.0 < value) {
                    amount = 1.0;
                  }
                }
                General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                          (__this_02,amount);
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar1);
          }
          return;
        }
      }
LAB_1807dc547:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80b920


void World_UI_AHudAbilityUI__OnPointerEnter
               (World_UI_AHudAbilityUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AHudAbilityUI__PointerEventData__o *__this_00;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->OnPointerEnter_HudAbilityUIEvent;
  if (__this_00 != (Helpers_Events_Event_AHudAbilityUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
               (Il2CppObject *)eventData,
               _Method_Helpers_Events_Event<AHudAbilityUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x80b9b0


void World_UI_AHudAbilityUI__OnPointerExit
               (World_UI_AHudAbilityUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AHudAbilityUI__PointerEventData__o *__this_00;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->OnPointerExit_HudAbilityUIEvent;
  if (__this_00 != (Helpers_Events_Event_AHudAbilityUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
               (Il2CppObject *)eventData,
               _Method_Helpers_Events_Event<AHudAbilityUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x80b890


void World_UI_AHudAbilityUI__OnDrop
               (World_UI_AHudAbilityUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AHudAbilityUI__PointerEventData__o *__this_00;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->OnDragAndDropped_HudAbilityUIEvent;
  if (__this_00 != (Helpers_Events_Event_AHudAbilityUI__PointerEventData__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,
               (Il2CppObject *)eventData,
               _Method_Helpers_Events_Event<AHudAbilityUI__PointerEventData>_Invoke__);
  }
  return;
}


// RVA 0x80bf90


void World_UI_AHudAbilityUI___ctor(World_UI_HudDashAbilityUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Color_o *pUVar5;
  UnityEngine_Color_o UStack_18;
  
  pUVar5 = UnityEngine_Color__get_gray(&UStack_18);
  fVar1 = (pUVar5->fields).r;
  fVar2 = (pUVar5->fields).g;
  fVar3 = (pUVar5->fields).b;
  fVar4 = (pUVar5->fields).a;
  this->super._usableColour.fields.r = 1.0;
  this->super._usableColour.fields.g = 1.0;
  this->super._unusableColour.fields.r = fVar1;
  this->super._unusableColour.fields.g = fVar2;
  this->super._unusableColour.fields.b = fVar3;
  this->super._unusableColour.fields.a = fVar4;
  this->super._usableColour.fields.b = 1.0;
  this->super._usableColour.fields.a = 1.0;
  return;
}


