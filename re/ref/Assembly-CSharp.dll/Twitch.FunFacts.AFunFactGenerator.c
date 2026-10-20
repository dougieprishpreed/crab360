// RVA 0x5bb200


System_String_o *
Twitch_FunFacts_AFunFactGenerator__get_StreamerName
          (Twitch_FunFacts_AFunFactGenerator_o *__this,MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField;
}


// RVA 0x5baf10


Twitch_LocalizationSupport_LocalizedDataBlob_o *
Twitch_FunFacts_AFunFactGenerator__GenerateNumTimesChosenFunFact
          (Twitch_FunFacts_AFunFactGenerator_o *__this,System_String_o *title,int32_t itemTableName,
          System_String_o *itemLocKey,int32_t numTimes,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_LocalisedVariableData__o *pSVar3;
  Twitch_LocalizationSupport_LocalisedVariableData_array *pTVar4;
  code *pcVar5;
  longlong lVar6;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *pTVar7;
  Twitch_LocalizationSupport_LocalisedVariableData_o *pTVar8;
  System_String_o *value;
  
  pTVar7 = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)
           func_0x00018044fd60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
  Twitch_LocalizationSupport_LocalizedDataBlob___ctor
            (pTVar7,title,_Str_TXT_FUNFACT_NUM_TIMES_CHOSEN_GENERAL_DESCRIPTION,0x11,0x11);
  if (pTVar7 != (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0) {
    pSVar3 = (pTVar7->fields).SubtitleVariables;
    pTVar8 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
                       (_Str_StreamerName,
                        Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField);
    lVar6 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
    if (pSVar3 == (System_Collections_Generic_List_LocalisedVariableData__o *)0x0)
    goto code_r0x0001805bb1f1;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pTVar4 = (pSVar3->fields)._items;
    if (pTVar4 == (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0)
    goto code_r0x0001805bb1f1;
    uVar2 = (pSVar3->fields)._size;
    if (uVar2 < (uint)pTVar4->max_length) {
      (pSVar3->fields)._size = uVar2 + 1;
      if ((uint)pTVar4->max_length <= uVar2) goto code_r0x0001805bb1f7;
      pTVar4->m_Items[(int)uVar2] = pTVar8;
      func_0x00018044ee10(pTVar4->m_Items + (int)uVar2,pTVar8);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pTVar8,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar3 = (pTVar7->fields).SubtitleVariables;
    pTVar8 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateLocalisedData
                       (_Str_Item,itemLocKey,itemTableName);
    lVar6 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
    if (pSVar3 == (System_Collections_Generic_List_LocalisedVariableData__o *)0x0)
    goto code_r0x0001805bb1f1;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pTVar4 = (pSVar3->fields)._items;
    if (pTVar4 == (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0)
    goto code_r0x0001805bb1f1;
    uVar2 = (pSVar3->fields)._size;
    if (uVar2 < (uint)pTVar4->max_length) {
      (pSVar3->fields)._size = uVar2 + 1;
      if ((uint)pTVar4->max_length <= uVar2) goto code_r0x0001805bb1f7;
      pTVar4->m_Items[(int)uVar2] = pTVar8;
      func_0x00018044ee10(pTVar4->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pTVar8,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    pSVar3 = (pTVar7->fields).SubtitleVariables;
    value = StringExtensions__ToStringFast(numTimes);
    pTVar8 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
                       (_Str_NumTimes,value);
    lVar6 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
    if (pSVar3 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pTVar4 = (pSVar3->fields)._items;
      if (pTVar4 != (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0) {
        uVar2 = (pSVar3->fields)._size;
        if ((uint)pTVar4->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pTVar8,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
          return pTVar7;
        }
        (pSVar3->fields)._size = uVar2 + 1;
        if (uVar2 < (uint)pTVar4->max_length) {
          pTVar4->m_Items[(int)uVar2] = pTVar8;
          func_0x00018044ee10(pTVar4->m_Items + (int)uVar2,pTVar8);
          return pTVar7;
        }
code_r0x0001805bb1f7:
        FUN_18044fdb0();
        pcVar5 = (code *)swi(3);
        pTVar7 = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)(*pcVar5)();
        return pTVar7;
      }
    }
  }
code_r0x0001805bb1f1:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pTVar7 = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)(*pcVar5)();
  return pTVar7;
}


