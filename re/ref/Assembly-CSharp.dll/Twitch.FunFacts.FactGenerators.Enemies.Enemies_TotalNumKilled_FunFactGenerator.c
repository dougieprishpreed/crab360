// RVA 0x6d0210


bool Twitch_FunFacts_FactGenerators_Enemies_Enemies_TotalNumKilled_FunFactGenerator__TryGenerateFunFact
               (Twitch_FunFacts_FactGenerators_Enemies_Enemies_TotalNumKilled_FunFactGenerator_o
                *__this,Twitch_LocalizationSupport_LocalizedDataBlob_o **funFactDataBlob,
               MethodInfo *method)

{
  int32_t *piVar1;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  World_Characters_Enemies_EEnemyArchetype_array *pWVar2;
  System_Collections_Generic_List_LocalisedVariableData__o *pSVar3;
  Twitch_LocalizationSupport_LocalisedVariableData_array *pTVar4;
  code *pcVar5;
  longlong lVar6;
  undefined1 uVar7;
  uint32_t uVar8;
  SaveSystem_SaveManager_o *pSVar9;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *__this_01;
  System_String_o *pSVar10;
  Twitch_LocalizationSupport_LocalisedVariableData_o *pTVar11;
  uint uVar12;
  uint32_t number;
  
  pSVar9 = SaveSystem_SaveManager__get_Instance();
  if (pSVar9 != (SaveSystem_SaveManager_o *)0x0) {
    __this_00 = (pSVar9->fields)._CurrentCodexSaveData_k__BackingField;
    if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
    }
    pWVar2 = World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->AllEnemyArchetypes
    ;
    if (pWVar2 == (World_Characters_Enemies_EEnemyArchetype_array *)0x0) goto code_r0x0001806d04ea;
    number = 0;
    for (uVar12 = 0; (int)uVar12 < (int)pWVar2->max_length; uVar12 = uVar12 + 1) {
      if ((uint)pWVar2->max_length <= uVar12) goto code_r0x0001806d04f0;
      if (pWVar2->m_Items[(int)uVar12] != 0) {
        if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto code_r0x0001806d04ea;
        uVar8 = SaveSystem_CodexSaveDataSnapshot__GetKilledEnemyCount
                          (__this_00,pWVar2->m_Items[(int)uVar12],
                           (System_Nullable_EEnemyShinyState__o)0x0);
        number = number + uVar8;
      }
    }
    if (number == 0) {
      *funFactDataBlob = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0;
      func_0x00018044ee10(funFactDataBlob,0);
      return false;
    }
    __this_01 = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)
                func_0x00018044fd60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
    Twitch_LocalizationSupport_LocalizedDataBlob___ctor
              (__this_01,_Str_TXT_FUNFACT_ENEMIES_TITLE,
               _Str_TXT_FUNFACT_ALL_ENEMIES_KILLED_TOTAL_DESCRIPTION,0x11,0x11);
    *funFactDataBlob = __this_01;
    func_0x00018044ee10(funFactDataBlob);
    if (*funFactDataBlob == (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0)
    goto code_r0x0001806d04ea;
    pSVar3 = ((*funFactDataBlob)->fields).SubtitleVariables;
    pSVar10 = Twitch_FunFacts_AFunFactGenerator__get_StreamerName
                        ((Twitch_FunFacts_AFunFactGenerator_o *)__this);
    pTVar11 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
                        (_Str_StreamerName,pSVar10);
    lVar6 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
    if (pSVar3 == (System_Collections_Generic_List_LocalisedVariableData__o *)0x0)
    goto code_r0x0001806d04ea;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pTVar4 = (pSVar3->fields)._items;
    if (pTVar4 == (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0)
    goto code_r0x0001806d04ea;
    uVar12 = (pSVar3->fields)._size;
    if (uVar12 < (uint)pTVar4->max_length) {
      (pSVar3->fields)._size = uVar12 + 1;
      if ((uint)pTVar4->max_length <= uVar12) goto code_r0x0001806d04f0;
      pTVar4->m_Items[(int)uVar12] = pTVar11;
      func_0x00018044ee10(pTVar4->m_Items + (int)uVar12);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pTVar11,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
    }
    if (*funFactDataBlob != (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0) {
      pSVar3 = ((*funFactDataBlob)->fields).SubtitleVariables;
      pSVar10 = StringExtensions__ToStringFast(number);
      pTVar11 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
                          (_Str_NumTimes,pSVar10);
      lVar6 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
      if (pSVar3 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pTVar4 = (pSVar3->fields)._items;
        if (pTVar4 != (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0) {
          uVar12 = (pSVar3->fields)._size;
          if (uVar12 < (uint)pTVar4->max_length) {
            (pSVar3->fields)._size = uVar12 + 1;
            if ((uint)pTVar4->max_length <= uVar12) {
code_r0x0001806d04f0:
              /*IndexOutOfRange*/ THROW();
              return (bool)uVar7;
            }
            pTVar4->m_Items[(int)uVar12] = pTVar11;
            func_0x00018044ee10(pTVar4->m_Items + (int)uVar12,pTVar11);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pTVar11,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
          }
          return true;
        }
      }
    }
  }
code_r0x0001806d04ea:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


