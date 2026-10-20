// RVA 0x5ec320


bool World_UI_Challenges_SelectableChallengesBoxUI__get_IsUnlocked
               (UnityEngine_TextCore_Text_TextHandle_o *__this,MethodInfo *method)

{
  return (bool)*(undefined1 *)&this->m_ScreenRect.fields.m_Height;
}


// RVA 0x5ec390


void World_UI_Challenges_SelectableChallengesBoxUI__set_IsUnlocked
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,bool value,
               MethodInfo *method)

{
  this->_IsUnlocked_k__BackingField = value;
  return;
}


// RVA 0x5ec310


bool World_UI_Challenges_SelectableChallengesBoxUI__get_IsHiddenInCurrentBuild
               (System_Data_DataColumn_o *__this,MethodInfo *method)

{
  return this->_defaultValueIsNull;
}


// RVA 0x5ec380


void World_UI_Challenges_SelectableChallengesBoxUI__set_IsHiddenInCurrentBuild
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,bool value,
               MethodInfo *method)

{
  this->_IsHiddenInCurrentBuild_k__BackingField = value;
  return;
}


// RVA 0x5ec2f0


bool World_UI_Challenges_SelectableChallengesBoxUI__get_IsBeaten
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,MethodInfo *method)

{
  return this->_IsBeaten_k__BackingField;
}


// RVA 0x5ec360


void World_UI_Challenges_SelectableChallengesBoxUI__set_IsBeaten
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,bool value,
               MethodInfo *method)

{
  this->_IsBeaten_k__BackingField = value;
  return;
}


// RVA 0x5ec300


bool World_UI_Challenges_SelectableChallengesBoxUI__get_IsFinalised
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,MethodInfo *method)

{
  return this->_IsFinalised_k__BackingField;
}


// RVA 0x5ec370


void World_UI_Challenges_SelectableChallengesBoxUI__set_IsFinalised
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,bool value,
               MethodInfo *method)

{
  this->_IsFinalised_k__BackingField = value;
  return;
}


// RVA 0x5ebef0


void World_UI_Challenges_SelectableChallengesBoxUI__SetChallenge
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,int32_t challenge,
               bool willBeRemotelyEnabledInNearFuture,MethodInfo *method)

{
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_00;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  UnityEngine_UI_Image_o *__this_02;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  System_Nullable_EDifficulty__o SVar6;
  UnityEngine_GameObject_o *obj;
  
  this->_WillBeRemotelyEnabledInNearFuture_k__BackingField =
       willBeRemotelyEnabledInNearFuture;
  this->_Challenge_k__BackingField = challenge;
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  if (__this_00 != (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    if (challenge == 0) {
      pSVar5 = Unlockables_Challenges_ChallengeRuntimeManager__get_FutureContentChallenge
                         ((Newtonsoft_Json_Converters_XmlDeclarationWrapper_o *)__this_00);
    }
    else {
      pSVar5 = (System_String_o *)
               (*(__this_00->klass->vtable)._10_GetData.methodPtr)
                         (__this_00,(ulonglong)(uint)challenge);
    }
    SVar6 = Unlockables_Challenges_ChallengeRuntimeManager__GetPressureLevelDifficultyAssociatedWithChallenge
                      (__this_00,challenge);
    this->_ChallengeDifficulty_k__BackingField = SVar6.fields.value;
    if (pSVar5 != (System_String_o *)0x0) {
      __this_01 = this->_challengeNameLocHandler;
      this->_PerceivedDifficulty_k__BackingField = *(int32_t *)&pSVar5[3].monitor;
      if (__this_01 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (__this_01,(UnityEngine_Localization_LocalizedString_o *)pSVar5->fields);
        __this_02 = this->_challengeImage;
        if (__this_02 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite
                    (__this_02,(UnityEngine_Sprite_o *)pSVar5[2].klass);
          if (challenge == 0) {
            this->_IsUnlocked_k__BackingField = false;
            this->_IsHiddenInCurrentBuild_k__BackingField = false;
            this->_IsBeaten_k__BackingField = false;
            bVar2 = false;
          }
          else {
            bVar2 = Unlockables_Challenges_ChallengeRuntimeManager__IsHiddenInCurrentBuild
                              (__this_00,challenge);
            this->_IsHiddenInCurrentBuild_k__BackingField = bVar2;
            if (bVar2) {
              bVar2 = false;
            }
            else {
              cVar3 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                                (__this_00,(ulonglong)(uint)challenge);
              if (cVar3 == '\0') {
                bVar2 = DebugGameOptions__get_ForceUnlockEverything();
              }
              else {
                bVar2 = true;
              }
            }
            this->_IsUnlocked_k__BackingField = bVar2;
            bVar2 = Unlockables_Challenges_ChallengeRuntimeManager__IsCompleted
                              (__this_00,challenge);
            this->_IsBeaten_k__BackingField = bVar2;
            bVar2 = Unlockables_Challenges_ChallengeRuntimeManager__IsFinalised
                              (__this_00,challenge);
          }
          this->_IsFinalised_k__BackingField = bVar2;
          World_UI_Challenges_SelectableChallengesBoxUI__RefreshHiddenAndLockedStates
                    (__this);
          obj = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
          if (obj != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,1,0);
              DAT_184bf30c0 = '\x01';
            }
            if (obj != (UnityEngine_GameObject_o *)0x0) {
              lVar4 = (obj->fields).super.m_CachedPtr;
              if (lVar4 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar4,1);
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


// RVA 0x5ebb80


void World_UI_Challenges_SelectableChallengesBoxUI__Hide
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Sprite_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Rect_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Texture2D_o *x;
  MethodInfo *method_00;
  float in_XMM1_Da;
  float fStackX_c;
  undefined1 auStack_38 [48];
  
  auStack_38._8_8_ = &UNK_1805ebb90;
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    auStack_38._8_8_ = &UNK_1805ebba2;
    UnityEngine_GameObject__SetActive(__this_01,false);
    __this_00 = this->_challengeImage;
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
          pUVar7 = UnityEngine_Sprite__get_rect
                             ((UnityEngine_Rect_o *)auStack_38,pUVar4);
          fVar1 = (pUVar7->fields).m_Width;
          fVar2 = (pUVar7->fields).m_Height;
          bVar6 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)0x0);
          if (!bVar6) {
            UVar8 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                              ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,
                               method_00);
            fStackX_c = UVar8.fields.y;
            if ((fVar1 == UVar8.fields.x) && (fVar2 == fStackX_c)) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
            (__this_00->fields).super.super.m_SkipLayoutUpdate = bVar6;
            pUVar4 = (__this_00->fields).m_Sprite;
            if (pUVar4 != (UnityEngine_Sprite_o *)0x0) {
              x = UnityEngine_Sprite__get_texture(pUVar4);
              bVar6 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)0x0)
              ;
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
                          ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                          );
        if (!bVar6) {
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  auStack_38._8_8_ = &UNK_1805ebbbf;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ebda0


void World_UI_Challenges_SelectableChallengesBoxUI__RefreshHiddenAndLockedStates
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Button_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  System_Collections_Generic_List_Image__o *pSVar3;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Material_o *pUVar9;
  UnityEngine_Material_o *__this_01;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_02;
  int iVar10;
  bool bVar11;
  bool value;
  bool value_00;
  float amount;
  float value_01;
  
  iVar1 = this->_Challenge_k__BackingField;
  value_00 = false;
  bVar7 = false;
  if (this->_IsUnlocked_k__BackingField == false) {
    bVar11 = true;
  }
  else {
    bVar11 = this->_IsHiddenInCurrentBuild_k__BackingField;
    bVar7 = bVar11 == false;
    bVar11 = bVar11 != false;
  }
  __this_00 = this->_challengeButton;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)__this_00,bVar7);
    pUVar2 = this->_beatenImage;
    value = false;
    bVar7 = value;
    if ((iVar1 != 0) && (this->_IsBeaten_k__BackingField != false)) {
      bVar7 = this->_IsFinalised_k__BackingField == false;
    }
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,bVar7);
      cVar6 = value_00;
      if (iVar1 != 0) {
        cVar6 = this->_IsFinalised_k__BackingField;
      }
      pUVar2 = this->_fullyCompletedImage;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,cVar6 != '\0');
        pUVar2 = this->_blockedImage;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar2,iVar1 == 0);
          pUVar2 = this->_lockedImage;
          if ((this->_IsUnlocked_k__BackingField == false) &&
             (this->_IsHiddenInCurrentBuild_k__BackingField == false)) {
            value = this->_WillBeRemotelyEnabledInNearFuture_k__BackingField == false;
          }
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar2,value);
            if (this->_IsHiddenInCurrentBuild_k__BackingField != false) {
              value_00 = this->_WillBeRemotelyEnabledInNearFuture_k__BackingField ==
                         false;
            }
            pUVar2 = this->_hiddenInCurrentBuildImage;
            if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)pUVar2,value_00);
              y = this->_greyscaleMaterialController;
              if (y != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
                value_01 = (float)bVar11;
                if (DAT_184bdf1e2 == '\0') {
                  il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,
                                bVar11,0);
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
                pSVar3 = (y->fields)._affectedImages;
                if (pSVar3 != (System_Collections_Generic_List_Image__o *)0x0) {
                  iVar1 = (pSVar3->fields)._size;
                  iVar10 = 0;
                  if (0 < iVar1) {
                    do {
                      pSVar3 = (y->fields)._affectedImages;
                      if ((pSVar3 == (System_Collections_Generic_List_Image__o *)0x0) ||
                         (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             ((System_Collections_Generic_List_object__o *)pSVar3,
                                              iVar10,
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
                      if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->
                                   _2).field_0x1c == 0) {
                        func_0x00018044fe60(
                                           General_ImageManipulators_GreyscaleMaterialController_TypeInfo
                                           );
                      }
                      if (pUVar9 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
                      UnityEngine_Material__SetFloatImpl
                                (pUVar9,General_ImageManipulators_GreyscaleMaterialController_TypeInfo
                                        ->static_fields->GREYSCALE_MATERIAL_SHADER_HASH,value_01);
                      iVar10 = iVar10 + 1;
                    } while (iVar10 < iVar1);
                  }
                  pSVar4 = (y->fields)._affectedControllers;
                  (y->fields)._hasReplacedMaterials = true;
                  if (pSVar4 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)
                                0x0) {
                    iVar1 = (pSVar4->fields)._size;
                    iVar10 = 0;
                    if (0 < iVar1) {
                      do {
                        pSVar4 = (y->fields)._affectedControllers;
                        if (pSVar4 == (System_Collections_Generic_List_GreyscaleMaterialController__o
                                       *)0x0) goto LAB_1807dc547;
                        __this_02 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                                              ((System_Collections_Generic_List_object__o *)pSVar4,
                                               iVar10,
                                               _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                              );
                        bVar7 = UnityEngine_Object__op_Inequality
                                          ((UnityEngine_Object_o *)__this_02,
                                           (UnityEngine_Object_o *)y);
                        if (bVar7) {
                          if (__this_02 ==
                              (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
                          goto LAB_1807dc547;
                          if (value_01 < 0.0) {
                            amount = 0.0;
                          }
                          else {
                            amount = value_01;
                            if (1.0 < value_01) {
                              amount = 1.0;
                            }
                          }
                          General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                                    (__this_02,amount);
                        }
                        iVar10 = iVar10 + 1;
                      } while (iVar10 < iVar1);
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ebbc0


void World_UI_Challenges_SelectableChallengesBoxUI__OnPointerClick
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  Helpers_Events_Event_SelectableChallengesBoxUI__o *__this_00;
  
  if ((this->_IsUnlocked_k__BackingField == false) ||
     (this->_IsHiddenInCurrentBuild_k__BackingField != false)) {
    pAVar1 = this->_selectedInvalidSfx;
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
      if (cVar3 == '\0') {
        return;
      }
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
  }
  else if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    if ((eventData->fields)._button_k__BackingField == 0) {
      pAVar1 = this->_selectedValidSfx;
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001805ebcc4;
      AK_Wwise_Event__Post(pAVar1,pUVar6);
      __this_00 = this->OnLeftClicked;
    }
    else {
      if ((eventData->fields)._button_k__BackingField != 1) {
        return;
      }
      pAVar1 = this->_rightClickedValidSfx;
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001805ebcc4;
      AK_Wwise_Event__Post(pAVar1,pUVar6);
      __this_00 = this->OnRightClicked;
    }
    if (__this_00 != (Helpers_Events_Event_SelectableChallengesBoxUI__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<SelectableChallengesBoxUI>_Invoke__);
    }
    return;
  }
code_r0x0001805ebcc4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ebcd0


void World_UI_Challenges_SelectableChallengesBoxUI__OnPointerEnter
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  Helpers_Events_Event_SelectableChallengesBoxUI__o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_hoverSfx;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,gameObject);
    __this_01 = this->OnHoverStarted;
    if (__this_01 != (Helpers_Events_Event_SelectableChallengesBoxUI__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<SelectableChallengesBoxUI>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ebd50


void World_UI_Challenges_SelectableChallengesBoxUI__OnPointerExit
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_SelectableChallengesBoxUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<SelectableChallengesBoxUI>_Invoke__;
  __this_00 = this->OnHoverFinished;
  if (__this_00 != (Helpers_Events_Event_SelectableChallengesBoxUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x5ec0f0


void World_UI_Challenges_SelectableChallengesBoxUI__TryFlipCard
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  Helpers_Events_Event_SelectableChallengesBoxUI__o *__this_00;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  if ((this->_IsUnlocked_k__BackingField == false) ||
     (this->_IsHiddenInCurrentBuild_k__BackingField != false)) {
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
    pAVar1 = this->_rightClickedValidSfx;
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(pAVar1,pUVar6);
      __this_00 = this->OnRightClicked;
      if (__this_00 != (Helpers_Events_Event_SelectableChallengesBoxUI__o *)0x0) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
                   _Method_Helpers_Events_Event<SelectableChallengesBoxUI>_Invoke__);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ec1b0


void World_UI_Challenges_SelectableChallengesBoxUI___ctor
               (World_UI_Challenges_SelectableChallengesBoxUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableChallengesBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableChallengesBoxUI>__ctor__);
  this->OnLeftClicked = (Helpers_Events_Event_SelectableChallengesBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnLeftClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableChallengesBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableChallengesBoxUI>__ctor__);
  this->OnRightClicked = (Helpers_Events_Event_SelectableChallengesBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnRightClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableChallengesBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableChallengesBoxUI>__ctor__);
  this->OnHoverStarted = (Helpers_Events_Event_SelectableChallengesBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStarted,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableChallengesBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableChallengesBoxUI>__ctor__);
  this->OnHoverFinished = (Helpers_Events_Event_SelectableChallengesBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverFinished,pHVar1);
  return;
}


