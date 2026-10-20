// RVA 0x6cb6b0


void Unlockables_Rewards_BigFeatureModeReward__PopulateTooltip
               (Unlockables_Rewards_BigFeatureModeReward_o *__this,
               World_UI_GenericTooltip_o *tooltip,bool isAMystery,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *value;
  UnityEngine_Localization_LocalizedString_o *value_00;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  undefined7 in_register_00000081;
  MethodInfo *method_00;
  
  if (tooltip == (World_UI_GenericTooltip_o *)0x0) {
    FUN_18044fdc0(__this,0,CONCAT71(in_register_00000081,isAMystery));
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  value = this->_descriptionLocKey;
  method_00 = (MethodInfo *)0x0;
  value_00 = this->_titleLocKey;
  pUVar2 = (tooltip->fields)._titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (tooltip->fields)._titleText;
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
  pUVar2 = (tooltip->fields)._descriptionLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = (tooltip->fields)._descriptionText;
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
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)tooltip);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_01,true);
    __this_00 = (tooltip->fields).TriggerWhenFinalisedPositioning;
    (tooltip->fields)._isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                 (Il2CppObject *)method_00,unaff_RBX);
      pUVar1 = (tooltip->fields).super._canvas;
      if ((tooltip->fields)._dynamicallyResizable == false) {
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pUVar1 = (tooltip->fields).super._canvas;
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
          lVar4 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar4,0);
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


