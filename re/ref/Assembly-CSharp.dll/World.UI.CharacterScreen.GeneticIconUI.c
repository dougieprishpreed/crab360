// RVA 0x5ea370


void World_UI_CharacterScreen_GeneticIconUI__SetUpGenetic
               (World_UI_CharacterScreen_GeneticIconUI_o *__this,int32_t genetic,MethodInfo *method)

{
  longlong *plVar1;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *__this_01;
  System_Nullable_EGenetic__Fields SStackX_8;
  
  SStackX_8.hasValue = false;
  SStackX_8._1_3_ = 0;
  SStackX_8.value = 0;
  System_Nullable<EventToken>___ctor
            ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,genetic,
             _Method_System_Nullable<EGenetic>__ctor__);
  this->_genetic.fields = SStackX_8;
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    lVar3 = (**(code **)(*plVar1 + 0x1d8))(plVar1,genetic);
    if ((lVar3 != 0) &&
       (__this_00 = this->_geneticImage, __this_00 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite
                (__this_00,*(UnityEngine_Sprite_o **)(lVar3 + 0x30));
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,true);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ea1b0


void World_UI_CharacterScreen_GeneticIconUI__OnPointerEnter
               (World_UI_CharacterScreen_GeneticIconUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  longlong *plVar1;
  World_UI_GenericTooltip_o *pWVar2;
  UnityEngine_Localization_LocalizedString_o *value;
  UnityEngine_Localization_LocalizedString_o *value_00;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  TMPro_TextMeshProUGUI_o *pTVar5;
  code *pcVar6;
  bool bVar7;
  uint32_t uVar8;
  longlong lVar9;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  MethodInfo *method_00;
  
  if (this->_genetic.fields.hasValue == false) {
    pWVar2 = this->_tooltip;
    if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
                                              (*(pWVar2->klass->vtable)._12_Hide.methodPtr)(pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
      return;
    }
code_r0x0001805ea339:
    /*NullRef*/ THROW();
    return;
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
      (World_UI_TooltipManager_o *)0x0) goto code_r0x0001805ea339;
  World_UI_TooltipManager__SetTooltipAtBestPosition
            ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar9 + 0xb8),
             (World_UI_ATooltip_o *)this->_tooltip,this->_rectTransform,
             this->_tooltipPosition,
             (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  plVar1 = (longlong *)**(longlong **)(lVar9 + 0xb8);
  uVar8 = System_Nullable<EventToken>__get_Value
                    ((System_Nullable_uint__o)&this->_genetic,
                     _Method_System_Nullable<EGenetic>_get_Value__);
  if (plVar1 == (longlong *)0x0) goto code_r0x0001805ea339;
  lVar9 = (**(code **)(*plVar1 + 0x1d8))(plVar1,uVar8,*(undefined8 *)(*plVar1 + 0x1e0));
  if ((lVar9 == 0) ||
     (pWVar2 = this->_tooltip, pWVar2 == (World_UI_GenericTooltip_o *)0x0))
  goto code_r0x0001805ea339;
  value = *(UnityEngine_Localization_LocalizedString_o **)(lVar9 + 0x18);
  method_00 = (MethodInfo *)0x0;
  value_00 = *(UnityEngine_Localization_LocalizedString_o **)(lVar9 + 0x10);
  pUVar4 = (pWVar2->fields)._titleLocHandler;
  if (pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar5 = (pWVar2->fields)._titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar4,value_00);
  if (value_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,true);
code_r0x00018082c6f3:
    if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018082c79b;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar5,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar7 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value_00);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,true);
    if (bVar7) goto code_r0x00018082c6f3;
  }
  pUVar4 = (pWVar2->fields)._descriptionLocHandler;
  if (pUVar4 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar5 = (pWVar2->fields)._descriptionText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar4,value);
  if (value == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,true);
code_r0x00018082c766:
    if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) {
code_r0x00018082c79b:
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar5,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar7 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,true);
    if (bVar7) goto code_r0x00018082c766;
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pWVar2);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_01,true);
    __this_00 = (pWVar2->fields).TriggerWhenFinalisedPositioning;
    (pWVar2->fields)._isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                 (Il2CppObject *)method_00,unaff_RBX);
      pUVar3 = (pWVar2->fields).super._canvas;
      if ((pWVar2->fields)._dynamicallyResizable == false) {
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pUVar3 = (pWVar2->fields).super._canvas;
          if (pUVar3 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar3,true);
        }
        return;
      }
      if (pUVar3 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar3 != (UnityEngine_Canvas_o *)0x0) {
          lVar9 = ((UnityEngine_Object_Fields *)&pUVar3->fields)->m_CachedPtr;
          if (lVar9 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar3);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar9,0);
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


