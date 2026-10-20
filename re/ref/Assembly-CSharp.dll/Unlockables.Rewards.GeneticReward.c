// RVA 0x6d3a10


UnityEngine_Sprite_o *
Unlockables_Rewards_GeneticReward__get_RewardImage
          (Unlockables_Rewards_GeneticReward_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Sprite_o *pUVar4;
  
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
    lVar3 = (**(code **)(*plVar1 + 0x1d8))
                      (plVar1,this->_genetic,*(undefined8 *)(*plVar1 + 0x1e0));
    if (lVar3 != 0) {
      return *(UnityEngine_Sprite_o **)(lVar3 + 0x30);
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x6d38e0


void Unlockables_Rewards_GeneticReward__PopulateTooltip
               (Unlockables_Rewards_GeneticReward_o *__this,World_UI_GenericTooltip_o *tooltip,
               bool isAMystery,MethodInfo *method)

{
  longlong *plVar1;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *value;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  UnityEngine_Localization_LocalizedString_o *value_00;
  MethodInfo *method_00;
  
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  plVar1 = (longlong *)**(longlong **)(lVar7 + 0xb8);
  if (plVar1 == (longlong *)0x0) {
code_r0x0001806d39fd:
    /*NullRef*/ THROW();
    return;
  }
  lVar7 = (**(code **)(*plVar1 + 0x1d8))
                    (plVar1,this->_genetic,*(undefined8 *)(*plVar1 + 0x1e0));
  if (isAMystery) {
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((**(longlong **)(lVar8 + 0xb8) == 0) || (lVar7 == 0)) goto code_r0x0001806d39fd;
    value = *(UnityEngine_Localization_LocalizedString_o **)(**(longlong **)(lVar8 + 0xb8) + 0x50);
    value_00 = *(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x10);
  }
  else {
    if (lVar7 == 0) goto code_r0x0001806d39fd;
    value = *(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x10);
    value_00 = *(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x18);
  }
  if (tooltip == (World_UI_GenericTooltip_o *)0x0) goto code_r0x0001806d39fd;
  method_00 = (MethodInfo *)0x0;
  pUVar3 = (tooltip->fields)._titleLocHandler;
  if (pUVar3 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar4 = (tooltip->fields)._titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar3,value);
  if (value == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
code_r0x00018082c6f3:
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018082c79b;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar4,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
    if (bVar6) goto code_r0x00018082c6f3;
  }
  pUVar3 = (tooltip->fields)._descriptionLocHandler;
  if (pUVar3 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar4 = (tooltip->fields)._descriptionText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar3,value_00);
  if (value_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
code_r0x00018082c766:
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) {
code_r0x00018082c79b:
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar4,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value_00);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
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
      pUVar2 = (tooltip->fields).super._canvas;
      if ((tooltip->fields)._dynamicallyResizable == false) {
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pUVar2 = (tooltip->fields).super._canvas;
          if (pUVar2 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar2,true);
        }
        return;
      }
      if (pUVar2 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar2 != (UnityEngine_Canvas_o *)0x0) {
          lVar7 = ((UnityEngine_Object_Fields *)&pUVar2->fields)->m_CachedPtr;
          if (lVar7 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar2);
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


