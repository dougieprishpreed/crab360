// RVA 0x6d6310


bool Twitch_FunFacts_FactGenerators_Genetics_Genetics_NeverTriedSpecific_FunFactGenerator__MeetsCriteria
               (Twitch_FunFacts_FactGenerators_Genetics_Genetics_NeverTriedSpecific_FunFactGenerator_o
                *__this,int32_t genetic,Unlockables_Genetics_GeneticUnlockableInfoEntry_o *data,
               int32_t *value,MethodInfo *method)

{
  System_Nullable_EGenetic__Fields SVar1;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  uint32_t uVar4;
  SaveSystem_SaveManager_o *pSVar5;
  
  SVar1 = this->super._lastChosenGenetic.fields;
  if ((SVar1.hasValue & SVar1.value == genetic) == 0) {
    pSVar5 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar5 != (SaveSystem_SaveManager_o *)0x0) &&
       (__this_00 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField,
       __this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
      uVar4 = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                        (__this_00,genetic);
      *value = uVar4;
      return uVar4 == 0;
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  *value = 0;
  return false;
}


// RVA 0x6d6080


bool Twitch_FunFacts_FactGenerators_Genetics_Genetics_NeverTriedSpecific_FunFactGenerator__DoTryGenerateFunFact
               (Twitch_FunFacts_FactGenerators_Genetics_Genetics_NeverTriedSpecific_FunFactGenerator_o
                *__this,int32_t chosenGenetic,int32_t numTimes,
               Twitch_LocalizationSupport_LocalizedDataBlob_o **funFactDataBlob,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  longlong *plVar3;
  System_Collections_Generic_List_LocalisedVariableData__o *pSVar4;
  Twitch_LocalizationSupport_LocalisedVariableData_array *pTVar5;
  code *pcVar6;
  undefined1 uVar7;
  longlong lVar8;
  System_String_o *value;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *__this_00;
  System_String_o *value_00;
  Twitch_LocalizationSupport_LocalisedVariableData_o *pTVar9;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  
  if (cRam0000000184bde62a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__,
                  CONCAT44(in_register_00000014,chosenGenetic),
                  CONCAT44(in_register_00000084,numTimes));
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<LocalisedVariableData>_Add__);
    il2cpp_init_metadata(&Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
    il2cpp_init_metadata(&Str_StreamerName);
    il2cpp_init_metadata(&Str_TXT_FUNFACT_GENETICS_TITLE);
    il2cpp_init_metadata(&Str_TXT_FUNFACT_NEVER_USED_GENETIC_DESCRIPTION);
    il2cpp_init_metadata(&Str_Genetic);
    cRam0000000184bde62a = '\x01';
  }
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
    lVar8 = (**(code **)(*plVar3 + 0x1d8))(plVar3,chosenGenetic,*(undefined8 *)(*plVar3 + 0x1e0));
    if (lVar8 == 0) goto code_r0x0001806d62f5;
    value = LocalizedStringExt__GetLocKeyId
                      (*(UnityEngine_Localization_LocalizedString_o **)(lVar8 + 0x10));
    __this_00 = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)
                func_0x00018044fd60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
    Twitch_LocalizationSupport_LocalizedDataBlob___ctor
              (__this_00,_Str_TXT_FUNFACT_GENETICS_TITLE,
               _Str_TXT_FUNFACT_NEVER_USED_GENETIC_DESCRIPTION,0x11,0x11);
    *funFactDataBlob = __this_00;
    func_0x00018044ee10(funFactDataBlob);
    if (*funFactDataBlob == (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0)
    goto code_r0x0001806d62f5;
    pSVar4 = ((*funFactDataBlob)->fields).SubtitleVariables;
    value_00 = Twitch_FunFacts_AFunFactGenerator__get_StreamerName
                         ((Twitch_FunFacts_AFunFactGenerator_o *)__this);
    pTVar9 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
                       (_Str_StreamerName,value_00);
    lVar8 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
    if (pSVar4 == (System_Collections_Generic_List_LocalisedVariableData__o *)0x0)
    goto code_r0x0001806d62f5;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pTVar5 = (pSVar4->fields)._items;
    if (pTVar5 == (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0)
    goto code_r0x0001806d62f5;
    uVar2 = (pSVar4->fields)._size;
    if (uVar2 < (uint)pTVar5->max_length) {
      (pSVar4->fields)._size = uVar2 + 1;
      if ((uint)pTVar5->max_length <= uVar2) goto code_r0x0001806d62fb;
      pTVar5->m_Items[(int)uVar2] = pTVar9;
      func_0x00018044ee10(pTVar5->m_Items + (int)uVar2,pTVar9);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pTVar9,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
    }
    if (*funFactDataBlob != (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0) {
      pSVar4 = ((*funFactDataBlob)->fields).SubtitleVariables;
      pTVar9 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateLocalisedData
                         (_Str_Genetic,value,10);
      lVar8 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
      if (pSVar4 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        pTVar5 = (pSVar4->fields)._items;
        if (pTVar5 != (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0) {
          uVar2 = (pSVar4->fields)._size;
          if (uVar2 < (uint)pTVar5->max_length) {
            (pSVar4->fields)._size = uVar2 + 1;
            if ((uint)pTVar5->max_length <= uVar2) {
code_r0x0001806d62fb:
              /*IndexOutOfRange*/ THROW();
              return (bool)uVar7;
            }
            pTVar5->m_Items[(int)uVar2] = pTVar9;
            func_0x00018044ee10(pTVar5->m_Items + (int)uVar2,pTVar9);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pTVar9,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
          }
          return true;
        }
      }
    }
  }
code_r0x0001806d62f5:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


