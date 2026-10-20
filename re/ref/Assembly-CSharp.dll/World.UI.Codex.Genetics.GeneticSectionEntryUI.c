// RVA 0x869570


bool World_UI_Codex_Genetics_GeneticSectionEntryUI__get_HasBeenSeenInCodex
               (UnityEngine_UI_Image_o *__this,MethodInfo *method)

{
  return this->m_FillClockwise;
}


// RVA 0x869580


void World_UI_Codex_Genetics_GeneticSectionEntryUI__set_HasBeenSeenInCodex
               (UnityEngine_UIElements_PointerMoveEvent_o *__this,bool value,MethodInfo *method)

{
  this->_isHandledByDraggable_k__BackingField = value;
  return;
}


// RVA 0x8693e0


void World_UI_Codex_Genetics_GeneticSectionEntryUI__SetGenetic
               (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *__this,int32_t genetic,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Button_o *__this_00;
  longlong *plVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  SaveSystem_CodexSaveDataSnapshot_o *__this_02;
  UnityEngine_Component_Fields UVar4;
  code *pcVar5;
  bool bVar6;
  byte bVar7;
  longlong lVar8;
  SaveSystem_SaveManager_o *pSVar9;
  
  World_UI_Genetics_SelectableGeneticBoxUI__SetGenetic
            ((World_UI_Genetics_SelectableGeneticBoxUI_o *)__this,genetic);
  pUVar1 = this->super._challengeBeatenWithGeneticRoot;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,false);
    pUVar1 = this->super._highestDifficultyBeatenRoot;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,false);
      pUVar2 = this->super._blockedImage;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,false);
        __this_00 = this->super._geneticButton;
        if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)__this_00,true);
          lVar8 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_18044d630(lVar8);
          }
          lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_18044d630(lVar8);
          }
          plVar3 = (longlong *)**(longlong **)(lVar8 + 0xb8);
          if (plVar3 != (longlong *)0x0) {
            lVar8 = (**(code **)(*plVar3 + 0x1d8))(plVar3,genetic);
            if ((lVar8 != 0) &&
               (__this_01 = this->_nameLocHandler,
               __this_01 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
              UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                        (__this_01,*(UnityEngine_Localization_LocalizedString_o **)(lVar8 + 0x10));
              if (this->super._IsUnlocked_k__BackingField == false) {
                bVar6 = false;
              }
              else {
                pSVar9 = SaveSystem_SaveManager__get_Instance();
                if ((pSVar9 == (SaveSystem_SaveManager_o *)0x0) ||
                   (__this_02 = (pSVar9->fields)._CurrentCodexSaveData_k__BackingField,
                   __this_02 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0))
                goto code_r0x000180869550;
                bVar6 = SaveSystem_CodexSaveDataSnapshot__HasSeenGeneticInCodex
                                  (__this_02,genetic);
              }
              this->_HasBeenSeenInCodex_k__BackingField = bVar6;
              if (this->super._IsUnlocked_k__BackingField == false) {
                bVar7 = 0;
              }
              else {
                bVar7 = bVar6 ^ 1;
              }
              pUVar2 = this->_newContent;
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                if (DAT_184bf303b == '\0') {
                  il2cpp_init_metadata(&
                                Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                                ,bVar7,0);
                  DAT_184bf303b = '\x01';
                }
                if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                  UVar4.super.m_CachedPtr =
                       (pUVar2->fields).super.super.super.super.super.super.super;
                  if (UVar4.super.m_CachedPtr == 0) {
                    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                              ((Il2CppObject *)pUVar2);
                  }
                  if (_DAT_184bf3048 == (code *)0x0) {
                    _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                  }
                                                          (*_DAT_184bf3048)(UVar4.super.m_CachedPtr,bVar7);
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
code_r0x000180869550:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x869290


void World_UI_Codex_Genetics_GeneticSectionEntryUI__OnPointerClick
               (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  Helpers_Events_Event_SelectableGeneticBoxUI__o *__this_01;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  SaveSystem_SaveManager_o *pSVar5;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_02;
  
  pUVar1 = this->_newContent;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar1);
    pSVar5 = SaveSystem_SaveManager__get_Instance();
    if (pSVar5 != (SaveSystem_SaveManager_o *)0x0) {
      if (this->super._IsUnlocked_k__BackingField != false) {
        __this_00 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField;
        if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto code_r0x0001808693d7;
        bVar4 = SaveSystem_CodexSaveDataSnapshot__HasSeenGeneticInCodex
                          (__this_00,this->super._Genetic_k__BackingField);
        if (!bVar4) {
          SaveSystem_CodexSaveDataSnapshot__MarkHasSeenGeneticInCodex
                    (__this_00,this->super._Genetic_k__BackingField);
          pSVar5 = SaveSystem_SaveManager__get_Instance();
          if (pSVar5 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001808693d7;
          SaveSystem_SaveManager__SaveIfNotInGameplay(pSVar5);
          pUVar1 = this->_newContent;
          if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808693d7;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,false);
        }
      }
      if (this->super._IsHiddenInCurrentBuild_k__BackingField == false) {
        if (this->super._IsUnlocked_k__BackingField == false) {
          __this_02 = this->_lockedSelectedSfx;
        }
        else if (bVar3) {
          __this_02 = this->_newContentSelectedSfx;
        }
        else {
          __this_02 = this->super._selectedValidSfx;
        }
      }
      else {
        __this_02 = this->super._selectedInvalidSfx;
      }
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_02 != (AK_Wwise_Event_o *)0x0) {
        AK_Wwise_Event__Post(__this_02,gameObject);
        __this_01 = this->super.OnClicked;
        if (__this_01 != (Helpers_Events_Event_SelectableGeneticBoxUI__o *)0x0) {
          Helpers_Events_Event<object>__Invoke
                    ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                     _Method_Helpers_Events_Event<SelectableGeneticBoxUI>_Invoke__);
        }
        return;
      }
    }
  }
code_r0x0001808693d7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x869260


void World_UI_Codex_Genetics_GeneticSectionEntryUI__ChangeSelectedVisuals
               (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *__this,bool isSelected,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_selectedOutline;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  CONCAT71(in_register_00000011,isSelected),0);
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
                                            (*_DAT_184bf3140)(lVar1,isSelected);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x869560


void World_UI_Codex_Genetics_GeneticSectionEntryUI___ctor
               (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableGeneticBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableGeneticBoxUI>__ctor__);
  this->super.OnClicked = (Helpers_Events_Event_SelectableGeneticBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableGeneticBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableGeneticBoxUI>__ctor__);
  this->super.OnHoverStarted = (Helpers_Events_Event_SelectableGeneticBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnHoverStarted,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableGeneticBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableGeneticBoxUI>__ctor__);
  this->super.OnHoverFinished = (Helpers_Events_Event_SelectableGeneticBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnHoverFinished,pHVar1);
  return;
}


