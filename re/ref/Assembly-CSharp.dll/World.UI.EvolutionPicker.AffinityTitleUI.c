// RVA 0x8466f0


int64_t World_UI_EvolutionPicker_AffinityTitleUI__OnEnable
                  (Unity_SharpZipLib_Zip_ZipFile_UncompressedStream_o *__this,MethodInfo *method)

{
  System_IO_Stream_o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  
  pSVar1 = this->baseStream_;
  if (pSVar1 != (System_IO_Stream_o *)0x0) {
                                            iVar3 = (*(pSVar1->klass->vtable)._12_unknown.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._12_unknown.method);
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x846720


void World_UI_EvolutionPicker_AffinityTitleUI__OnPointerEnter
               (World_UI_EvolutionPicker_AffinityTitleUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  System_String_o *pSVar3;
  World_UI_GenericTooltip_o *__this_01;
  code *pcVar4;
  bool bVar5;
  General_KeywordMappingData_o *__this_02;
  longlong lVar6;
  MethodInfo *method_00;
  UnityEngine_Localization_LocalizedString_o *value;
  System_String_o *apSStackX_10 [2];
  UnityEngine_Localization_LocalizedString_o *pUStackX_20;
  System_Collections_Generic_IReadOnlyList_string__o *apSStack_38 [2];
  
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
    /*NullRef*/ THROW();
    return;
  }
  World_UI_TooltipManager__SetTooltipAtBestPosition
            ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar6 + 0xb8),
             (World_UI_ATooltip_o *)this->_tooltip,this->_rectTransform,
             this->_tooltipPosition,
             (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
  pSVar3 = this->_affinityKeyword;
  __this_01 = this->_tooltip;
  pUStackX_20 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  apSStackX_10[0] = (System_String_o *)0x0;
  apSStack_38[0] = (System_Collections_Generic_IReadOnlyList_string__o *)0x0;
  bVar5 = System_String__IsNullOrEmpty(pSVar3);
  if (bVar5) {
    if (__this_01 != (World_UI_GenericTooltip_o *)0x0) {
      (*(__this_01->klass->vtable)._12_Hide.methodPtr)
                (__this_01,(__this_01->klass->vtable)._12_Hide.method);
      return;
    }
    goto code_r0x00018083ff77;
  }
  __this_02 = General_KeywordMappingData__get_Instance();
  if (__this_02 == (General_KeywordMappingData_o *)0x0) goto code_r0x00018083ff77;
  value = (__this_02->fields)._missingKeywordFormattedLocKey;
  bVar5 = General_KeywordMappingData__TryGetKeywordReplacementText
                    (__this_02,pSVar3,&pUStackX_20,false,apSStack_38);
  if (bVar5) {
    value = pUStackX_20;
  }
  method_00 = (MethodInfo *)0x0;
  bVar5 = General_KeywordMappingData__TryGetKeywordExplanation
                    (__this_02,pSVar3,apSStackX_10);
  if (!bVar5) {
    __this_00 = (__this_02->fields)._missingKeywordUnformattedLocKey;
    if (__this_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x00018083ff77;
    apSStackX_10[0] =
         UnityEngine_Localization_LocalizedString__GetLocalizedString(__this_00);
  }
  pSVar3 = apSStackX_10[0];
  if ((__this_01 == (World_UI_GenericTooltip_o *)0x0) ||
     (pUVar1 = (__this_01->fields)._titleLocHandler,
     pUVar1 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
  goto code_r0x00018083ff77;
  pTVar2 = (__this_01->fields)._titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar1,value);
  if (value == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
code_r0x00018083fed4:
    if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018083ff77;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar2,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar5 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
    if (bVar5) goto code_r0x00018083fed4;
  }
  pUVar1 = (__this_01->fields)._descriptionLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    pTVar2 = (__this_01->fields)._descriptionText;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,(UnityEngine_Localization_LocalizedString_o *)0x0);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar2,pSVar3,false,method_00);
      World_UI_GenericTooltip__FinaliseShowing(__this_01);
      return;
    }
  }
code_r0x00018083ff77:
  /*NullRef*/ THROW();
  return;
}


