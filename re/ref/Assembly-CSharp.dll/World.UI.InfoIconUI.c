// RVA 0x82d350


void World_UI_InfoIconUI__Awake(World_UI_InfoIconUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *x;
  bool bVar1;
  
  x = this->_tooltip;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  this->_isRented = bVar1;
  return;
}


// RVA 0x82d5c0


void World_UI_InfoIconUI__OnEnable(World_UI_InfoIconUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  World_UI_InfoIconUI__ChangeInfoIcon(__this,0);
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


// RVA 0x82d4d0


void World_UI_InfoIconUI__OnDisable(World_UI_InfoIconUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_UI_TooltipManager_o *__this_00;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    if ((this->_isRented == bVar3) ||
       (bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                          (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__), !bVar3)
       ) {
      pWVar1 = this->_tooltip;
      if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                                (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                  (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
        return;
      }
    }
    else {
      __this_00 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_00 != (World_UI_TooltipManager_o *)0x0) {
        World_UI_TooltipManager__ReturnTooltip<object>
                  (__this_00,(Il2CppObject **)&this->_tooltip,
                   _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x82d3b0


void World_UI_InfoIconUI__ChangeInfoIcon
               (World_UI_InfoIconUI_o *__this,int32_t hoverStatus,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_Sprite_o *pUStackX_8;
  
  if (DAT_184bdf4f4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<InfoIconUI_EHoverStatus__Sprite>_TryGetValue__
                 );
    DAT_184bdf4f4 = '\x01';
  }
  pUStackX_8 = (UnityEngine_Sprite_o *)0x0;
  lVar3 = 0x70;
  if (this->_useImageWithBackground == false) {
    lVar3 = 0x78;
  }
  __this_00 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)
               ((longlong)&__this->klass + lVar3);
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      (__this_00,hoverStatus,(Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<InfoIconUI_EHoverStatus__Sprite>_TryGetValue__
                      );
    if (bVar2) {
      __this_01 = this->_image;
      if (__this_01 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18082d436;
      UnityEngine_UI_Image__set_sprite(__this_01,pUStackX_8);
    }
    return;
  }
LAB_18082d436:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82d800


void World_UI_InfoIconUI__SetInfoData
               (MoreMountains_TopDownEngine_WeaponIK_o *__this,UnityEngine_Transform_o *leftHand,
               UnityEngine_Transform_o *rightHand,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_Transform_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->LeftHandTarget = leftHand;
  ppUVar3 = &this->LeftHandTarget;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x82d5d0


void World_UI_InfoIconUI__OnPointerEnter
               (World_UI_InfoIconUI_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData
               ,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  AK_Wwise_Event_o *pAVar4;
  UnityEngine_Localization_LocalizedString_o *value;
  UnityEngine_Localization_LocalizedString_o *value_00;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  World_UI_TooltipManager_o *__this_01;
  UnityEngine_Transform_o *parent;
  World_UI_GenericTooltip_o *pWVar9;
  longlong lVar10;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  MethodInfo *method_00;
  
  pAVar4 = this->_onHoverStartedSfx;
  if (pAVar4 == (AK_Wwise_Event_o *)0x0) {
code_r0x00018082d77d:
    /*NullRef*/ THROW();
    return;
  }
  cVar6 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)();
  if ((cVar6 != '\0') &&
     (pAVar4 = this->_onHoverStartedSfx, pAVar4 != (AK_Wwise_Event_o *)0x0)) {
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    AK_Wwise_Event__Post(pAVar4,pUVar8);
  }
  if (this->_isRented != false) {
    bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__);
    if (bVar7) {
      pWVar9 = this->_tooltip;
      bVar7 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar9,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        __this_01 = (World_UI_TooltipManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
        parent = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (__this_01 == (World_UI_TooltipManager_o *)0x0) goto code_r0x00018082d77d;
        pWVar9 = World_UI_TooltipManager__RentGenericTooltip(__this_01,parent);
        this->_tooltip = pWVar9;
        func_0x00018044ee10(&this->_tooltip,pWVar9);
      }
    }
  }
  World_UI_InfoIconUI__ChangeInfoIcon(__this,1);
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar10 + 0xb8) ==
      (World_UI_TooltipManager_o *)0x0) goto code_r0x00018082d77d;
  World_UI_TooltipManager__SetTooltipAtBestPosition
            ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar10 + 0xb8),
             (World_UI_ATooltip_o *)this->_tooltip,this->_rectTransform,
             this->_tooltipPosition,
             (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
  pWVar9 = this->_tooltip;
  if (pWVar9 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018082d77d;
  value = this->_descriptionLocKey;
  method_00 = (MethodInfo *)0x0;
  value_00 = this->_titleLocKey;
  pUVar2 = (pWVar9->fields)._titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (pWVar9->fields)._titleText;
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
    bVar7 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value_00);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar7) goto code_r0x00018082c6f3;
  }
  pUVar2 = (pWVar9->fields)._descriptionLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (pWVar9->fields)._descriptionText;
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
    bVar7 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar7) goto code_r0x00018082c766;
  }
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pWVar9);
  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(pUVar8,true);
    __this_00 = (pWVar9->fields).TriggerWhenFinalisedPositioning;
    (pWVar9->fields)._isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                 (Il2CppObject *)method_00,unaff_RBX);
      pUVar1 = (pWVar9->fields).super._canvas;
      if ((pWVar9->fields)._dynamicallyResizable == false) {
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pUVar1 = (pWVar9->fields).super._canvas;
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
          lVar10 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar10 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar10,0);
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


// RVA 0x82d790


void World_UI_InfoIconUI__OnPointerExit
               (World_UI_InfoIconUI_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData
               ,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  AK_Wwise_Event_o *pAVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  
  pAVar2 = this->_onHoverEndedSfx;
  if (pAVar2 == (AK_Wwise_Event_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar5 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)();
  if ((cVar5 != '\0') &&
     (pAVar2 = this->_onHoverEndedSfx, pAVar2 != (AK_Wwise_Event_o *)0x0)) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    AK_Wwise_Event__Post(pAVar2,gameObject);
  }
  World_UI_InfoIconUI__ChangeInfoIcon(__this,0);
  pWVar1 = this->_tooltip;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
  }
  return;
}


// RVA 0x82d840


void World_UI_InfoIconUI__ShowInfoTooltip(World_UI_InfoIconUI_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  UnityEngine_Localization_LocalizedString_o *value;
  UnityEngine_Localization_LocalizedString_o *value_00;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_01;
  World_UI_TooltipManager_o *__this_02;
  UnityEngine_Transform_o *parent;
  World_UI_GenericTooltip_o *pWVar6;
  longlong lVar7;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  MethodInfo *method_00;
  
  if (this->_isRented != false) {
    bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TooltipManager>_get_IsSpawned__);
    if (bVar5) {
      pWVar6 = this->_tooltip;
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        __this_02 = (World_UI_TooltipManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
        parent = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (__this_02 == (World_UI_TooltipManager_o *)0x0) goto code_r0x00018082d9ac;
        pWVar6 = World_UI_TooltipManager__RentGenericTooltip(__this_02,parent);
        this->_tooltip = pWVar6;
        func_0x00018044ee10(&this->_tooltip,pWVar6);
      }
    }
  }
  World_UI_InfoIconUI__ChangeInfoIcon(__this,1);
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar7 + 0xb8) ==
      (World_UI_TooltipManager_o *)0x0) {
code_r0x00018082d9ac:
    /*NullRef*/ THROW();
    return;
  }
  World_UI_TooltipManager__SetTooltipAtBestPosition
            ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar7 + 0xb8),
             (World_UI_ATooltip_o *)this->_tooltip,this->_rectTransform,
             this->_tooltipPosition,
             (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
  pWVar6 = this->_tooltip;
  if (pWVar6 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018082d9ac;
  value = this->_descriptionLocKey;
  method_00 = (MethodInfo *)0x0;
  value_00 = this->_titleLocKey;
  pUVar2 = (pWVar6->fields)._titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (pWVar6->fields)._titleText;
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
  pUVar2 = (pWVar6->fields)._descriptionLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (pWVar6->fields)._descriptionText;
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
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pWVar6);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_01,true);
    __this_00 = (pWVar6->fields).TriggerWhenFinalisedPositioning;
    (pWVar6->fields)._isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                 (Il2CppObject *)method_00,unaff_RBX);
      pUVar1 = (pWVar6->fields).super._canvas;
      if ((pWVar6->fields)._dynamicallyResizable == false) {
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pUVar1 = (pWVar6->fields).super._canvas;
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
          lVar7 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar7 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar7,0);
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


// RVA 0x82d440


void World_UI_InfoIconUI__HideInfoTooltip(World_UI_InfoIconUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  World_UI_InfoIconUI__ChangeInfoIcon(__this,0);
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


