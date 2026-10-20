// RVA 0x83fdc0


void World_UI_TooltipHelpers__ShowKeyword
               (World_UI_GenericTooltip_o *tooltip,System_String_o *keyword,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  System_String_o *sourceText;
  bool bVar4;
  General_KeywordMappingData_o *__this_00;
  MethodInfo *method_00;
  UnityEngine_Localization_LocalizedString_o *value;
  System_String_o *apSStackX_10 [2];
  UnityEngine_Localization_LocalizedString_o *pUStackX_20;
  System_Collections_Generic_IReadOnlyList_string__o *apSStack_38 [2];
  
  pUStackX_20 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  apSStackX_10[0] = (System_String_o *)0x0;
  apSStack_38[0] = (System_Collections_Generic_IReadOnlyList_string__o *)0x0;
  bVar4 = System_String__IsNullOrEmpty(keyword);
  if (bVar4) {
    if (tooltip != (World_UI_GenericTooltip_o *)0x0) {
      (*(tooltip->klass->vtable)._12_Hide.methodPtr)
                (tooltip,(tooltip->klass->vtable)._12_Hide.method);
      return;
    }
    goto code_r0x00018083ff77;
  }
  __this_00 = General_KeywordMappingData__get_Instance();
  if (__this_00 == (General_KeywordMappingData_o *)0x0) goto code_r0x00018083ff77;
  value = (__this_00->fields)._missingKeywordFormattedLocKey;
  bVar4 = General_KeywordMappingData__TryGetKeywordReplacementText
                    (__this_00,keyword,&pUStackX_20,false,apSStack_38);
  if (bVar4) {
    value = pUStackX_20;
  }
  method_00 = (MethodInfo *)0x0;
  bVar4 = General_KeywordMappingData__TryGetKeywordExplanation
                    (__this_00,keyword,apSStackX_10);
  if (!bVar4) {
    __this = (__this_00->fields)._missingKeywordUnformattedLocKey;
    if (__this == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x00018083ff77;
    apSStackX_10[0] =
         UnityEngine_Localization_LocalizedString__GetLocalizedString(__this);
  }
  sourceText = apSStackX_10[0];
  if ((tooltip == (World_UI_GenericTooltip_o *)0x0) ||
     (pUVar1 = (tooltip->fields)._titleLocHandler,
     pUVar1 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
  goto code_r0x00018083ff77;
  pTVar2 = (tooltip->fields)._titleText;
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
    bVar4 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
    if (bVar4) goto code_r0x00018083fed4;
  }
  pUVar1 = (tooltip->fields)._descriptionLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    pTVar2 = (tooltip->fields)._descriptionText;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,(UnityEngine_Localization_LocalizedString_o *)0x0);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar2,sourceText,false,method_00);
      World_UI_GenericTooltip__FinaliseShowing(tooltip);
      return;
    }
  }
code_r0x00018083ff77:
  /*NullRef*/ THROW();
  return;
}


