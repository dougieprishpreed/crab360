// RVA 0x5e2ca0


void World_UI_Challenges_ChallengeLockUI__Init
               (World_UI_Challenges_ChallengeLockUI_o *__this,int32_t lockedByState,
               int32_t nextTierAssociatedPressure,bool shouldShowLock,MethodInfo *method)

{
  World_UI_Challenges_ChallengeLockTooltip_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  bool bVar4;
  
  __this_00 = this->_challengeLockTooltip;
  if (__this_00 != (World_UI_Challenges_ChallengeLockTooltip_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,false);
      this->_lockedState = lockedByState;
      this->_nextTierAssociatedPressure = nextTierAssociatedPressure;
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      bVar4 = false;
      if (shouldShowLock) {
        bVar4 = this->_lockedState != 0;
      }
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar4,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          lVar1 = (pUVar3->fields).super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar3);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar1,bVar4);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e2d20


void World_UI_Challenges_ChallengeLockUI__OnPointerEnter
               (World_UI_Challenges_ChallengeLockUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  uint uVar1;
  int32_t value;
  World_UI_Challenges_ChallengeLockTooltip_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *__this_01;
  
  if (this->_lockedState == 0) {
    return;
  }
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
               (World_UI_ATooltip_o *)this->_challengeLockTooltip,
               this->_lockRectTransform,this->_tooltipPosition,
               (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
    __this_00 = this->_challengeLockTooltip;
    if (__this_00 != (World_UI_Challenges_ChallengeLockTooltip_o *)0x0) {
      uVar1 = this->_lockedState;
      value = this->_nextTierAssociatedPressure;
      pUVar2 = (__this_00->fields)._challengesUnlockImage;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite
                  (pUVar2,(&(__this_00->fields)._lockedImage)[(ulonglong)(uVar1 & 1) ^ 1]);
        pUVar2 = (__this_00->fields)._pressureUnlockImage;
        lVar5 = 0xc0;
        if ((uVar1 & 2) == 0) {
          lVar5 = 200;
        }
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite
                    (pUVar2,*(UnityEngine_Sprite_o **)((longlong)&__this_00->klass + lVar5));
          pUVar3 = (__this_00->fields).super._descriptionLocHandler;
          if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            LocalizedStringExt__SetVariable
                      ((pUVar3->fields).m_StringReference,_Str_Pressure,value);
            __this_01 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_00);
            if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(__this_01,true);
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


// RVA 0x5e2eb0


void World_UI_Challenges_ChallengeLockUI__OnPointerExit
               (World_Characters_ShowHealthBarOnlyWhenLow_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_healthBar;
  if (__this_00 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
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


