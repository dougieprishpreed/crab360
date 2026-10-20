// RVA 0x848030


void World_UI_EndResultsScreen_DamageElementPortraitUI__ShowPortrait
               (World_UI_EndResultsScreen_DamageElementPortraitUI_o *__this,
               UnityEngine_Sprite_o *portrait,
               UnityEngine_Localization_LocalizedString_o *tooltipTitle,
               UnityEngine_Localization_LocalizedString_o *tooltipDescription,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  UnityEngine_UI_Image_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  
  this->_tooltipTitleLocKey = tooltipTitle;
  func_0x00018044ee10(&this->_tooltipTitleLocKey,tooltipTitle);
  this->_tooltipDescriptionLocKey = tooltipDescription;
  func_0x00018044ee10(&this->_tooltipDescriptionLocKey,tooltipDescription);
  pWVar1 = this->_tooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    __this_00 = this->_portraitImage;
    if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(__this_00,portrait);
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
          lVar2 = (obj->fields).super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x847ed0


void World_UI_EndResultsScreen_DamageElementPortraitUI__HidePortrait
               (World_UI_EndResultsScreen_DamageElementPortraitUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    pWVar1 = this->_tooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                              (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x847e10


void World_UI_EndResultsScreen_DamageElementPortraitUI__EXTERN_TryShowTooltip
               (World_UI_EndResultsScreen_DamageElementPortraitUI_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  World_UI_GenericTooltip_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *value;
  UnityEngine_Localization_LocalizedString_o *value_00;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_02;
  longlong lVar6;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  MethodInfo *method_00;
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar6 + 0xb8) ==
      (World_UI_TooltipManager_o *)0x0) {
code_r0x000180847ec7:
    /*NullRef*/ THROW();
    return;
  }
  World_UI_TooltipManager__SetTooltipAtBestPosition
            ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar6 + 0xb8),
             (World_UI_ATooltip_o *)this->_tooltip,
             this->_portraitRectTransform,this->_tooltipPosition,
             (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
  __this_01 = this->_tooltip;
  if (__this_01 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x000180847ec7;
  value = this->_tooltipDescriptionLocKey;
  method_00 = (MethodInfo *)0x0;
  value_00 = this->_tooltipTitleLocKey;
  pUVar2 = (__this_01->fields)._titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (__this_01->fields)._titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,value_00);
  if (value_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c6f3:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018082c79b;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar5 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value_00);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar5) goto code_r0x00018082c6f3;
  }
  pUVar2 = (__this_01->fields)._descriptionLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (__this_01->fields)._descriptionText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,value);
  if (value == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c766:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) {
code_r0x00018082c79b:
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar5 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar5) goto code_r0x00018082c766;
  }
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_01);
  if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_02,true);
    __this_00 = (__this_01->fields).TriggerWhenFinalisedPositioning;
    (__this_01->fields)._isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                 (Il2CppObject *)method_00,unaff_RBX);
      pUVar1 = (__this_01->fields).super._canvas;
      if ((__this_01->fields)._dynamicallyResizable == false) {
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pUVar1 = (__this_01->fields).super._canvas;
          if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
        }
        return;
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
          lVar6 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar6 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar6,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
LAB_18082c16e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x847f20


void World_UI_EndResultsScreen_DamageElementPortraitUI__OnPointerEnter
               (World_UI_EndResultsScreen_DamageElementPortraitUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  AK_Wwise_Event_o *pAVar4;
  World_UI_GenericTooltip_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *value;
  UnityEngine_Localization_LocalizedString_o *value_00;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  UnityEngine_GameObject_o *pUVar8;
  longlong lVar9;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  MethodInfo *method_00;
  
  pAVar4 = this->_onHoverStartedSfx;
  if (pAVar4 == (AK_Wwise_Event_o *)0x0) {
code_r0x000180848023:
    /*NullRef*/ THROW();
    return;
  }
  cVar7 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)();
  if ((cVar7 != '\0') &&
     (pAVar4 = this->_onHoverStartedSfx, pAVar4 != (AK_Wwise_Event_o *)0x0)) {
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    AK_Wwise_Event__Post(pAVar4,pUVar8);
  }
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar9 + 0xb8) ==
      (World_UI_TooltipManager_o *)0x0) goto code_r0x000180848023;
  World_UI_TooltipManager__SetTooltipAtBestPosition
            ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar9 + 0xb8),
             (World_UI_ATooltip_o *)this->_tooltip,
             this->_portraitRectTransform,this->_tooltipPosition,
             (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
  __this_01 = this->_tooltip;
  if (__this_01 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x000180848023;
  value = this->_tooltipDescriptionLocKey;
  method_00 = (MethodInfo *)0x0;
  value_00 = this->_tooltipTitleLocKey;
  pUVar2 = (__this_01->fields)._titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (__this_01->fields)._titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,value_00);
  if (value_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c6f3:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018082c79b;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value_00);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c6f3;
  }
  pUVar2 = (__this_01->fields)._descriptionLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (__this_01->fields)._descriptionText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,value);
  if (value == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c766:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) {
code_r0x00018082c79b:
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c766;
  }
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this_01);
  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(pUVar8,true);
    __this_00 = (__this_01->fields).TriggerWhenFinalisedPositioning;
    (__this_01->fields)._isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                 (Il2CppObject *)method_00,unaff_RBX);
      pUVar1 = (__this_01->fields).super._canvas;
      if ((__this_01->fields)._dynamicallyResizable == false) {
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pUVar1 = (__this_01->fields).super._canvas;
          if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
        }
        return;
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 == (UnityEngine_Canvas_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar9 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
        if (lVar9 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar9,0);
        return;
      }
    }
  }
LAB_18082c16e:
  /*NullRef*/ THROW();
  return;
}


