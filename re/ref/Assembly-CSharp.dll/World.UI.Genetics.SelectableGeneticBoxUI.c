// RVA 0x858ad0


int32_t World_UI_Genetics_SelectableGeneticBoxUI__get_Genetic
                  (UnityEngine_U2D_SpriteShapeController_o *__this,MethodInfo *method)

{
  return this->m_MaxArrayCount;
}


// RVA 0x858b10


void World_UI_Genetics_SelectableGeneticBoxUI__set_Genetic
               (UnityEngine_U2D_SpriteShapeController_o *__this,int32_t value,MethodInfo *method)

{
  this->m_MaxArrayCount = value;
  return;
}


// RVA 0x858b00


bool World_UI_Genetics_SelectableGeneticBoxUI__get_IsUnlocked
               (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *__this,
               MethodInfo *method)

{
  return this->_isSceneView_k__BackingField;
}


// RVA 0x858b40


void World_UI_Genetics_SelectableGeneticBoxUI__set_IsUnlocked
               (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *__this,bool value,
               MethodInfo *method)

{
  this->_isSceneView_k__BackingField = value;
  return;
}


// RVA 0x858af0


bool World_UI_Genetics_SelectableGeneticBoxUI__get_IsHiddenInCurrentBuild
               (UnityEngine_InputSystem_LowLevel_InputEventTrace_o *__this,MethodInfo *method)

{
  return this->m_RecordFrameMarkers;
}


// RVA 0x858b30


void World_UI_Genetics_SelectableGeneticBoxUI__set_IsHiddenInCurrentBuild
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,bool value,MethodInfo *method)

{
  this->_IsHiddenInCurrentBuild_k__BackingField = value;
  return;
}


// RVA 0x858ae0


bool World_UI_Genetics_SelectableGeneticBoxUI__get_IsBlocked
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,MethodInfo *method)

{
  return this->_IsBlocked_k__BackingField;
}


// RVA 0x858b20


void World_UI_Genetics_SelectableGeneticBoxUI__set_IsBlocked
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,bool value,MethodInfo *method)

{
  this->_IsBlocked_k__BackingField = value;
  return;
}


// RVA 0x8585a0


void World_UI_Genetics_SelectableGeneticBoxUI__SetGenetic
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,int32_t genetic,
               MethodInfo *method)

{
  int32_t challenge;
  UnityEngine_UI_Image_o *pUVar1;
  TMPro_TextMeshProUGUI_o *__this_00;
  UnityEngine_UI_Button_o *__this_01;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint32_t difficulty;
  longlong lVar5;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_02;
  Unlockables_Genetics_GeneticsRuntimeManager_o *pUVar6;
  System_String_o *sourceText;
  UnityEngine_GameObject_o *pUVar7;
  MethodInfo *in_R9;
  bool bVar8;
  bool bVar9;
  System_Nullable_EDifficulty__Fields SStackX_20;
  
  SStackX_20.hasValue = false;
  SStackX_20._1_3_ = 0;
  SStackX_20.value = 0;
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  pUVar6 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8);
  if (pUVar6 != (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    lVar5 = (*(pUVar6->klass->vtable)._10_GetData.methodPtr)(pUVar6,(ulonglong)(uint)genetic);
    this->_Genetic_k__BackingField = genetic;
    if ((lVar5 != 0) &&
       (pUVar1 = this->_geneticImage, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite
                (pUVar1,*(UnityEngine_Sprite_o **)(lVar5 + 0x30));
      pUVar1 = this->_darwinChoiceHighlightImage;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1,false);
        bVar3 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                          (pUVar6,genetic);
        this->_IsHiddenInCurrentBuild_k__BackingField = bVar3;
        if (bVar3) {
          cVar4 = '\0';
        }
        else {
          cVar4 = (*(pUVar6->klass->vtable)._11_IsUnlocked.methodPtr)(pUVar6);
        }
        this->_IsUnlocked_k__BackingField = cVar4 != '\0';
        if (this->_IsHiddenInCurrentBuild_k__BackingField == false) {
          bVar3 = Unlockables_Genetics_GeneticsRuntimeManager__IsBannedByCurrentChallenge
                            (pUVar6,genetic);
        }
        else {
          bVar3 = false;
        }
        this->_IsBlocked_k__BackingField = bVar3;
        if (this->_IsUnlocked_k__BackingField == false) {
          pUVar7 = this->_highestDifficultyBeatenRoot;
          if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808589cd;
          UnityEngine_GameObject__SetActive(pUVar7,false);
          pUVar7 = this->_challengeBeatenWithGeneticRoot;
          if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808589cd;
          UnityEngine_GameObject__SetActive(pUVar7,false);
        }
        else {
          challenge = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
          if (challenge == 0) {
            pUVar7 = this->_challengeBeatenWithGeneticRoot;
            if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808589cd;
            UnityEngine_GameObject__SetActive(pUVar7,false);
            pUVar6 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
                     Singleton_get_Instance(
                                  _Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                                  );
            if (pUVar6 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0)
            goto code_r0x0001808589cd;
            SStackX_20 = (System_Nullable_EDifficulty__Fields)
                         Unlockables_Genetics_GeneticsRuntimeManager__GetHighestDifficultyBeatenWithGenetic
                                   (pUVar6,genetic);
            bVar3 = SStackX_20.hasValue != false;
            bVar9 = -1 < (longlong)SStackX_20;
            bVar8 = SStackX_20.value != 0;
            pUVar7 = this->_highestDifficultyBeatenRoot;
            if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) ||
               (pUVar7 = System_IntPtr__op_Explicit(pUVar7),
               pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001808589cd;
            UnityEngine_GameObject__SetActive(pUVar7,bVar3 && (bVar8 && bVar9));
            if (bVar3 && (bVar8 && bVar9)) {
              difficulty = System_Nullable<EventToken>__get_Value
                                     ((System_Nullable_uint__o)&SStackX_20,
                                      _Method_System_Nullable<EDifficulty>_get_Value__);
              sourceText = Unlockables_Difficulties_EDifficultyExt__AsNumericalString
                                     (difficulty);
              __this_00 = this->_highestDifficultyBeatenText;
              if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x0001808589cd;
              TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_00,sourceText,false,in_R9);
            }
          }
          else {
            pUVar7 = this->_highestDifficultyBeatenRoot;
            if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808589cd;
            UnityEngine_GameObject__SetActive(pUVar7,false);
            pUVar7 = this->_challengeBeatenWithGeneticRoot;
            if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808589cd;
            bVar3 = this->_IsBlocked_k__BackingField;
            UnityEngine_GameObject__SetActive(pUVar7,bVar3 == false);
            if (bVar3 == false) {
              __this_02 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                                       );
              if (__this_02 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
              goto code_r0x0001808589cd;
              bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__HasBeatenChallengeWithGenetic
                                (__this_02,challenge,genetic);
              pUVar1 = this->_challengeBeatenWithGeneticTickboxImage;
              if ((pUVar1 == (UnityEngine_UI_Image_o *)0x0) ||
                 (pUVar7 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pUVar1),
                 pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001808589cd;
              UnityEngine_GameObject__SetActive(pUVar7,bVar3);
            }
          }
        }
        __this_01 = this->_geneticButton;
        if ((this->_IsUnlocked_k__BackingField == false) ||
           (this->_IsHiddenInCurrentBuild_k__BackingField != false)) {
          bVar3 = false;
        }
        else {
          bVar3 = this->_IsBlocked_k__BackingField == false;
        }
        if (__this_01 != (UnityEngine_UI_Button_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)__this_01,bVar3);
          pUVar1 = this->_geneticImage;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar1,
                       this->_IsHiddenInCurrentBuild_k__BackingField == false);
            bVar3 = false;
            if (this->_IsUnlocked_k__BackingField == false) {
              bVar3 = this->_IsHiddenInCurrentBuild_k__BackingField == false;
            }
            pUVar1 = this->_lockedImage;
            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)pUVar1,bVar3);
              bVar3 = false;
              if (this->_IsBlocked_k__BackingField != false) {
                bVar3 = this->_IsHiddenInCurrentBuild_k__BackingField == false;
              }
              pUVar1 = this->_blockedImage;
              if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)pUVar1,bVar3);
                pUVar1 = this->_hiddenInCurrentBuildImage;
                if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar1,
                             this->_IsHiddenInCurrentBuild_k__BackingField);
                  pUVar7 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
                  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar7,true);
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
code_r0x0001808589cd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858100


void World_UI_Genetics_SelectableGeneticBoxUI__Hide
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Sprite_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Rect_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Texture2D_o *x;
  MethodInfo *method_00;
  float in_XMM1_Da;
  float fStackX_c;
  undefined1 auStack_38 [48];
  
  auStack_38._8_8_ = &UNK_180858110;
  pUVar7 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
    auStack_38._8_8_ = &UNK_180858122;
    UnityEngine_GameObject__SetActive(pUVar7,false);
    pUVar7 = this->_highestDifficultyBeatenRoot;
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      auStack_38._8_8_ = &UNK_180858135;
      UnityEngine_GameObject__SetActive(pUVar7,false);
      __this_00 = this->_geneticImage;
      if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar3 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
        bVar6 = UnityEngine_Object__op_Inequality
                          (pUVar3,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pUVar3 = (UnityEngine_Object_o *)(__this_00->fields).m_Sprite;
          bVar6 = UnityEngine_Object__op_Inequality
                            (pUVar3,(UnityEngine_Object_o *)0x0);
          if (!bVar6) {
            return;
          }
          pUVar4 = (__this_00->fields).m_Sprite;
          if (pUVar4 != (UnityEngine_Sprite_o *)0x0) {
            method_00 = (MethodInfo *)0x0;
            pUVar8 = UnityEngine_Sprite__get_rect
                               ((UnityEngine_Rect_o *)auStack_38,pUVar4);
            fVar1 = (pUVar8->fields).m_Width;
            fVar2 = (pUVar8->fields).m_Height;
            bVar6 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)0x0);
            if (!bVar6) {
              UVar9 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                                ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,
                                 method_00);
              fStackX_c = UVar9.fields.y;
              if ((fVar1 == UVar9.fields.x) && (fVar2 == fStackX_c)) {
                bVar6 = true;
              }
              else {
                bVar6 = false;
              }
              (__this_00->fields).super.super.m_SkipLayoutUpdate = bVar6;
              pUVar4 = (__this_00->fields).m_Sprite;
              if (pUVar4 != (UnityEngine_Sprite_o *)0x0) {
                x = UnityEngine_Sprite__get_texture(pUVar4);
                bVar6 = UnityEngine_Object__op_Implicit
                                  ((UnityEngine_Object_o *)0x0);
                if (!bVar6) {
                  bVar6 = UnityEngine_Object__op_Equality
                                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
                  if (bVar6) {
                    if (*(int *)&(UnityEngine_UI_Image_TypeInfo->_2).field_0x1c == 0) {
                      func_0x00018044fe60(UnityEngine_UI_Image_TypeInfo);
                    }
                    bVar6 = UnityEngine_UI_Image__CheckSecondaryTexturesChanged
                                      (__this_00,(UnityEngine_Sprite_o *)0x0,
                                       &UnityEngine_UI_Image_TypeInfo->static_fields->
                                        s_TempNewSecondaryTextures);
                    UnityEngine_UI_Image__ClearArray
                              (&UnityEngine_UI_Image_TypeInfo->static_fields->
                                s_TempNewSecondaryTextures);
                    bVar6 = !bVar6;
                  }
                  else {
                    bVar6 = false;
                  }
                  (__this_00->fields).super.super.m_SkipMaterialUpdate = bVar6;
                  (__this_00->fields).m_Sprite = (UnityEngine_Sprite_o *)0x0;
                  func_0x00018044ee10(&(__this_00->fields).m_Sprite);
                  UnityEngine_UI_Image__<set_sprite>g__ResetAlphaHitThresholdIfNeeded_11_0
                            (__this_00);
                  (*(__this_00->klass->vtable)._26_SetAllDirty.methodPtr)(__this_00);
                  UnityEngine_UI_Image__TrackSprite(__this_00);
                  return;
                }
              }
            }
          }
        }
        else {
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)0x0);
          if (!bVar6) {
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  auStack_38._8_8_ = &UNK_180858152;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8584a0


void World_UI_Genetics_SelectableGeneticBoxUI__RefreshHiddenAndLockedStates
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Component_Fields UVar2;
  code *pcVar3;
  bool bVar4;
  bool value;
  
  __this_00 = this->_geneticButton;
  if ((this->_IsUnlocked_k__BackingField == false) ||
     (this->_IsHiddenInCurrentBuild_k__BackingField != false)) {
    bVar4 = false;
  }
  else {
    bVar4 = this->_IsBlocked_k__BackingField == false;
  }
  value = false;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)__this_00,bVar4);
    pUVar1 = this->_geneticImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)pUVar1,
                 this->_IsHiddenInCurrentBuild_k__BackingField == false,(MethodInfo *)0x0
                );
      if (this->_IsUnlocked_k__BackingField == false) {
        bVar4 = this->_IsHiddenInCurrentBuild_k__BackingField == false;
      }
      else {
        bVar4 = false;
      }
      pUVar1 = this->_lockedImage;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1,bVar4);
        if (this->_IsBlocked_k__BackingField != false) {
          value = this->_IsHiddenInCurrentBuild_k__BackingField == false;
        }
        pUVar1 = this->_blockedImage;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,value);
          pUVar1 = this->_hiddenInCurrentBuildImage;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            bVar4 = this->_IsHiddenInCurrentBuild_k__BackingField;
            if (DAT_184bf303b == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                            ,bVar4,0);
              DAT_184bf303b = '\x01';
            }
            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
              UVar2.super.m_CachedPtr = (pUVar1->fields).super.super.super.super.super.super.super;
              if (UVar2.super.m_CachedPtr == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar1);
              }
              if (_DAT_184bf3048 == (code *)0x0) {
                _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
              }
                                                      (*_DAT_184bf3048)(UVar2.super.m_CachedPtr,bVar4);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858310


void World_UI_Genetics_SelectableGeneticBoxUI__OnPointerClick
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  Helpers_Events_Event_SelectableGeneticBoxUI__o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  if ((this->_IsUnlocked_k__BackingField == false) ||
     (this->_IsBlocked_k__BackingField != false)) {
    pAVar1 = this->_selectedInvalidSfx;
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 != '\0') {
        cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                          (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
        if (cVar3 == '\0') {
          uVar4 = 0;
        }
        else {
          lVar5 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                            (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
          if (lVar5 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          uVar4 = *(uint32_t *)(lVar5 + 0x20);
        }
        uVar4 = AkSoundEngine__PostEvent(uVar4,pUVar6);
        (pAVar1->fields).m_playingId = uVar4;
        return;
      }
      return;
    }
  }
  else {
    pAVar1 = this->_selectedValidSfx;
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(pAVar1,pUVar6);
      __this_00 = this->OnClicked;
      if (__this_00 != (Helpers_Events_Event_SelectableGeneticBoxUI__o *)0x0) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
                   _Method_Helpers_Events_Event<SelectableGeneticBoxUI>_Invoke__);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8583d0


void World_UI_Genetics_SelectableGeneticBoxUI__OnPointerEnter
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  Helpers_Events_Event_SelectableGeneticBoxUI__o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_hoverSfx;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,gameObject);
    __this_01 = this->OnHoverStarted;
    if (__this_01 != (Helpers_Events_Event_SelectableGeneticBoxUI__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<SelectableGeneticBoxUI>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858450


void World_UI_Genetics_SelectableGeneticBoxUI__OnPointerExit
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_SelectableGeneticBoxUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<SelectableGeneticBoxUI>_Invoke__;
  __this_00 = this->OnHoverFinished;
  if (__this_00 != (Helpers_Events_Event_SelectableGeneticBoxUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x8581f0


void World_UI_Genetics_SelectableGeneticBoxUI__HighestDifficultyBeatenHoverStarted
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (World_UI_TooltipManager_o *)0x0) {
    World_UI_TooltipManager__SetTooltipAtBestPosition
              ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8),
               (World_UI_ATooltip_o *)this->_tooltip,this->_rectTransform,
               this->_tooltipPosition,
               (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
    pWVar1 = this->_tooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      World_UI_GenericTooltip__Show
                (pWVar1,this->_geneticsHighestBeatenByTitleLocKey,
                 this->_geneticsHighestBeatenByDescriptionLocKey);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858160


void World_UI_Genetics_SelectableGeneticBoxUI__HighestDifficultyBeatenHoverEnded
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
  }
  return;
}


// RVA 0x858580


void World_UI_Genetics_SelectableGeneticBoxUI__SetDarwinChoiceHighlight
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,bool isSelected,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *obj;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_darwinChoiceHighlightImage;
  if (obj == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                  CONCAT71(in_register_00000011,isSelected),0);
    DAT_184bf303b = '\x01';
  }
  if (obj != (UnityEngine_UI_Image_o *)0x0) {
    UVar1.super.m_CachedPtr = (obj->fields).super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(UVar1.super.m_CachedPtr,isSelected);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8589e0


void World_UI_Genetics_SelectableGeneticBoxUI___ctor
               (World_UI_Genetics_SelectableGeneticBoxUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableGeneticBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableGeneticBoxUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_SelectableGeneticBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableGeneticBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableGeneticBoxUI>__ctor__);
  this->OnHoverStarted = (Helpers_Events_Event_SelectableGeneticBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStarted,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableGeneticBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableGeneticBoxUI>__ctor__);
  this->OnHoverFinished = (Helpers_Events_Event_SelectableGeneticBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverFinished,pHVar1);
  return;
}


