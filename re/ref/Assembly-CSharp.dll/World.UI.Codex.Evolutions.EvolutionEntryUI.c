// RVA 0x5ec2e0


int32_t World_UI_Codex_Evolutions_EvolutionEntryUI__get_EvolutionAbilityId
                  (Unity_SpriteShape_External_LibTessDotNet_Tess_o *__this,MethodInfo *method)

{
  return this->_elementCount;
}


// RVA 0x5ec350


void World_UI_Codex_Evolutions_EvolutionEntryUI__set_EvolutionAbilityId
               (UnityEngine_UIElements_PanelEventHandler_PointerEvent_o *__this,int32_t value,
               MethodInfo *method)

{
  this->_modifiers_k__BackingField = value;
  return;
}


// RVA 0x5ec2d0


int32_t World_UI_Codex_Evolutions_EvolutionEntryUI__get_BlockingAchievement
                  (UnityEngine_GUILayoutGroup_o *__this,MethodInfo *method)

{
  return this->m_MarginBottom;
}


// RVA 0x5ec340


void World_UI_Codex_Evolutions_EvolutionEntryUI__set_BlockingAchievement
               (UnityEngine_InputSystem_Layouts_InputControlLayout_ControlItem_o *__this,
               uint32_t value,MethodInfo *method)

{
  this->_bit_k__BackingField = value;
  return;
}


// RVA 0x865df0


void World_UI_Codex_Evolutions_EvolutionEntryUI__set_IsRevealedInCodex
               (Unity_Services_Authentication_PlayerAccounts_WebRequestException_o *__this,
               bool value,MethodInfo *method)

{
  this->_NetworkError_k__BackingField = value;
  return;
}


// RVA 0x8659d0


void World_UI_Codex_Evolutions_EvolutionEntryUI__SetEvolution
               (World_UI_Codex_Evolutions_EvolutionEntryUI_o *__this,int32_t evolutionAbilityId,
               int32_t blockingAchievement,MethodInfo *method)

{
  World_UI_RarityUISwapper_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  UnityEngine_UI_Image_o *pUVar2;
  SaveSystem_CodexSaveDataSnapshot_o *__this_02;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t rarity;
  World_Evolutions_EvolutionAbilitiesData_o *__this_03;
  SaveSystem_SaveManager_o *pSVar6;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar7;
  undefined8 uVar8;
  System_NotImplementedException_o *__this_04;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  this->_EvolutionAbilityId_k__BackingField = evolutionAbilityId;
  this->_BlockingAchievement_k__BackingField = blockingAchievement;
  __this_03 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_03 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    bVar4 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                      (__this_03,this->_EvolutionAbilityId_k__BackingField,&pWStackX_8);
    if (!bVar4) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
      pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0____1__not_yet_supported);
      pSVar7 = System_String__Format(pSVar7,(Il2CppObject *)arg0,arg1);
      uVar8 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_04 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar8);
      System_NotImplementedException___ctor(__this_04,pSVar7);
      uVar8 = func_0x00018044faf0(&Method_World_UI_Codex_Evolutions_EvolutionEntryUI_SetEvolution__)
      ;
      FUN_18044fd80(__this_04,uVar8);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
      rarity = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                         (pWStackX_8);
      __this_00 = this->_frameRarity;
      this->_rarity = rarity;
      if (__this_00 != (World_UI_RarityUISwapper_o *)0x0) {
        World_UI_RarityUISwapper__ChangeRarity(__this_00,rarity);
        pUVar1 = this->_selectedFrame;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar1,false);
          if ((pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
             (__this_01 = this->_evolutionNameLocHandler,
             __this_01 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (__this_01,(pWStackX_8->fields).super._titleLocKey);
            if ((pWStackX_8 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
               (pUVar2 = this->_evolutionIcon, pUVar2 != (UnityEngine_UI_Image_o *)0x0))
            {
              UnityEngine_UI_Image__set_sprite
                        (pUVar2,(pWStackX_8->fields).super._icon);
              pSVar6 = SaveSystem_SaveManager__get_Instance();
              if (pSVar6 != (SaveSystem_SaveManager_o *)0x0) {
                __this_02 = (pSVar6->fields)._CurrentCodexSaveData_k__BackingField;
                bVar4 = DebugGameOptions__get_ForceUnlockEverything();
                if (bVar4) {
                  bVar4 = true;
                }
                else {
                  if (__this_02 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)
                  goto code_r0x000180865c77;
                  bVar4 = SaveSystem_CodexSaveDataSnapshot__ShouldShowAsRevealedInCodex
                                    (__this_02,evolutionAbilityId);
                }
                this->_IsRevealedInCodex_k__BackingField = bVar4;
                this->_isUnlocked = blockingAchievement == 0;
                if (blockingAchievement == 0) {
                  bVar4 = RuntimeDataManager__get_IsInRun();
                  if (bVar4) {
                    if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c ==
                        0) {
                      func_0x00018044fe60();
                    }
                    if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c ==
                        0) {
                      func_0x00018044fe60();
                    }
                    bVar4 = System_Linq_Enumerable__Contains<Int32Enum>
                                      ((System_Collections_Generic_IEnumerable_TSource__o *)
                                       World_Evolutions_EvolutionChoiceHelper_TypeInfo->
                                       static_fields->_achievementLockedEvolutions,
                                       evolutionAbilityId,
                                       _Method_System_Linq_Enumerable_Contains<EEvolutionAbilityId>__
                                      );
                    if (bVar4) {
                      this->_isUnlocked = false;
                    }
                  }
                }
                pUVar2 = this->_lockedImage;
                if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar2,this->_isUnlocked == false
                             );
                  if (this->_IsRevealedInCodex_k__BackingField == false) {
                    cVar5 = this->_isUnlocked;
                  }
                  else {
                    cVar5 = '\0';
                  }
                  pUVar1 = this->_unknownImageRoot;
                  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar1,cVar5 != '\0');
                    pUVar2 = this->_newContentImage;
                    if ((this->_isUnlocked == false) ||
                       (this->_IsRevealedInCodex_k__BackingField == false)) {
                      bVar4 = false;
                    }
                    else {
                      if (__this_02 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)
                      goto code_r0x000180865c77;
                      bVar4 = SaveSystem_CodexSaveDataSnapshot__HasSeenEvolutionInCodex
                                        (__this_02,evolutionAbilityId);
                      bVar4 = !bVar4;
                    }
                    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pUVar2,bVar4);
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
code_r0x000180865c77:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8657b0


void World_UI_Codex_Evolutions_EvolutionEntryUI__OnPointerClick
               (World_UI_Codex_Evolutions_EvolutionEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  Helpers_Events_Event_EvolutionEntryUI__o *__this_01;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  SaveSystem_SaveManager_o *pSVar5;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_02;
  
  pUVar1 = this->_newContentImage;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808658e8;
  bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar1);
  pSVar5 = SaveSystem_SaveManager__get_Instance();
  if (pSVar5 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001808658e8;
  if (this->_IsRevealedInCodex_k__BackingField == false) {
code_r0x00018086589c:
    __this_02 = this->_hiddenEvolutionClickSfx;
  }
  else {
    __this_00 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField;
    if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto code_r0x0001808658e8;
    bVar4 = SaveSystem_CodexSaveDataSnapshot__HasSeenEvolutionInCodex
                      (__this_00,this->_EvolutionAbilityId_k__BackingField);
    if (!bVar4) {
      SaveSystem_CodexSaveDataSnapshot__MarkHasSeenEvolutionInCodex
                (__this_00,this->_EvolutionAbilityId_k__BackingField);
      pSVar5 = SaveSystem_SaveManager__get_Instance();
      if (pSVar5 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001808658e8;
      SaveSystem_SaveManager__SaveIfNotInGameplay(pSVar5);
      pUVar1 = this->_newContentImage;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808658e8;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
    }
    if (this->_IsRevealedInCodex_k__BackingField == false) goto code_r0x00018086589c;
    if (this->_isUnlocked == false) {
      __this_02 = this->_lockedEvolutionClickSfx;
    }
    else if (bVar3) {
      __this_02 = this->_newEvolutionClickSfx;
    }
    else {
      __this_02 = this->_seenEvolutionClickSfx;
    }
  }
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_02 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_02,gameObject);
    __this_01 = this->OnClicked;
    if (__this_01 != (Helpers_Events_Event_EvolutionEntryUI__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<EvolutionEntryUI>_Invoke__);
    }
    return;
  }
code_r0x0001808658e8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8658f0


void World_UI_Codex_Evolutions_EvolutionEntryUI__OnPointerEnter
               (World_UI_Codex_Evolutions_EvolutionEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  World_UI_RarityUISwapper_o *__this_01;
  Helpers_Events_Event_EvolutionEntryUI__o *__this_02;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_evolutionHoveredSfx;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,gameObject);
    __this_01 = this->_frameHoveredRarity;
    if (__this_01 != (World_UI_RarityUISwapper_o *)0x0) {
      World_UI_RarityUISwapper__ChangeRarity(__this_01,this->_rarity);
      __this_02 = this->OnHoverStarted;
      if (__this_02 != (Helpers_Events_Event_EvolutionEntryUI__o *)0x0) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)__this,
                   _Method_Helpers_Events_Event<EvolutionEntryUI>_Invoke__);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x865980


void World_UI_Codex_Evolutions_EvolutionEntryUI__OnPointerExit
               (World_UI_Codex_Evolutions_EvolutionEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_EvolutionEntryUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<EvolutionEntryUI>_Invoke__;
  __this_00 = this->OnHoverEnded;
  if (__this_00 != (Helpers_Events_Event_EvolutionEntryUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x865730


void World_UI_Codex_Evolutions_EvolutionEntryUI__ChangeFrameToRegular
               (World_UI_Codex_Evolutions_EvolutionEntryUI_o *__this,MethodInfo *method)

{
  World_UI_RarityUISwapper_o *__this_00;
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->_frameRarity;
  if (__this_00 != (World_UI_RarityUISwapper_o *)0x0) {
    World_UI_RarityUISwapper__ChangeRarity(__this_00,this->_rarity);
    obj = this->_selectedFrame;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8656d0


void World_UI_Codex_Evolutions_EvolutionEntryUI__ChangeFrameToHovered
               (World_UI_Codex_Evolutions_EvolutionEntryUI_o *__this,MethodInfo *method)

{
  General_SpriteRarityMapping_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  AK_Wwise_Event_o *__this_02;
  World_UI_RarityUISwapper_o *pWVar1;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_Sprite_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Object_o *y;
  UnityEngine_GameObject_o *gameObject;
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
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  
  __this_02 = this->_evolutionHoveredSfx;
  uStack_30 = &UNK_1808656eb;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_02 != (AK_Wwise_Event_o *)0x0) {
    uStack_30 = &UNK_1808656fe;
    AK_Wwise_Event__Post(__this_02,gameObject);
    pWVar1 = this->_frameHoveredRarity;
    if (pWVar1 != (World_UI_RarityUISwapper_o *)0x0) {
      iVar6 = this->_rarity;
      if (DAT_184bdf48f == '\0') {
        uStack_30._0_4_ = -1.2096059e-38;
        uStack_30._4_4_ = 1.4013e-45;
        il2cpp_init_metadata(&Method_General_RarityMapping<Sprite>_GetForRarity__,iVar6,0);
        DAT_184bdf48f = '\x01';
      }
      __this_00 = (pWVar1->fields)._rarityIcons;
      if (__this_00 != (General_SpriteRarityMapping_o *)0x0) {
        __this_01 = (pWVar1->fields)._image;
        uStack_30._0_4_ = -1.2096106e-38;
        uStack_30._4_4_ = 1.4013e-45;
        y = (UnityEngine_Object_o *)
            General_RarityMapping<object>__GetForRarity
                      ((General_RarityMapping_T__o *)__this_00,iVar6,
                       _Method_General_RarityMapping<Sprite>_GetForRarity__);
        if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar2 = (UnityEngine_Object_o *)(__this_01->fields).m_Sprite;
          bVar5 = UnityEngine_Object__op_Inequality
                            (pUVar2,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            pUVar2 = (UnityEngine_Object_o *)(__this_01->fields).m_Sprite;
            bVar5 = UnityEngine_Object__op_Inequality(pUVar2,y);
            if (!bVar5) {
              return;
            }
            pUVar3 = (__this_01->fields).m_Sprite;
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
              (__this_01->fields).super.super.m_SkipLayoutUpdate = bVar5;
              pUVar3 = (__this_01->fields).m_Sprite;
              if (pUVar3 != (UnityEngine_Sprite_o *)0x0) {
                pUVar8 = UnityEngine_Sprite__get_texture(pUVar3);
                bVar5 = UnityEngine_Object__op_Implicit(y);
                if (bVar5) {
                  if (y == (UnityEngine_Object_o *)0x0) goto LAB_1835d281a;
                  y_00 = UnityEngine_Sprite__get_texture
                                   ((UnityEngine_Sprite_o *)y);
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
                                    (__this_01,(UnityEngine_Sprite_o *)y,
                                     &UnityEngine_UI_Image_TypeInfo->static_fields->
                                      s_TempNewSecondaryTextures);
                  UnityEngine_UI_Image__ClearArray
                            (&UnityEngine_UI_Image_TypeInfo->static_fields->
                              s_TempNewSecondaryTextures);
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
            bVar5 = UnityEngine_Object__op_Inequality
                              (y,(UnityEngine_Object_o *)0x0);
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
              (__this_01->fields).super.super.m_SkipLayoutUpdate =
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
              (__this_01->fields).super.super.m_SkipMaterialUpdate = bVar5;
              (__this_01->fields).m_Sprite = (UnityEngine_Sprite_o *)y;
              func_0x00018044ee10(&(__this_01->fields).m_Sprite);
              UnityEngine_UI_Image__<set_sprite>g__ResetAlphaHitThresholdIfNeeded_11_0
                        (__this_01);
              (*(__this_01->klass->vtable)._26_SetAllDirty.methodPtr)(__this_01);
              UnityEngine_UI_Image__TrackSprite(__this_01);
              return;
            }
          }
LAB_1835d281a:
          /*NullRef*/ THROW();
          return;
        }
      }
      uStack_30._0_4_ = -1.2096154e-38;
      uStack_30._4_4_ = 1.4013e-45;
      /*NullRef*/ THROW();
      return;
    }
  }
  uStack_30 = &UNK_180865724;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x865770


void World_UI_Codex_Evolutions_EvolutionEntryUI__ChangeFrameToSelected
               (World_UI_Codex_Evolutions_EvolutionEntryUI_o *__this,MethodInfo *method)

{
  World_UI_RarityUISwapper_o *__this_00;
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->_frameHoveredRarity;
  if (__this_00 != (World_UI_RarityUISwapper_o *)0x0) {
    World_UI_RarityUISwapper__ChangeRarity(__this_00,this->_rarity);
    obj = this->_selectedFrame;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      1,0);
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
                                                (*_DAT_184bf3140)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x865d00


void World_UI_Codex_Evolutions_EvolutionEntryUI___ctor
               (World_UI_Codex_Evolutions_EvolutionEntryUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EvolutionEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EvolutionEntryUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_EvolutionEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EvolutionEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EvolutionEntryUI>__ctor__);
  this->OnHoverStarted = (Helpers_Events_Event_EvolutionEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStarted,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EvolutionEntryUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EvolutionEntryUI>__ctor__);
  this->OnHoverEnded = (Helpers_Events_Event_EvolutionEntryUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverEnded,pHVar1);
  return;
}


